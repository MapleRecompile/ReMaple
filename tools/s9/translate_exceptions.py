"""Maintainer-only incremental translation from the pre-EH S4 staging tree."""
import argparse
from collections import defaultdict
from pathlib import Path
import sys

from exception_entries import SOURCE, required, check

sys.path.insert(0, str(SOURCE.parents[1]/'tools/s6'))
from entry_codegen import GEN, Images, ROW, compile_missing, render_dispatch, transfers

HEADER = '''#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
'''


def export(out):
    source = (GEN/'dispatch.cpp').read_text()
    original = {int(pc, 16) for pc in ROW.findall(source)}
    images = Images()
    targets = required()
    new, returns = set(), set()
    todo = targets - original
    while todo:
        groups = defaultdict(list)
        for pc in sorted(todo):
            groups[images.graph(pc)].append(pc)
        edges = set()
        for graph, pcs in groups.items():
            for start in range(0, len(pcs), 1000):
                batch = pcs[start:start+1000]
                entries, ret, lines = compile_missing(graph, batch, original | new)
                if set(batch) - entries - new:
                    raise ValueError(f'Failed to translate {sorted(set(batch) - entries - new)}')
                if not entries:
                    continue
                code = HEADER + '\n'.join(lines) + '\n'
                (out/f'eh_{min(entries):08x}.cpp').write_text(code)
                new.update(entries)
                returns.update(ret)
                edges.update(transfers(code.encode()))
        todo = edges - original - new
    dispatch = render_dispatch(source, original, new, returns, verified=True)
    check(targets, dispatch.encode())
    (out/'dispatch.cpp').write_text(dispatch)
    print(f'{len(targets-original)} missing handlers, {len(new)} new entries including direct targets')


if __name__ == '__main__':
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('output', type=Path)
    args = parser.parse_args()
    args.output.mkdir(exist_ok=False)
    export(args.output)
