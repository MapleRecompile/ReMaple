// Match static parts of the inventory against independent screenshots
// from the same fixture. Only counts are written to the report.
import Foundation
import ImageIO

func read(_ name:String, _ leg:Int, _ shot:Int, map:Int?=nil) -> [UInt8] {
    let stem=map.map{"map-\(leg)-\($0)"} ?? "field-\(leg)"
    let path="tools/bin/s8/timing-base-\(name)/\(stem)-\(shot).png"
    let url=URL(fileURLWithPath:path) as CFURL
    let source=CGImageSourceCreateWithURL(url,nil)!
    let frame=CGImageSourceCreateImageAtIndex(source,0,nil)!
    precondition(frame.width==1000 && frame.height==(leg==1 ? 907 : 963))
    let data=frame.dataProvider!.data!
    let base=CFDataGetBytePtr(data)!
    let stride=frame.bitsPerPixel/8
    precondition(frame.bitsPerComponent==8 && (stride==3 || stride==4))
    var samples=[UInt8]()
    for y in Swift.stride(from:0,to:700,by:2) {
        for x in Swift.stride(from:100,to:900,by:2) {
            samples.append(base[frame.bytesPerRow*y+x*stride+1])
        }
    }
    return samples
}

for leg in (CommandLine.arguments.contains("--cold-only") ? [1] : [1,2]) {
    let reference=["boost","slices","custom","rows"]
    let open=reference.map{read($0,leg,2)}
    let closed=reference.map{read($0,leg,1)}
    let common=open[0].indices.filter{i in
        open.allSatisfy{$0[i]>210} && closed.allSatisfy{$0[i]<150}
    }
    let maps:[Int?]=CommandLine.arguments.contains("--travel") ? [1,2] : [nil]
    for map in maps {
        // Background colors differ between towns. Restrict the existing
        // reference points to those also contrasting on the destination
        // in a separate session, never on the candidate under test.
        var indices=common
        if let map=map {
            precondition(CommandLine.arguments[1] != "travel")
            let up=read("travel",leg,1,map:map)
            let down=read("travel",leg,2,map:map)
            let otherUp=read("travel",3-leg,1,map:map)
            let otherDown=read("travel",3-leg,2,map:map)
            indices=common.filter{up[$0]>210 && down[$0]<150 && otherUp[$0]>210 && otherDown[$0]<150}
        }
        let first=read(CommandLine.arguments[1],leg,1,map:map)
        let second=read(CommandLine.arguments[1],leg,2,map:map)
        let lit=indices.filter{first[$0]>210}.count
        let dim=indices.filter{second[$0]<150}.count
        if map != nil {
            // Compare the static title and tabs against every independent
            // open inventory. Do not rely on the brightness of the town.
            let header=(0..<350).flatMap{y in
                (2..<82).map{x in 400*y+x}
            }.filter{i in
                let y=(i/400)*2
                return y>=296 && y<336 && open.allSatisfy{$0[i]==open[0][i]}
            }
            let opened=header.filter{first[$0]==open[0][$0]}.count
            let closed=header.filter{second[$0]==open[0][$0]}.count
            print(indices.count,lit,dim,header.count,opened,closed)
        } else {
            print(indices.count,lit,dim)
        }
    }
}
