class Output extends AudioWorkletProcessor {
    constructor({processorOptions:{buffer,offset,measure}}) {
        super()
        this.state=new Int32Array(buffer,offset,3)
        this.samples=new Float32Array(buffer,offset+12,16384)
        this.measure=measure
        this.frames=this.clipped=this.power=this.peak=this.gaps=0
        this.ready=false
    }
    process(_,outputs) {
        const [left,right]=outputs[0]
        let read=Atomics.load(this.state,0)>>>0
        const end=Atomics.load(this.state,1)>>>0
        const queued=(end-read)>>>0
        // Wait for a short reserve at startup and after any underrun.
        if(!this.ready && queued<1024) return true
        this.ready=true
        if(queued<left.length) {
            this.gaps++
            this.ready=false
            return true
        }
        for(let i=0;i<left.length;i++,read=(read+1)>>>0) {
            const offset=(read%8192)*2
            const l=left[i]=this.samples[offset]
            const r=right[i]=this.samples[offset+1]
            if(this.measure) {
                this.power+=l*l+r*r
                this.peak=Math.max(this.peak,Math.abs(l),Math.abs(r))
                if(Math.abs(l)>=1) this.clipped++
                if(Math.abs(r)>=1) this.clipped++
            }
        }
        Atomics.store(this.state,0,read)
        if(this.measure && (this.frames+=left.length)>=48000){
            this.port.postMessage({frames:this.frames,peak:this.peak,rms:Math.sqrt(this.power/(2*this.frames)),
                clipped:this.clipped,gaps:this.gaps})
            this.frames=this.clipped=this.power=this.peak=this.gaps=0
        }
        return true
    }
}
registerProcessor('v083',Output)
