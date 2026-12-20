"""Local T01 and missing-resource checks. Uses disposable sessions, no account."""
import argparse
import os
from pathlib import Path
import re
import signal
import subprocess
import sys
import tempfile
import time

import database as db

sys.path.insert(0, str(db.ROOT / 'tools/s4'))
from login_frame import find_login_frame

BINS = db.ROOT / 'tools/bin'
LAUNCH = [sys.executable, str(db.ROOT / 'tools/s5/run-native.py'), '--source-build', '--local-cosmic']


def title(client, mode):
    with tempfile.TemporaryDirectory(dir=BINS, prefix='e2-title-') as session:
        directory = Path(session)
        env = {key: value for key, value in os.environ.items() if not key.startswith('V083_')}
        env.update(V083_E2_NAMESPACE=mode, V083_WZ_CACHE_DIR='', V083_FRAME_DUMP_EVERY='15')
        process = subprocess.Popen([*LAUNCH, '--session-dir', session, '--client-dir', str(client)],
                                   env=env, start_new_session=True)
        try:
            checked = set()
            deadline = time.monotonic() + 420
            latest = directory / 'latest'
            while process.poll() is None:
                if time.monotonic() > deadline:
                    raise TimeoutError('No login screen')
                if latest.exists():
                    run = Path(latest.read_text().strip())
                    frame = find_login_frame(run / 'frames', checked)
                    if frame:
                        subprocess.run([sys.executable, str(db.ROOT / 'tools/s5/input.py'),
                                        '--session-dir', session, 'quit'], check=True)
                        process.wait(timeout=60)
                        break
                    for image in checked:
                        image.unlink(missing_ok=True)
                    checked.clear()
                time.sleep(0.5)
            else:
                raise RuntimeError(f'Native exited before login with {process.returncode}')
            log = (run / 'startup.log').read_text(errors='replace')
            counters = re.search(r'E2_READER recovered=(\d+) original=(\d+) paged=(\d+)', log)
            if process.returncode or not counters:
                raise RuntimeError(f'No clean exit or missing route report ({process.returncode})')
            recovered, original, paged = map(int, counters.groups())
            if paged or (mode == 'recovered' and not recovered) or (
                    mode == 'original' and (recovered or not original)):
                raise RuntimeError(f'Unexpected {mode} routes: {counters.group()}')
            print(f'T01 {mode} login controls matched, {counters.group()}', flush=True)
        except BaseException:
            if process.poll() is None:
                os.killpg(process.pid, signal.SIGTERM)
                process.wait(timeout=10)
            for log in directory.glob('native.*/startup.log'):
                print(log.read_bytes()[-1000:].decode(errors='replace'), file=sys.stderr)
            raise


def missing():
    with tempfile.TemporaryDirectory(dir=BINS, prefix='e2-missing-') as folder:
        result = subprocess.run([*LAUNCH, '--client-dir', folder, '--session-dir', folder],
                                text=True, capture_output=True)
        if result.returncode != 2 or 'Missing WZ files' not in result.stderr or 'Map.wz' not in result.stderr:
            raise ValueError('missing WZ preflight did not reject the empty directory')
        print('T10 launcher rejected missing WZ files')


if __name__ == '__main__':
    parser = argparse.ArgumentParser()
    parser.add_argument('--client-dir', type=Path)
    args = parser.parse_args()
    missing()
    if args.client_dir:
        for mode in ('original', 'recovered'):
            title(args.client_dir.resolve(), mode)
