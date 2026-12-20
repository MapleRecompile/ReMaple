"""Run the local synthetic T04 and T06 inputs through the Native SDL fixture."""
import os
from pathlib import Path
import signal
import stat
import subprocess as sub
import sys
import time

from browser_portal import BINS, ROOT, fixture, replace_once, wait
from native_smoke import LAUNCH
from login_frame import HEADER, find_login_frame
import equipment_scene
import equipment_moves
import field_movement
import portal


def send(run,*commands):
    data=('\n'.join(commands)+'\n').encode()
    fd=os.open(run/'input',os.O_WRONLY|os.O_NONBLOCK|os.O_NOFOLLOW)
    try:
        if not stat.S_ISFIFO(os.fstat(fd).st_mode) or len(data)>os.fpathconf(fd,'PC_PIPE_BUF'):
            raise ValueError('invalid test input endpoint')
        if os.write(fd,data)!=len(data):
            raise ValueError('incomplete SDL input')
    finally:
        os.close(fd)


def fixture_input(run):
    # Use the existing synthetic input driver with the Native test FIFO as
    # transport. Never echo keystrokes or put fixture text in process arguments.
    for line in sys.stdin:
        command,_,arg=line.strip().partition(' ')
        if command=='wait' and arg in ('350','115'):
            time.sleep(int(arg)/1000)
        elif command=='key' and arg in ('Tab','Enter'):
            send(run,'key 43' if arg=='Tab' else 'click 642 242')
        elif command=='key' and len(arg)==1 and arg.isascii() and arg.isalnum():
            send(run,'text '+arg)
        else:
            raise ValueError('unexpected synthetic command')


def login(folder,run):
    source=(BINS/'s9-wnew2/play.py').read_text()
    transport=repr([sys.executable,'-B',str(Path(__file__).resolve()),'--input',str(run)])
    source=replace_once(source,"['node',",transport+" + [")
    source=replace_once(source,'tools/bin/s9-wnew2/play.log',str(folder/'driver.log'))
    driver=folder/'login.py'
    driver.write_text(source)
    send(run,'click 490 244')
    try:
        sub.run([sys.executable,'-B',driver],cwd=ROOT,input='fixture\n',text=True,
                stdout=sub.DEVNULL,stderr=sub.DEVNULL,timeout=30,check=True)
    finally:
        driver.unlink()
    time.sleep(6)
    send(run,'click 245 151')
    time.sleep(2.4)
    send(run,'dblclick 352 288')
    time.sleep(5)
    send(run,'dblclick 255 332')


def until(child,condition,description,timeout=60):
    end=time.monotonic()+timeout
    while time.monotonic()<end and child.poll() is None:
        value=condition()
        if value:
            return value
        time.sleep(.2)
    raise RuntimeError('Native did not reach '+description)


def discard_frames(frames):
    # The producer may still be writing the latest frame. No sampled frame
    # is needed on disk after capture has returned its bytes.
    for path in sorted(frames.glob('present_*.ppm'),key=lambda p:int(p.stem.split('_')[1]))[:-1]:
        path.unlink()


def move_weapon(run,x,y):
    # The browser driver moves to the slot before the two button pairs.
    send(run,f'move {x} {y}',f'dblclick {x} {y}')


def capture(child,frames):
    after=time.time_ns()
    def fresh():
        for path in sorted(frames.glob('present_*.ppm')):
            info=path.stat()
            if info.st_mtime_ns<=after:
                path.unlink()
            elif info.st_size==len(HEADER)+800*600*3:
                data=path.read_bytes()
                path.unlink()
                if not data.startswith(HEADER):
                    raise ValueError('unexpected guest frame header')
                return data[len(HEADER):]
    return until(child,fresh,'next complete frame',25)


