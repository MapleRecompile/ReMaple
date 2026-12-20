"""Ordinary-portal Wasm replay on disposable copies of the local synthetic S8 fixture."""
from contextlib import ExitStack, contextmanager
from pathlib import Path
import os
import re
import shutil
import signal
import socket
import subprocess as sub
import sys
import tempfile
import time

from database import ROOT
import portal
import portal_scene
import equipment_scene
import equipment_moves
import field_movement

BINS = ROOT/'tools/bin'
SOURCE = BINS/'s8/timing-base-active'
JAVA = ROOT/'tools/vendor/s6-jdk21/amazon-corretto-21.jdk/Contents/Home/bin'
COSMIC = ROOT/'tools/vendor/cosmic-s6'
JAR = COSMIC/'target/Cosmic.jar'


def replace_once(text, original, replacement):
    if text.count(original)!=1:
        raise ValueError('unexpected local fixture revision: '+original[:45])
    return text.replace(original,replacement)


def stage_server(folder,moves=False,movement=False):
    db = SOURCE/'db'
    if any(p.is_symlink() for p in db.rglob('*')) or (SOURCE/'sql.pid').exists():
        raise ValueError('expected a stopped private database template')
    shutil.copytree(db,folder/'db')
    instance = folder/'instance'
    shutil.copytree(SOURCE/'instance',instance,symlinks=True,ignore=shutil.ignore_patterns('logs'))
    config = instance/'config.yaml'
    if config.is_symlink():
        raise ValueError('unexpected shared configuration')
    config.write_text(re.sub(r'(?m)^(\s*(?:LAN|LOCAL)?HOST:\s*)[0-9.]+',r'\g<1>127.0.0.1',config.read_text()))
    path = 'net/server/channel/handlers/ChangeMapHandler.java'
    handler = folder/'ChangeMapHandler.java'
    handler.write_text(replace_once((COSMIC/'src/main/java'/path).read_text(),
        'portal.enterPortal(c);','''int previousMap = chr.getMapId();
                portal.enterPortal(c);
                System.out.printf("E2_PORTAL %d %s %d%n", previousMap, portalName, chr.getMapId());'''))
    handlers=[handler]
    if movement:
        handlers.append(field_movement.stage(folder,COSMIC/'src/main/java'))
    if movement=='ladder':
        # Exclude knockback only for the ladder approach in the disposable map.
        factory=folder/'MapFactory.java'
        factory.write_text(replace_once((COSMIC/'src/main/java/server/maps/MapFactory.java').read_text(),
            'if (myLife instanceof Monster monster) {',
            '''if (myLife instanceof Monster monster) {
            if (map.getId()==220010300) {
                System.out.println("E2_LADDER omitted monster on 220010300");
                return;
            }'''))
        handlers.append(factory)
    if moves:
        handlers.append(equipment_moves.stage(folder,COSMIC/'src/main/java',replace_once))
    sub.run([JAVA/'javac','-proc:none','-cp',JAR,'-d',folder,*handlers],check=True)


