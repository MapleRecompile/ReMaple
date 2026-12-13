"""Sample only descendants of the local node test runner. RSS includes shared pages."""
from collections import defaultdict
from datetime import datetime, timezone
import json
import subprocess
import sys
import time


def summarize(root, table):
    children=defaultdict(list)
    rows={}
    for line in table.splitlines():
        pid,ppid,rss,cpu=line.split()
        children[int(ppid)].append(int(pid))
        rows[int(pid)]=(int(rss),float(cpu))
    if root not in rows or not children[root]:
        return None
    seen=set()
    pending=children[root].copy()
    while pending:
        pid=pending.pop()
        if pid not in seen:
            seen.add(pid)
            pending.extend(children[pid])
    return dict(processes=len(seen),rss_kib=sum(rows[p][0] for p in seen),
                cpu_percent=round(sum(rows[p][1] for p in seen),1))


if __name__=='__main__':
    pid=int(sys.argv[1])
    if pid<=1: raise ValueError('expected a running node test process')
    while True:
        processes=subprocess.check_output(['ps','-Ao','pid=,ppid=,rss=,pcpu='],text=True)
        sample=summarize(pid,processes)
        if not sample: break
        print(json.dumps(dict(time=datetime.now(timezone.utc).isoformat(timespec='seconds'),**sample)),flush=True)
        time.sleep(2)
