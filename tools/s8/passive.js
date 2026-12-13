    const Files=Java.type('java.nio.file.Files')
    const Path=Java.type('java.nio.file.Path')
    const Inv=Java.type('client.inventory.InventoryType')
    const Gear=Java.type('client.inventory.manipulator.InventoryManipulator')
    const request=String(Files.readString(Path.of('stage.txt'))).trim()
    const [tag,phase]=request.split(' ')
    const index=tag.split('-')[0]
    const test=tests[index]
    if(!test || !['on','off'].includes(phase)){cm.dispose();return}
    // reset keys
    player.sendKeymap()
    if(player.getJob().getId()!==test.job) cm.changeJobById(test.job)
    const weapon=test.weapon
    // equip weapon
    if(tag===index+'-isolated'){
        for(const other of tests){
            if(other.skill===test.skill) continue
            const old=SkillFactory.getSkill(other.skill)
            if(player.getSkillLevel(old)>0) player.changeSkillLevel(old,-1,0,-1)
        }
        for(const other of tests){
            if(other.skill!==test.skill && player.getSkillLevel(SkillFactory.getSkill(other.skill))>0){
                cm.dispose()
                return
            }
        }
    }
    const skill=SkillFactory.getSkill(test.skill)
    const max=skill.getMaxLevel()
    player.changeSkillLevel(skill,phase==='on'?max:-1,phase==='on'?max:0,-1)
    const held=worn.getItem(-11)
    LoggerFactory.getLogger('s8.fixture').info('S8_STAT '+tag+' '+phase+' job='+player.getJob().getId()+' weapon='+(held?held.getItemId():0)+' skill='+test.skill+' level='+player.getSkillLevel(skill)+' max='+max)
    cm.dispose()
}
function action(){cm.dispose()}
