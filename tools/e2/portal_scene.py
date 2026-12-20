"""Sample only the disposable game worker's output, before the test mute gain."""
from collections import Counter
from math import isfinite
import subprocess as sub
import sys

from database import ROOT

sys.path.insert(0, str(ROOT/'tools/s4'))
from login_frame import LOGIN_PIXELS


def login_controls(frame):
    if len(frame)!=800*600*2:
        raise ValueError('missing RGB565 login frame')
    matched = 0
    for x,y,expected in LOGIN_PIXELS:
        offset = (800*y+x)*2
        value = int.from_bytes(frame[offset:offset+2], 'little')
        rgb = ((value>>11)*255//31, ((value>>5)&63)*255//63, (value&31)*255//31)
        matched += all(abs(a-b)<=16 for a,b in zip(rgb,expected))
    return matched


PAGE = """
let analyser, pendingScene
globalThis.e2Scene=audioSample=>new Promise((resolve,reject)=>{
    if((audioSample && !analyser) || pendingScene) return reject(Error('scene unavailable'))
    pendingScene=frame=>{
        const encode=bytes=>{
            let text=''
            for(let i=0;i<bytes.length;i+=16384)
                text+=String.fromCharCode(...bytes.subarray(i,i+16384))
            return btoa(text)
        }
        if(!audioSample) return resolve({frame:encode(new Uint8Array(frame))})
        const mix=new Float32Array(analyser.fftSize)
        analyser.getFloatTimeDomainData(mix)
        resolve({frame:encode(new Uint8Array(frame)),mix:encode(new Uint8Array(mix.buffer))})
    }
})
"""
COMMAND = """
        if(op==='scene'){
            if(!/^[0-6]$/.test(x)) throw Error('scene index')
            const audioSample=Number(x)!==6 && @AUDIO@
            const {result,exceptionDetails}=await send('Runtime.evaluate',{
                expression:'globalThis.e2Scene('+audioSample+')',awaitPromise:true,returnByValue:true})
            if(exceptionDetails) throw Error('scene capture failed')
            for(const key of (audioSample ? ['frame','mix'] : ['frame']))
                writeFileSync(path.join(import.meta.dirname,key+x),Buffer.from(result.value[key],'base64'))
            console.log('E2_SCENE',x)
            continue
        }
"""


def stage(folder,serve,replace,frames_only=False):
    page=(ROOT/'web/page.js').read_text()
    page=replace(page,'        audio=new AudioContext',PAGE+'        audio=new AudioContext')
    if not frames_only:
        page=replace(page,'                        node.connect(volume)', '''                        analyser=audio.createAnalyser()
                        analyser.fftSize=32768
                        node.connect(analyser)
                        node.connect(volume)''')
    page=replace(page,'                            keyboard.frame(words)', '''                            if(pendingScene && data.width===800 && data.height===600 && data.bpp===16){
                                const capture=pendingScene
                                pendingScene=null
                                capture(data.frame)
                            }
                            keyboard.frame(words)''')
    (folder/'page.js').write_text(page)
    interactive=(ROOT/'tools/s7/interactive.mjs').read_text()
    command=replace(COMMAND,'@AUDIO@','false' if frames_only else 'true')
    interactive=replace(interactive,"        if(op==='shot'){",command+"        if(op==='shot'){")
    (folder/'interactive.mjs').write_text(interactive)
    serve=replace(serve,"import('../../s7/interactive.mjs')","import('./interactive.mjs')")
    return replace(serve,"const resourceTrial=",f"""routes.set('/page.js','{folder.relative_to(ROOT)}/page.js')
const resourceTrial=""")


def reference(folder):
    binary=folder/'music-match'
    sub.run(['c++','-std=c++20','-O2',ROOT/'tools/e2/music_match.cpp','-o',binary],check=True)
    sub.run([binary],check=True)
    source=sub.check_output(['node',ROOT/'tools/e2/portal_music.mjs','--pipe'])
    sub.run(['ffmpeg','-v','error','-f','mp3','-i','pipe:0','-ac','1','-ar','48000',
             '-f','f32le',folder/'track'],input=source,check=True)


def collect(folder,ref):
    scores=sub.check_output([ref/'music-match',ref/'track',*[folder/f'mix{i}' for i in range(6)]],
                            text=True).splitlines()
    print('music alignment',scores,flush=True)
    frames=[(folder/f'frame{i}').read_bytes() for i in range(6)]
    if any(len(frame)!=800*600*2 or not any(frame) for frame in frames):
        raise ValueError('missing RGB565 field frame')
    values=[float(line.split()[0]) for line in scores]
    if len(values)!=6 or not all(isfinite(n) and 0<=n<=1 for n in values):
        raise ValueError('invalid audio comparison')
    return frames,values


def pixels(first,repeat,other,other_repeat):
    if not first or not len(first)==len(repeat)==len(other)==len(other_repeat):
        raise ValueError('mismatched field frame sizes')
    a,b,c,d=(memoryview(f).cast('H') for f in (first,repeat,other,other_repeat))
    same=sum(x==y for x,y in zip(a,c))
    stable=sum(x==y and z==w for x,y,z,w in zip(a,b,c,d))
    matched=sum(x==y==z==w for x,y,z,w in zip(a,b,c,d))
    return dict(total=len(a),equal=same,stable=stable,stable_equal=matched)


def stable_regions(first,repeat,other,other_repeat,width=800,height=600,tile=40):
    """Count persistent disagreements by tile. A 2-frame match cannot prove a static layer."""
    if min(width,height,tile)<=0 or any(len(f)!=width*height*2
                                        for f in (first,repeat,other,other_repeat)):
        raise ValueError('invalid field geometry')
    frames = [memoryview(f).cast('H') for f in (first,repeat,other,other_repeat)]
    counts = Counter()
    for index,(a,b,c,d) in enumerate(zip(*frames)):
        if a==b and c==d and a!=c:
            y,x = divmod(index,width)
            counts[x//tile*tile,y//tile*tile] += 1
    return counts


def compare(first,second):
    a,one=first
    b,two=second
    for index in (0,2,4):
        counts=pixels(a[index],a[index+1],b[index],b[index+1])
        regions=stable_regions(a[index],a[index+1],b[index],b[index+1])
        if sum(regions.values())!=counts['stable']-counts['stable_equal']:
            raise ValueError('inconsistent stable pixel counts')
        print('scene',index//2,counts,'tiles',len(regions),'top',regions.most_common(5),flush=True)
        for mode,scores in [('original',one),('recovered',two)]:
            if max(scores[index:index+2])<0.7:
                print('music unconfirmed',mode,index//2,flush=True)
