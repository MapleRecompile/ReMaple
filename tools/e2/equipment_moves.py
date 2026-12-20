"""Verify actual item moves on the disposable T04 character."""
from pathlib import Path
import subprocess as sub
import time

# Inventory type, slot, item ID, quantity. Only the local test character is used.
START = [(-1,-11,1322000,1)] + [(1,i,item,1) for i,item in enumerate(
    (1492000,1462001,1312000,1472000,1302000,1432000,1372005,1452002,1332000,1482000,1442000),1)]
# Each event includes both affected item identities before and after the move.
MOVES = [
    (5,-11,1302000,1322000,1322000,1302000),
    (5,-11,1322000,1302000,1302000,1322000),
    (-11,12,1322000,0,0,1322000),
    (12,-11,1322000,0,0,1322000),
]


def verify_calls(text):
    """Match the guest entry, both slot words and the return after RET 16."""
    rows=[line for line in text.splitlines() if line.startswith('E2_ITEM_CALL ')]
    if len(rows)!=len(MOVES):
        raise ValueError(f'expected four translated item calls, got {len(rows)}')
    for index,(line,(source,dest,*_)) in enumerate(zip(rows,MOVES),1):
        ret='004f116f' if source<0 else '004f2b89'
        expected=(f'E2_ITEM_CALL {ret} 00000001 {source&0xffffffff:08x} {dest&0xffffffff:08x} '
                  f'ffffffff 00000000 00000001 {ret} 20')
        if line!=expected:
            raise ValueError(f'item call {index} diverged: {line}')
    print('verified four translated item calls',flush=True)


def stage(folder,source,replace):
    path='net/server/channel/handlers/ItemMoveHandler.java'
    text=(source/path).read_text()
    text=replace(text,'    @Override','''    private static int observedItem(Client c, short slot) {
        var item = c.getPlayer().getInventory(slot < 0 ? InventoryType.EQUIPPED : InventoryType.EQUIP)
                              .getItem(slot);
        return item == null ? 0 : item.getItemId();
    }

    @Override''')
    text=replace(text,'        if (src < 0 && action > 0) {','''        int previousSource = observedItem(c, src);
        int previousTarget = observedItem(c, action);
        if (src < 0 && action > 0) {''')
    text=replace(text,'        c.getPlayer().getAutobanManager().spam(6);','''        c.getPlayer().getAutobanManager().spam(6);
        System.out.printf("E2_MOVE %d %d %d %d %d %d %d %d%n", c.getPlayer().getId(), type.getType(),
                src, action, previousSource, previousTarget, observedItem(c, src), observedItem(c, action));''')
    handler=folder/Path(path).name
    handler.write_text(text)
    return handler


ATTRIBUTES=('flag','petid','expiration','upgradeslots','level','str','dex','int','luk','hp','mp',
            'watk','matk','wdef','mdef','acc','avoid','hands','speed','jump','locked','vicious',
            'itemlevel','itemexp','ringid')


def snapshot(folder):
    socket=folder/'db.sock'
    if not socket.is_socket():
        raise ValueError('missing disposable database socket')
    fields=','.join(f'`{name}`' for name in ATTRIBUTES)
    query=('SELECT inventorytype,position,itemid,quantity,inventoryitemid,'+fields+
           ' FROM inventoryitems JOIN inventoryequipment USING(inventoryitemid) '
           'WHERE characterid=2 AND inventorytype IN (1,-1) ORDER BY inventorytype,position')
    rows=sub.check_output(['mariadb','--no-defaults','--socket='+str(socket),'-uroot','-BN',
                           'cosmic','-e',query],text=True)
    values=[tuple(map(int,line.split())) for line in rows.splitlines()]
    if any(len(row)!=5+len(ATTRIBUTES) for row in values):
        raise ValueError('incomplete equipment attributes')
    return [row[:4] for row in values], {row[4] for row in values}, [row[5:] for row in values]


def observed(text):
    rows=[]
    for line in text.splitlines():
        if line.startswith('E2_MOVE '):
            _,actor,kind,*data=line.split()
            if actor!='2' or kind!='1' or len(data)!=6:
                raise ValueError('unexpected actor or inventory')
            rows.append(tuple(map(int,data)))
    return rows


def require(text,count):
    rows=observed(text)
    if rows!=MOVES[:count]:
        raise ValueError(f'expected {count} ordered equipment moves, got {rows}')


def wait(server,count,timeout=12):
    end=time.monotonic()+timeout
    while time.monotonic()<end:
        log=server.read_text(errors='replace')
        if len(observed(log))>=count:
            require(log,count)
            print('verified move',count,MOVES[count-1],flush=True)
            return
        time.sleep(.15)
    raise RuntimeError(f'no equipment move at step {count}')


def exercise(folder,server,toggle,double_click):
    def key(window):
        toggle(window)
        time.sleep(1.1)

    def move(step,x,y):
        double_click(x,y)
        wait(server,step)
        time.sleep(1.2)

    rows,_,attributes=snapshot(folder)
    if rows!=START:
        raise ValueError('equipment changed before first input')
    key('i')
    move(1,48,124)
    move(2,48,124)
    key('i')
    key('e')
    move(3,166,198)
    key('e')
    key('i')
    move(4,155,157)
    key('i')
    _,ids,_=snapshot(folder)
    if len(ids)!=len(START):
        raise ValueError('unexpected number of equipment rows')
    return ids,attributes


def verify_save(folder,server,prior):
    require(server.read_text(errors='replace'),4)
    old_ids,expected=prior
    deadline=time.monotonic()+30
    while time.monotonic()<deadline:
        rows,ids,attributes=snapshot(folder)
        if rows==START and len(ids)==len(START) and ids.isdisjoint(old_ids):
            for row,before,after in zip(rows,expected,attributes,strict=True):
                if before!=after:
                    changed=[name for name,a,b in zip(ATTRIBUTES,before,after,strict=True) if a!=b]
                    raise ValueError(f'changed equipment attributes at slot {row[1]}: {changed}')
            print('equipment saved and restored',len(rows),flush=True)
            return
        time.sleep(.5)
    raise ValueError('expected all equipment rows to be saved again after the last move')


def verify_weapon_changes(text, sequence):
    """Check the active weapon between each pair of translated move calls."""
    move=0
    seen=set()
    events=iter(sequence)
    for line in text.splitlines():
        if line.startswith('E2_ITEM_CALL '):
            move+=1
        elif line.startswith('E2_WEAPON_CALL '):
            event=next(events,None)
            if event is None or move>len(MOVES):
                raise ValueError('unexpected weapon event count')
            _,ret,item,_=event
            if ret!='007647a2':
                continue
            expected=START[0][2]
            if move:
                source,dest,_,_,after_source,after_dest=MOVES[move-1]
                if -11 not in (source,dest):
                    raise ValueError('move does not involve the weapon slot')
                expected=after_source if source==-11 else after_dest
            if item!=expected:
                raise ValueError(f'wrong weapon after move {move}: {item}')
            seen.add(move)
    if move!=len(MOVES) or seen!=set(range(len(MOVES)+1)) or next(events,None) is not None:
        raise ValueError('missing weapon classification between moves')
