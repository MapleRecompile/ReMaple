"""Package local-only S8 artifacts. Never write game data into tracked reports."""
import collections
import hashlib
import json
import mmap
from pathlib import Path
import re
import struct
import subprocess
import sys
import time

ROOT = Path(__file__).resolve().parents[2]
OUT = ROOT/'tools/bin/s8'
CLIENT = ROOT/'tools/bin/s3/client/MapleStory.exe'


def sha(data):
    return hashlib.sha256(data).hexdigest()


def number(f):
    n = 0
    for k in range(0,35,7):
        b = f.read_byte()
        n |= (b & 127) << k
        if b < 128:
            return n
    raise ValueError('invalid LEB128')


def inspect(wasm,*,visit=None):
    symbols = dict(line.split(':',1) for line in wasm.with_suffix('.js.symbols').read_text().splitlines())
    groups = collections.Counter()
    sections = collections.Counter()
    top, seen = [], set()
    repeats = 0
    with wasm.open('rb') as src, mmap.mmap(src.fileno(),0,access=mmap.ACCESS_READ) as f:
        if f.read(8) != b'\0asm\1\0\0\0':
            raise ValueError('bad wasm')
        while f.tell() < len(f):
            kind, size = f.read_byte(), number(f)
            end = f.tell()+size
            sections[kind] += size
            if kind == 3:
                count = number(f)
                types = [number(f) for _ in range(count)]
            if kind == 10:
                if number(f) != count:
                    raise ValueError('code count')
                offset = len(symbols)-count
                for i in range(count):
                    n = number(f)
                    name = symbols[str(i+offset)]
                    m = re.match(r'(fn|body|hot)_([0-9a-f]{4})[0-9a-f]{4}\(',name)
                    groups[m[2] if m else 'other'] += n
                    top.append((n,name[:100]))
                    key = (types[i],hashlib.sha256(f.read(n)).digest())
                    if visit is not None:
                        visit(i,i+offset,name,n,key)
                    if key in seen:
                        repeats += n
                    seen.add(key)
                if f.tell()!=end:
                    raise ValueError('body size')
            if end>len(f): raise ValueError('truncated section')
            f.seek(end)
        return dict(bytes=len(f),sha256=sha(f),section_payloads=dict(sections),
                    defined_functions=count,imports_functions=offset,
                    identical_body_bytes=repeats,largest=sorted(top,reverse=True)[:10],
                    body_bytes_by_pc_prefix=dict(groups.most_common()))


def image_pack(raw,expected):
    if sha(raw)!=expected:
        raise ValueError('reference PE required')
    pe = struct.unpack_from('<I',raw,60)[0]
    count, opt = struct.unpack_from('<H12xH',raw,pe+6)
    table = pe+24+opt
    pieces = [('headers',0,0,struct.unpack_from('<I',raw,pe+24+60)[0])]
    for i in range(count):
        name,_,rva,size,pos = struct.unpack_from('<8sIIII',raw,table+40*i)
        pieces.append((name.rstrip(b'\0').decode(),rva,pos,size))
    # Serialize non-empty ranges in virtual order. Preserve any nonzero file
    # gaps for guest self-reads and verify exact round-trip before publishing.
    data = bytearray()
    restored = bytearray(len(raw))
    blocks = []
    def emit(name,rva,pos,size):
        block = raw[pos:pos+size].rstrip(b'\0')
        if block:
            blocks.append(dict(name=name,rva=rva,offset=pos,length=len(block),source=len(data)))
            data.extend(block)
            restored[pos:pos+len(block)] = block
    cursor=0
    for name,rva,pos,size in sorted(pieces,key=lambda item:item[2]):
        if pos<cursor or pos+size>len(raw): raise ValueError('bad PE section')
        if pos>cursor: emit('gap',None,cursor,pos-cursor)
        emit(name,rva,pos,size)
        cursor=pos+size
    if cursor<len(raw): emit('overlay',None,cursor,len(raw)-cursor)
    if restored!=raw: raise ValueError('initialization data mismatch')
    return data,dict(version=1,bytes=len(raw),sha256=expected,blocks=blocks,packed=len(data),data_sha256=sha(data))


def package(out):
    wasm=out/'v083-startup.wasm'
    info=inspect(wasm)
    index=json.loads((ROOT/'tools/bin/s7/index.json').read_text())
    exe=index['files']['MapleStory.exe']
    data,manifest=image_pack(CLIENT.read_bytes(),exe['sha256'])
    (out/'v083.data').write_bytes(data)
    manifest['wasm']=info['sha256']
    info['image']={k:v for k,v in manifest.items() if k!='blocks'}
    info['compressed']={}
    paths=[wasm,wasm.with_suffix('.js'),out/'v083.data']
    if (out/'split.json').exists():
        split=json.loads((out/'split.json').read_text())
        if split['primary']!=info['sha256'] or split['sha256']!=sha((out/'field.wasm').read_bytes()):
            raise ValueError('unmatched split pair')
        paths.append(out/'field.wasm')
        if split.get('gate'):
            if sha((out/'gate.wasm').read_bytes())!=split['gate']: raise ValueError('unmatched gate')
            paths.append(out/'gate.wasm')
    for path in paths:
        start=time.monotonic()
        br=path.with_suffix(path.suffix+'.br')
        subprocess.run(['brotli','-q','5','-f','-o',str(br),str(path)],check=True)
        digest=hashlib.sha256()
        with subprocess.Popen(['brotli','-dc',str(br)],stdout=subprocess.PIPE) as proc:
            for block in iter(lambda:proc.stdout.read(1048576),b''):digest.update(block)
        if proc.returncode or digest.hexdigest()!=sha(path.read_bytes()):raise ValueError('Brotli round-trip')
        info['compressed'][path.name]=dict(bytes=path.stat().st_size,br=br.stat().st_size,
            sha256=digest.hexdigest(),br_sha256=sha(br.read_bytes()),roundtrip_seconds=round(time.monotonic()-start,3))
    index['image']=manifest
    (out/'index.json').write_text(json.dumps(index))
    log=out/'link.log'
    info['linker_removed_sections']=log.read_text().count('removing unused section') if log.exists() else None
    (out/'size.json').write_text(json.dumps(info,indent=2)+'\n')
    print(info['sha256'],info['compressed'])

if __name__=='__main__':
    package(OUT if len(sys.argv)==1 else Path(sys.argv[1]))
