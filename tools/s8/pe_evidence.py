"""Audit the local pack without disclosing any PE contents in reports."""
import json
import struct
from package import CLIENT, OUT, sha


def restore(data,meta):
    if sha(data)!=meta['data_sha256'] or len(data)!=meta['packed']:
        raise ValueError('pack content mismatch')
    raw=bytearray(meta['bytes'])
    cursor=end=0
    for block in meta['blocks']:
        pos,n=block['offset'],block['length']
        if block['source']!=cursor or n<=0 or pos<end or pos+n>len(raw) or cursor+n>len(data):
            raise ValueError('invalid block')
        raw[pos:pos+n]=data[cursor:cursor+n]
        cursor+=n
        end=pos+n
    if cursor!=len(data) or sha(raw)!=meta['sha256']:
        raise ValueError('self-read identity mismatch')
    return raw


def inspect(out=OUT):
    index=json.loads((out/'index.json').read_text())
    meta=index['image']
    raw=restore((out/'v083.data').read_bytes(),meta)
    if raw!=CLIENT.read_bytes() or sha(raw)!=index['files']['MapleStory.exe']['sha256']:
        raise ValueError('not the locked reference')
    pe=struct.unpack_from('<I',raw,60)[0]
    machine,n=struct.unpack_from('<HH',raw,pe+4)
    opt=pe+24
    size=struct.unpack_from('<H',raw,pe+20)[0]
    if raw[pe:pe+4]!=b'PE\0\0' or machine!=332 or struct.unpack_from('<H',raw,opt)[0]!=267:
        raise ValueError('expected PE32 i386')
    def word(offset): return struct.unpack_from('<I',raw,opt+offset)[0]
    sections=[]
    for i in range(n):
        name,virtual,rva,length,pos,flags=struct.unpack_from('<8sIIII12xI',raw,opt+size+i*40)
        if pos+length>len(raw) or rva+virtual>word(56): raise ValueError('invalid section')
        sections.append(dict(name=name.rstrip(b'\0').decode(),rva=rva,virtual_bytes=virtual,
            offset=pos,file_bytes=length,executable=bool(flags&0x20000000),sha256=sha(raw[pos:pos+length])))
    directories={}
    for label,i in [('imports',1),('relocations',5),('iat',12)]:
        if word(92)<=i or size<104+8*i: raise ValueError('truncated data directories')
        rva,length=word(96+8*i),word(100+8*i)
        if not rva and not length:
            directories[label]=None
            continue
        owners=[s for s in sections if 0<=rva-s['rva']<=s['file_bytes']-length]
        if len(owners)!=1: raise ValueError('invalid directory')
        pos=owners[0]['offset']+rva-owners[0]['rva']
        directories[label]=dict(rva=rva,bytes=length,sha256=sha(raw[pos:pos+length]))
    return dict(wasm=meta['wasm'],base=word(28),entry_rva=word(16),image_bytes=word(56),
        sections=sections,directories=directories,self_read_sha256=sha(raw),file_bytes=len(raw),
        packed_bytes=len((out/'v083.data').read_bytes()),scope='Exact file reconstruction including header, gaps and overlay. Loader resolves imports. Null means absent in the reference PE.')


def session(lines,packed):
    import re
    def matches(pattern): return re.findall('^'+pattern,lines,re.M)
    status=matches(r'OPFS (.*)')
    if len(status)!=1: raise ValueError('expected one cold launch')
    stats=json.loads(status[0])
    if stats['hits'] or stats['imports']!=(17 if packed else 18):
        raise ValueError('not a clean import')
    routes=matches(r'S8_HTTP (/\S+) ')
    if (routes.count('/fixture/MapleStory.exe'),routes.count('/v083.data'))!=((0,1) if packed else (1,0)):
        raise ValueError('wrong initialization path')
    wz=sorted(p[9:] for p in routes if p.endswith('.wz'))
    if len(set(wz))!=17 or len(wz)!=17: raise ValueError('incomplete WZ import')
    ports=[int(p) for p in matches(r'S7_WSS_CONNECTED port=(\d+) error=0$')]
    # Progress POSTs are independent and may arrive out of order. For order
    # compare the worker's own final list. Retain the raw POST order as well.
    results=matches(r'\{"passes":.*')
    if len(results)!=1: raise ValueError('missing worker result')
    milestones=json.loads(results[0])['passes'][0]['milestones']
    ordered=[s for s in milestones if s.startswith(('S3_MILESTONE ','S4_MILESTONE ','S4_DISPLAY_MODE ','S7_WSS_CONNECTED '))]
    if [s for s in ordered if s.startswith('S7_WSS_CONNECTED ')]!=[f'S7_WSS_CONNECTED port={p} error=0' for p in ports]:
        raise ValueError('connection records disagree')
    return dict(stats=stats,wz=wz,ports=ports,worker_order=ordered,initialization=matches(
        r'(?:S8_STRICT|S3_DLL_ATTACHED|S3_MILESTONE|S4_DISPLAY_MODE) .*'),
        log_sha256=sha(lines.encode()))


def compare(audit):
    image=inspect()
    cases={}
    for mode in ['exe','pack']:
        label='pair-'+mode
        run=audit[label]
        if run['wasm_sha256']!=image['wasm'] or len(run['launches'])!=1 or not run['launches'][0]['clean_exit']:
            raise ValueError('incomplete or mismatched image trial')
        case=session((OUT/(label+'.log')).read_text(),mode=='pack')
        if case['ports']!=[8484,7576,7575,7576,8484,7576,8484]:
            raise ValueError('unexpected endpoint sequence')
        case['screenshots']={stage:sha((OUT/'pair'/f'{mode}-{stage}.png').read_bytes())
                             for stage in ('field','ch1','ch2','logout','relogin')}
        cases[mode]=case
    if not audit['pair-exe'].get('served_host') or audit['pair-exe']['served_host']!=audit['pair-pack'].get('served_host'):
        raise ValueError('browser host mismatch')
    if sorted(cases['exe']['initialization'])!=sorted(cases['pack']['initialization']):
        raise ValueError('different initialization events')
    for key in ('worker_order','wz','ports'):
        if not cases['exe'][key] or cases['exe'][key]!=cases['pack'][key]:
            raise ValueError('initialization mismatch: '+key)
    if cases['exe']['stats']['bytes']-image['file_bytes']!=cases['pack']['stats']['bytes']:
        raise ValueError('import size mismatch')
    return dict(image=image,cases=cases,scope='One fresh Chrome profile per case. Same-process logout and login. Compared initialization milestones and endpoint sequence, not identical dynamic world state.')
