    if(!probe){cm.dispose();return}
    const levels=[]
    for(const id of skills){
        const skill=SkillFactory.getSkill(id)
        if(!skill)continue
        const want=probe.allowed.includes(id)?skill.getMaxLevel():0
        if(player.getSkillLevel(skill)!==want)
            player.changeSkillLevel(skill,want||-1,want,-1)
        if(player.getSkillLevel(skill)!==want){cm.dispose();return}
        if(want)levels.push(id+':'+want)
    }
    if(probe.job>=2100){
        player.setCombo(0)
        if(probe.combo)player.setCombo(probe.combo)
    }
    player.sendKeymap()
    player.addMPHP(player.getCurrentMaxHp()-player.getHp(),player.getCurrentMaxMp()-player.getMp())
    LoggerFactory.getLogger('s8.fixture').info('S8_GESTURE '+probe.index+' levels='+levels.join(','))
    snapshot('before')
    cm.dispose()
}
function action(){cm.dispose()}
