"""RecompCore candidate replay against a disposable local S8 world."""
from contextlib import ExitStack, contextmanager, redirect_stdout
import hashlib
import json
import mmap
import re
from math import isfinite
from pathlib import Path
import shutil
import signal
import socket
import subprocess
import sys
import tempfile
import time
from maple_routes import ROUTES

ROOT = Path(__file__).resolve().parents[2]
sys.path.insert(0,str(ROOT/'tools/e2'))
import browser_portal as fixture
from browser_portal import replace_once

PORTS = (8484,7575,7576,7577)


def rewrite(path,old,new):
    path.write_text(replace_once(path.read_text(),old,new))


def stage(folder,build,ports,skill=False):
    # Use the existing no-knockback map fixture on the portal route.
    fixture.stage_server(folder,movement='ladder' if not skill else True)
    rewrite(folder/'instance/config.yaml','jdbc:mysql://%s:33306/cosmic',
            f'jdbc:mysql://%s:{ports[33306]}/cosmic')
    # Remap only the private listeners. The guest sees the original ports.
    sources=[]
    cases=' '.join(f'case {p} -> {ports[p]};' for p in PORTS)
    for name in ('LoginServer.java','ChannelServer.java'):
        path=folder/name
        text=(fixture.COSMIC/'src/main/java/net/netty'/name).read_text()
        path.write_text(replace_once(text,'bootstrap.bind("127.0.0.1", port)',
            'bootstrap.bind("127.0.0.1", switch(port){'+cases+' default -> throw new IllegalArgumentException();})'))
        sources.append(path)
    # Only the private server emits these markers. No account or character data.
    # A ready login screen does not imply the next selection list was delivered.
    for handler,packet,marker in (
            ('ServerlistRequestHandler','c.sendPacket(PacketCreator.sendRecommended(server.worldRecommendedList()));','WORLDS'),
            ('CharlistRequestHandler','c.sendCharList(world);','CHARACTERS')):
        path=folder/(handler+'.java')
        source=(fixture.COSMIC/'src/main/java/net/server/handlers/login'/path.name).read_text()
        path.write_text(replace_once(source,packet,packet+f'\n        System.out.println("CORE_LIST {marker}");'))
        sources.append(path)
    if skill:
        handler=folder/'SpecialMoveHandler.java'
        source=fixture.COSMIC/'src/main/java/net/server/channel/handlers'/handler.name
        call='skill.getEffect(skillLevel).applyTo(chr, pos);'
        text=source.read_text()
        if text.count(call)!=2:
            raise ValueError('unexpected skill handler')
        handler.write_text(text.replace(call,"""boolean applied=skill.getEffect(skillLevel).applyTo(chr, pos);
                    if(chr.getId()==2 && skillid==Hero.MAPLE_WARRIOR && applied)
                        System.out.println("CORE_SKILL "+skillid+" "+skillLevel);""",1))
        sources.append(handler)
    subprocess.run([fixture.JAVA/'javac','-proc:none','-cp',fixture.JAR,'-d',folder,*sources],check=True)
    fixture.stage(folder,'original',scenes=True)
    shutil.copyfile(build/'v083-startup.wasm',folder/'module')
    (folder/'module').replace(folder/'bin/v083-startup.wasm')
    (folder/'bin/v083-startup.js').write_bytes((build/'v083-startup.js').read_bytes())
    rewrite(folder/'page.js',"params.has('entryDiagnostics')",'true')
    serve=folder/'serve.mjs'
    # The synthetic world can assign either of the two registered channels.
    rewrite(serve,"first.milestones?.includes('S7_WSS_CONNECTED port=7575 error=0')",
            "first.milestones?.some(s=>/^S7_WSS_CONNECTED port=757[56] error=0$/.test(s))")
    mapping=json.dumps({p:ports[p] for p in PORTS})
    rewrite(serve,"local?endpoints.map(e=>({...e,host:'127.0.0.1'})):endpoints",
        "endpoints.map(e=>({...e,host:'127.0.0.1',port:("+mapping+")[e.port]}))")
    rewrite(serve,'const shutdown=online && gateway','cachePair=true\nconst shutdown=online && gateway')


