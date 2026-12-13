(async (filename = "S0TRACE TSV") => {
    // Read a root directory file from the live FAT32 disk overlay. Keep only
    // the FAT/directory prefix and the clusters belonging to this file.
    const prefix = new Uint8Array(8 * 1024 * 1024);
    const view = new DataView(prefix.buffer);
    let complete = false;
    let position = 0;
    let bytes;
    let copied = 0;
    let extents;

    function findFile() {
        const sector = view.getUint16(11, true);
        const clusterBytes = sector * view.getUint8(13);
        const reserved = view.getUint16(14, true);
        const fats = view.getUint8(16);
        const fatSectors = view.getUint32(36, true);
        const flags = view.getUint16(40, true);
        const active = flags & 128 ? flags & 15 : 0;
        if (view.getUint16(510, true) !== 0xaa55 || !clusterBytes || !fatSectors || active >= fats)
            throw new Error("Expected raw FAT32 media");
        const dataStart = (reserved + fats * fatSectors) * sector;
        const fatStart = (reserved + active * fatSectors) * sector;
        const next = cluster => {
            if (cluster < 2 || cluster * 4 + 4 > fatSectors * sector)
                throw new Error("Invalid trace FAT chain");
            return view.getUint32(fatStart + cluster * 4, true) & 0x0fffffff;
        };
        const offset = cluster => dataStart + (cluster - 2) * clusterBytes;
        const root = view.getUint32(44, true);
        const directories = new Set();
        for (let cluster = root; cluster < 0x0ffffff8; cluster = next(cluster)) {
            if (directories.has(cluster) || offset(cluster) + clusterBytes > prefix.length)
                throw new Error("Trace root directory outside capture prefix or cyclic");
            directories.add(cluster);
            for (let entry = offset(cluster); entry < offset(cluster) + clusterBytes; entry += 32) {
                if (prefix[entry] === 0) return;
                if (String.fromCharCode(...prefix.subarray(entry, entry + 11)) !== filename)
                    continue;
                let fileCluster = view.getUint16(entry + 20, true) * 65536 + view.getUint16(entry + 26, true);
                const length = view.getUint32(entry + 28, true);
                if (!length || length > 8 * 1024 * 1024)
                    throw new Error("Unexpected XP trace file size");
                const result = [];
                const chain = new Set();
                for (let fileOffset = 0; fileOffset < length; fileOffset += clusterBytes) {
                    if (chain.has(fileCluster) || fileCluster < 2 || fileCluster >= 0x0ffffff8)
                        throw new Error("Incomplete or cyclic XP trace file");
                    chain.add(fileCluster);
                    result.push({disk: offset(fileCluster), file: fileOffset,
                        length: Math.min(clusterBytes, length - fileOffset)});
                    fileCluster = next(fileCluster);
                }
                if (fileCluster < 0x0ffffff8)
                    throw new Error("XP trace file has surplus clusters");
                bytes = new Uint8Array(length);
                return result;
            }
        }
    }

    function copy(chunk, begin) {
        for (const item of extents) {
            const first = Math.max(begin, item.disk);
            const last = Math.min(begin + chunk.length, item.disk + item.length);
            if (first >= last) continue;
            bytes.set(chunk.subarray(first - begin, last - begin), item.file + first - item.disk);
            copied += last - first;
        }
        if (copied === bytes.length) {
            complete = true;
            throw new Error("S0 trace extracted");
        }
    }

    try {
        await vm.export_disk_image("hdb", {write(chunk) {
            const begin = position;
            position += chunk.length;
            if (begin < prefix.length) {
                const count = Math.min(chunk.length, prefix.length - begin);
                prefix.set(chunk.subarray(0, count), begin);
                if (position < prefix.length) return;
                extents = findFile();
                if (!extents) throw new Error(filename + " was not found in the overlay");
                copy(prefix, 0);
                if (count !== chunk.length) copy(chunk.subarray(count), begin + count);
            } else {
                copy(chunk, begin);
            }
        }});
    } catch (error) {
        if (!complete) throw error;
    }
    if (!bytes || copied !== bytes.length)
        throw new Error("Could not read the complete trace from the disk overlay");
    let binary = "";
    for (let i = 0; i < bytes.length; i += 16384)
        binary += String.fromCharCode(...bytes.subarray(i, i + 16384));
    return btoa(binary);
})
