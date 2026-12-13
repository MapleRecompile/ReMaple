"""Resolve a guard pointer from the checked module, before starting Chrome."""
from pathlib import Path
import json
import sys
from boundaries import function_table


def slot(directory):
    audit=json.loads((directory/'write-audit.json').read_text())
    index=audit['guard']
    symbols=(directory/'v083-startup.js.symbols').read_text().splitlines()
    if symbols[index]!=f'{index}:s8_write_address':
        raise ValueError('unexpected write guard')
    table=function_table(directory/'v083-startup.wasm')
    pointer,=[i for i,value in enumerate(table) if value==index]
    if not pointer: raise ValueError('null guard')
    return pointer


if __name__=='__main__':
    print(slot(Path(sys.argv[1])))
