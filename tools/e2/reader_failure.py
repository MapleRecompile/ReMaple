"""Exercise failure capture in temporary builds without changing published headers."""
from contextlib import redirect_stderr
import io
from pathlib import Path
import subprocess
import tempfile
import check
import database as db
import generate


def verify():
    with tempfile.TemporaryDirectory() as temp:
        out = Path(temp)
        generate.generate(out)
        check.extract_references(out)
        header = out/'candidate.hpp'
        source = header.read_text()
        anchor = '    wr32(slot, plan.next);'
        if source.count(anchor) != 1:
            raise ValueError('missing scalar write')
        # Corrupt a direct and a paged output. Also make one low-budget trial
        # accept incorrectly to verify it is recorded without a reference retry.
        source = source.replace('if (remaining <= 64)', 'if (remaining <= 64 && !(n == 2 && remaining == 1))')
        header.write_text(source.replace(anchor, anchor+'\n    if ((Paged && n == 4) || n == 1) wr8(out, rd8(out) ^ 1u);'))
        for compiler, suffix, runner in [('c++', '', []), ('em++', '.js', ['node'])]:
            program = out/('reader'+suffix)
            flags = ['-fwasm-exceptions'] if runner else []
            subprocess.run([compiler, '-std=c++20', '-iquote', temp, *flags,
                            db.ROOT/'tests/e2/reader.cpp', '-o', program], check=True)
            artifact = program.with_suffix('.wasm') if runner else program
            for sample, scenario in ((1, -1), (65, 10), (192, -2)):
                directory = out/f'failure-{compiler}-{sample}'
                diagnostic = io.StringIO()
                try:
                    with redirect_stderr(diagnostic):
                        check.run_reader([*runner, program], [str(sample)], artifact, out,
                                         compiler, directory)
                except subprocess.CalledProcessError as failure:
                    if failure.returncode != 1:
                        raise
                else:
                    raise ValueError('mutated candidate succeeded')
                report, = directory.glob('*.json')
                record = db.load(report)
                initial = record['initial']
                memory = bytes.fromhex(initial['memory_hex'])
                assert len(memory) == 4096 and initial['registers'][4] == 256
                base = 0x11000000 if scenario == -2 else 0
                assert int.from_bytes(memory[513:517], 'little') == base + record['seed']
                assert record['case'] == sample and record['scenario'] == scenario
                assert record['artifact_sha256'] == db.digest(artifact.read_bytes())
                assert record['headers'][header.name] == db.digest(header.read_bytes())
                if scenario == 10:
                    assert initial['budget'] == 1 and 'skipped' in record['reference']
                    assert record['first_difference'].startswith('declined_cost')
                    print(compiler, sample, record['first_difference'], 'no retry')
                    continue
                assert record['first_difference'].startswith('memory[1201]')
                assert record['reference']['exit'] == 0
                assert record['reference']['output'].startswith(f'E2_REFERENCE case={sample} ')
                assert 'E2_INITIAL' not in diagnostic.getvalue()
                print(compiler, sample, record['first_difference'], record['reference']['output'])


if __name__ == '__main__':
    verify()