def play(folder,server,child,mode,moves,movement,weapon=False):
    latest=folder/'latest'
    until(child,latest.is_file,'test session')
    run=Path(latest.read_text().strip()).resolve()
    if run.parent!=folder.resolve():
        raise ValueError('unexpected session directory')
    frames=run/'frames'
    checked=set()
    def title():
        found=find_login_frame(frames,checked)
        for path in checked:
            path.unlink(missing_ok=True)
        checked.clear()
        return found
    until(child,title,'login controls',420)
    print(mode,'login controls matched',flush=True)
    time.sleep(.55)
    login(folder,run)
    log=run/'startup.log'
    def field_ready():
        discard_frames(frames)
        return 'S5_FIELD_HINT_ASSETS' in log.read_text(errors='replace')
    until(child,field_ready,'field hint assets',100)
    print(mode,'field ready',flush=True)
    windows=[]
    for index,key in enumerate((None,12,12,None,8,8)):
        if key:
            send(run,f'key {key}')
        time.sleep(5 if index==0 else 1.4)
        windows.append(capture(child,frames))
    if moves:
        def double_click(x,y):
            discard_frames(frames)
            if weapon:
                move_weapon(run,x,y)
            else:
                send(run,f'dblclick {x} {y}')
        prior=equipment_moves.exercise(folder,server,lambda key:send(run,'key 12' if key=='i' else 'key 8'),
                                       double_click)
    for marker in portal.PORTALS:
        time.sleep(4.5)
        discard_frames(frames)
        send(run,'key 82 down')
        time.sleep(.22)
        send(run,'key 82 up')
        wait(child,server,marker,45)
    time.sleep(4.5)
    if movement:
        def hold(key,ms):
            if key=='Climb':
                send(run,'key 82 down')
                try:
                    hold('AltLeft',140)
                    time.sleep(ms/1000)
                finally:
                    send(run,'key 82 up')
                return
            code={'ArrowRight':79,'AltLeft':226,'ArrowLeft':80,'ArrowUp':82,'ArrowDown':81}[key]
            send(run,f'key {code} down')
            try:
                time.sleep(ms/1000)
            finally:
                send(run,f'key {code} up')
        motion=field_movement.run(movement,server,hold)
    send(run,'quit')
    if child.wait(timeout=60):
        raise RuntimeError('unclean Native exit')
    if moves:
        equipment_moves.verify_save(folder,server,prior)
    text=log.read_text(errors='replace')
    reader=portal.verify('original',text,server.read_text(errors='replace'))
    if moves:
        equipment_moves.verify_calls(text)
    weapons=equipment_scene.weapon_events(mode,text) if weapon else None
    if weapon:
        equipment_moves.verify_weapon_changes(text,weapons)
    counts=equipment_scene.routes(mode,text)
    print(mode,counts,flush=True)
    return dict(weapons=weapons,motion=motion if movement else None,views=reader['map_views'],windows=windows,equipment=counts,
                events=equipment_scene.events(text,counts))


def stop_client(folder,child):
    if child.poll() is not None:
        return
    try:
        run=Path((folder/'latest').read_text().strip()).resolve()
        if run.parent==folder.resolve():
            send(run,'quit')
            child.wait(timeout=30)
            return
    except (OSError,ValueError,sub.TimeoutExpired):
        pass
    # The launcher waits on its native child. Keep the fixture alive until
    # both exit so a final registry flush cannot recreate a removed folder.
    for sig in (signal.SIGTERM,signal.SIGKILL):
        try:
            os.killpg(child.pid,sig)
        except ProcessLookupError:
            break
        limit=time.monotonic()+10
        while time.monotonic()<limit:
            child.poll()
            try:
                os.killpg(child.pid,0)
            except ProcessLookupError:
                return
            time.sleep(.1)
    child.wait(timeout=10)


def run(mode,moves=False,movement=False,weapon=False):
    if weapon and not moves:
        raise ValueError('weapon trace requires equipment moves')
    with fixture(moves=moves,movement=movement) as (folder,server):
        env={k:v for k,v in os.environ.items() if not k.startswith('V083_')}
        env.update(V083_E2_NAMESPACE='original',V083_E2_00460AA0=mode if weapon else 'off',V083_E2_MAPLESTORY=mode,V083_E2_EQUIPMENT_TRACE='1',
                   V083_WZ_CACHE_DIR='',V083_FRAME_DUMP_EVERY='15')
        child=sub.Popen([*LAUNCH,'--session-dir',folder],cwd=ROOT,env=env,start_new_session=True)
        try:
            return play(folder,server,child,mode,moves,movement,weapon)
        finally:
            stop_client(folder,child)


if __name__=='__main__':
    if sys.argv[1:2]==['--input']:
        fixture_input(Path(sys.argv[2]))
    else:
        equipment_scene.compare(run('original'),run('recovered'),rgb=True)
