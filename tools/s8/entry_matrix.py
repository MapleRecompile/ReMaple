"""Cross-check generated S8 transfers against the prior S6 dispatch audit."""
from collections import Counter,defaultdict
from hashlib import sha256
import json
import re
from fixture import OUT
from qualification import digest

INDIRECT=re.compile(rb'(?:recomp_|s8_live_)(jump|call)\(c, (?!0x|S3_ADDR)')
EDGE=re.compile(rb'recomp_(?:jump|call)\(c, 0x([0-9a-f]+)u|(?:TAIL_FN2?|CALL_FN)\(([0-9a-f]{8})\)')
AUDIT=OUT.parent/'s6/entry-audit.json'


class Transfers:
    def __init__(self):
        self.generated=Counter()
        self.unmodelled=set()
        self.direct=set()
        self.returns=set()
        self.live=0
        self.spans=0

    def add(self,src,path,pattern):
        self.unmodelled.update(re.findall(rb'recomp_unmodelled\(c, 0x([0-9a-f]+)u',src))
        self.direct.update((m[1] or m[2]).zfill(8) for m in EDGE.finditer(src))
        self.direct.update(re.findall(rb's8_live_jump\(c, S3_ADDR\(([0-9a-f]{8})\)',src))
        self.returns.update(re.findall(rb's3_verify_return\(c, 0x([0-9a-f]+)u',src))
        for transfer in INDIRECT.finditer(src):
            # Inlined switch cases can separate a jump from its check by many KiB.
            window=1024
            while True:
                begin=max(0,transfer.start()-window)
                prefix=src[begin:transfer.start()]
                pos=max(prefix.rfind(tag) for tag in (b's3_instruction(',b'hot_check<',b'hot_span<'))
                if pos>=0 or not begin:break
                window*=2
            check=pattern.match(prefix,pos) if pos>=0 else None
            if not check or b'void fn_' in prefix[pos:]:
                raise ValueError('unattributed transfer '+path.name+' '+str(transfer.start()))
            pc=int(check[1] or check[5] or check[8],16)
            kind=transfer[1].decode()
            if check[8]:
                offset=int(check[0].split(b',')[-2])
                if offset>=int(check[9]):raise ValueError('invalid last instruction')
                self.spans+=1
                pc+=offset
            if src.startswith(b'recomp_msvc_frame_land(c)',transfer.end()):
                kind='landing'
                self.live+=int(transfer[0].startswith(b's8_live_'))
            self.generated[kind,pc]+=1

    def compare_s6(self,pattern):
        gen=OUT.parent/'s4/gen'
        queue=set(gen.glob('*.cpp'))-{gen/'dispatch.cpp'}
        native=Transfers()
        seen=set()
        while queue:
            path=queue.pop()
            if path in seen:continue
            seen.add(path)
            src=path.read_bytes()
            queue.update(gen/item.decode() for item in re.findall(rb'^#include "([\w.-]+\.inc)"',src,re.M))
            native.add(src,path,pattern)
        if native.generated.keys()!=self.generated.keys() or native.direct!=self.direct:
            raise ValueError('different transfer sources or direct targets')
        return native

    def finish(self,versions,dispatch,pattern):
        native=self.compare_s6(pattern)
        prior=json.loads(AUDIT.read_text())
        names=versions['modules']
        def owner(pc):
            for name,module in names.items():
                if any(s['pc']<=pc<s['pc']+s['size'] for s in module['sections']):return name
            return 'outside_text'
        entries=set(re.findall(rb'\{0x([0-9a-f]{8})u, fn_\1\}',dispatch))
        returns=set(re.findall(rb'^    0x([0-9a-f]{8})u,',dispatch,re.M))
        if (prior['guest_sha256']!=names['MapleStory.exe']['sha256'] or
                len(entries)!=prior['entries'] or len(returns)!=prior['returns'] or
                prior['priority'] or prior['missing_returns'] or prior['historical_missing']):
            raise ValueError('S6 identity or unresolved confirmed entry')
        if (sum(native.generated.values())!=prior['indirect_sites'] or len(native.direct)!=prior['direct_targets'] or
                {p.decode() for p in native.unmodelled}!=set(prior['unmodelled'])):
            raise ValueError('stale S6 transfer audit')
        old={pc.encode() for pc,row in prior['candidates'].items() if row['edges']}
        history={pc.encode() for pc in prior['history']}
        if not history<=entries:raise ValueError('missing historical entry in S8')
        candidates={}
        for label,group in prior['indirect_analysis'].items():
            missing={pc.encode() for values in group['missing'].values() for pc in values}
            candidates[label]=dict(sites=group['sites'],targets=group['targets'],unlinked=len(missing),
                still_unlinked=len(missing-entries),by_module=dict(Counter(owner(int(p,16)) for p in sorted(missing-entries))))
        by_module=defaultdict(Counter)
        for (kind,pc),copies in sorted(self.generated.items()):
            row=by_module[owner(pc)]
            row[kind]+=copies
            row['distinct_'+kind]+=1
        if 'outside_text' in by_module: raise ValueError('unmapped transfer')
        taken=self.direct-entries
        if taken!=old or self.returns-returns:raise ValueError('different unlinked edges')
        return dict(matched_source_set=sha256(json.dumps(sorted(self.generated)).encode()).hexdigest(),
            matched_direct_set=sha256(b''.join(sorted(self.direct))).hexdigest(),
            s6=digest(AUDIT),s6_sites=prior['indirect_sites'],s6_priority=prior['priority'],
            previously_stopped=sorted(p.decode() for p in history),candidates=candidates,
            live_landings=self.live,span_adjustments=self.spans,generated=sum(self.generated.values()),distinct=len(self.generated),modules=dict(by_module),
            inventory=sha256(json.dumps(sorted(self.generated.items())).encode()).hexdigest(),
            direct_targets=len(self.direct),unlinked_direct=sorted(p.decode() for p in taken),
            new_unlinked_direct=sorted(p.decode() for p in taken-old),
            missing_returns=sorted(p.decode() for p in self.returns-returns),
            static_traps=len(self.unmodelled),new_traps=sorted(p.decode() for p in self.unmodelled if p.decode() not in prior['unmodelled']),
            scope='Source sites in S8 translation units, including duplicated functions. Source PC is the previous instruction check including hot span last offset. Landing sites identify exception checkpoints, not guest jump instructions. Speculative missing pointer targets come from the S6 scan. No per-site execution inferred.')


