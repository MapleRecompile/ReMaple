import Foundation
import Metal

struct Fixture: Decodable {
    let source_width, source_height, output_width, output_height: Int
    let rgba8: [UInt8]
}

let fixture = try JSONDecoder().decode(Fixture.self, from: Data(contentsOf: URL(fileURLWithPath: CommandLine.arguments[1])))
guard let device = MTLCreateSystemDefaultDevice(),
      let queue = device.makeCommandQueue() else { fatalError("Metal unavailable") }
let library = try device.makeLibrary(source: """
#include <metal_stdlib>
using namespace metal;
vertex float4 vertex_main(uint id [[vertex_id]]) {
    const float2 vertices[] = {{-1, -1}, {3, -1}, {-1, 3}};
    return float4(vertices[id], 0, 1);
}
fragment float4 fragment_main(float4 p [[position]], texture2d<float> tex [[texture(0)]]) {
    return tex.read(uint2(p.xy) / 2);
}
""", options: nil)
let format = MTLPixelFormat.rgba8Unorm
let pipelineDesc = MTLRenderPipelineDescriptor()
pipelineDesc.vertexFunction = library.makeFunction(name: "vertex_main")
pipelineDesc.fragmentFunction = library.makeFunction(name: "fragment_main")
pipelineDesc.colorAttachments[0].pixelFormat = format
let pipeline = try device.makeRenderPipelineState(descriptor: pipelineDesc)
let sourceDesc = MTLTextureDescriptor.texture2DDescriptor(pixelFormat: format, width: fixture.source_width,
                                                         height: fixture.source_height, mipmapped: false)
sourceDesc.usage = .shaderRead
let targetDesc = MTLTextureDescriptor.texture2DDescriptor(pixelFormat: format, width: fixture.output_width,
                                                         height: fixture.output_height, mipmapped: false)
targetDesc.storageMode = .shared
targetDesc.usage = .renderTarget
guard let source = device.makeTexture(descriptor: sourceDesc),
      let target = device.makeTexture(descriptor: targetDesc),
      let command = queue.makeCommandBuffer() else { fatalError("Metal resource allocation failed") }
let sourceRegion = MTLRegionMake2D(0, 0, source.width, source.height)
fixture.rgba8.withUnsafeBytes {
    source.replace(region: sourceRegion, mipmapLevel: 0, withBytes: $0.baseAddress!, bytesPerRow: 4 * source.width)
}
let pass = MTLRenderPassDescriptor()
pass.colorAttachments[0].texture = target
pass.colorAttachments[0].loadAction = .clear
pass.colorAttachments[0].storeAction = .store
guard let encoder = command.makeRenderCommandEncoder(descriptor: pass) else { fatalError("Metal render pass failed") }
encoder.setRenderPipelineState(pipeline)
encoder.setFragmentTexture(source, index: 0)
encoder.drawPrimitives(type: .triangle, vertexStart: 0, vertexCount: 3)
encoder.endEncoding()
command.commit()
command.waitUntilCompleted()
guard command.status == .completed else { fatalError("Metal draw failed: \(String(describing: command.error))") }
var bytes = [UInt8](repeating: 0, count: target.width * target.height * 4)
bytes.withUnsafeMutableBytes {
    target.getBytes($0.baseAddress!, bytesPerRow: 4 * target.width,
                    from: MTLRegionMake2D(0, 0, target.width, target.height), mipmapLevel: 0)
}
let report: [String: Any] = ["adapter": device.name, "rgba8": bytes, "width": target.width, "height": target.height]
let json = try JSONSerialization.data(withJSONObject: report, options: [.sortedKeys])
print(String(decoding: json, as: UTF8.self))
