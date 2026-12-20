// RecompCore: warmup
// Persist only allowlisted logical IDs. A project reconstructs the descriptor.
class CoreWarmup {
    constructor(storage,namespace,version,allowed) {
        this.storage=storage
        this.key='RecompCore:'+namespace
        this.version=version
        this.allowed=new Set(allowed)
        this.counts=new Map()
        try {
            const raw=storage.getItem(this.key)
            if(!raw || raw.length>65536)return
            const data=JSON.parse(raw)
            if(data.version!==version || !Array.isArray(data.rows))return
            if(data.rows.length>128)return
            const restored=new Map()
            for(const row of data.rows) {
                if(!Array.isArray(row)||row.length!==2)return
                const [key,n]=row
                if(!this.allowed.has(key)||restored.has(key)||!Number.isSafeInteger(n)||n<=0||n>1e9)return
                restored.set(key,n)
            }
            this.counts=restored
        } catch {this.counts.clear()}
    }
    record(id){
        if(!this.allowed.has(id))return
        this.counts.set(id,Math.min(1e9,(this.counts.get(id)||0)+1))
    }
    save(){
        try {
            const rows=[...this.counts].sort((a,b)=>b[1]-a[1]).slice(0,128)
            this.storage.setItem(this.key,JSON.stringify({version:this.version,rows}))
        } catch { /* unavailable storage only disables the next warm start */ }
    }
    async run(create,{limit=8,budgetMs=30,concurrency=2,signal}={}){
        const ids=[...this.counts].sort((a,b)=>b[1]-a[1]).slice(0,Math.max(0,limit))
        const deadline=performance.now()+budgetMs
        const failures=[]
        const worker=async()=>{
            while(ids.length && !signal?.aborted && performance.now()<deadline){
                const [id]=ids.shift()
                try {await create(id)} catch {failures.push(id)}
            }
        }
        await Promise.all(Array.from({length:Math.min(concurrency,ids.length)},worker))
        return failures
    }
}
// End RecompCore
// RecompCore: pipelines
// Cache scope is one device. Program variants may retain keys, never authoritative values.
class CorePipelines {
    constructor() {
        this.entries=new Map()
        this.pending=new Map()
        this.resources=new Map()
        this.deviceWaiters=new Set()
        this.epoch=0
        this.stats={hits:0,misses:0,coalesced:0,created:0,failed:0}
    }
    bind(device){
        if(this.device===device)return this
        for(const cancel of this.deviceWaiters)cancel()
        this.deviceWaiters.clear()
        this.clear()
        this.device=device
        const token=this.binding={}
        const retire=()=>{
            if(this.binding===token)this.bind(null)
        }
        device?.lost?.then(retire,retire)
        return this
    }
    // A pending map or queue fence may never settle after device loss.
    // Remove completed waiters immediately, even on a long-lived device.
    async waitForDevice(device,start){
        const token=this.binding
        const check=()=>{
            if(!device||device!==this.device||token!==this.binding)throw Error('GPU device closed or lost')
        }
        check()
        let cancel
        const retired=new Promise((_,reject)=>{
            cancel=()=>reject(Error('GPU device closed or lost'))
            this.deviceWaiters.add(cancel)
        })
        try{
            const value=await Promise.race([retired,Promise.resolve().then(()=>{check();return start()})])
            check()
            return value
        }finally{this.deviceWaiters.delete(cancel)}
    }
    bucket(kind){
        if(!this.resources.has(kind))this.resources.set(kind,new Map())
        return this.resources.get(kind)
    }
    resource(kind,key,create){
        if(this.device===null)throw Error("retired resource")
        const map=this.bucket(kind)
        if(!map.has(key)){
            const generation=this.epoch
            const value=create()
            if(generation!==this.epoch)throw Error('retired resource')
            map.set(key,value)
        }
        return map.get(key)
    }
    get size(){return this.entries.size}
    get(key){
        if(this.last && this.last.key===key){this.stats.hits++;return this.last.value}
        const value=this.entries.get(key)
        if(value!==undefined){this.stats.hits++;this.last={key,value}}
        else this.stats.misses++
        return value
    }
    cancel(key){
        const pending=this.pending.get(key)
        if(!pending)return
        this.pending.delete(key)
        pending.cancel()
    }
    set(key,value){
        if(this.device===null)throw Error("retired pipeline")
        this.cancel(key)
        this.entries.set(key,value)
        this.last={key,value}
        this.stats.created++
        return this
    }
    delete(key){
        this.cancel(key)
        if(this.last?.key===key)this.last=null
        return this.entries.delete(key)
    }
    clear(){
        this.epoch++
        this.last=null
        for(const map of this.resources.values())map.clear()
        this.entries.clear()
        for(const key of this.pending.keys())this.cancel(key)
    }
    request(kind,signature,create){
        const key=JSON.stringify([kind,signature])
        const cached=this.get(key)
        if(cached!==undefined)return Promise.resolve(cached)
        return this.compile(key,create)
    }
    // Optional warmups start immediately and may be superseded by a draw.
    compile(key,create,prepare=null){
        // A detached cache stays closed until the owner binds a replacement.
        // A never-bound cache remains usable for device-independent callers.
        if(this.device===null)return prepare?Promise.resolve():Promise.reject(Error("retired pipeline"))
        if(this.pending.has(key)){
            this.stats.coalesced++
            return this.pending.get(key).wait(!!prepare)
        }
        // Retire waiters even if the browser never settles its compile.
        // A late result must not clear a replacement with the same signature.
        const job={}
        let accept,fail
        job.promise=new Promise((resolve,reject)=>{accept=resolve;fail=reject})
        // One compile can serve both an optional warmup and a required
        // request. Only the optional waiter may ignore device retirement.
        job.wait=optional=>{
            if(!optional){
                job.required=true
                return job.promise
            }
            return job.optional??=job.promise.catch(error=>{
                if(!job.cancelled)throw error
            })
        }
        const result=job.wait(!!prepare)
        job.cancel=()=>{
            job.cancelled=true
            if(job.required)this.stats.failed++
            fail(Error('retired pipeline'))
        }
        const current=()=>this.pending.get(key)===job
        this.pending.set(key,job)
        const start=async()=>{
            try{
                if(!prepare)await Promise.resolve()
                if(!current())return
                const value=await create()
                if(!current())return
                if(prepare)prepare(value)
                if(!current())return
                this.pending.delete(key)
                this.set(key,value)
                accept(value)
            }catch(error){
                if(!current())return
                this.pending.delete(key)
                this.stats.failed++
                fail(error)
            }
        }
        start()
        return result
    }
}
// End RecompCore
// RecompCore: pitch
function corePitch(bytes) { return Math.ceil(bytes / 256) * 256 }
// End RecompCore
import {tileRenderer} from './tiles.mjs'
// One render pass per target. Upload, scissored draws and readback share a
// submission. No Wasm view survives the first asynchronous operation.
export async function render(module) {
    const ptr = module._s7_surface();
    const rgba8 = new Uint8Array(module.HEAPU8.subarray(ptr, ptr+16));
    const source_width = 2, source_height = 2, width = 4, height = 4;
    const adapter = await navigator.gpu?.requestAdapter();
    if (!adapter) throw new Error("WebGPU adapter unavailable");
    const device = await adapter.requestDevice();
    device.pushErrorScope("validation");
    try {
        const sourceSize = [source_width, source_height];
        const outputSize = [width, height];
        const format = "rgba8unorm";
        const source = device.createTexture({size: sourceSize, format,
            usage: GPUTextureUsage.TEXTURE_BINDING | GPUTextureUsage.COPY_DST});
        const target = device.createTexture({size: outputSize, format,
            usage: GPUTextureUsage.RENDER_ATTACHMENT | GPUTextureUsage.COPY_SRC});
        device.queue.writeTexture({texture: source}, rgba8, {bytesPerRow: source_width * 4}, sourceSize);
        const shader = device.createShaderModule({code: `
            @group(0) @binding(0) var tex: texture_2d<f32>;
            @vertex fn vertex_main(@builtin(vertex_index) id: u32) -> @builtin(position) vec4f {
                let vertices = array(vec2f(-1, -1), vec2f(3, -1), vec2f(-1, 3));
                return vec4f(vertices[id], 0, 1);
            }
            @fragment fn fragment_main(@builtin(position) p: vec4f) -> @location(0) vec4f {
                return textureLoad(tex, vec2u(p.xy) / 2u, 0);
            }`});
        const pipeline = await device.createRenderPipelineAsync({layout: "auto",
            vertex: {module: shader, entryPoint: "vertex_main"},
            fragment: {module: shader, entryPoint: "fragment_main", targets: [{format}]}});
        const bindGroup = device.createBindGroup({layout: pipeline.getBindGroupLayout(0),
            entries: [{binding: 0, resource: source.createView()}]});
        const rowPitch = 256;
        const buffer = device.createBuffer({size: rowPitch * height,
            usage: GPUBufferUsage.COPY_DST | GPUBufferUsage.MAP_READ});
        const encoder = device.createCommandEncoder();
        const pass = encoder.beginRenderPass({colorAttachments: [{view: target.createView(),
            clearValue: [0, 0, 0, 0], loadOp: "clear", storeOp: "store"}]});
        pass.setPipeline(pipeline);
        pass.setBindGroup(0, bindGroup);
        for (let y = 0; y < height; y += 2) {
            pass.setScissorRect(0, y, width, 2);
            pass.draw(3);
        }
        pass.end();
        encoder.copyTextureToBuffer({texture: target}, {buffer, bytesPerRow: rowPitch}, outputSize);
        device.queue.submit([encoder.finish()]);
        await buffer.mapAsync(GPUMapMode.READ);
        const mapped = new Uint8Array(buffer.getMappedRange());
        const pixels = Array.from({length: height}, (_, y) =>
            [...mapped.subarray(y * rowPitch, y * rowPitch + 4 * width)]).flat();
        buffer.unmap();
        for (let i=0; i<pixels.length; ++i) {
            const x = (i >> 2) % width, y = (i >> 2) / width | 0;
            if (pixels[i] !== rgba8[4*((y>>1)*2+(x>>1))+(i&3)])
                throw Error("WebGPU readback mismatch at byte " + i);
        }
        source.destroy();
        target.destroy();
        buffer.destroy();
        return {adapter: {vendor: adapter.info.vendor, architecture: adapter.info.architecture,
            fallback: adapter.info.isFallbackAdapter}, width, height, draws: 2, readback: true};
    } finally {
        const error = await device.popErrorScope();
        device.destroy();
        if (error) throw error;
    }
}

