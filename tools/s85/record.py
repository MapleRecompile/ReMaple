"""Merge only paired measurements. Keep the archived S8 release gates intact."""
from measure import ROOT,collect,inventory_response,first_action,phase_timings
from statistics import median
from hashlib import sha256
import json
import re
import subprocess
from report import save

def compare_inventory(candidate,travel=False):
    reports=json.loads((ROOT/'reports/performance.json').read_text())['s85']
    for name in ('boost','slices','custom','rows'):
        directory=ROOT/'tools/bin/s8'/('timing-base-'+name)
        for leg,stage in enumerate(('cold','warm'),1):
            photos=[sha256((directory/f'field-{leg}-{i}.png').read_bytes()).hexdigest() for i in (1,2)]
            if photos!=reports[name][stage]['visual']['screenshots']:
                raise ValueError('changed reference captures')
    program=['swift','-module-cache-path',str(ROOT/'tools/bin/s85/swift-cache'),'tools/s85/inventory.swift',candidate]
    if travel:program.append('--travel')
    rows=subprocess.check_output(program,cwd=ROOT,text=True).splitlines()
    if travel:
        if len(rows)!=4:raise ValueError('missing map captures')
        return [dict(zip(('points','lit','dim','header_points','header_open','header_closed'),
                         map(int,row.split()),strict=True)) for row in rows]
    return {stage:dict(zip(('points','lit','dim'),map(int,row.split()),strict=True))
            for stage,row in zip(('cold','warm'),rows,strict=True)}


def trial(name):
    directory=ROOT/'tools/bin/s8'/('timing-base-'+name)
    early=name in ('early','resume','resume2')
    comparison=compare_inventory(name) if early else None
    result=collect(directory/'play.log')
    if (name in ('custom','rows'))!=bool(result['warm']['replacement']):
        raise ValueError('different archive selection')
    if name=='rows' and result['host']['web/resources.mjs']!=sha256((ROOT/'web/resources.mjs').read_bytes()).hexdigest():
        raise ValueError('worker trial used a different resource module')
    if name=='rows' and result['warm']['replacement'].get('migration',{}).get('mode')!='worker':
        raise ValueError('missing worker migration evidence')
    channels=re.findall(r'Client connecting to world 0, channel (\d+)',(directory/'cosmic.log').read_text())
    if channels!=['2','2']: raise ValueError('wrong channel route '+str(channels))
    build=ROOT/'tools/bin/s85'/{'cache2':'gap','fast':'boost','fade':'boost','custom':'boost','rows':'boost','early':'slices','cpu2':'gaps','primecpu':'prime','resume2':'resume'}.get(name,name)
    if result['build']!=json.loads((build/'link-audit.json').read_text())['wasm_sha256']:
        raise ValueError('wrong trial artifact')
    if build.name in ('prime','resume'):
        parts=(directory/'play.log').read_text().split('\nS8_CACHE_COLD ')
        for stage,part in zip(('cold','warm'),parts,strict=True):
            timing,=re.findall(r'^S8_PRIME_FIELD elapsed=([0-9.]+)$',part,re.M)
            if part.index('S8_PRIME_FIELD')>part.index('S7_TIME channel'):
                raise ValueError('late field precompile')
            result[stage]['prime_ms']=float(timing)
    if name in ('cpu2','primecpu'):
        from cpu import summarize
        parts=(directory/'play.log').read_text().split('\nS8_CACHE_COLD ')
        for leg,(stage,part) in enumerate(zip(('cold','warm'),parts,strict=True),1):
            if f'S8_CPU_TRACE {leg} ' not in part:raise ValueError('missing trace')
            profile=summarize(build,leg,part)
            if profile['symbols']!=json.loads((build/'link-audit.json').read_text())['symbols_sha256']:
                raise ValueError('wrong symbol table')
            result[stage]['cpu']=profile
    for stage in ('cold','warm'):
        data=result[stage]
        if name in ('resume','resume2'):data['phases']=phase_timings(data)
        data['field_median_us']=median(r[0] for r in data['input']['field_us'])
        data['manager_ms']={name:round(sum(r['elapsed'] for r in data['steps'] if r['name']==name),3)
                            for name in ('skills','quest')}
        # These are file identities only. The screenshots stay in the
        # disposable fixture directory because they contain player names.
        if comparison:data['visual']['contrast']=comparison[stage]
        if data['input'].get('blocked'):
            try:
                data['inventory_response']=inventory_response(data['visual'],early)
            except ValueError as error:
                if 'cpu' not in data:raise
                data['visual_failure']=str(error)
            if early:data['first_action']=first_action(data)
        if data['visual']['keys']:
            leg=1 if stage=='cold' else 2
            data['visual']['screenshots']=[sha256((directory/f'field-{leg}-{n}.png').read_bytes()).hexdigest()
                                           for n in (1,2)]
    return result

if __name__=='__main__':
    import sys
    document=json.loads((ROOT/'reports/performance.json').read_text())
    section=document.setdefault('s85',{})
    for name in sys.argv[1:]:
        if not re.fullmatch('[a-z0-9_-]+',name): raise ValueError('trial name')
        result=trial(name)
        target=document.setdefault('s85_profiles',{}) if 'cpu' in result['cold'] else section
        if 'phases' in result['cold']:
            from check import UnresolvedInput,check_backlog
            for stage in ('cold','warm'):
                try:
                    check_backlog(result[stage],True)
                except UnresolvedInput as error:
                    print(name,stage,'excluded:',error)
                    target=document.setdefault('s85_retries',{})
        target[name]=result
    save('performance',document)
