"""Rebuild and replay the pilot on Native and Wasm without modifying either build."""
import argparse
import re
import sys
from pathlib import Path
import subprocess
import tempfile
import generate
import database as db


REFERENCES = {
    'weapon-callers': {'boot_0046.cpp': ('00460aa0',)},
    'move-context': {'boot_0043.cpp': ('00437a0c',)},
    'packet-init': {
        'boot_00a6.cpp': ('00a60b98',),
        'boot_006e.cpp': ('006ec9ce','006ecaa9','006ecacb'),
        'boot_0042.cpp': ('00428cf1','00427f74'),
        'boot_0040.cpp': ('00406567',),
    },
    'packet-release': {
        'boot_0042.cpp': ('00428cf1','00424704'),
        'boot_0040.cpp': ('004031ed',),
    },
    'item-move': {
        'boot_0040.cpp': ('00406549','004065a6'),
        'augment_00425a17_boot_00a0.cpp': ('00a0900a',),
    },
    'move-gate': {'boot_0048.cpp': ('00485bf7',)},
    'archive-frame': {'boot_1005.cpp': ('1005e090',)},
    'archive-destroy': {
        'boot_1005.cpp': ('1005b8fd','1005b922','1005b954','1005b0e3',
                          '100537a7','100532a9','100544b8'),
    },
    'archive-count': {'boot_1005.cpp': ('1005b8a8','1005b8b9')},
    'subarchive': {
        'boot_1000.cpp': ('1000ec01','1000aa98'),
        'boot_1005.cpp': ('1005e090','1005b04d','1005af92'),
    },
    'archive-reference': {
        'boot_1000.cpp': ('1000ec01',),
        'boot_1005.cpp': ('1005b8a8','1005b8b9'),
    },
    'cleanup': {
        'eh_00ae8e06.cpp': ('00ae9b84','00ae9b8c'),
        'eh_00ab1efa.cpp': ('00ab3d74',),
        'eh_00465ca6.cpp': ('00a7533c',),
        'eh_00addad4.cpp': ('00adf020', '00adf028', '00adf04c', '00adfdc4'),
    },
    'riding': {
        'boot_0072.cpp': ('00721c65', '00725194'),
        'boot_008c.cpp': ('008c4633', '008c46ab', '008c466d'),
    },
    'saddle-build': {'boot_004b.cpp': ('004b1113',), 'boot_005d.cpp': ('005d07ba','005dbc61'), 'boot_00a6.cpp': ('00a629e0',)},
    'saddle': {'boot_004b.cpp': ('004b1113',), 'boot_00a6.cpp': ('00a629e0',)},
    'equipment': {
        'boot_0046.cpp': ('00460aa0',),
        'boot_005d.cpp': ('005d07ba', '005d07d1', '005d1b69'),
        'boot_0045.cpp': ('00451987',),
    },
    'quest': {
        'boot_0072.cpp': ('00724b43','0072615f','007261b6'),
        'boot_0050.cpp': ('00500ea5',),
        'boot_00a6.cpp': ('00a61004','00a61014'),
    },
    'skill': {
        'boot_0075.cpp': ('0075c755',),
        'boot_0076.cpp': ('0076716a','00766a45','00766b42','00766ba4','00766d3c'),
        'boot_00a6.cpp': ('00a60b98','00a61004','00a61014'),
    },
    'table-clear': {'boot_00a6.cpp': ('00a61040',)},
    'rehash': {
        'boot_0076.cpp': ('0076a137','0076a206','0076a2d5','0076716a'),
        'boot_0072.cpp': ('00728f5e','00729160','0072941f','0072900a','007290b5','0072615f'),
        'boot_004e.cpp': ('004ec089',),
        'boot_00a6.cpp': ('00a61004','00a61014'),
    },
    'player': {
        'boot_00a6.cpp': ('00a60b98',),
        'augment_0045a645_boot_0097.cpp': ('009727ab',),
    },
    'reference': {
        'boot_0053.cpp': ('0053f907',),
        'eh_00463484.cpp': ('0053f8f1',),
    },
    'portal': {'augment_0045a645_boot_0071.cpp': ('00712b24',)},
    'hint': {
        'augment_0045a645_boot_0096.cpp': ('00961d15', '00961e65'),
        'augment_005280d9_1796971535576417000_boot_0096.inc': ('00964849',),
    },
    'pool': {
        'boot_00a6.cpp': ('00a60b98',),
        'boot_0040.cpp': ('00403065', '004031ed'),
    },
    'message': {
        'boot_00a6.cpp': ('00a60b98',),
        'boot_0046.cpp': ('0046f37b',),
        'augment_0045a645_boot_0095.cpp': ('0095d88b',),
    },
    'output': {
        'boot_0040.cpp': ('00406567', '00406549', '004065a6'),
        'boot_0042.cpp': ('00427f74',),
        'boot_0046.cpp': ('0046c00c',),
    },
    'strings': {
        'boot_0040.cpp': ('004062df',),
        'boot_0041.cpp': ('004181c9', '00416674', '0041671f', '00414663',
                          '0041cf93', '0041ce3f', '0041cedd', '0041ce16'),
        'boot_0042.cpp': ('00420860',),
    },
}


