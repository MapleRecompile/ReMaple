// Inject into the disposable loopback test page only. These events must pass
// through the production keyboard capture and the same shared input ring.
export function travelProbes(change){
    const page='web/page.js'
    change('web/input.mjs','function send(...record){',`function send(...record){
        if(ring.trip){
            if(record[0]===1)ring.trip.moves++
            else ring.trip.events.push(record.slice(0,3))
        }`)
    change('web/input.mjs','ring.set(record,at)',`ring.set(record,at)
        ring.totalPublished=(ring.totalPublished??0)+1
        if(ring.trip)ring.trip.published++`)
    change(page,'keyboard.status(data.log)',`keyboard.status(data.log)
                        if(/^S8_LOAD_CONSUMER /.test(data.log)){
                            log('S8_TRAVEL_EXIT '+JSON.stringify({published:inputs.totalPublished,
                                ring:ringSize(),waiting:inputs.waiting(),...inputs.backlog}))
                        }`)
    change(page,'if(lit<100){begin();dark=true}',`if(lit<100){
                if(inField && !loading)canvas.travelHold()
                begin()
                dark=true
            }`)
    change(page,'        loading=true',`        loading=true
        if(inField)canvas.travelStart()`)
    change(page,'if(dark){inField=true;end()}',`if(dark){
                        const trip=inField
                        inField=true
                        end()
                        if(trip)canvas.travelEnd()
                    }`)
    change(page,'        let restoreCanvas=false',`        let restoreCanvas=false
        const fire=(type,code,repeat=false)=>{
            const key=code==='KeyI'?'i':code
            if(canvas.dispatchEvent(new KeyboardEvent(type,{key,code,repeat,cancelable:true})))
                throw Error('unconsumed travel event')
        }
        let tripId=0
        const ringSize=()=> (Atomics.load(inputs,1)-Atomics.load(inputs,0)+256)%256
        canvas.travelHold=()=>{
            if(inputs.trip)throw Error('overlapping travel')
            inputs.trip={id:++tripId,events:[],moves:0,published:0,initial:ringSize(),
                before:{...inputs.backlog},pending:inputs.waiting(),start:performance.now()}
            fire('keydown','ArrowLeft')
        }
        canvas.travelStart=()=>{
            const rect=canvas.getBoundingClientRect()
            fire('keyup','ArrowLeft')
            fire('keydown','Escape')
            fire('keyup','Escape')
            fire('keydown','ArrowRight')
            for(let i=0;i<1000;i++)canvas.dispatchEvent(new PointerEvent('pointermove',{
                clientX:rect.left+(200+i%400)*rect.width/800,clientY:rect.top+rect.height/2}))
            canvas.blur()
            canvas.focus()
            fire('keyup','ArrowRight')
            fire('keydown','KeyI')
            log('S85_DARK '+tripId)
        }
        canvas.travelEnd=()=>{
            const t=inputs.trip
            t.darkMs=performance.now()-t.start
            t.firstRing=ringSize()
            t.firstPending=inputs.waiting()
            fire('keydown','KeyI',true)
            fire('keyup','KeyI')
            setTimeout(()=>{
                t.ring=ringSize()
                t.waiting=inputs.waiting()
                t.merged=inputs.backlog.merged-t.before.merged
                t.dropped=inputs.backlog.dropped-t.before.dropped
                t.focused=document.activeElement===canvas
                inputs.trip=null
                log('S8_TRAVEL '+JSON.stringify(t))
            },400)
        }`)
}
