"""The trial relies on specific ownership, RET and job-index semantics."""
from hashlib import sha256
from pathlib import Path
import sys

EXPECTED={
    '0075c060':'52b85248208cc59e7822daca516dd5256e0f67811b37dbfe313a5298ba4950aa',
    '0075c70a':'8cc10bb9681dfd292bf00d1bcb35cfe386cbad32a35084641ab8311028a57fdf',
    '0075c755':'6abd1ccca656044d2cf6ed85d3dcce3d2d7c3001355c8946fe75f08d74638578',
    '0075c858':'e9463ea38d8f9583cf85f38468ae8397821ae368f017dc927a1781d65839fd07',
}

def verify(source):
    for pc,digest in EXPECTED.items():
        name=f'void fn_{pc}('.encode()
        if source.count(name)!=1:raise ValueError('ambiguous skill entry '+pc)
        start=source.index(name)
        end=source.index(b'\n}',start)+2
        if sha256(source[start:end]).hexdigest()!=digest:
            raise ValueError('review changed skill ownership or lookup '+pc)

if __name__=='__main__':
    verify(Path(sys.argv[1]).read_bytes())