def stage(folder, mode, scenes=False, equipment=False, weapon=False):
    if mode not in ('original','recovered'):
        raise ValueError('unknown reader mode')
    # Keep the compiled Wasm unchanged. Set the test environment before getenv
    # first runs, in a private copy of the matching Emscripten loader.
    (folder/'bin').mkdir()
    build = ROOT/'build/wasm/bin'
    (folder/'bin/v083-startup.wasm').symlink_to(build/'v083-startup.wasm')
    js = (build/'v083-startup.js').read_text()
    env = 'V083_E2_NAMESPACE:"'+mode+'"'
    if equipment:
        weapon_mode = mode if weapon else 'off'
        env = ('V083_E2_NAMESPACE:"original",V083_E2_EQUIPMENT_TRACE:"1",'
               f'V083_E2_00460AA0:"{weapon_mode}",V083_E2_MAPLESTORY:"{mode}"')
    (folder/'bin/v083-startup.js').write_text(replace_once(js,'var ENV = {};',
        'var ENV = {'+env+'};'))
    serve = (ROOT/'tools/s7/serve.mjs').read_text()
    relative = folder.relative_to(ROOT).as_posix()
    serve = replace_once(serve,"'tools/bin/s7/build/bin'",repr(relative+'/bin'))
    serve = serve.replace('tools/bin/s7/index.json','web/wz-index.json')
    serve = replace_once(serve,"'tools/bin/s7/chrome-'",repr(relative+'/chrome-'))
    serve = replace_once(serve,"'./gateway.mjs'","'../s7/gateway.mjs'")
    serve = replace_once(serve,"'./interactive.mjs'","'../s7/interactive.mjs'")
    serve = replace_once(serve,'const root = path.resolve(import.meta.dirname,\'../..\')',
                         'const root = '+repr(str(ROOT)))
    serve = serve.replace("from '../","from '../../").replace("import('../","import('../../")
    serve = replace_once(serve,'const endpoints=online ? endpointsFor(cosmic) : []',
                         """if (!(test && play && online && local && !strict)) throw Error('local test only')
const endpoints=endpointsFor(cosmic)""")
    if scenes or equipment:
        serve=portal_scene.stage(folder,serve,replace_once,frames_only=equipment)
    if equipment:
        worker = (ROOT/'web/worker.js').read_text()
        # The /progress requests are independent and can finish out of order.
        # Preserve print order inside the worker, then send one complete result.
        worker=replace_once(worker,'const milestones=[]','const milestones=[], categories=[]')
        worker=replace_once(worker,"if(line.startsWith('S8_API ')){",
            """if(line.startsWith('E2_WEAPON ') || line.startsWith('E2_WEAPON_CALL ') ||
               line.startsWith('E2_EQUIPMENT ') || line.startsWith('E2_CATEGORY ') || line.startsWith('E2_ITEM_CALL ')){
                if(categories.length>=512) throw Error('too many equipment observations')
                categories.push(line)
                log(line)
            }
            if(line.startsWith('S8_API ')){""")
        worker=replace_once(worker,'{exit,milestones,resources:stats,tail:',
                            '{exit,milestones,categories,resources:stats,tail:')
        (folder/'worker.js').write_text(worker)
        serve=replace_once(serve,'if(text.length>16384)', 'if(text.length>65536)')
        serve=replace_once(serve,'const resourceTrial=',
            f"routes.set('/worker.js','{relative}/worker.js')\nconst resourceTrial=")
    (folder/'serve.mjs').write_text(serve)
    # Use the existing synthetic login driver without printing its inputs.
    play = (BINS/'s9-wnew2/play.py').read_text()
    play = replace_once(play,'tools/bin/s9-wnew2.mjs',relative+'/serve.mjs')
    play = replace_once(play,'tools/bin/s9-wnew2/play.log',relative+'/play.log')
    (folder/'play.py').write_text(replace_once(play,"'--cache-pair',",''))


@contextmanager
def process(command, folder, log, interactive=False):
    with log.open('x') as output:
        child = sub.Popen(command,cwd=folder,stdin=sub.PIPE if interactive else sub.DEVNULL,
                          stdout=output,stderr=sub.STDOUT,text=True,start_new_session=True)
    try:
        yield child
    finally:
        if interactive and not child.stdin.closed and child.poll() is None:
            try:
                child.stdin.write('quit\n')
                child.stdin.close()
                child.wait(timeout=10)
            except (BrokenPipeError,sub.TimeoutExpired):
                pass
        if child.poll() is None:
            os.killpg(child.pid,signal.SIGTERM)
            try:
                child.wait(timeout=30)
            except sub.TimeoutExpired:
                os.killpg(child.pid,signal.SIGKILL)
                child.wait()


def wait(child, log, marker, seconds=90):
    deadline = time.monotonic()+seconds
    while time.monotonic()<deadline:
        text = log.read_text(errors='replace') if log.exists() else ''
        if marker in text:
            print(marker,flush=True)
            return
        if child.poll() is not None:
            break
        time.sleep(.3)
    raise RuntimeError(f'{log.name} did not reach {marker}')


@contextmanager
def fixture(moves=False,movement=False):
    for port in (33306,8484,7575,7576,7577):
        with socket.socket() as test:
            test.bind(('127.0.0.1',port))
    with tempfile.TemporaryDirectory(dir=BINS,prefix='e2-web-') as name, ExitStack() as stack:
        folder = Path(name)
        stage_server(folder,moves,movement)
        sock = '--socket='+str(folder/'db.sock')
        db = stack.enter_context(process(['mariadbd','--no-defaults','--datadir='+str(folder/'db'),
            '--port=33306','--bind-address=127.0.0.1',sock,'--pid-file='+str(folder/'db.pid')],
            folder,folder/'db.log'))
        wait(db,folder/'db.log','ready for connections')
        sql = ['mariadb','--no-defaults',sock,'-uroot','-BN','cosmic','-e']
        query = 'UPDATE characters SET map=220010300,spawnpoint=3 WHERE id=2 AND accountid=3; '
        query += 'SELECT id,map,spawnpoint FROM characters WHERE accountid=3'
        if sub.check_output([*sql,query],text=True).strip()!='2\t220010300\t3':
            raise ValueError('unexpected synthetic character')
        if moves and equipment_moves.snapshot(folder)[0]!=equipment_moves.START:
            raise ValueError('unexpected initial equipment fixture')
        server = folder/'cosmic.log'
        game = stack.enter_context(process([JAVA/'java','-Xmx2g','-cp',f'{folder}:{JAR}',
            'net.server.Server'],folder/'instance',server))
        wait(game,server,'Cosmic is now online')
        yield folder,server