def saddle_fragments():
    source = (db.SOURCE/'src/boot_005c.cpp').read_text()
    body = source.split('void fn_005cac3d(',1)[1].split('\n}',1)[0]
    for start,done,error in [('005cd7f8','005cd852','005cd85f'),('005cf2f0','005cf34a','005cf357')]:
        begin = body.index(f'    s3_instruction(c, 0x{start}u,')
        end = body.index(f'L_{done}:', begin)
        fragment = body[begin:end]
        if fragment.count(f'goto L_{error};')!=2 or fragment.count('CALL_FN(')!=4:
            raise ValueError(f'unexpected saddle control flow at {start}')
        yield (f'static void build_{start}(X86 *c) {{\n'+fragment+
               f'    c->eip=0x{done}; return;\nL_{error}: c->eip=0x{error};\n}}')


def move_callers():
    source=(db.SOURCE/'src/augment_00425a17_boot_004f.cpp').read_text()
    for start,ret in ((0x4f115e,0x4f116f),(0x4f1932,0x4f1944),(0x4f2b77,0x4f2b89),
                      (0x4f3123,0x4f3136),(0x4f3868,0x4f3878)):
        begin=source.index(f'    s3_instruction(c, 0x{start:08x}u,')
        end=source.index(f'    s3_instruction(c, 0x{ret:08x}u,',begin)
        fragment=source[begin:end]
        encoded=((0xa0900a-ret)<<8)|0xe8
        if (fragment.count('s3_instruction(')!=6 or fragment.count(' PUSH ')!=4
                or f'0x{ret-5:08x}u, 5u, 0x{encoded:x}ull' not in fragment
                or 'CALL_FN(00a0900a);' not in fragment
                or f's3_verify_return(c, 0x{ret:08x}u);' not in fragment):
            raise ValueError(f'changed item move call at {ret-5:08x}')
        yield f'static void caller_{ret:x}(X86 *c) {{\n'+fragment+'}'


