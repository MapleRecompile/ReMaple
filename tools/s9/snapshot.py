"""Export or verify the reviewed S4 translation including incremental shards."""
import argparse
from hashlib import sha256
import json
from pathlib import Path
import re
import tomllib

ROOT = Path(__file__).resolve().parents[2]
SOURCE = ROOT / "generated/v083"
BIN = ROOT / "tools/bin"


def staged():
    seed = BIN / 's4/gen'
    review = json.loads((BIN/'s4/generation-dll-media.json').read_text())
    profile = BIN / 's3/dll-profile-media'
    native = (profile/'game.toml').read_text()
    if tomllib.loads(native)['game']['sha256'] != review['binary_sha256']:
        raise ValueError('wrong generation profile')
    for name in review['generated_files']:
        if not (seed/name).is_file():
            raise ValueError(f'missing base shard {name}')
    for file in sorted(seed.iterdir()):
        if file.suffix in ('.cpp', '.inc', '.hpp'):
            yield 'src/'+file.name, file.read_bytes()
    for name in ('nls-tables.hpp', 'xp-exports.inc', 'xp-kernel-view.hpp'):
        yield 'include/'+name, (BIN/'s3/gen'/name).read_bytes()
    for target in ('macos-arm64', 'wasm'):
        text = native
        if target == 'wasm':
            text = text.replace('guest_size = 0xc0000000', 'guest_size = 0x11000000')
        yield target+'/game.toml', text.encode()
        yield target+'/globals.toml', (profile/'globals.toml').read_bytes()


# Returning from an AOT call may leave its shard via a dispatch jump.
# A valid return table alone does not make that destination executable.
CONTINUATION = re.compile(
    rb's3_verify_return\(c, 0x([0-9a-f]+)u\);\s+'
    rb'c->eip = 0x[0-9a-f]+u; recomp_jump\(c, 0x([0-9a-f]+)u\);')


def continuations(data):
    # The call at 00a5fae1 is _CxxThrowException and never returns.
    return {int(pc, 16) for ret, pc in CONTINUATION.findall(data)
            if int(ret, 16) == int(pc, 16) != 0xa5fae6}


def manifest(items, output=None):
    files = {}
    includes = set()
    required = set()
    for name, data in items:
        if name in files or b'/Users/' in data or b'\0' in data:
            raise ValueError(name)
        if name.startswith('src/'):
            includes.update('src/'+s.decode() for s in re.findall(rb'^#include "([\w.-]+\.inc)"',data,re.M))
            required.update(continuations(data))
        if name=='src/dispatch.cpp':
            dispatch = {int(pc,16) for pc in re.findall(rb'\{0x([0-9a-f]{8})u, fn_\1\}',data)}
            entries = len(dispatch)
            returns = len(set(re.findall(rb'^    0x([0-9a-f]{8})u,',data,re.M)))
        files[name] = sha256(data).hexdigest()
        if output:
            path = output/name
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_bytes(data)
    if includes != {n for n in files if n.endswith('.inc') and n.startswith('src/')}:
        raise ValueError('missing or unreferenced incremental source')
    if 'src/dispatch.cpp' not in files or not entries or not returns:
        raise ValueError('missing dispatch table')
    if required - dispatch:
        raise ValueError('Missing post-call entries ' + ', '.join(f'{pc:08x}' for pc in sorted(required - dispatch)))
    return dict(entries=entries, returns=returns, files=files)


def main():
    args = argparse.ArgumentParser(description=__doc__)
    group = args.add_mutually_exclusive_group()
    group.add_argument('--export',type=Path,help='write to a new directory only')
    group.add_argument('--compare-staged',action='store_true')
    options = args.parse_args()
    if options.export:
        options.export.mkdir(parents=True, exist_ok=False)
        result = manifest(staged(), options.export)
        (options.export/'manifest.json').write_text(json.dumps(result,indent=2,sort_keys=True)+'\n')
    else:
        files = (p for folder in ('macos-arm64','wasm','src','include')
                 for p in sorted((SOURCE/folder).iterdir()) if p.is_file())
        result = manifest((str(p.relative_to(SOURCE)),p.read_bytes()) for p in files)
        if result != json.loads((SOURCE/'manifest.json').read_text()):
            raise SystemExit('Translation differs from the reviewed manifest')
        if options.compare_staged and result != manifest(staged()):
            raise SystemExit('Staged translation differs from source')
    print(len(result['files']), 'sources,', result['entries'], 'entries,', result['returns'], 'returns')


if __name__ == '__main__':
    main()