def run(mode,ref=None,equipment=False,moves=False,movement=False,weapon=False):
    if weapon and not (moves and equipment):
        raise ValueError('weapon trace requires equipment moves')
    if movement and (not equipment or ref is not None):
        raise ValueError('movement requires the equipment scene fixture')
    if moves and not equipment:
        raise ValueError('moves require the equipment fixture')
    with fixture(moves=moves,movement=movement) as (folder,server), ExitStack() as stack:
        stage(folder,mode,ref is not None,equipment,weapon)
        print(mode,'fixture staged',flush=True)
        client = folder/'play.log'
        driver = stack.enter_context(process([sys.executable,'-B',folder/'play.py'],ROOT,
                                             folder/'driver.log',True))

        def send(commands):
            driver.stdin.write(commands+'\n')
            driver.stdin.flush()
        wait(driver,client,'S7_TIME navigation_to_art',240)
        send('click 390 257\nkey Escape\nwait 1500\nkey Escape\nwait 10500')
        if ref is not None or equipment:
            send('scene 6')
            wait(driver,client,'E2_SCENE 6',35)
            title = folder/'frame6'
            matches = portal_scene.login_controls(title.read_bytes())
            title.unlink()
            print(mode,'T01 login control matches',matches,flush=True)
            if matches!=len(portal_scene.LOGIN_PIXELS):
                raise ValueError('unexpected login frame before synthetic input')
        world,channel,character=(6000,2400,5000) if movement=='ladder' or weapon else (3200,1200,2300)
        send(f'click 490 245\nfixture\nwait {world}\nclick 245 151\nwait {channel}\n'
             f'double 352 288\nwait {character}\ndouble 255 332')
        if movement=='ladder':
            wait(driver,client,'S7_TIME channel',60)
            wait(driver,client,'S7_TIME fade',60)
        wait(driver,client,'S7_TIME field',120)
        if equipment:
            for i,key in enumerate(('', 'i', 'i', '', 'e', 'e')):
                if key:
                    send('key '+key)
                send(f'wait {5000 if i==0 else 1400}\nscene {i}')
                wait(driver,client,f'E2_SCENE {i}',35)
        if moves:
            prior=equipment_moves.exercise(folder,server,lambda key:send('key '+key),
                                           lambda x,y:send(f'double {x} {y}'))
        for i in range(3):
            if i==2 and movement:
                time.sleep(4.5)
                def hold(key,ms):
                    if key=='Climb':
                        send(f'down ArrowUp\nhold AltLeft 140\nwait {ms}\nup ArrowUp')
                        time.sleep(.14)
                    else:
                        send(f'hold {key} {ms}')
                    time.sleep(ms/1000)
                motion=field_movement.run(movement,server,hold)
            else:
                send('wait 4500')
            if ref is not None:
                send(f'scene {2*i}\nwait 900\nscene {2*i+1}')
                wait(driver,client,f'E2_SCENE {2*i+1}',35)
            if i<2:
                send('hold ArrowUp 220')
                wait(driver,server,portal.PORTALS[i],45)
        send('wait 500\nclick 710 581\nwait 900\nclick 700 535\nwait 15000\nclick 638 365')
        wait(driver,client,'{"passes":',90)
        driver.stdin.close()
        if driver.wait(timeout=30):
            raise RuntimeError('browser runner failed')
        if moves:
            equipment_moves.verify_save(folder,server,prior)
        log = client.read_text(errors='replace')
        result = portal.browser('original' if equipment else mode,log,server.read_text(errors='replace'))
        if movement:
            result["motion"]=motion
        if equipment:
            ordered=equipment_scene.worker_log(log)
            if moves:
                equipment_moves.verify_calls(ordered)
            result['equipment']=equipment_scene.routes(mode,ordered)
            result['equipment_mode']=mode
        print({k:v for k,v in result.items() if k!='views'},len(result['views']),'views',flush=True)
        if ref is not None:
            result["scenes"]=portal_scene.collect(folder,ref)
        if equipment:
            result['windows']=equipment_scene.collect(folder)
            result['events']=equipment_scene.events(ordered,result['equipment'])
            if weapon:
                result['weapons']=equipment_scene.weapon_events(mode,ordered)
                equipment_moves.verify_weapon_changes(ordered,result['weapons'])
        return result


def pair(ref=None):
    first = run('original',ref)
    second = run('recovered',ref)
    if first['views']!=second['views']:
        raise ValueError('different WZ views')
    if ref is not None:
        portal_scene.compare(first['scenes'],second['scenes'])


if __name__=='__main__':
    import argparse
    parser=argparse.ArgumentParser(description=__doc__)
    options=parser.add_mutually_exclusive_group()
    options.add_argument('--scenes',action='store_true')
    options.add_argument('--equipment',action='store_true')
    args=parser.parse_args()
    if args.equipment:
        first=run('original',equipment=True)
        second=run('recovered',equipment=True)
        equipment_scene.compare(first,second)
    elif args.scenes:
        with tempfile.TemporaryDirectory() as directory:
            ref=Path(directory)
            portal_scene.reference(ref)
            pair(ref)
    else:
        pair()
