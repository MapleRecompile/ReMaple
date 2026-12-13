"""Correlate each greeting wait with its connection and selection interval."""
import math
import re


class NoChannelWait(ValueError):
    """A game run without an exercised greeting sleep is diagnostic only."""


def verify(waits,leg,diagnostic=False):
    channel=False
    previous=-1
    for row in waits:
        start=row['relative_ms']
        elapsed=row['elapsed_ms']
        if (type(start) not in (float,int) or not math.isfinite(start) or
                type(elapsed) not in (float,int) or not math.isfinite(elapsed) or elapsed<0):
            raise ValueError('invalid greeting interval')
        role=row['role']
        phase=['login','channel','return'].index(role)
        if (phase<previous or (phase==0 and start+elapsed>=0) or
                (phase==1 and not 0<=start<=start+elapsed<=leg['ms']['field']) or
                (phase==2 and start<leg['ms']['field'])):
            raise ValueError('wrong greeting phase')
        if phase!=previous:accelerated=False
        previous=phase
        if diagnostic:
            if 'polls' in row:raise ValueError('unexpected poll evidence')
            continue
        polls,n,woke=row['polls'],row['bytes'],row['woke']
        if (type(polls)!=int or not 0<=polls<=64 or type(n)!=int or not 0<=n<=4*1024*1024
                or type(woke)!=bool or not polls and n or woke!=(n>=16)
                or not woke and elapsed<500 or woke and accelerated):
            raise ValueError('invalid early retry')
        if woke:
            accelerated=True
            if phase==1:channel=True
    if not diagnostic and not channel:
        if [r['role'] for r in waits]==['login','return']:
            raise NoChannelWait('no observed channel wait')
        raise ValueError('no observed channel wake')


def extract(text,leg,diagnostic=False):
    rows=[]
    role=None
    sample=None
    for line in text.splitlines():
        if line.startswith('S7_WSS_CONNECTED '):
            port,error=re.fullmatch(r'S7_WSS_CONNECTED port=(\d+) error=(\d+)',line).groups()
            if error!='0':role=None
            elif port=='7576':role='channel'
            elif port=='8484':role='login' if role is None else 'return'
            else:raise ValueError('unknown greeting peer')
        elif line.startswith('S8_GREETING '):
            if sample or diagnostic:raise ValueError('duplicate greeting evidence')
            sample=re.fullmatch(r'S8_GREETING start=([.\d]+) elapsed=([.\d]+) polls=(\d+) bytes=(\d+) woke=([01])',line)
            if not sample:raise ValueError('bad greeting sample')
        elif line.startswith('S8_LOAD_SLEEP '):
            sleep=re.fullmatch(r'S8_LOAD_SLEEP ret=00495019 ms=500 start=([.\d]+) elapsed=([.\d]+)',line)
            if not sleep or not role:raise ValueError('unmatched greeting wait')
            row=dict(role=role,relative_ms=round(float(sleep[1])-leg['probes']['from'],3),
                     elapsed_ms=float(sleep[2]))
            if not diagnostic:
                if not sample or sample[1]!=sleep[1] or not 0<=float(sample[2])<=row['elapsed_ms']:
                    raise ValueError('unpaired greeting deadline')
                row.update(polls=int(sample[3]),bytes=int(sample[4]),woke=sample[5]=='1')
                sample=None
            rows.append(row)
    if sample or not rows:raise ValueError('incomplete greeting trace')
    try:
        verify(rows,leg,diagnostic)
    except NoChannelWait as error:
        segment,=re.findall(r'^S7_WSS_CONNECTED port=7576 error=0$([\s\S]*?)^S7_TIME field ',text,re.M)
        if re.search(r'^S8_(?:GREETING|LOAD_SLEEP|LOAD_TIMER .*ret=00495019)',segment,re.M):
            raise ValueError('missing channel sleep evidence') from error
        error.rows=rows
        raise
    return rows