// Consecutive dirty rows share one scissored draw. Compare raw pixels,
// including the last row, without relying on a collision-prone checksum.
// RecompCore: bands
function bands(bytes,previous,pitch) {
    if(!previous) return [[0,bytes.length/pitch]]
    const ranges=[]
    for(let i=0;i<bytes.length;i+=pitch){
        for(let j=i;j<i+pitch;j++) if(bytes[j]!==previous[j]){
            const last=ranges.at(-1),y=i/pitch
            if(last && last[0]+last[1]===y) last[1]++
            else ranges.push([y,1])
            break
        }
    }
    return ranges
}
// End RecompCore
export {bands}

// RecompCore: gpu_request
// WebGPU acquisition cannot be aborted. Release the caller immediately,
// but retain a cleanup path for a device that arrives after cancellation.
function coreGpuRequest(signal,start,discard){
    return new Promise((resolve,reject)=>{
        if(signal.aborted){reject(signal.reason);return}
        const cancel=()=>reject(signal.reason)
        signal.addEventListener('abort',cancel,{once:true})
        const finish=()=>signal.removeEventListener('abort',cancel)
        let request
        try{request=start()}catch(error){finish();reject(error);return}
        Promise.resolve(request).then(value=>{
            finish()
            if(signal.aborted)discard?.(value)
            else resolve(value)
        },error=>{finish();reject(error)})
    })
}
// End RecompCore

