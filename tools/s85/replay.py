"""Replay a prepared loopback fixture, including both exits on one origin."""
from pathlib import Path
import re
import subprocess
import sys
import time


def replay(variant,fast=False,early=False,travel=False,recovery=False,preview=False,switch=False,backtrack=False):
    if not re.fullmatch('base-[a-zA-Z0-9_-]+',variant):
        raise ValueError('fixture name')
    directory=Path('tools/bin/s8/timing-'+variant)
    log=directory/'play.log'
    if log.exists():
        raise FileExistsError(log)
    with (directory/'driver.log').open('x') as output:
        process=subprocess.Popen([sys.executable,'-u',str(directory/'start.py')],
            stdin=subprocess.PIPE,stdout=output,stderr=subprocess.STDOUT,text=True)

    def send(commands):
        process.stdin.write(commands+'\n')
        process.stdin.flush()

    def wait(token,number=1,limit=85):
        deadline=time.monotonic()+limit
        while time.monotonic()<deadline:
            lines=log.read_text(errors='replace').splitlines() if log.exists() else []
            if sum(line.startswith(token) for line in lines)>=number:
                return
            if process.poll() is not None or any(line.startswith('Error:') for line in lines):
                break
            time.sleep(.02 if early and token=='S7_TIME field' else .2)
        raise RuntimeError(token)

    try:
        for attempt in (1,2):
            if attempt==2:
                send('reopen')
            wait('S7_TIME navigation_to_art',attempt)
            pause=6000 if fast else 10500
            select='wait 2300'
            if preview:
                select='wait 1000\nclick 255 332\nwait 1300'
            if switch:
                select='wait 1000\nclick 385 332\nwait 320\nclick 255 332\nwait 980'
            if backtrack:
                select=('wait 900\nclick 255 332\nwait 290\nclick 385 332\n'
                        'wait 300\nclick 255 332\nwait 810')
            send(f'click 390 257\nkey Escape\nwait 1500\nkey Escape\nwait {pause}\nshot\n'
                 'wait 400\nclick 490 245\nfixture\nwait 3200\nclick 245 151\nwait 1200\n'
                 f'double 352 288\n{select}\ndouble 255 332')
            wait('S7_TIME channel',attempt,40)
            # The field can now appear before a fixed 1.8 s screenshot
            # delay plus a 1 s key delay. Tie the press to the actual fade.
            wait('S7_TIME fade',attempt,40)
            send('key i\nshot')
            wait('S7_TIME field',attempt,60)
            if early:
                send('key i\nwait 1200\nshot')
            else:
                time.sleep(4)
                send('shot')
            wait('captured',(attempt-1)*(8 if travel else 4)+3,5)
            live=Path('tools/bin/s7/live.png')
            (directory/f'field-{attempt}-1.png').write_bytes(live.read_bytes())
            time.sleep(1)
            # Early probes capture open then closed. In both modes ten
            # presses must be visible, and the inventory ends closed.
            if travel:
                for index,target in enumerate((220000000,220010300),1):
                    send(f'key Enter\nwait 300\ntext !warp {target}\nwait 350\nkey Enter')
                    wait('S8_TRAVEL ',(attempt-1)*2+index,20)
                    time.sleep(1)
                    for shot in (1,2):
                        send('key i\nwait 1000\nshot')
                        wait('captured',(attempt-1)*8+3+(index-1)*2+shot,5)
                        (directory/f'map-{attempt}-{index}-{shot}.png').write_bytes(live.read_bytes())
            send('key i\nwait 1000\nshot\nwait 400\n'+('' if early else 'key i\nwait 500\n')+
                 'key i\nwait 460\n'*8+('wait 24000\n' if recovery else '')+'click 710 581\nwait 900\nclick 700 535')
            wait('captured',attempt*(8 if travel else 4),5)
            (directory/f'field-{attempt}-2.png').write_bytes(live.read_bytes())
            wait('S7_WSS_CONNECTED port=7576 error=0',attempt)
            # Allow one partial and one complete ten-second window after all warps.
            if recovery:time.sleep(24)
            failed=recovery and attempt==1
            if not failed:
                time.sleep(15)
                send('click 638 365')
            wait('S8_AOT exit',attempt,30)
            marker='S8_REFUSED ' if failed else 'S8_CACHE_COLD '
            wait(marker if attempt==1 else '{"passes":',limit=20)
            time.sleep(5)
    finally:
        if process.poll() is None:
            try:
                send('quit')
            except BrokenPipeError:
                pass
        process.wait(timeout=35)


if __name__=='__main__':
    if sys.argv[2:] not in ([],['--fast'],['--fast','--early'],['--fast','--travel'],['--fast','--travel','--recovery'],['--fast','--travel','--preview'],['--fast','--travel','--switch'],['--fast','--travel','--backtrack']):raise SystemExit('expected [--fast [--early | --travel [--recovery | --preview | --switch | --backtrack]]]')
    replay(sys.argv[1],bool(sys.argv[2:]),'--early' in sys.argv,'--travel' in sys.argv,'--recovery' in sys.argv,'--preview' in sys.argv,'--switch' in sys.argv,'--backtrack' in sys.argv)