def weapon_callers():
    # Stop at the first branch after the caller consumes EAX and reclaims the ID.
    for filename,start,ret,fall,exits in (
            ('boot_0076.cpp',0x76479a,0x7647a2,0x7647ac,(0x7648ac,)),
            ('augment_0045a645_boot_005c.cpp',0x5c9a00,0x5c9a0c,0x5c9a19,(0x5c9aa2,)),
            ('augment_0045a645_boot_005c.cpp',0x5c9b0a,0x5c9b17,0x5c9b1c,(0x5c9b26,)),
            ('augment_004b237c_1796973830309536000_boot_0096.inc',
             0x96ceb0,0x96cecb,0x96ced4,(0x96cf18,0x96cf12))):
        source=(db.SOURCE/'src'/filename).read_text()
        begin=source.index(f'    s3_instruction(c, 0x{start:08x}u,')
        end=source.index(f'    s3_instruction(c, 0x{fall:08x}u,',begin)
        body=source[begin:end]
        encoded=(((0x460aa0-ret)&0xffffffff)<<8)|0xe8
        if (f'0x{ret-5:08x}u, 5u, 0x{encoded:x}ull' not in body or
                f's3_verify_return(c, 0x{ret:08x}u);' not in body or
                {int(v,16) for v in re.findall(r'goto L_([0-9a-f]+);',body)}!=set(exits)):
            raise ValueError(f'changed weapon caller before {ret:08x}')
        tail=''.join(f'L_{pc:08x}: c->eip=0x{pc:x}; return;\n' for pc in exits)
        yield f'static void caller_{ret:x}(X86 *c) {{\n'+body+f'    c->eip=0x{fall:x}; return;\n'+tail+'}'


def extract_references(out, groups=None):
    for group in (REFERENCES if groups is None else groups):
        files=REFERENCES[group]
        parts = []
        for filename, entries in files.items():
            source = (db.SOURCE / 'src' / filename).read_text()
            for entry in entries:
                start = source.index(f'void fn_{entry}(')
                parts.append(source[start:source.index('\n}', start)+2])
        if group=='weapon-callers':
            parts.extend(weapon_callers())
        if group=='item-move':
            (out/'move-callers.inc').write_text('\n'.join(move_callers()))
        if group=='packet-init':
            source=(db.SOURCE/'src/boot_0049.cpp').read_text()
            start=source.index('static void body_00496ca9(')
            continuation=source.index('void fn_00496cce(',start)
            parts.append(source[start:source.index('\n}',continuation)+2])
        if group=='saddle-build':
            parts.extend(saddle_fragments())
        (out / f'{group}-original.inc').write_text('\n'.join(parts))


STANDALONE = ('bucket-order', 'scalar', 'reader', 'cache', 'graphics', 'hint-refresh', 'equipment-policy', 'move-policy')
ADAPTERS = ('weapon-callers', 'move-context', 'packet-init', 'packet-release', 'item-move', 'move-gate', 'archive-destroy', 'subarchive', 'archive-reference', 'hint-adapter', 'hint-panel', 'hint-message', 'block-pool', 'portal', 'reference',
            'player', 'rehash', 'skill', 'quest', 'equipment', 'saddle', 'saddle-build', 'riding', 'cleanup')