def trace_imports(folder):
    # Only private copies are instrumented. Send one ordered report at exit
    # instead of issuing a request for each dynamic lookup.
    rewrite(folder/'bin/v083-startup.js','var ENV = {};','var ENV = {V083_TRACE_RESOLUTIONS:"1"};')
    worker=folder/'worker.js'
    shutil.copyfile(ROOT/'web/worker.js',worker)
    rewrite(worker,'        const print = line => {',"""        const imports=[]
        const print = line => {
            if(/^(S8_API|S8_BOUNDARY|S11_RESOLVE|S11_STACK) /.test(line)){
                if(imports.length>=16384)throw Error('import trace overflow')
                imports.push(line)
                return
            }""")
    rewrite(worker,'postMessage({exit,milestones,','postMessage({exit,imports,milestones,')
    serve=folder/'serve.mjs'
    rewrite(serve,'if(text.length>16384)','if(text.length>2097152)')
    rewrite(serve,'const resourceTrial=',
            f"routes.set('/worker.js','{folder.relative_to(ROOT)}/worker.js')\nconst resourceTrial=")


@contextmanager
def world(build,scene,trace=False):
    with tempfile.TemporaryDirectory(dir=fixture.BINS,prefix='c-') as tmp, ExitStack() as stack:
        folder=Path(tmp)
        sockets={}
        for p in (33306,*PORTS):
            sock=stack.enter_context(socket.socket())
            sock.bind(('127.0.0.1',0))
            sockets[p]=sock
        ports={p:s.getsockname()[1] for p,s in sockets.items()}
        stage(folder,build,ports,scene=="fourth-job")
        if trace:
            trace_imports(folder)
        sock='--socket='+str(folder/'db.sock')
        sockets[33306].close()
        db=stack.enter_context(fixture.process(['mariadbd','--no-defaults','--datadir='+str(folder/'db'),
            '--port='+str(ports[33306]),'--bind-address=127.0.0.1',sock,'--pid-file='+str(folder/'db.pid')],
            folder,folder/'db.log'))
        fixture.wait(db,folder/'db.log','ready for connections')
        sql=['mariadb','--no-defaults',sock,'-uroot','-BN','cosmic','-e']
        map_id,spawn=(104000000,0) if scene in ("harbor-movement","fourth-job") else (220010300,3)
        query=f'UPDATE characters SET map={map_id},spawnpoint={spawn} WHERE id=2 AND accountid=3; '
        query+='SELECT id,map,spawnpoint FROM characters WHERE accountid=3'
        def reset_spawn():
            # A normal logout saves the nearest spawn, which may not be the test portal.
            if subprocess.check_output([*sql,query],text=True).strip()!=f'2\t{map_id}\t{spawn}':
                raise ValueError('unexpected synthetic respawn')
        reset_spawn()
        if scene=='fourth-job':
            # Equip the synthetic character with Hero's Maple Warrior on D.
            subprocess.run([*sql,"""
                UPDATE characters SET job=112,level=150,maxmp=3000,mp=3000 WHERE id=2 AND accountid=3;
                DELETE FROM skills WHERE characterid=2 AND skillid=1121000;
                INSERT INTO skills(characterid,skillid,skilllevel,masterlevel,expiration)
                    VALUES (2,1121000,1,30,-1);
                DELETE FROM keymap WHERE characterid=2 AND `key`=32;
                INSERT INTO keymap(characterid,`key`,`type`,`action`) VALUES(2,32,1,1121000);
                """],check=True)
        for p in PORTS:
            sockets[p].close()
        log=folder/'cosmic.log'
        game=stack.enter_context(fixture.process([fixture.JAVA/'java','-XX:ActiveProcessorCount=2','-Xmx2g',
            '-cp',f'{folder}:{fixture.JAR}','net.server.Server'],folder/'instance',log))
        fixture.wait(game,log,'Cosmic is now online')
        yield folder,reset_spawn


