"""Isolated field session before focus restoration and the subsequent foreground replay."""
import json
import re
from fixture import ROOT,OUT
from qualification import digest,gate,imports
from current_guard import fingerprint
from texture_evidence import checked_trial,verify_trial

FIELD='91df573c484a4142a71b6908798227425e9531147e3615ea402ac02e442ef4b9'
FOCUS='382ae46d7c1d64ed80ea70cc6d349ac97ebf55823b8ea329afba202b09133b45'
NEW=('field','return-i','return-esc','logout')
SCREENS=('town','inside','walk','jump','ladder','maya','npc','portal-out','portal-return',
         'hunt','strike','damage','drop','jump-loot','card','portal-town','portal-hunt',
         'town-again','logout','reentry','refocus','after-click')


def collect(coverage,trial,focus=False):
    directory=OUT/('focus-game' if focus else 'corrected-field')
    log=directory/'play.log'
    server=directory/'cosmic.log'
    text=log.read_text()
    build,=re.findall(r'^S8_BUILD (\w+) (.*)$',text,re.M)
    host,=re.findall(r'^S8_HOST (.*)$',text,re.M)
    counts=coverage(text)
    imports(text,counts)
    link=json.loads((OUT/'sound/link-audit.json').read_text()) if focus else trial['link']
    checked_trial(counts,link)
    screens=NEW if focus else SCREENS
    record=dict(build=build[0],options=json.loads(build[1]),host=json.loads(host),counts=counts,
        log=digest(log),server=digest(server),screens={k:digest(directory/(k+'.png')) for k in screens},
        channels=[int(n) for n in re.findall(r'Client connecting to world 0, channel (\d+)',server.read_text())],
        events=re.findall(r'^(?:visibility \w+|S7_WSS_CONNECTED port=\d+ error=\d+)$',text,re.M))
    if focus:
        record['link']=link
    else:
        header,row=(directory/'card.tsv').read_text().splitlines()
        record['saved']=dict(zip(header.split(),map(int,row.split()),strict=True))
    return record


def verify(record,trial,focus=False):
    host=trial['host'].copy()
    link=trial['link']
    if focus:
        # This completed trial predates the S8.5 loading keyboard filter.
        from host_boundary import focus_trial_page
        host['web/page.js']=focus_trial_page()
        link={**link,'browser_host':{**link['browser_host'],'files':host}}
        if record['link']!=link: raise ValueError('unexpected foreground link')
    elif record['saved']!=dict(map=100000000,itemid=4030012,quantity=1):
        raise ValueError('field inventory evidence')
    c=record['counts']
    verify_trial(c,link,trial['build'],host)
    if (record['options']!=trial['options'] or record['build']!=trial['build'] or record['host']!=host
            or not c['clean_exit'] or not c['last']['scans'] or c['gate']!=gate(c)
            or c['gate']!=trial['launch']['gate']
            or sum(c['api_hits'].values())!=c['platform_boundaries'][-1]['imports']):
        raise ValueError('field host or exit mismatch')
    if fingerprint(record)!=(FOCUS if focus else FIELD):
        raise ValueError('changed field capture')
