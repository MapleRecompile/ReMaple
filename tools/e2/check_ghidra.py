"""Round-trip both symbol sets in disposable headless projects without auto-analysis."""
import os
from pathlib import Path
import subprocess
import tempfile

import database as db
import layouts


def check():
    vendor = db.ROOT / 'tools/vendor'
    headless = vendor / 'ghidra_12.0.4_PUBLIC/support/analyzeHeadless'
    java = Path(os.environ.get('S2_JAVA_HOME', vendor / 's6-jdk21/amazon-corretto-21.jdk/Contents/Home'))
    with tempfile.TemporaryDirectory() as temp:
        root = Path(temp).resolve()
        db.publish(db.load(db.REVIEW), root)
        layouts.export(root)
        env = dict(os.environ, JAVA_HOME=str(java), PATH=f"{java}/bin:{os.environ['PATH']}",
                   JAVA_TOOL_OPTIONS=f'-Duser.home={root}', XDG_CONFIG_HOME=str(root))
        client = db.ROOT / 'tools/bin/s3/client'
        for name, table in [('NameSpace.dll', 'symbols.tsv'), ('MapleStory.exe', 'exe-symbols.tsv')]:
            labels = root / table
            expected = labels.read_text().splitlines()
            if db.digest((client / name).read_bytes()) != expected[0].split('\t')[0]:
                raise ValueError('wrong module')
            script = ['-postScript', 'ImportRecovery.java', str(labels)]
            process = subprocess.run([headless, root, 'Review', '-max-cpu', '1', '-noanalysis',
                                      '-scriptPath', Path(__file__).resolve().parent, '-import', client / name,
                                      *script, *script, '-deleteProject'], env=env, text=True,
                                     stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
            if process.returncode or process.stdout.count(f'E2_LABELS_VERIFIED {len(expected)}') != 2:
                raise RuntimeError(process.stdout[-2500:])
            print(f'{name}: {len(expected)} labels verified twice', flush=True)


if __name__ == '__main__':
    check()