def verify(modules):
    data=modules['code_versions']['transfers']
    metrics=('call','jump','landing')
    by_module=data['modules']
    if (data['generated']!=modules['static_indirect_sites'] or
            data['s6_priority']!=modules['confirmed_missing_entries_s6'] or
            set(by_module)-set(modules['code_versions']['modules']) or
            sum(row.get(k,0) for row in by_module.values() for k in metrics)!=data['generated'] or
            sum(row.get('distinct_'+k,0) for row in by_module.values() for k in metrics)!=data['distinct'] or
            any(row.get('distinct_'+k,0)>row.get(k,0) for row in by_module.values() for k in metrics)):
        raise ValueError('inconsistent transfer counts')
    # Pin the reviewed set, not just its size. A changed source attribution requires review.
    if (data['matched_source_set']!='01b4210e00323a3169a97ba812f60cc657909a2129d78c5f9337698b44dd653d' or
            data['matched_direct_set']!='5e87b7cfd200585900446e6c27ea7d7389c280579d3bd203ce65228881535ba4' or
            data['inventory']!='9752da207fab069afa08a0c6e1b53f3a280f4a425327ff73d934c71531e7d157' or
            data['s6_sites']!=30861 or data['direct_targets']!=100644 or data['live_landings']!=7 or
            data['generated']!=32382 or data['distinct']!=29089 or data['span_adjustments']!=147 or
            data['static_traps']!=5425 or data['s6_priority'] or data['missing_returns'] or
            data['new_unlinked_direct'] or data['new_traps'] or len(data['unlinked_direct'])!=117 or
            len(data['previously_stopped'])!=12):
        raise ValueError('changed static transfer inventory')
    for name,expected in [('jump_tables',0),('vtable_candidates',2259),('callback_candidates',7626)]:
        item=data['candidates'][name]
        if item['still_unlinked']!=expected or sum(item['by_module'].values())!=expected:
            raise ValueError('inconsistent speculative candidates')
