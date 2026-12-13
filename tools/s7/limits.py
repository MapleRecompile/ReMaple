"""Check Wasm code-section limits before loading a Chrome worker."""
import sys
from pathlib import Path

def scan(path):
    with path.open('rb') as f:
        def number():
            value = 0
            for shift in range(0,35,7):
                n = f.read(1)[0]
                value |= (n&127)<<shift
                if n < 128: return value
            raise ValueError(path)
        if f.read(8) != b'\0asm\1\0\0\0': raise ValueError(path)
        while section := f.read(1):
            size = number()
            if section != b'\x0a':
                f.seek(size,1)
                continue
            for i in range(number()):
                size = number()
                end = f.tell()+size
                count = 0
                for _ in range(number()):
                    count += number()
                    f.read(1)
                if size>7654321 or count>50000:
                    yield i,count,size
                f.seek(end)
            break

if __name__=='__main__':
    bad = 0
    for arg in sys.argv[1:]:
        for i,count,size in scan(Path(arg)):
            print(Path(arg).name,i,count,size)
            bad+=1
    sys.exit(bool(bad))
