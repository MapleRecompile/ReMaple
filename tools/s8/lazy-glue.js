// Called once per Wasm instance, including each pthread's private table.
// The ready flag is shared. Only this worker mutates its own table.
(function install(parent, field) {
    const status=new Int32Array(field.buffer,0,2)
    const load=()=>{
        const start=performance.now()
        Atomics.store(status,1,1)
        const result=Atomics.wait(status,0,0,30000)
        if(result==='timed-out'||Atomics.load(status,0)!==1)
            throw Error('S8 field module unavailable')
        const ready=performance.now()
        const module=new WebAssembly.Module(new Uint8Array(field.buffer,8))
        new WebAssembly.Instance(module,{parent})
        Module.printErr('S8_FIELD wait_ms='+(ready-start).toFixed(2)+' install_ms='+(performance.now()-ready).toFixed(2))
    }
    new WebAssembly.Instance(field.gate,{parent,gate:{load}})
})(wasmExports,Module.field8);