export async function presenter(canvas) {
    const lifetime=new AbortController()
    let active=await createPresenter(canvas,lifetime.signal), rebuilding, closed=false, stale=false
    // The guest releases uploads after acknowledgement. Keep the current
    // epoch's contiguous prefix on the CPU until the cursor wraps to zero.
    let atlas=new Uint8Array(0),used=0
    async function current(){
        if(closed) throw Error('Presenter closed')
        if(!rebuilding && (!active||active.lost)){
            active?.close()
            active=null
            stale=true
            rebuilding=createPresenter(canvas,lifetime.signal).then(next=>{
                if(closed){next.close();throw Error('Presenter closed')}
                return active=next
            }).finally(()=>{rebuilding=null})
        }
        return rebuilding || active
    }
    // One outstanding readback per output buffer. Draws and compute batches
    // have independent resources, but share a single device replacement.
    function ordered(operation){
        let previous=Promise.resolve()
        return (...args)=>{
            const result=previous.then(async()=>{
                for(let attempt=0;;attempt++){
                    const target=await current()
                    if(closed)throw Error('Presenter closed')
                    try{return await operation(target,...args)}
                    catch(error){
                        if(closed||attempt||!target.lost)throw error
                    }
                }
            })
            previous=result.catch(()=>{})
            return result
        }
    }
    return {
        draw:ordered(async(target,...args)=>{
            const result=await target.draw(...args)
            if(closed||active!==target||target.lost)throw Error('Presenter closed or lost')
            return result
        }),
        compute:ordered(async(target,batch)=>{
            const {offset,an}=batch
            const end=offset+an
            if(!Number.isSafeInteger(offset)||!Number.isSafeInteger(an)||offset<0||an<0||
               offset%4||an%4||!end||end>64*1024*1024||(offset!==0&&offset!==used)||!batch.heap)
                throw Error('Invalid tile batch: full atlas upload required')
            const prefix=stale && offset ? atlas.subarray(0,offset) : null
            // Commit the readback and its atlas cursor together. A retired
            // device must never blend into the guest before a retry.
            await target.compute(batch,prefix,(pixels,output)=>{
                if(closed||active!==target||target.lost)throw Error('Presenter closed or lost')
                if(end>atlas.length){
                    const next=new Uint8Array(Math.min(64*1024*1024,Math.max(end,atlas.length*2)))
                    if(offset)next.set(atlas.subarray(0,offset))
                    atlas=next
                }
                if(an)atlas.set(new Uint8Array(batch.heap,batch.atlas,an),offset)
                pixels.set(output)
                used=end
                stale=false
            })
        }),
        close(){
            if(closed)return
            closed=true
            lifetime.abort(Error('Presenter closed'))
            atlas=null
            used=0
            active?.close()
            active=null
        }
    }
}

