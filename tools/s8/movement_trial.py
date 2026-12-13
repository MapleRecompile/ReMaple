"""Prepare local-only movement diagnostics without changing the Cosmic JAR."""
import json
import subprocess
from fixture import ROOT,OUT

base=OUT/'movement'
server=ROOT/'tools/vendor/cosmic-s6'
java=ROOT/'tools/vendor/s6-jdk21/amazon-corretto-21.jdk/Contents/Home/bin'
handlers=server/'src/main/java/net/server/channel/handlers'
source=handlers/'AbstractMovementPacketHandler.java'
classes=base/'classes'


def prepare():
    classes.mkdir(exist_ok=True)
    dest=base/'instance/scripts/npc/9000041.js'
    if dest.resolve()!=dest.absolute() or not dest.exists(): raise ValueError('isolated NPC required')
    data=source.read_text()
    first,rest=data.split('protected void updatePosition(',1)
    marker='byte command = p.readByte();'
    if rest.count(marker)!=1: raise ValueError('movement switch changed')
    rest=rest.replace(marker,marker+'''
            if (target instanceof client.Character chr && chr.isGM()
                    && chr.getName().equals("S6Ui") && chr.getMapId()==220010300
                    && chr.getClient().getChannel()==2 && "127.0.0.1".equals(chr.getClient().getRemoteAddress())) {
                log.info("S8_MOTION type={} x={} y={} mp={} job={}",command,chr.getPosition().x,chr.getPosition().y,chr.getMp(),chr.getJob().getId());
            }''')
    overlay=base/source.name
    overlay.write_text(first+'protected void updatePosition('+rest)
    subprocess.run([java/'javac','-proc:none','-cp',server/'target/Cosmic.jar','-d',classes,overlay],check=True)
    fixture=(OUT/'release-retry/instance/scripts/npc/9000041.js').read_text()
    if not all(token in fixture for token in ('S6Ui','127.0.0.1','isGM()','220010300','getChannel() !== 2')):
        raise ValueError('fixture restriction missing')
    fixture=fixture.replace("    const snapshot=function(phase){","""    const monitor=Java.type('net.packet.logging.MonitoredChrLogger')
    if(!monitor.getMonitoredChrIds().contains(Java.type('java.lang.Integer').valueOf(player.getId())))
        monitor.toggleMonitored(player.getId())
    const snapshot=function(phase){
        const stars=player.getInventory(Inv.USE).findById(2070000)
        LoggerFactory.getLogger('s8.fixture').info('S8_AMMO '+phase+' '+probe.index+' stars='+(stars?stars.getQuantity():0))
        LoggerFactory.getLogger('s8.fixture').info('S8_COORD '+phase+' '+probe.index+' x='+player.getPosition().x+' y='+player.getPosition().y)
""")
    marker='    player.sendKeymap();'
    if fixture.count(marker)!=1: raise ValueError('fixture changed')
    setup=(ROOT/'tools/s8/movement-setup.js').read_text()
    dest.write_text(fixture.replace(marker,setup+'\n'+marker))
    (base/'instance/stage.txt').write_text('controls')
    rows=json.loads((OUT/'release-retry/combined.json').read_text())
    (base/'movement.json').write_text(json.dumps([rows[i] for i in [22,26,30,47,52,1,2,3,4,7,49,58,59,61,63]]))


if __name__=='__main__': prepare()
