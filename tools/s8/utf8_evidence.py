"""Offline startup with the revised UTF-8 span. Keep historical runs separate."""
import json
import re
from fixture import ROOT, OUT
from handler_evidence import fingerprint,parse
from qualification import digest

FILES=['host-writes.mjs','recorded-host-writes.mjs','guard-js.sha256','utf8-guard.test.mjs']
CAPTURE='d32ebb70ffa12f7316d851fd542ba07db515b097628e1097c49be844f39b3356'


THREAD_CAPTURE='4d66e20e90326afc9e3060922e64b892d6b3135ff39f9058275484038538fb39'
THREAD_FILES=FILES+['thread-writes.mjs','thread-writes.test.mjs','thread-js.sha256']


def collect(pair,threads=False):
    path=OUT/('thread-offline.log' if threads else 'utf8-fixed.log')
    text=path.read_text()
    def one(tag):
        value,=re.findall('^'+tag+' (.+)$',text,re.M)
        return json.loads(value)
    build,=re.findall(r'^S8_BUILD (\w+) (.+)$',text,re.M)
    options={**pair['options'],'threadAudit':True} if threads else pair['options']
    if json.loads(build[1])!=options or one('S8_WRITE_AUDIT')!=pair['audit']:
        raise ValueError('changed offline build options')
    result,=re.findall(r'^(\{"passes":.*)$',text,re.M)
    check,game=json.loads(result)['passes']
    end,=re.findall(r'^S8_AOT exit (.+)$',text,re.M)
    return dict(build=build[0],host=one('S8_HOST'),instrument=one('S8_HOST_INSTRUMENT'),
        log=digest(path),sources={p:digest(ROOT/'tools/s8'/p) for p in (THREAD_FILES if threads else FILES)},
        ranges=[int(x) for x in re.findall(r'^S8_GUARD ranges=(\d+)$',text,re.M)],
        checks=len(check['checks']),exit=game['exit'],connection_error='S6_MODAL connection_error' in game['milestones'],
        writes=one('S8_HOST_WRITES'),direct=parse(text),end=dict((k,int(v)) for k,v in re.findall(r'(\w+)=(\d+)',end)),
        scope='Offline startup and expected connection failure only. No online release credit.')


def verify_threads(writes,instrument):
    workers=writes['workers']
    kinds={'scalar','audio',*instrument['sites']}
    if (writes['failed'] is not False or [w['id'] for w in workers]!=list(range(9))
            or workers[0]['counts']!=writes['counts']
            or not any(w['counts'] for w in workers[1:])
            or any(set(w['counts'])-kinds or any(type(x)!=int or not 0<x<2**32
                for x in w['counts'].values()) for w in workers)):
        raise ValueError('incomplete worker records')


def verify(record,pair,threads=False):
    host=pair['host'].copy()
    script_lock='thread-js.sha256' if threads else 'guard-js.sha256'
    expected={**pair['instrument'],'utf8':'codePointAt-v2'}
    if threads:
        expected['threadAudit']=True
        from host_boundary import focus_trial_page
        host['web/page.js']=focus_trial_page()
        verify_threads(record['writes'],expected)
    for entry in (ROOT/'tools/s8'/script_lock).read_text().splitlines():
        sha,script=entry.split()
        host[script]=sha
    if (record['sources']!={p:digest(ROOT/'tools/s8'/p) for p in (THREAD_FILES if threads else FILES)}
            or record['host']!=host or record['build']!=pair['build']
            or record['instrument']!=expected
            or not record['writes']['armed'] or record['writes']['counts']['utf8']<=0
            or not record['checks'] or not record['connection_error'] or record['direct']
            or record['ranges']!=[15,15] or not record['end']['scans'] or record['exit']!=0):
        raise ValueError('invalid UTF-8 offline capture')
    if fingerprint(record)!=(THREAD_CAPTURE if threads else CAPTURE):
        raise ValueError('changed UTF-8 diagnostic')
