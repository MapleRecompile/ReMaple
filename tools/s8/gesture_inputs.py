"""Input recipes for isolated CH2. Each window starts at the left map edge."""
import json
from gesture_fixture import BASE

dash=['hold ArrowLeft 75','wait 75','hold ArrowLeft 490']
triple=['hold ControlLeft 90','wait 95']*6
def combo(second):
    return ['hold ArrowDown 70','wait 50','down '+second,'wait 50','hold ControlLeft 135','up '+second]
def follow(key):
    return triple+['down '+key,'wait 60','hold ControlLeft 175','up '+key]
def actions():
    return [dash]*4+[triple]*4+[combo('ArrowRight'),combo('ArrowDown'),combo('ArrowRight'),
        follow('ArrowUp'),['hold ArrowUp 70','wait 50','down ArrowUp','wait 50','hold ControlLeft 135','up ArrowUp'],
        combo('ArrowRight'),combo('ArrowDown'),follow('ArrowDown')]

if __name__=='__main__':
    (BASE/'actions.json').write_text(json.dumps(actions()))


def rapid(index):
    # Keep the key sequence in the same runner batch as the NPC interaction.
    # A gap between commands can outlast the combo timeout.
    if index in (8,9,10,12,13,14):
        first='ArrowUp' if index==12 else 'ArrowDown'
        second='ArrowUp' if index==12 else 'ArrowDown' if index in (9,14) else 'ArrowRight'
        return ['hold '+first+' 65','wait 60','down '+second,'wait 60','hold ControlLeft 145','up '+second]
    if index in (5,11,15):
        key={5:'ArrowRight',11:'ArrowUp',15:'ArrowDown'}[index]
        return triple+['down '+key]+['hold ControlLeft 75','wait 80']*5+['up '+key]
    raise ValueError('unknown gesture')


def held(index):
    if index not in (0,1,2,3):raise ValueError('dash only')
    return ['hold ArrowLeft 75','wait 75','down ArrowLeft','wait 490']