def run_reader(command, args, artifact, out, target, failure_dir):
    """Retain a deterministic fixture recipe. Only materialized valid reads can run on AOT."""
    result = subprocess.run([*command, *args], capture_output=True, text=True)
    sys.stdout.write(result.stdout)
    snapshot = re.search(r'^E2_INITIAL ([0-9a-f]{64}) ([0-9a-f]{8192})\n', result.stderr, re.M)
    sys.stderr.write(result.stderr.replace(snapshot[0], '') if snapshot else result.stderr)
    if not result.returncode:
        return
    match = re.search(r'archive-scalar-v1 module=([0-9a-f]+) entry=([0-9a-f]+) n=(\d+) '
                      r'written=(\d+) cursor=(\d+) scenario=(-?\d+)\n'
                      r'python3 tools/e2/check.py --reader-case (\d+)\n([^\n]+)', result.stderr)
    if match:
        module, entry = match.group(1, 2)
        width, written, cursor, scenario, sample = map(int, match.group(3, 4, 5, 6, 7))
        record = dict(fixture='archive-scalar-v1', target=target, module=module, entry=entry,
                      case=sample, scenario=scenario, seed=cursor, width=width, written=written,
                      artifact_sha256=db.digest(artifact.read_bytes()),
                      fixture_sha256=db.digest((db.ROOT/'tests/e2/reader.cpp').read_bytes()),
                      headers={name:db.digest((out/name).read_bytes()) for name in generate.HEADERS},
                      first_difference=match[8],
                      replay=f'python3 -B tools/e2/check.py --reader-case {sample}')
        if snapshot:
            record['initial'] = dict(registers=[int(snapshot[1][i:i+8],16) for i in range(0,64,8)],
                                     eip=0, flags=0, returns=0, memory_hex=snapshot[2],
                                     budget=1 if scenario == 10 else 1000, changed_code=scenario == 9)
        if scenario in (-1, -2):
            # The paged case uses its equivalent materialized bytes for AOT.
            clean = subprocess.run([*command, str(sample), '--reference'], capture_output=True, text=True)
            record['reference'] = dict(exit=clean.returncode, output=clean.stdout.strip(),
                                       materialized=True)
        else:
            record['reference'] = dict(skipped='rejection input outside translated scalar contract')
        failure_dir.mkdir(parents=True, exist_ok=True)
        with tempfile.NamedTemporaryFile('w', dir=failure_dir, prefix='reader-', suffix='.json',
                                         delete=False) as report:
            report.write(db.encode(record))
        print(f'E2 reader failure: {report.name}', file=sys.stderr)
    result.check_returncode()


def check(reader_case=None, move_case=None):
    with tempfile.TemporaryDirectory() as temp:
        out = Path(temp)
        generate.generate(out)
        first = {p.name: p.read_bytes() for p in out.iterdir()}
        generate.generate(out)
        if first != {p.name: p.read_bytes() for p in out.iterdir()}:
            raise ValueError('non-deterministic generation')
        for name in generate.HEADERS:
            if first[name] != (db.ROOT / 'generated/e2' / name).read_bytes():
                raise ValueError(f'stale generated file {name}')
        extract_references(out)
        for compiler, suffix, runner in [('c++', '', []), ('em++', '.js', ['node'])]:
            for test in STANDALONE + ADAPTERS:
                if (reader_case and test != 'reader') or (move_case and test != 'item-move'):
                    continue
                program = str(out / (test + suffix))
                source = db.ROOT / 'tests/e2' / (test + '.cpp')
                flags = ['-std=c++20', '-iquote', temp]
                if test in ADAPTERS:
                    flags.extend(['-I', str(db.ROOT / 'tools/vendor/recomp-kit/runtime')])
                if runner:
                    flags.append('-fwasm-exceptions')
                subprocess.run([compiler, *flags, str(source), '-o', program], check=True)
                case = reader_case or move_case
                args = [str(case)] if case else []
                if test == 'reader':
                    artifact = Path(program).with_suffix('.wasm') if runner else Path(program)
                    run_reader([*runner, program], args, artifact, out, compiler, db.ROOT/'build/e2/failures')
                    continue
                try:
                    subprocess.run([*runner, program, *args], check=True)
                except subprocess.CalledProcessError:
                    if test == 'item-move':
                        artifact=Path(program).with_suffix('.wasm') if runner else Path(program)
                        print(f'{compiler} artifact_sha256={db.digest(artifact.read_bytes())}',
                              file=sys.stderr)
                    raise
                if test == 'hint-adapter':
                    subprocess.run([*runner, program, 'original'], check=True)


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    group = parser.add_mutually_exclusive_group()
    group.add_argument('--move-case', type=int, metavar='1..360', help='replay one offline item move')
    group.add_argument('--reader-case', type=int, metavar='1..192',
                        help='replay one scalar input and its twelve rejection variants')
    args = parser.parse_args()
    if args.reader_case is not None and not 1 <= args.reader_case <= 192:
        parser.error('reader case must be in 1..192')
    if args.move_case is not None and not 1 <= args.move_case <= 360:
        parser.error('move case must be in 1..360')
    check(args.reader_case, args.move_case)
