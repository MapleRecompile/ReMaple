const source=`
struct Triangle {
    p:array<vec4f,3>,
    c:array<vec4f,3>,
    rect:vec4u,
    tex:vec4u,
}
@group(0) @binding(0) var<storage,read> triangles:array<Triangle>;
@group(0) @binding(1) var<storage,read> bins:array<u32>;
@group(0) @binding(2) var<storage,read> atlas:array<u32>;
@group(0) @binding(3) var<storage,read_write> pixels:array<u32>;

fn texel(t:vec4u, p:vec2i)->vec4f {
    let q=vec2u(clamp(p,vec2i(0),vec2i(t.yz)-1));
    return unpack4x8unorm(atlas[t.x+q.y*t.y+q.x]);
}
fn fetch(t:vec4u, uv:vec2f)->vec4f {
    let xy=clamp(uv,vec2f(0),vec2f(1))*vec2f(t.yz);
    if((t.w&1u)!=0u){return texel(t,vec2i(xy));}
    let v=xy-0.5;
    let f=fract(v);
    let a=vec2i(floor(v));
    return mix(mix(texel(t,a),texel(t,a+vec2i(1,0)),f.x),
               mix(texel(t,a+vec2i(0,1)),texel(t,a+vec2i(1,1)),f.x),f.y);
}
// A fused multiply-subtract can round the two edge directions differently.
// Evaluate both in the same endpoint order, then restore the winding sign.
fn edge(a:vec2f,b:vec2f,q:vec2f)->f32 {
    let reverse=a.y>b.y || (a.y==b.y && a.x>b.x);
    let u=select(a,b,reverse)-q;
    let v=select(b,a,reverse)-q;
    let d=u.x*v.y-v.x*u.y;
    return select(d,-d,reverse);
}
fn covers(v:f32,a:vec2f,b:vec2f)->bool {
    return v>0 || (v==0 && (b.y<a.y || (b.y==a.y && b.x>a.x)));
}
fn shade(pos:vec2u, start:u32, end:u32, initial:u32)->u32 {
    var packed=initial;
    for(var i=start;i<end;i++){
        let id=bins[i];
        let rect=triangles[id].rect;
        if(any(pos<rect.xy)||any(pos>rect.zw)){continue;}
        let a=triangles[id].p[0];
        let b=triangles[id].p[1];
        let c=triangles[id].p[2];
        let q=vec2f(pos);
        let e=vec3f(edge(b.xy,c.xy,q),edge(c.xy,a.xy,q),edge(a.xy,b.xy,q));
        if(!covers(e.x,b.xy,c.xy)||!covers(e.y,c.xy,a.xy)||!covers(e.z,a.xy,b.xy)){continue;}
        let w=e/(e.x+e.y+e.z);
        let uv=w.x*a.zw+w.y*b.zw+w.z*c.zw;
        let diffuse=w.x*triangles[id].c[0]+w.y*triangles[id].c[1]+w.z*triangles[id].c[2];
        let t=triangles[id].tex;
        let col=fetch(t,uv)*clamp(diffuse,vec4f(0),vec4f(1));
        let mask=vec3u(31,63,31);
        let old=vec3u(packed>>11u,(packed>>5u)&63u,packed&31u);
        let dst=vec3f(old*255u/mask)/255.;
        var rgb=col.rgb*col.a+dst*(1.-col.a);
        if((t.w&2u)!=0u){rgb=col.rgb*(1.-dst);}
        let u=(vec3u(clamp(rgb,vec3f(0),vec3f(1))*255.+0.5)*mask+127u)/255u;
        packed=(u.r<<11u)|(u.g<<5u)|u.b;
    }
    return packed;
}
@compute @workgroup_size(8,16)
fn main(@builtin(global_invocation_id) id:vec3u,@builtin(workgroup_id) tile:vec3u){
    if(id.y>=600u){return;}
    let k=tile.y*50u+tile.x;
    let start=bins[k];
    let end=bins[k+1u];
    if(start==end){return;}
    let idx=id.y*400u+id.x;
    let p=pixels[idx];
    let xy=vec2u(id.x*2u,id.y);
    let lo=shade(xy,start,end,p&65535u);
    let hi=shade(xy+vec2u(1,0),start,end,p>>16u);
    pixels[idx]=lo|(hi<<16u);
}`

