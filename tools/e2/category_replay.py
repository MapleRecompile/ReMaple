"""Replay the two stack words consumed by each leaf in a private guest arena."""
from pathlib import Path
import subprocess
import tempfile
import check
from database import ROOT


def replay(events):
    if not events:
        raise ValueError('empty category inputs')
    with tempfile.TemporaryDirectory() as temp:
        out=Path(temp)
        check.extract_references(out, ('equipment',))
        (out/'equipment-events.inc').write_text(''.join(
            f'{{0x{int(pc,16):08x}u,0x{int(ret,16):08x}u,0x{item:08x}u,{int(result)}u}},\n'
            for pc,ret,item,result in events))
        for compiler,suffix,runner in [('c++','',[]),('em++','.js',['node'])]:
            program=out/('equipment'+suffix)
            subprocess.run([compiler,'-std=c++20','-DE2_CATEGORY_REPLAY','-iquote',temp,
                            '-Itools/vendor/recomp-kit/runtime','tests/e2/equipment.cpp',
                            '-o',program],cwd=ROOT,check=True)
            subprocess.run([*runner,program],cwd=out,check=True)
