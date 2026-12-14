"""Check the ZIP inventory, hashes and metadata before extraction or publication."""
import argparse
import hashlib
import json
from pathlib import Path
from zipfile import ZipFile
from package import WEB, WS

PREFIX = 'ReMaple-web/'
FILES = {'README.md', 'start.sh', 'start.bat', 'config.json', 'server/server.mjs',
         'licenses/recomp-kit/LICENSE', 'licenses/recomp-kit/NOTICE',
         'server/gateway.mjs', 'web/index.html', 'web/index.json',
         'web/v083-startup.js', 'web/v083-startup.wasm',
         *('web/'+n for n in WEB), *('server/node_modules/ws/'+n for n in WS)}


def verify(path, commit, version, dest=None):
    with ZipFile(path) as zipfile:
        names = [PREFIX+n for n in FILES | {'manifest.json'}]
        if sorted(zipfile.namelist()) != sorted(names):
            raise ValueError('Unexpected, duplicate or missing release files')
        meta = json.loads(zipfile.read(PREFIX+'manifest.json'))
        if meta['commit'] != commit or meta['version'] != version or set(meta['sha256']) != FILES:
            raise ValueError('Release metadata mismatch')
        if json.loads(zipfile.read(PREFIX+'config.json')) != {
                'server': {'host':'127.0.0.1','port':8484,'channelPorts':[7575,7576]},
                'web': {'port':8080}}:
            raise ValueError('Non-default configuration')
        for name in FILES:
            entry = zipfile.getinfo(PREFIX+name)
            if not entry.file_size or entry.external_attr >> 16 != (0o100755 if name=='start.sh' else 0o100644):
                raise ValueError(f'Bad permissions or empty file {name}')
            with zipfile.open(entry) as f:
                if hashlib.file_digest(f, 'sha256').hexdigest() != meta['sha256'][name]:
                    raise ValueError(f'Checksum mismatch for {name}')
        if dest:
            dest.mkdir(parents=True,exist_ok=False)
            zipfile.extractall(dest)
            (dest/PREFIX/'start.sh').chmod(0o755)
    with path.open('rb') as f:
        print(hashlib.file_digest(f,'sha256').hexdigest(),path.name)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('zip',type=Path)
    parser.add_argument('commit')
    parser.add_argument('version')
    parser.add_argument('--extract',type=Path)
    args = parser.parse_args()
    verify(args.zip,args.commit,args.version,args.extract)
