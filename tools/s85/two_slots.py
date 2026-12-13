"""Prepare two synthetic slots in an unused, isolated S8 timing copy."""
from pathlib import Path
import subprocess
import sys
import tempfile
import time


def prepare(name):
    if name not in ('switch','backtrack'):
        raise ValueError('expected switch or backtrack')
    base=Path(__file__).resolve().parents[1]/'bin/s8'
    root=base/('timing-base-'+name)
    data=root/'db'
    if (not data.is_dir() or data.resolve()!=data or (root/'play.log').exists()
            or (root/'sql.sock').exists() or (root/'sql.pid').exists()
            or any(p.is_symlink() or (p.is_file() and p.stat().st_nlink!=1)
                   for p in data.rglob('*'))):
        raise ValueError('expected unused, private fixture copy')
    with tempfile.TemporaryDirectory(dir='/private/tmp') as tmp:
        socket=Path(tmp)/'db.sock'
        server=subprocess.Popen(['mariadbd','--no-defaults','--skip-networking',
            '--datadir='+str(data),'--socket='+str(socket),'--pid-file='+tmp+'/db.pid'],
            stderr=subprocess.DEVNULL)
        try:
            for _ in range(100):
                if socket.exists() or server.poll() is not None:break
                time.sleep(.1)
            time.sleep(.2)
            if server.poll() is not None or not socket.exists():
                raise RuntimeError('local database did not start')
            def query(sql):
                return subprocess.check_output(['mariadb','--no-defaults','--socket='+str(socket),
                    '-uroot','-BN','cosmic','-e',sql],text=True).splitlines()
            check='SELECT id,accountid,map FROM characters WHERE id=3 OR accountid=3 ORDER BY id'
            if query(check)!=['2\t3\t220010300','3\t4\t220000000']:
                raise ValueError('unexpected fixture')
            query('UPDATE characters SET accountid=3 WHERE id=3 AND accountid=4 AND map=220000000 AND gm=0')
            if query(check)!=['2\t3\t220010300','3\t3\t220000000']:
                raise ValueError('missing fixture row')
        finally:
            if server.poll() is None:server.terminate()
            server.wait()


if __name__=='__main__':
    prepare(sys.argv[1])
