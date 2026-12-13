export async function render() {
    const fixture = await (await fetch("/render.json")).json();
    const adapter = await navigator.gpu?.requestAdapter();
    if (!adapter) throw new Error("WebGPU adapter unavailable");
    const device = await adapter.requestDevice();
    device.pushErrorScope("validation");
    try {
        const {source_width, source_height, output_width: width, output_height: height, rgba8} = fixture;
        const sourceSize = [source_width, source_height];
        const outputSize = [width, height];
        const format = "rgba8unorm";
        const source = device.createTexture({size: sourceSize, format,
            usage: GPUTextureUsage.TEXTURE_BINDING | GPUTextureUsage.COPY_DST});
        const target = device.createTexture({size: outputSize, format,
            usage: GPUTextureUsage.RENDER_ATTACHMENT | GPUTextureUsage.COPY_SRC});
        device.queue.writeTexture({texture: source}, new Uint8Array(rgba8), {bytesPerRow: source_width * 4}, sourceSize);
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
        pass.draw(3);
        pass.end();
        encoder.copyTextureToBuffer({texture: target}, {buffer, bytesPerRow: rowPitch}, outputSize);
        device.queue.submit([encoder.finish()]);
        await buffer.mapAsync(GPUMapMode.READ);
        const mapped = new Uint8Array(buffer.getMappedRange());
        const pixels = Array.from({length: height}, (_, y) =>
            [...mapped.subarray(y * rowPitch, y * rowPitch + 4 * width)]).flat();
        buffer.unmap();
        return {adapter: {vendor: adapter.info.vendor, architecture: adapter.info.architecture,
            fallback: adapter.info.isFallbackAdapter}, width, height, rgba8: pixels};
    } finally {
        const error = await device.popErrorScope();
        device.destroy();
        if (error) throw error;
    }
}
