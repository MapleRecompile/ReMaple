    // Inserted after S6Ui / local GM / CH2 / map checks in the S6 fixture.
    const Files=Java.type('java.nio.file.Files')
    const Path=Java.type('java.nio.file.Path')
    const Inv=Java.type('client.inventory.InventoryType')
    const Gear=Java.type('client.inventory.manipulator.InventoryManipulator')
    const request=String(Files.readString(Path.of('stage.txt'))).trim()
    if(request==='reset-position'){cm.warp(220010300,1);cm.dispose();return}
    const parts=request.split(' ')
    const probeMatch=parts.length===2 && (parts[0]==='probe' || parts[0]==='after') &&
        String(Number(parts[1]))===parts[1] && [request,parts[0],parts[1]]
    const probe=probeMatch && probes[Number(probeMatch[2])]
    const snapshot=function(phase){
        const w=player.getInventory(Inv.EQUIPPED).getItem(-11)
        const buffs=String(player.getAvailableBuffs()).split(' ').join('')
        LoggerFactory.getLogger('s8.fixture').info('S8_PROBE '+phase+' '+probe.index+' job='+player.getJob().getId()+' weapon='+(w?w.getItemId():0)+' hp='+player.getHp()+' mp='+player.getMp()+' buffs='+buffs)
    }
    if(probe && probeMatch[1]==='after'){snapshot('after');cm.dispose();return}
    const stage=probe?probe.stage:Number(request)
    if(!probe && request!=='controls' && (String(stage)!==request || !stages[stage])){cm.dispose();return}
    // On this disposable GM fixture, remove prior jobs' ride and stance
    // effects and restore the standard movement and inventory bindings.
    player.cancelAllBuffs(false)
    const Defaults=Java.type('constants.game.GameConstants')
    const codes=Defaults.getCustomKey(false)
    const types=Defaults.getCustomType(false)
    const actions=Defaults.getCustomAction(false)
    for(const key of S6_KEYS) player.changeKeybinding(key,new KeyBinding(0,0))
    for(let i=0;i<codes.length;i++) player.changeKeybinding(codes[i],new KeyBinding(types[i],actions[i]))
    if(request==='controls'){
        player.sendKeymap()
        LoggerFactory.getLogger('s8.fixture').info('S8_CONTROLS restored')
        cm.dispose()
        return
    }
    const preset=probe || stages[stage]
    if(player.getJob().getId()!==preset.job) cm.changeJobById(preset.job)
    // A reused GM retains later advancements, which can replace the requested ID.
    if(probe && probe.removeUpgrade){
        const allowed={5001003:5210000,5211001:5220002,5211006:5220011}
        if(allowed[probe.skill]!==probe.removeUpgrade){cm.dispose();return}
        const upgrade=SkillFactory.getSkill(probe.removeUpgrade)
        const prior=player.getSkillLevel(upgrade)
        if(prior>0) player.changeSkillLevel(upgrade,-1,0,-1)
        LoggerFactory.getLogger('s8.fixture').info('S8_UPGRADE '+probe.index+' skill='+probe.removeUpgrade+' prior='+prior+' current='+player.getSkillLevel(upgrade))
    }
    if(probe && probe.resetTransformCooldown && probe.skill===5121007){
        const packets=Java.type('tools.PacketCreator')
        player.removeCooldown(5121003)
        player.sendPacket(packets.skillCooldown(5121003,0))
        LoggerFactory.getLogger('s8.fixture').info('S8_COOLDOWN '+probe.index+' reset=5121003')
    }
    const weapon=preset.equipment[0].id
    const worn=player.getInventory(Inv.EQUIPPED)
    const bag=player.getInventory(Inv.EQUIP)
    const current=worn.getItem(-11)
    if(!current || current.getItemId()!==weapon){
        if(!bag.findById(weapon)) cm.gainItem(weapon,1,false)
        const item=bag.findById(weapon)
        if(item) Gear.equip(client,item.getPosition(),-11)
    }
    for(const item of preset.equipment){
        if(item.id>=2000000 && !cm.haveItem(item.id)) cm.gainItem(item.id,item.quantity,false)
    }
    const held=worn.getItem(-11)
    if(probe){
        player.addMPHP(player.getCurrentMaxHp()-player.getHp(),player.getCurrentMaxMp()-player.getMp())
        snapshot('before')
    } else LoggerFactory.getLogger('s8.fixture').info('S8_STAGE '+stage+' job='+player.getJob().getId()+' weapon='+(held?held.getItemId():0))
