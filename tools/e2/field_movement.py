"""Observe the disposable player's normal movement handler after returning east."""
import time


def stage(folder,source):
    relative='net/server/channel/handlers/AbstractMovementPacketHandler.java'
    text=(source/relative).read_text()
    start=text.index('    protected void updatePosition(')
    body=text[start:]
    marker='target.setStance(newstate);'
    if body.count(marker)!=4:
        raise ValueError('unexpected movement handler revision')
    body=body.replace(marker,marker+'''
                    if (target instanceof client.Character actor && actor.getId() == 2) {
                        var point = actor.getPosition();
                        System.out.printf("E2_STEP %d %d %d %d %d%n", actor.getMapId(), command,
                                point.x, point.y, actor.getStance());
                    }''')
    path=folder/'AbstractMovementPacketHandler.java'
    path.write_text(text[:start]+body)
    return path


def steps(server):
    # printf can still be writing the last field when a browser poll reads
    # the file. Never count that record in an offset until its newline arrives.
    rows=[]
    for line in server.read_bytes().split(b'\n')[:-1]:
        if line.startswith(b'E2_STEP '):
            row=tuple(map(int,line.split()[1:]))
            if len(row)!=5:
                raise ValueError('incomplete movement record')
            rows.append(row)
    return rows


def run(scenario,server,hold):
    if scenario=='ladder':
        return ladder(server,hold)
    if scenario is not True:
        raise ValueError('unknown movement scenario')
    return exercise(server,hold)


def exercise(server,hold):
    result=[]
    for key,ms in [('ArrowRight',470),('AltLeft',140),('ArrowLeft',470)]:
        offset=len(steps(server))
        hold(key,ms)
        time.sleep(3)
        rows=steps(server)[offset:]
        print(key,len(rows),rows[:2],rows[-2:],flush=True)
        result.append(rows)
    return verify(result)


def verify(phases):
    if len(phases)!=3 or not all(phases):
        raise ValueError('missing movement phase')
    right,jump,left=phases
    for rows,active,rest in zip(phases,(2,6,3),(4,4,5)):
        if any(len(row)!=5 or row[0]!=220010300 for row in rows):
            raise ValueError('unexpected map or incomplete movement')
        poses=[row[4] for row in rows]
        if active not in poses or poses[-1]!=rest or any(p not in (4,active,rest) for p in poses):
            raise ValueError(f'unexpected movement stances {poses}')
    if right[0][2:4]!=(-977,132):
        raise ValueError('wrong starting position')
    for rows,direction in ((right,1),(left,-1)):
        xs=[row[2] for row in rows]
        if any(row[1]!=0 or row[3]!=132 for row in rows):
            raise ValueError('unexpected walk command or ground height')
        if direction*(xs[-1]-xs[0])<=0 or any(direction*(b-a)<0 for a,b in zip(xs,xs[1:])):
            raise ValueError('wrong walk direction')
    x=right[-1][2]
    if left[0][2]!=x or any(row[2]!=x for row in jump):
        raise ValueError('jump moved horizontally')
    launch=[i for i,row in enumerate(jump) if row[1]==1 and row[4]==6]
    if len(launch)!=1 or jump[-1][1:]!=(0,x,132,4) or any(row[1] not in (0,1) for row in jump):
        raise ValueError('missing jump or landing')
    air=[y for _,op,_,y,pose in jump[launch[0]+1:] if op==0 and pose==6 and y<132]
    if not air:
        raise ValueError('no airborne position')
    return dict(start=-977,right=x,highest_sample=min(air),left=left[-1][2])


def ladder(server,hold):
    def phase(key,ms):
        offset=len(steps(server))
        hold(key,ms)
        time.sleep(3)
        rows=steps(server)[offset:]
        if not rows or any(len(row)!=5 or row[0]!=220010300 for row in rows):
            raise ValueError(f'missing ladder phase or unexpected map at {key}')
        print(key,ms,rows[0],rows[-1],flush=True)
        return rows

    if 'E2_LADDER omitted monster on 220010300' not in server.read_text(errors='replace'):
        raise ValueError('missing controlled ladder map')
    before=steps(server)
    if not before or before[-1][0]!=220010300 or before[-1][2:4]!=(-977,132):
        raise ValueError(f'wrong ladder starting position before input: {before[-1:]}')
    print('ladder origin',before[-1],flush=True)
    approach=phase('ArrowRight',2030)
    corrections=0
    while abs(approach[-1][2]+693)>7:
        if corrections==5:
            raise ValueError('could not reach ladder')
        delta=-693-approach[-1][2]
        approach=phase('ArrowRight' if delta>0 else 'ArrowLeft',max(45,min(abs(delta)*7,400)))
        corrections+=1
    if approach[-1][3]!=132:
        raise ValueError('unexpected ladder approach height')
    grab=phase('Climb',900)
    up=phase('ArrowUp',500)
    down=phase('ArrowDown',1350)
    result=verify_ladder(grab,up,down)
    result['corrections']=corrections
    return result


def verify_ladder(grab,up,down):
    # The map's first ladder runs from y=-166 to 96. Stance bit zero is facing.
    first=next((i for i,row in enumerate(grab) if row[4] in (14,15)),None)
    if first is None or not any(row[1]==1 and row[4] in (6,7) for row in grab[:first]):
        raise ValueError('jump did not precede ladder grab')
    if not up or not down:
        raise ValueError('missing ladder direction')
    climbing=grab[first:]+up
    if any(op!=0 or x!=-693 or not -166<=y<=96 or pose not in (14,15)
           for _,op,x,y,pose in climbing+down):
        raise ValueError('left the ladder')
    if up[-1][3]>=grab[-1][3] or down[-1][3]<=up[-1][3]:
        raise ValueError('no vertical movement')
    for rows,direction in ((climbing,-1),([up[-1]]+down,1)):
        if any((b[3]-a[3])*direction<0 for a,b in zip(rows,rows[1:])):
            raise ValueError('unexpected reversal on ladder')
    return dict(grab=grab[-1][3],up=up[-1][3],down=down[-1][3])
