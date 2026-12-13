"""Forward local test console input, adding 'pool FIRST LAST' for stat trials."""
from pool_fixture import BASE,presets
import subprocess
import sys
import time


def wait_for(check,timeout=10):
    until=time.monotonic()+timeout
    while not check():
        if time.monotonic()>=until:raise TimeoutError('missing fixture response')
        time.sleep(.1)


def drive(send,first,last):
    rows=presets()
    if not 0<=first<=last<len(rows):raise ValueError('invalid range')
    stage=BASE/'instance/stage.txt'
    server=BASE/'cosmic.log'
    log=BASE/'play.log'
    if stage.resolve()!=stage.absolute():raise ValueError('unsafe stage file')
    def capture(path):
        count=log.read_text().splitlines().count('captured')
        send('shot')
        wait_for(lambda:log.read_text().splitlines().count('captured')==count+1,25)
        with path.open('xb') as dest:dest.write((BASE.parent.parent/'s7/live.png').read_bytes())
    for index in range(first,last+1):
        row=rows[index]
        path=BASE/f'pool-{index}.png'
        if path.exists() or (index==0 and (BASE/'confirmed-0.png').exists()):raise ValueError('preserve earlier screenshot')
        for phase in ('before','after'):
            start=server.stat().st_size
            stage.write_text(('probe' if phase=='before' else 'after')+f' {index}\n')
            send('double 47 435')
            marker=f"S8_POOL {index} {phase} {row['job']} {row['equipment'][0]['id']} {row['skill']} "
            wait_for(lambda: marker in server.read_bytes()[start:].decode(errors='replace'))
            send('wait 650')
            if phase=='after':
                send('wait 1400')
                continue
            if row['kind'].startswith('regen'):
                send('wait 12500')
            send('hold s 150','wait 620')
            if row['kind'] in ('hp','mp'):
                y=196 if row['kind']=='hp' else 214
                send(f'click 229 {y}','wait 600')
                if index==0:
                    capture(path)
                    path=BASE/'confirmed-0.png'
                send('click 445 345','wait 960','move 330 415','wait 330')
            capture(path)
            send('hold s 150','wait 650')
        print('pool complete',index,flush=True)


if __name__=='__main__':
    with subprocess.Popen([sys.executable,BASE/'start.py'],stdin=subprocess.PIPE,text=True) as proc:
        def send(*cmd):
            proc.stdin.write('\n'.join(cmd)+'\n')
            proc.stdin.flush()
        for line in sys.stdin:
            if line.startswith('pool '):
                try:drive(send,*map(int,line.split()[1:]))
                except (TimeoutError,ValueError,OSError) as e:print('pool stopped',e,flush=True)
            else:
                send(line.rstrip('\n'))
                if line.strip()=='quit':break
        proc.stdin.close()
        sys.exit(proc.wait())