def wait(driver,path,start,marker,timeout=60):
    text=''
    deadline=time.monotonic()+timeout
    while time.monotonic()<deadline:
        if path.exists():
            with path.open('rb') as stream:
                stream.seek(start)
                text=stream.read().decode(errors='replace')
            if 'Error: ' in text or 'S3_STOP ' in text or '{"error":' in text:
                raise RuntimeError('guest stopped before '+marker)
            if marker in text and (marker!='{"passes":' or '\n' in text.split(marker,1)[1]):
                print(marker,flush=True)
                return text
        if driver.poll() is not None:
            break
        time.sleep(.3)
    # Keep the last bounded milestones after the private world is removed.
    # Do not echo credentials, console payloads or player input.
    milestones=re.findall(r'^(?:S7_TIME [a-z_]+|S8_HTTP|E2_SCENE [0-9]+|S3_MILESTONE [a-z_]+|Present [0-9]+)',text,re.M)
    raise RuntimeError(f'missing {marker}; driver={driver.poll()} milestones={milestones[-8:]}')


def validate(text,mode,sha):
    prefix='S8_CACHE_COLD ' if mode=='cold' else ''
    report,=[json.loads(s[len(prefix):]) for s in text.splitlines() if s.startswith(prefix+'{"passes":')]
    guest,=report['passes']
    if (report.get('error') or guest['exit']!=0 or guest['sha']!=sha or 'S3_RETURN 0' not in guest['tail']
            or not any(f'S7_WSS_CONNECTED port={p} error=0' in guest['milestones'] for p in (7575,7576))):
        raise ValueError('unexpected guest result')
    wz=guest['resources']
    if (wz['imports'],wz['hits'])!=((17,0) if mode=='cold' else (0,17)):
        raise ValueError(('unexpected resource state',wz['imports'],wz['hits']))
    return guest


def session(folder,driver,scene,mode,sha,observe_calls=None):
    log=folder/'play.log'
    server=folder/'cosmic.log'
    offset=log.stat().st_size if mode=='warm' else 0
    initial=server.stat().st_size
    steps=[]

    def send(cmd):
        driver.stdin.write(cmd+'\n')
        driver.stdin.flush()

    def ready(marker,timeout=60):
        return wait(driver,log,offset,marker,timeout)

    def capture(i,state):
        send('scene '+str(i))
        ready('E2_SCENE '+str(i),40)
        path=folder/f'frame{i}'
        frame=path.read_bytes()
        path.unlink()
        if len(frame)!=800*600*2 or not any(frame):
            raise ValueError('empty frame')
        step=dict(state=state,hash=hashlib.sha256(frame).hexdigest())
        if i!=6:
            mix=folder/f'mix{i}'
            samples=memoryview(mix.read_bytes()).cast('f')
            mix.unlink()
            if len(samples)!=32768 or not all(map(isfinite,samples)):
                raise ValueError('invalid audio')
            step['sound']=any(samples)
        steps.append(step)
        return frame

    if mode=='warm':
        send('reload')
    ready('S7_TIME navigation_to_art',240)
    send('click 390 257\nkey Escape\nwait 1500\nkey Escape\nwait 10500')
    title=capture(6,'login')
    if fixture.portal_scene.login_controls(title)!=len(fixture.portal_scene.LOGIN_PIXELS):
        raise ValueError('unexpected login controls')
    send('click 490 245\nfixture')
    wait(driver,server,initial,'CORE_LIST WORLDS',60)
    send('wait 6000\nclick 245 151\nwait 2400\ndouble 352 288')
    wait(driver,server,initial,'CORE_LIST CHARACTERS',60)
    send('wait 5000\ndouble 255 332')
    ready('S7_TIME channel',60)
    ready('S7_TIME fade',60)
    ready('S7_TIME field',120)
    send('wait 9000' if scene in ('harbor-movement','fourth-job') else 'wait 5000')
    before=capture(0,'field')
    if scene in ('harbor-movement','fourth-job'):
        for i,(key,sign,stance) in enumerate([('ArrowRight',1,2),('ArrowLeft',-1,3)],1):
            start=len(fixture.field_movement.steps(server))
            # A completed frame can precede the movement handler's packet.
            # Repeat an input only when no packet has arrived.
            for attempt in range(2):
                send('hold '+key+' 750')
                deadline=time.monotonic()+9
                while time.monotonic()<deadline:
                    motion=fixture.field_movement.steps(server)[start:]
                    if motion and motion[-1][4] in (4,5):
                        break
                    time.sleep(.25)
                if motion:
                    break
            capture(i,key)
            if (not motion or any(r[0]!=104000000 for r in motion)
                    or not any(r[4]==stance for r in motion)
                    or sign*(motion[-1][2]-motion[0][2])<=0):
                raise ValueError(('unexpected harbor movement',key,motion[:2],motion[-2:]))
    if scene=='fourth-job':
        send('hold d 180')
        wait(driver,server,initial,'CORE_SKILL 1121000 1',25)
        send('wait 900')
        if capture(3,'maple-warrior')==before:
            raise ValueError('unchanged skill frame')
    if scene in ('inventory','map-change','audio'):
        send('key i\nwait 1400')
        opened=capture(1,'inventory')
        send('key i\nwait 1400')
        closed=capture(2,'closed')
        if len(fixture.equipment_scene.restored(before,opened,closed))<10000:
            raise ValueError('inventory did not restore')
    if scene in ('map-change','audio'):
        for i,marker in enumerate(fixture.portal.PORTALS):
            send('hold ArrowUp 220')
            wait(driver,server,initial,marker,45)
            send('wait 4500')
            capture(i+3,('west','east')[i])
        lines=server.read_bytes()[initial:].decode(errors='replace').splitlines()
        if [line for line in lines if line.startswith('E2_PORTAL ')]!=fixture.portal.PORTALS:
            raise ValueError('unexpected map sequence')
    if scene=='audio' and sum(s.get('sound',False) for s in steps)<2:
        raise ValueError('no field audio')
    send('wait 500\nclick 710 581\nwait 900\nclick 700 535\nwait 15000\nclick 638 365')
    guest=validate(ready('{"passes":',90),mode,sha)
    if observe_calls:
        observe_calls(mode,guest['imports'])
    if [step['state'] for step in steps]!=ROUTES[scene]:
        raise ValueError('unexpected scene order')
    return steps


