"""Generate optional, map-scoped image hints from independent traced runs."""
import json
from pathlib import Path
import re
import sys

from demand import verify

FIELD=re.compile(r'Map/Map/Map(\d)/(\d{9})\.img')
ASSET=re.compile(r'(?:Mob|Npc|Reactor)/\d{7}\.img|Map/Obj/[A-Za-z0-9_]{1,32}\.img')


def profile(legs):
    if len(legs)<2:raise ValueError('missing independent field observations')
    maps=set()
    shared=None
    costs={}
    for leg in legs:
        roots=verify(leg['demand'],leg)
        images=leg['demand']['images']
        candidates=[path for path in roots if FIELD.fullmatch(path)]
        if len(candidates)!=1:raise ValueError('ambiguous first map')
        field,=candidates
        group,digits=FIELD.fullmatch(field).groups()
        if group!=digits[0]:raise ValueError('wrong field directory')
        maps.add(int(digits))
        assets={path for path in roots if ASSET.fullmatch(path)
                and images[path]['first_ms']>images[field]['first_ms']}
        shared=assets if shared is None else shared & assets
        for path in assets:
            costs[path]=max(costs.get(path,0),images[path]['first_ms'])
    if len(maps)!=1 or not shared:raise ValueError('no common first field dependencies')
    return maps.pop(),sorted(shared,key=lambda path:(costs[path],path))[:8]


def from_report(report):
    return profile([report['s85_books'][trial][leg] for trial in ('demand','common')
                    for leg in ('cold','warm')])


if __name__=='__main__':
    report=Path(__file__).resolve().parents[2]/'reports/performance.json'
    field,paths=from_report(json.loads(report.read_text()))
    path=Path(sys.argv[1])
    path.parent.mkdir(exist_ok=True,parents=True)
    code='if(selection.field=='+str(field)+'u){\n'
    for root in paths:code+='    selection.append(Selection::Path{"'+root+'"});\n'
    code+='}\n'
    if not path.exists() or path.read_text()!=code:path.write_text(code)
