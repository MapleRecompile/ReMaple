"""Exercise the newly configured device methods with the existing mixer fixture."""
from fixture import ROOT,OUT
from contract_sources import sound_sources,section

BASE=OUT/'device'
METHODS=('CreateSoundBuffer','DuplicateSoundBuffer','GetCaps','SetCooperativeLevel','Compact',
         'SetSpeakerConfig','GetSpeakerConfig','VerifyCertification')


def source():
    current=(BASE/'build/generated/s4_dsound.cpp').read_text()
    if 'audio/device.inc"' not in current or current.count('{"Initialize", 2, DS_Initialize}')!=2:
        raise ValueError('missing device initialization')
    def body(method):
        return section(current,'void '+method+'(X86 *c) {','\n}')+'\n}'
    old='\n'.join(sound_sources())
    for name in ('CreateSoundBuffer','GetCaps','SetCooperativeLevel'):
        part=section(old,'void DS_'+name+'(X86 *c) {','\n}')+'\n}'
        old=old.replace(part,'')
    for name in METHODS:
        if 'if (!playback_ready(c)) return;' not in body('DS_'+name):
            raise ValueError('unchecked device method '+name)
    yield old
    yield '#include "audio/device.inc"'
    yield 'static ComObj *com_this(unsigned id){return com_get(id);}'
    for name in METHODS:yield body('DS_'+name)
    yield """namespace direct_factory {
enum View {IF_DSOUND=3}; constexpr unsigned K_DSOUND=3;
static ComObj *com_new(unsigned kind){assert(kind==K_DSOUND);device={};return &device;}
static unsigned com_view(ComObj *ds,View iface){assert(ds==&device && iface==IF_DSOUND);return 2;}
"""
    yield body('DirectSoundCreate')
    yield '}'


if __name__=='__main__':
    (BASE/'mixer-fixture.inc').write_text((ROOT/'tools/s8/sound.test.cpp').read_text().split('int main(){')[0])
    print('\n'.join(source()))
