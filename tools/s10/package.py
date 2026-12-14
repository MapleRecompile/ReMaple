"""Assemble only the Web runtime and the pinned, platform-independent ws files."""
import argparse
import hashlib
import json
import mmap
from pathlib import Path
import re
import subprocess
from zipfile import ZIP_DEFLATED, ZipFile, ZipInfo

ROOT = Path(__file__).resolve().parents[2]
TOOLS = ROOT / 'tools'
PACKAGE = TOOLS / 's10/package'
OUTPUT = ROOT / 'build/ReMaple-web.zip'
WEB = ('audio.js gpu.mjs input.mjs network.mjs page.js resources.mjs '
       'socket-worker.mjs startup.mjs tiles.mjs worker.js').split()
WS = ('package.json LICENSE index.js wrapper.mjs browser.js').split() + [
    f'lib/{name}.js' for name in (
        'buffer-util constants event-target extension limiter permessage-deflate '
        'receiver sender stream subprotocol validation websocket-server websocket').split()]


def inputs():
    config = json.loads((PACKAGE/'config.json').read_text())
    if config != {'server': {'host': '127.0.0.1', 'port': 8484, 'channelPorts': [7575, 7576]},
                  'web': {'port': 8080}}:
        raise ValueError('Refusing to package non-default server settings')
    dep = TOOLS / 'node_modules/ws'
    lock = json.loads((TOOLS/'package-lock.json').read_text())['packages']['node_modules/ws']
    if json.loads((dep/'package.json').read_text())['version'] != lock['version']:
        raise ValueError('Run npm ci --prefix tools --ignore-scripts')
    # The S9 exporter normalizes all three 16-byte login slots. Check the
    # actual linked bytes as well, including builds made from a stale cache.
    with (ROOT/'build/wasm/bin/v083-startup.wasm').open('rb') as f:
        with mmap.mmap(f.fileno(),0,access=mmap.ACCESS_READ) as module:
            if module.find(b'127.0.0.1'.ljust(16,b'\0')*3) < 0:
                raise ValueError('Missing normalized v083 login address table')
    files = {name: PACKAGE/name for name in ['config.json','README.md','start.sh','start.bat']}
    for name in ('NOTICE','LICENSE'):
        files['licenses/recomp-kit/'+name] = TOOLS/'vendor/recomp-kit'/name
    files.update({'server/server.mjs': PACKAGE/'server.mjs',
                  'server/gateway.mjs': TOOLS/'s7/gateway.mjs',
                  'web/index.html': PACKAGE/'index.html', 'web/index.json': ROOT/'web/wz-index.json'})
    files.update({'web/'+name: ROOT/'web'/name for name in WEB})
    files.update({'server/node_modules/ws/'+name: dep/name for name in WS})
    for ext in ('js','wasm'):
        name = 'v083-startup.' + ext
        files['web/'+name] = ROOT/'build/wasm/bin'/name
    return files


def chunks(name, src):
    # Only the loopback package uses HTTP. Keep the sealed S8 HTTPS host intact.
    if name == 'start.bat':
        yield src.read().replace(b'\r\n',b'\n').replace(b'\n',b'\r\n')
    elif name == 'web/network.mjs':
        source = src.read()
        target = b"new WebSocket('wss://'+location.host"
        if source.count(target) != 1:
            raise ValueError('Review changes to the WebSocket constructor')
        yield source.replace(target, b"new WebSocket((location.protocol==='http:'?'ws://':'wss://')+location.host")
    else:
        while block := src.read(1024*1024):
            yield block


def build(version):
    if not re.fullmatch(r'[A-Za-z0-9._+-]{1,100}', version):
        raise ValueError('Invalid version')
    commit = subprocess.check_output(['git','rev-parse','HEAD'],cwd=ROOT,text=True).strip()
    manifest = dict(version=version, commit=commit, sha256={})
    temp = OUTPUT.with_suffix('.zip.tmp')
    with ZipFile(temp,'w') as archive:
        for name, source in sorted(inputs().items()):
            if not source.is_file() or source.is_symlink() or not source.resolve().is_relative_to(ROOT):
                raise ValueError(f'Invalid package input {name}')
            info = ZipInfo('ReMaple-web/'+name)
            info.compress_type = ZIP_DEFLATED
            info.create_system = 3
            info.external_attr = (0o100755 if name=='start.sh' else 0o100644) << 16
            digest = hashlib.sha256()
            with source.open('rb') as src, archive.open(info,'w') as dest:
                for block in chunks(name, src):
                    digest.update(block)
                    dest.write(block)
            manifest['sha256'][name] = digest.hexdigest()
        archive.writestr(ZipInfo('ReMaple-web/manifest.json'),json.dumps(manifest,indent=2)+'\n')
    temp.replace(OUTPUT)
    print(OUTPUT)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--version',default='local')
    build(parser.parse_args().version)