def require_import_trace(stream):
    # A release binary may predate the trace hooks. Reject it before starting
    # a private world rather than failing at the end of the first session.
    with mmap.mmap(stream.fileno(),0,access=mmap.ACCESS_READ) as wasm:
        for marker in (b'S8_API ',b'S8_BOUNDARY ',b'S11_RESOLVE '):
            if wasm.find(marker)<0:
                raise ValueError('missing import trace marker '+marker.decode().strip())


def run(build,scene,seed,sha,*,observe_calls=None):
    if scene not in ROUTES or type(seed) is not int or seed!=0:
        raise ValueError('unsupported fixture or seed')
    with (build/'v083-startup.wasm').open('rb') as stream:
        if hashlib.file_digest(stream,'sha256').hexdigest()!=sha:
            raise ValueError('stale candidate')
        if observe_calls is not None:
            require_import_trace(stream)
    rows=[]
    with redirect_stdout(sys.stderr),world(build,scene,observe_calls is not None) as (folder,reset_spawn),fixture.process(
            [sys.executable,'-B',folder/'play.py'],ROOT,folder/'driver.log',True) as driver:
        for mode in ('cold','warm'):
            if mode=="warm":
                reset_spawn()
            for index,step in enumerate(session(folder,driver,scene,mode,sha,observe_calls)):
                rows.append(dict(**step,mode=mode,scene=scene,index=index,browser=True,passed=True,seed=seed,build=sha))
        driver.stdin.close()
        if driver.wait(timeout=30):
            raise RuntimeError('browser failed')
    return rows


if __name__=='__main__':
    def cancelled(signum,frame):
        raise SystemExit(128+signum)
    signal.signal(signal.SIGTERM,cancelled)
    request=json.load(sys.stdin)
    print(json.dumps(run(Path(request['stage']).resolve(),request['scene'],request['seed'],request['build'])))
