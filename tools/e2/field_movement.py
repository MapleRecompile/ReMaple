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
    return [tuple(map(int,line.split()[1:])) for line in server.read_text(errors='replace').splitlines()
            if line.startswith('E2_STEP ')]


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
