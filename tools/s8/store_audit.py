"""Independently check final Wasm memory writes with LLVM's disassembler."""
import json
from pathlib import Path
import shutil
import subprocess
import tempfile

from fixture import ROOT
from handler_build import DEST
from qualification import digest

KINDS=('scalar','atomic','bulk','simd')
SOURCE=ROOT/'tools/s8/store-audit.cpp'


def check(summary,audit):
    if (summary['llvm']!='LLVM version 23.0.0git'
            or summary['disassembler']!='8601322fdbb3ab9b74b35db149170dd50b189c5ac06a447a3776fcd38a0dcdc5'
            or summary['wasm']!=audit['sha256'] or summary['source']!=digest(SOURCE)
            or summary['counts']!={k:audit[k] for k in KINDS}
            or not all(type(v)==int and v>0 for v in summary['counts'].values())):
        raise ValueError('independent store verification mismatch')


def run(directory=DEST):
    llvm=Path(shutil.which('em++')).parent.parent/'bin/llvm-objdump'
    binary=directory/'v083-startup.wasm'
    audit=json.loads((directory/'write-audit.json').read_text())
    syms=(directory/'v083-startup.js.symbols').read_text().splitlines()
    for k,n in [('guard','s8_write_address'),('copy_guard','s8_copy_address')]:
        if syms[audit[k]]!=str(audit[k])+':'+n:
            raise ValueError('unexpected guard index')
    exe=directory/'stream-check'
    subprocess.run(['c++','-std=c++20','-O3','-Wall','-Wextra','-Werror',SOURCE,'-o',exe],check=True)
    with tempfile.TemporaryFile() as errors,subprocess.Popen(
            [llvm,'--no-show-raw-insn','--no-leading-addr','-d',binary],
            stdout=subprocess.PIPE,stderr=errors) as stream:
        try:
            counts=json.loads(subprocess.check_output(
                [exe,str(audit['guard']),str(audit['copy_guard'])],stdin=stream.stdout))
        finally:
            stream.stdout.close()
        if stream.wait() or errors.tell():
            errors.seek(0)
            raise ValueError('incomplete disassembly: '+errors.read(300).decode())
    version=subprocess.check_output([llvm,'--version'],text=True).splitlines()[1].strip()
    summary=dict(llvm=version,disassembler=digest(llvm),source=digest(SOURCE),wasm=digest(binary),counts=counts)
    check(summary,audit)
    (directory/'llvm-stores.json').write_text(json.dumps(summary,indent=2)+'\n')
    print(summary)


if __name__=='__main__':
    run()
