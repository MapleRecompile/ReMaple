"""Check parser/owner costs separately. Their wall times may overlap."""
import math
import re

FIELDS={'bytes','allocated','copied','reads','slices','work','longest','copy','max_copy','elapsed'}
INTEGER={'bytes','allocated','copied','reads','slices'}


def verify(result,warm):
    for key in ('guest_used_bytes','wasm_bytes'):
        samples=result[key]
        if not isinstance(samples,list) or not samples or any(type(x)!=int or x<=0 for x in samples):
            raise ValueError('missing heap samples')
    if max(result['guest_used_bytes'])>max(result['wasm_bytes']):
        raise ValueError('invalid guest heap')
    if (set(result)!= {'size','reuse','loader','guest_used_bytes','wasm_bytes'} or type(result['size'])!=int
            or not 0<=result['size']<=32*1024*1024 or bool(result['size'])!=warm):
        raise ValueError('unexpected starting cache')
    if set(result['reuse'])!={'skills','quest'}:raise ValueError('incomplete cache usage')
    for row in result['reuse'].values():
        if (set(row)!={'hits','misses','saved'} or
                any(type(v)!=int or v<0 for v in row.values()) or row['saved']>row['misses'] or
                bool(row['hits'])!=warm):
            raise ValueError('invalid cache usage')
    job=result['loader']
    if not warm:
        if job is not None:raise ValueError('worker started for empty file')
        return
    if (not job or set(job)!=FIELDS|{'rows','indexed'} or
            any(type(v) not in (float,int) or not math.isfinite(v) or v<0 for v in job.values()) or
            any(type(job[k])!=int for k in INTEGER|{'rows','indexed'}) or
            not 0<job['rows']<=524288 or not job['reads'] or not job['slices'] or
            not result['size']==job['bytes']==job['copied']==job['indexed'] or
            job['allocated']!=job['bytes']+4194304):
        raise ValueError('incomplete cache worker')
    for total,peak,count in [('work','longest','slices'),('copy','max_copy','reads')]:
        if (not 0<job[peak]<=job[total]<=job['elapsed']+.002 or
                job[total]>job[count]*(job[peak]+.001)):
            raise ValueError('inconsistent cache timing')


def extract(text,warm):
    size,=map(int,re.findall(r'^Property cache bytes (\d+)$',text,re.M))
    if re.search(r'^S7_CACHE_INVALID ',text,re.M):raise ValueError('cache corruption during trial')
    usage=re.findall(r'^S7_CACHE (skills|quest) hits=(\d+) misses=(\d+) saved=(\d+)$',text,re.M)
    if [u[0] for u in usage]!=['skills','quest']:raise ValueError('changed manager order')
    result=dict(size=size,reuse={k:dict(hits=int(a),misses=int(b),saved=int(c)) for k,a,b,c in usage},loader=None)
    result['wasm_bytes']=list(map(int,re.findall(r'^S8_AOT (?:running|exit) .* heap=(\d+)$',text,re.M)))
    result['guest_used_bytes']=list(map(int,re.findall(r'^S8_HEAP used=(\d+) ',text,re.M)))
    jobs=re.findall(r'^S8_INDEX (.+)$',text,re.M)
    indexes=re.findall(r'^S7_CACHE_INDEX rows=(\d+) bytes=(\d+)$',text,re.M)
    if len(jobs)!=int(warm) or len(indexes)!=int(warm):
        raise ValueError('unexpected cache loader count')
    if warm:
        if text.index('S8_INDEX ')>text.index('S7_CACHE skills '):
            raise ValueError('cache not ready for manager startup')
        job={k:(int(v) if k in INTEGER else float(v)) for k,v in
             (field.split('=') for field in jobs[0].split())}
        if len(job)!=len(jobs[0].split()):raise ValueError('duplicate timing field')
        job['rows'],job['indexed']=map(int,indexes[0])
        result['loader']=job
    verify(result,warm)
    return result
