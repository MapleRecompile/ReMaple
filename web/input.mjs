// RecompCore: mouse
function coreMouseButton(index, extended=false) {
    if (index===1) return 2
    if (index===2) return 1
    if (index===0 || (extended && (index===3 || index===4))) return index
}
// End RecompCore
export function bind(canvas,ring) {
    const controller=new AbortController()
    const listen=(type,fn)=>canvas.addEventListener(type,fn,{signal:controller.signal})
    const publish=record=>{
        const head=Atomics.load(ring,0), tail=Atomics.load(ring,1)
        const next=(tail+1)%256
        if(next===head) return false
        const at=2+tail*6
        ring.fill(0,at,at+6)
        ring.set(record,at)
        Atomics.store(ring,1,next)
        return true
    }
    // Never modify a published slot. The worker can read it concurrently.
    const pending=[]
    let retry, focused=canvas.ownerDocument?.activeElement===canvas
    function flush(){
        retry=undefined
        while(pending.length && publish(pending[0])) pending.shift()
        if(pending.length) retry=setTimeout(flush,4)
    }
    function send(...record){
        if(!pending.length && publish(record)) return
        const last=pending.at(-1)
        if(record[0]===1 && last?.[0]===1 && record[5]===last[5]){
            record[3]+=last[3]
            record[4]+=last[4]
            pending.pop()
        }
        if(pending.length===256){
            // A stalled worker must not grow the backlog indefinitely. The
            // existing blur handler releases all keys and mouse buttons.
            pending.length=0
            pending.push([4,0])
            prev=null
            if(record[0]===4 && !record[1]) return
            if(focused && record[0]!==4) pending.push([4,1])
        }
        pending.push(record)
        if(retry===undefined) retry=setTimeout(flush,4)
    }
    let prev
    function point(e){
        const r=canvas.getBoundingClientRect()
        return [Math.floor((e.clientX-r.left)*canvas.width/r.width),Math.floor((e.clientY-r.top)*canvas.height/r.height)]
    }
    const flags=e=>(e.buttons&3)|(e.buttons&4?16:0)|(e.shiftKey?4:0)|(e.ctrlKey?8:0)
    listen('pointermove',e=>{
        const [x,y]=point(e)
        send(1,x,y,prev?x-prev[0]:0,prev?y-prev[1]:0,flags(e))
        prev=[x,y]
    })
    listen('mousedown',e=>{canvas.focus();send(2,coreMouseButton(e.button),e.detail===2?2:1,...point(e),flags(e))})
    listen('mouseup',e=>send(2,coreMouseButton(e.button),0,...point(e),flags(e)))
    listen('contextmenu',e=>e.preventDefault())
    listen('wheel',e=>{e.preventDefault();send(5,-120*Math.sign(e.deltaY),...point(e),0,flags(e))})
    listen('focus',()=>{focused=true;send(4,1)})
    listen('blur',()=>{focused=false;prev=null;send(4,0)})
    const keys={Escape:1,Backspace:14,Tab:15,Enter:28,ControlLeft:29,ShiftLeft:42,ShiftRight:54,
        AltLeft:56,Space:57,ArrowLeft:203,ArrowRight:205,ArrowUp:200,ArrowDown:208,
        Home:199,End:207,Insert:210,Delete:211,PageUp:201,PageDown:209,ControlRight:157,AltRight:184}
    for(const [row,base] of [['QWERTYUIOP',16],['ASDFGHJKL',30],['ZXCVBNM',44]])
        Array.from(row,(c,i)=>keys['Key'+c]=base+i)
    for(let i=0;i<10;i++) keys['Digit'+((i+1)%10)]=2+i
    for(const type of ['keydown','keyup'])listen(type,e=>{
        if(!keys[e.code]||e.metaKey)return
        e.preventDefault()
        const character=e.key.length===1 && !e.ctrlKey && !e.altKey ? e.key.charCodeAt(0) : e.key==='Enter'?13:e.key==='Tab'?9:e.key==='Backspace'?8:0
        send(3,keys[e.code],type==='keydown'?1:0,e.repeat?1:0,character)
    })
    return ()=>{controller.abort();clearTimeout(retry);pending.length=0}
}