async function createPresenter(canvas,signal) {
    const adapter=await coreGpuRequest(signal,()=>navigator.gpu?.requestAdapter())
    if(!adapter) throw Error('WebGPU unavailable')
    const device=await coreGpuRequest(signal,()=>adapter.requestDevice(),late=>late.destroy())
    try {
        signal.throwIfAborted()
        return await configurePresenter(canvas,device,signal)
    } catch(error) {
        device.destroy()
        throw error
    }
}

async function configurePresenter(canvas,device,signal) {
    const context=canvas.getContext('webgpu')
    const format=navigator.gpu.getPreferredCanvasFormat()
    const cache=new CorePipelines().bind(device)
    let texture,target,group,pipeline,depth,previous
    let storage
    try {storage=globalThis.localStorage} catch {}
    const warm=new CoreWarmup(storage,'presenter','core-pipelines-1:presenter-wgsl-1:'+format+':'+[...(device.features||[])].sort().join(','),[16,32])
    function getPipeline(bpp){
        return cache.request("render",[format,bpp],()=>{
        const shader=cache.resource("shader",bpp,()=>device.createShaderModule({code:`
            @group(0) @binding(0) var tex: texture_2d<${bpp===16?'u32':'f32'}>;
            @vertex fn vs(@builtin(vertex_index) i:u32)->@builtin(position) vec4f {
                let vertices=array(vec2f(-1,-1),vec2f(3,-1),vec2f(-1,3));
                return vec4f(vertices[i],0,1);
            }
            @fragment fn fs(@builtin(position) p:vec4f)->@location(0) vec4f {
                let v=textureLoad(tex,vec2i(p.xy),0);
                ${bpp===16?`
                let rgb=vec3u(v.r>>11u,(v.r>>5u)&63u,v.r&31u);
                return vec4f(vec3f(rgb*255u/vec3u(31,63,31))/255.,1);`:
                'return vec4f(v.rgb,1);'}
            }`}))
        return device.createRenderPipelineAsync({layout:'auto',
            vertex:{module:shader,entryPoint:'vs'},fragment:{module:shader,entryPoint:'fs',targets:[{format}]}})
        })
    }
    const controller=new AbortController()
    const retire=()=>controller.abort()
    device.lost?.then(retire,retire)
    // Complete fallible asynchronous initialization before owning the canvas.
    const cancel=()=>cache.bind(null)
    signal.addEventListener('abort',cancel,{once:true})
    let compute
    try{
        compute=await tileRenderer(device,cache)
    }catch(error){
        signal.throwIfAborted()
        throw error
    }finally{signal.removeEventListener('abort',cancel)}
    signal.throwIfAborted()
    if(controller.signal.aborted)throw Error('Presenter closed')
    context.configure({device,format,alphaMode:'opaque',
        usage:GPUTextureUsage.RENDER_ATTACHMENT|GPUTextureUsage.COPY_DST})
    let disposed=false
    const idle=globalThis.requestIdleCallback?.(()=>warm.run(getPipeline,{limit:2,budgetMs:20,concurrency:1,signal:controller.signal}))
    async function allocate(width,height,bpp){
        texture?.destroy()
        target?.destroy()
        previous=null
        canvas.width=width
        canvas.height=height
        depth=null
        pipeline=await getPipeline(bpp)
        if(disposed||controller.signal.aborted)throw Error('Presenter closed or lost')
        warm.record(bpp)
        warm.save()
        texture=device.createTexture({size:[width,height],format:bpp===16?'r16uint':'bgra8unorm',
            usage:GPUTextureUsage.TEXTURE_BINDING|GPUTextureUsage.COPY_DST})
        group=device.createBindGroup({layout:pipeline.getBindGroupLayout(0),
            entries:[{binding:0,resource:texture.createView()}]})
        target=device.createTexture({size:[width,height],format,
            usage:GPUTextureUsage.RENDER_ATTACHMENT|GPUTextureUsage.COPY_SRC})
        depth=bpp
    }
    return {
        get lost(){return controller.signal.aborted},
        compute,
        async draw({width,height,pitch,frame,bpp},verify=false){
            if(disposed||controller.signal.aborted)throw Error('Presenter closed or lost')
            if(![16,32].includes(bpp)||!Number.isSafeInteger(width)||width<=0||
               !Number.isSafeInteger(height)||height<=0||pitch!==width*bpp/8||frame.byteLength!==pitch*height)
                throw Error('Invalid framebuffer layout')
            if(depth!==bpp || width!==canvas.width || height!==canvas.height)
                await allocate(width,height,bpp)
            const bytes=new Uint8Array(frame)
            const ranges=bands(bytes,previous,pitch)
            const encoder=device.createCommandEncoder()
            if(ranges.length){
                const pass=encoder.beginRenderPass({colorAttachments:[{view:target.createView(),
                    loadOp:previous?'load':'clear',clearValue:[0,0,0,1],storeOp:'store'}]})
                pass.setPipeline(pipeline)
                pass.setBindGroup(0,group)
                for(const [y,h] of ranges){
                    device.queue.writeTexture({texture,origin:[0,y]},bytes,{offset:y*pitch,bytesPerRow:pitch},[width,h])
                    pass.setScissorRect(0,y,width,h)
                    pass.draw(3)
                }
                pass.end()
            }
            encoder.copyTextureToTexture({texture:target},{texture:context.getCurrentTexture()},[width,height])
            const stride=corePitch(width*4)
            let buffer
            if(verify){
                buffer=device.createBuffer({size:stride*height,usage:GPUBufferUsage.COPY_DST|GPUBufferUsage.MAP_READ})
                encoder.copyTextureToBuffer({texture:target},{buffer,bytesPerRow:stride},[width,height])
            }
            try {
                device.queue.submit([encoder.finish()])
                await cache.waitForDevice(device,()=>device.queue.onSubmittedWorkDone())
                if(disposed||controller.signal.aborted)throw Error('Presenter closed or lost')
                previous=bytes.slice()
                if(!buffer)return ranges.length
                await cache.waitForDevice(device,()=>buffer.mapAsync(GPUMapMode.READ))
                const actual=new Uint8Array(buffer.getMappedRange())
                const red=format==='bgra8unorm'?2:0
                for(let y=0;y<height;y++) for(let x=0;x<width;x++){
                    const i=y*pitch+x*bpp/8,j=y*stride+x*4
                    const v=bytes[i]|bytes[i+1]<<8
                    if(actual[j+red]!== (bpp===16?Math.floor((v>>11)*255/31):bytes[i+2]) ||
                       actual[j+1]!== (bpp===16?Math.floor(((v>>5)&63)*255/63):bytes[i+1]) ||
                       actual[j+2-red]!== (bpp===16?Math.floor((v&31)*255/31):bytes[i]) ||
                       actual[j+3]!==255) throw Error('GPU mismatch at '+x+','+y)
                }
            } finally {buffer?.destroy()}
            return ranges.length
        },
        close(){
            if(disposed)return
            disposed=true
            controller.abort()
            globalThis.cancelIdleCallback?.(idle)
            cache.bind(null)
            context.unconfigure()
            texture?.destroy()
            target?.destroy()
            device.destroy()
        }
    }
}
