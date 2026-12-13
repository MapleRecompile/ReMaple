"""Read numeric STARTED IDs from the offline synthetic fixture on stdin."""
from pathlib import Path
import sys
import xml.etree.ElementTree as ET


def counts(ids,checks):
    entries={int(node.attrib['name']):node for node in checks
             if node.attrib['name'].isdigit()}
    # Cosmic Quest.getInfoNumber(STARTED) examines completion requirements.
    aux=[]
    for quest in ids:
        info=entries[quest].find("./imgdir[@name='1']/int[@name='infoNumber']")
        if info is not None and int(info.attrib['value'])>0:
            aux.append(int(info.attrib['value']))
    if len(set(ids+aux))!=len(ids)+len(aux):raise ValueError('duplicate progress key')
    return len(ids),len(aux)


if __name__=='__main__':
    path=Path(__file__).resolve().parents[1]/'vendor/cosmic-s6/wz/Quest.wz/Check.img.xml'
    print(counts([int(row) for row in sys.stdin],ET.parse(path).getroot()))
