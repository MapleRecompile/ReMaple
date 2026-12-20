"""Two actual translation rounds against a private dispatch with 23 audio entries removed."""
from pathlib import Path
import re
import sys
import tempfile
from unittest.mock import patch

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'tools/s6'))
import wasm_candidate as candidate


def main(folder):
    source=(candidate.SRC/'dispatch.cpp').read_text()
    audio=(candidate.SRC/candidate.AUDIO).read_text()
    targets={int(pc,16) for pc in re.findall(r'^void fn_([0-9a-f]{8})\(',audio,re.M)}
    assert len(targets)==23
    expected=candidate.checked_entries(source)
    assert targets<=expected
    for pc in targets:
        source=source.replace(f'void fn_{pc:08x}(X86 *c);\n','')
        source=source.replace(f'    {{0x{pc:08x}u, fn_{pc:08x}}},\n','')
    assert candidate.checked_entries(source)==expected-targets
    (folder/'dispatch.cpp').write_text(source)
    a,b=folder/'first',folder/'second'
    a.mkdir()
    b.mkdir()
    with patch.object(candidate,'SRC',folder):
        first=set(candidate.stage(a,{min(targets)},False))
        assert first and first<targets
        assert candidate.checked_entries((a/'dispatch.cpp').read_text())==expected-targets|first
        old=[f'{pc:08x}' for pc in sorted(first)]
        assert not candidate.stage(b,first,False,old)
        assert not list(b.iterdir())
        second=set(candidate.stage(b,targets-first,False,old))
        assert second==targets-first
        assert candidate.checked_entries((b/'dispatch.cpp').read_text())==expected
        print('inherited',len(first),'new',len(second),'verified',len(expected))


if __name__=='__main__':
    with tempfile.TemporaryDirectory() as tmp:
        main(Path(tmp))
