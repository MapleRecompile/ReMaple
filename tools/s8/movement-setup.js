// Executed only on the local clone, after equipment, job and key setup.
// Explicitly record prepared prerequisites. Never apply the target skill.
if(probe){
    const learn=function(id){
        const skill=SkillFactory.getSkill(id)
        player.changeSkillLevel(skill,skill.getMaxLevel(),skill.getMaxLevel(),-1)
    }
    if(probe.skill===1121010){
        learn(1111002)
        learn(1120003)
        player.changeKeybinding(45,new KeyBinding(1,1111002))
    }
    if([5111002,5111004,5121002,5121007].includes(probe.skill)){
        learn(5110001)
        player.setEnergyBar(9900)
        player.handleEnergyChargeGain()
    }
    const stars=player.getInventory(Inv.USE).findById(2070000)
    if(probe.skill===4121006 && stars && stars.getQuantity()<200){
        const provider=Java.type('server.ItemInformationProvider').getInstance()
        stars.setQuantity(provider.getSlotMax(client,stars.getItemId()))
        player.forceUpdateItem(stars)
    }
    LoggerFactory.getLogger('s8.fixture').info('S8_PREREQ '+probe.index+
        ' energy='+player.getEnergyBar()+' stars='+(stars?stars.getQuantity():0)+
        ' combo='+player.getSkillLevel(SkillFactory.getSkill(1111002))+
        ' advanced='+player.getSkillLevel(SkillFactory.getSkill(1120003)))
}