export async function tileRenderer(device,cache) {
    const shader=()=>device.createShaderModule({code:source})
    const create=()=>device.createComputePipelineAsync({layout:'auto',
        compute:{module:cache?cache.resource('shader',source,shader):shader(),entryPoint:'main'}})
    const pipeline=await (cache?cache.request("compute",[source,"main"],create):create())
    const size=800*600*2
    const buffers=[8192*128,4*1024*1024,64*1024*1024,size].map(n=>device.createBuffer({
        size:n,usage:GPUBufferUsage.STORAGE|GPUBufferUsage.COPY_DST|GPUBufferUsage.COPY_SRC}))
    const group=device.createBindGroup({layout:pipeline.getBindGroupLayout(0),
        entries:buffers.map((buffer,binding)=>({binding,resource:{buffer}}))})
    const output=device.createBuffer({size,usage:GPUBufferUsage.COPY_DST|GPUBufferUsage.MAP_READ})
    async function draw({heap,tris,tn,bins,bn,atlas,an,offset,dest,snapshot},prefix,commit){
        // For Present the guest may advance, but cannot reuse the batch or
        // staging pixels until the page acknowledges the completed readback.
        const pixels=snapshot ?? new Uint8Array(heap,dest,size)
        const upload=(i,p,n,at=0)=>{
            if(n>buffers[i].size-at || n%4) throw Error('Invalid GPU transfer')
            if(n) device.queue.writeBuffer(buffers[i],at,new Uint8Array(heap,p,n))
        }
        upload(0,tris,tn)
        upload(1,bins,bn)
        if(prefix)device.queue.writeBuffer(buffers[2],0,prefix)
        upload(2,atlas,an,offset)
        device.queue.writeBuffer(buffers[3],0,pixels)
        const encoder=device.createCommandEncoder()
        const pass=encoder.beginComputePass()
        pass.setPipeline(pipeline)
        pass.setBindGroup(0,group)
        pass.dispatchWorkgroups(50,38)
        pass.end()
        encoder.copyBufferToBuffer(buffers[3],0,output,0,size)
        device.queue.submit([encoder.finish()])
        const map=()=>output.mapAsync(GPUMapMode.READ)
        await (cache?cache.waitForDevice(device,map):map())
        try {
            const result=new Uint8Array(output.getMappedRange())
            if(commit)commit(pixels,result)
            else pixels.set(result)
        }
        finally {output.unmap()}
    }
    return draw
}

// Two triangles share a diagonal. A half-transparent red sprite over blue
// must cover each of the four pixels exactly once without touching neighbors.
export async function checkTiles(draw) {
    const dest=0,tris=960000,bins=tris+256,bn=1903*4,atlas=bins+bn
    const heap=new SharedArrayBuffer(atlas+4)
    const pixels=new Uint16Array(heap,0,480000)
    const offsets=new Uint32Array(heap,bins,1903)
    pixels.fill(31)
    offsets.fill(1903)
    offsets[0]=1901
    offsets.set([0,1],1901)
    new Uint8Array(heap,atlas,4).set([255,0,0,128])
    for(const [i,points] of [[[0,0],[2,0],[2,2]],[[0,0],[2,2],[0,2]]].entries()){
        const floats=new Float32Array(heap,tris+128*i,24)
        points.forEach(([x,y],j)=>floats.set([x,y,.5,.5],j*4))
        floats.fill(1,12)
        new Uint32Array(heap,tris+128*i+96,8).set([0,0,1,1,0,1,1,i])
    }
    await draw({heap,dest,tris,tn:256,bins,bn,atlas,an:4,offset:0})
    // Present uses an isolated staging area. Reuse the uploaded atlas
    // without letting an in-flight readback overwrite the live framebuffer.
    const sync=pixels.slice()
    pixels.fill(0x1234)
    const snapshot=new Uint8Array(new SharedArrayBuffer(tris))
    const staged=new Uint16Array(snapshot.buffer)
    staged.fill(31)
    await draw({heap,dest,tris,tn:256,bins,bn,atlas,an:0,offset:4,snapshot})
    for(let i=0;i<pixels.length;i++){
        const expected=i%800<2 && i<1600 ? (16<<11)|15 : 31
        if(sync[i]!==expected || staged[i]!==expected || pixels[i]!==0x1234)
            throw Error('Tile coverage or staging mismatch at '+i)
    }
    // A scrolling sprite can straddle the viewport at fractional coordinates.
    // The two triangles share x+y=15 across the first tile. Check for both
    // missing pixels and duplicate blends with opposite rounding errors.
    for(const delta of [1/1024,31/1024]){
        const l=-241+delta,r=15-l
        for(const [i,points] of [[[l,l],[r,l],[l,r]],[[r,l],[r,r],[l,r]]].entries()){
            const floats=new Float32Array(heap,tris+128*i,24)
            points.forEach(([x,y],j)=>floats.set([x,y],j*4))
            new Uint32Array(heap,tris+128*i+96,4).set([0,0,15,15])
        }
        pixels.fill(31)
        await draw({heap,dest,tris,tn:256,bins,bn,atlas,an:4,offset:0})
        for(let y=0;y<16;y++)for(let x=0;x<16;x++){
            if(pixels[y*800+x]!==((16<<11)|15))
                throw Error('Fractional tile coverage mismatch at '+x+','+y)
        }
    }
}
