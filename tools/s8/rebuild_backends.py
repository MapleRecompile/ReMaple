"""Recompile changed diagnostic objects in isolation. Keep every raster outcome."""
import shlex
import subprocess
from pathlib import Path

from current_guard import BUILD,COMPARISON,compare,fingerprint
from reproduce import digest

DEST=BUILD/'backend-check'


def run():
    comparison=compare()
    if fingerprint(comparison)!=COMPARISON or digest(BUILD/'commands.txt')!='4cb88c742c4065464bfb946d7f1aa33017f603c0a5bb27ca7e5a10cde379f2dd':
        raise ValueError('unreviewed backend commands')
    DEST.mkdir()
    pending=set(comparison['guard_changes'])
    for line in (BUILD/'commands.txt').read_text().splitlines():
        if ' -c ' not in line:continue
        cmd=shlex.split(line)
        name=Path(cmd[cmd.index('-o')+1]).name
        if name not in pending:continue
        if Path(cmd[0]).name!='em++':raise ValueError('unexpected backend compiler')
        pending.remove(name)
        for i in range(5 if name=='s7_raster.cpp.o' else 1):
            target=DEST/(str(i)+'-'+name)
            cmd[cmd.index('-o')+1]=str(target)
            cmd[cmd.index('-MF')+1]=str(target)+'.d'
            subprocess.run(cmd,cwd=DEST,check=True)
            actual=digest(target)
            print(name,i,actual,actual==comparison['guard_changes'][name][1],flush=True)
    if pending:raise ValueError('missing backend commands')


if __name__=='__main__':
    run()
