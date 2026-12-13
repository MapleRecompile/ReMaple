"""Check translated callers and the row layout used by the selection trial."""
from hashlib import sha256
from pathlib import Path
import sys

EXPECTED={
    ('augment_005f3e3d_boot_005f','005f9891'):'6888dae406262e75fb81ef1512cd91d31bdc999102ee03f926321d9b955d448b',
    ('augment_0045a645_boot_004e','004e2a84'):'8e368e5a0d06be6c5ec897af7efc7444571ab0a48b9c5e2aa5862658be7b17e3',
    ('boot_004e','004e749a'):'4560f51049a041101421f7d736420f732cf3fb87546cfe38e64afa4ac474d54b',
    ('augment_0045a645_boot_0060','0060599b'):'be4284cfb802a77a77673b6207e5288d08fe192627b408185bcd5180a7f95d8d',
    ('augment_0045a645_boot_0060','0060949a'):'55d40e55e7bfd101d23df94075aeeaaf05f5c0faf222744845ebf9c908738e21',
    ('augment_0045a645_boot_005f','005f76ae'):'229c7ca6ca4c578c52594a44f4c2c03b32ceb3aa77b26b9ba73e3ae742e4034d',
    ('augment_0045a645_boot_0060','00603ff0'):'d0c40217a796899bcd336549ba56bc47a400dddca39c7de85fe53f993859b08a',
}

ACTIVE={
    ('augment_0045a645_boot_004e','004e592d'):'e99a695f1e9e1d4a1fb498a5e8b68ef928f2024d776aed3b9a4938ad75988904',
    ('boot_004e','004e6931'):'136243df0f06ac2b0eb00e5ebd5e9bd788a9277d185721b25adeb7eaa61f5113',
    ('boot_004e','004e901b'):'60eed4a8ec51160c3fc7cd3db1ebc299613a853673fb60bd47c15e4280c473c6',
    ('boot_004e','004e9072'):'904ff34cc97d9bde19578abd9fc5f3a80eee5ce84337d191b57ff2d32e92c82c',
}

def verify(folder,active=False):
    for (file,pc),digest in (EXPECTED|ACTIVE if active else EXPECTED).items():
        source=(folder/(file+'.cpp')).read_bytes()
        name=f'void fn_{pc}('.encode()
        if source.count(name)!=1:raise ValueError('ambiguous selection entry '+pc)
        start=source.index(name)
        end=source.index(b'\n}',start)+2
        if sha256(source[start:end]).hexdigest()!=digest:
            raise ValueError('review changed selector or character layout '+pc)


if __name__=='__main__':
    verify(Path(sys.argv[1]),sys.argv[2:]==['--active'])
