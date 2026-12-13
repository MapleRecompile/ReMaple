#!/usr/bin/env python3
"""Join observed XP module/page records and game-disk reads to the frozen inputs."""

from bisect import bisect_right
from collections import Counter, defaultdict
import hashlib
import json
from pathlib import Path
import struct


ROOT = Path(__file__).resolve().parents[1]
CAPTURE = ROOT / "tests/baseline/s0-runtime"
REPORTS = ROOT / "reports"


def load(path):
    return json.loads(path.read_text())


def save(path, value):
    path.write_text(json.dumps(value, ensure_ascii=False, indent=2) + "\n")


class Fat32:
    """Read sector extents for this unpartitioned FAT32 image."""

    def __init__(self, disk):
        self.disk = disk
        boot = self.read(0, 512)
        self.sector_size = struct.unpack_from("<H", boot, 11)[0]
        self.cluster_size = boot[13] * self.sector_size
        reserved = struct.unpack_from("<H", boot, 14)[0]
        fat_sectors = struct.unpack_from("<I", boot, 36)[0]
        self.root = struct.unpack_from("<I", boot, 44)[0]
        if boot[510:512] != b"\x55\xaa" or not self.cluster_size or not fat_sectors:
            raise ValueError("Expected a raw FAT32 volume")
        flags = struct.unpack_from("<H", boot, 40)[0]
        active_fat = flags & 15 if flags & 128 else 0
        if active_fat >= boot[16]:
            raise ValueError("Invalid FAT index")
        self.fat = self.read((reserved + fat_sectors * active_fat) * self.sector_size,
                             fat_sectors * self.sector_size)
        self.data_start = (reserved + fat_sectors * boot[16]) * self.sector_size

    def read(self, offset, length):
        self.disk.seek(offset)
        data = self.disk.read(length)
        if len(data) != length:
            raise ValueError(f"Short image read at {offset:#x}")
        return data

    def clusters(self, start):
        seen = set()
        cluster = start
        while 2 <= cluster < 0x0ffffff8:
            if cluster in seen or cluster * 4 + 4 > len(self.fat):
                raise ValueError(f"Invalid FAT chain at cluster {cluster}")
            seen.add(cluster)
            yield cluster
            cluster = struct.unpack_from("<I", self.fat, cluster * 4)[0] & 0x0fffffff
        if cluster < 0x0ffffff8:
            raise ValueError(f"FAT chain stopped before an end marker: {cluster}")

    def cluster_offset(self, cluster):
        return self.data_start + (cluster - 2) * self.cluster_size

    def directory(self, start):
        long_parts = []
        for cluster in self.clusters(start):
            data = self.read(self.cluster_offset(cluster), self.cluster_size)
            for position in range(0, len(data), 32):
                item = data[position:position + 32]
                if not item[0]:
                    return
                if item[0] == 0xe5:
                    long_parts.clear()
                elif item[11] == 0x0f:
                    if item[0] & 0x40:
                        long_parts.clear()
                    long_parts.insert(0, item[1:11] + item[14:26] + item[28:32])
                else:
                    name = b"".join(long_parts).decode("utf-16-le").split("\0", 1)[0]
                    if not name:
                        stem = item[0:8].decode("cp437").strip()
                        suffix = item[8:11].decode("cp437").strip()
                        name = f"{stem}.{suffix}" if suffix else stem
                    long_parts.clear()
                    if not item[11] & 8:
                        first_cluster = struct.unpack_from("<H", item, 20)[0] * 65536
                        first_cluster += struct.unpack_from("<H", item, 26)[0]
                        yield name, first_cluster, struct.unpack_from("<I", item, 28)[0], bool(item[11] & 16)

    def extents(self, start, size):
        result = []
        remaining = size
        for cluster in self.clusters(start):
            offset = self.cluster_offset(cluster)
            count = min(remaining, self.cluster_size)
            if not count:
                raise ValueError("File has surplus FAT clusters")
            if result and result[-1][0] + result[-1][1] == offset:
                previous_start, previous_size = result.pop()
                result.append((previous_start, previous_size + count))
            else:
                result.append((offset, count))
            remaining -= count
        if remaining:
            raise ValueError("File chain is shorter than its directory entry")
        return result


def wz_layout(profile, inventory):
    image = ROOT / profile["source_image"]
    extents = []
    with image.open("rb") as disk:
        fat = Fat32(disk)
        start = fat.root
        for name in profile["client_dir"].split("/"):
            start, = [cluster for entry, cluster, _, is_directory in fat.directory(start)
                      if is_directory and entry.casefold() == name.casefold()]
        entries = {name.casefold(): (cluster, size) for name, cluster, size, is_directory
                   in fat.directory(start) if not is_directory and name.lower().endswith(".wz")}
        for name, record in inventory.items():
            if not name.lower().endswith(".wz"):
                continue
            cluster, size = entries[name.casefold()]
            if size != record["bytes"]:
                raise ValueError(f"Unexpected FAT size for {name}")
            digest = hashlib.sha256()
            file_offset = 0
            for offset, count in fat.extents(cluster, size):
                extents.append((offset, offset + count, name, file_offset))
                for part in range(0, count, 1024 * 1024):
                    digest.update(fat.read(offset + part, min(1024 * 1024, count - part)))
                file_offset += count
            if digest.hexdigest() != record["sha256"]:
                raise ValueError(f"FAT chain hash mismatch for {name}")
    extents.sort()
    if any(a[1] > b[0] for a, b in zip(extents, extents[1:])):
        raise ValueError("Overlapping WZ chains")
    return extents


def wz_report(profile, inventory):
    extents = wz_layout(profile, inventory)
    starts = [extent[0] for extent in extents]
    phase = "boot"
    exporting = False
    marks, reads = [], []
    with (CAPTURE / "disk-reads.jsonl").open() as source:
        for line in source:
            record = json.loads(line)
            if record["kind"] == "mark":
                phase = record["label"]
                exporting |= phase == "export-only"
                marks.append(record)
                continue
            if exporting or record["kind"] != "read":
                continue
            lo = record["offset"]
            hi = lo + record["bytes"]
            index = max(0, bisect_right(starts, lo) - 1)
            while index < len(extents) and extents[index][0] < hi:
                start, end, name, wz_offset = extents[index]
                first, last = max(start, lo), min(end, hi)
                if first < last:
                    reads.append({"host_ms": record["host_ms"], "phase": phase, "file": name,
                                  "image_offset": first, "file_offset": wz_offset + first - start,
                                  "bytes": last - first})
                index += 1
    phase_stats = defaultdict(Counter)
    for read in reads:
        phase_stats[read["phase"]][read["file"]] += read["bytes"]
    return {"method": "Virtual IDE backing read requests intersected with hash-validated FAT32 WZ extents",
            "attribution": "VM-wide uncached backing traffic, including guest read-ahead",
            "clock": "host elapsed wall-clock milliseconds, recorded in append order",
            "marks": marks, "wz_bytes_by_phase_including_repeats": phase_stats, "ranges": reads}


def guest_reports():
    text = (CAPTURE / "S0TRACE.TSV").read_text(encoding="cp1252").splitlines()
    if not text or text[0] != "S0TRACE\t1" or not text[-1].startswith("END\t"):
        raise ValueError("XP trace lacks a header or clean end record")
    modules, pages, exceptions = [], [], []
    for line in text[1:-1]:
        tag, *row = line.split("\t")
        if tag == "M":
            module, base, loaded, unloaded, size, sha, path = row
            modules.append({"id": int(module), "base": int(base, 16), "loaded_ms": int(loaded),
                            "unloaded_ms": None if unloaded == "4294967295" else int(unloaded),
                            "bytes": int(size), "sha256": None if sha == "-" else sha,
                            "loaded_path": None if path == "-" else path})
        elif tag == "P":
            page, allocation, kind, protection, pc, module, first, last, count, fixups, mem, disk, reloc = row
            if mem == "-":
                origin = "unreadable"
            elif mem == disk:
                origin = "matches_pe_file"
            elif mem == reloc:
                origin = "matches_relocated_pe"
            elif disk != "-":
                origin = "image_bytes_differ_unknown"
            else:
                origin = "no_resolved_pe_bytes"
            pages.append({"page_va": int(page, 16), "allocation_base": int(allocation, 16),
                          "type": {"00020000": "MEM_PRIVATE", "00040000": "MEM_MAPPED",
                                   "01000000": "MEM_IMAGE"}.get(kind, kind),
                          "protect": int(protection, 16), "example_eip": int(pc, 16),
                          "module_id": int(module) if module != "0" else None, "first_ms": int(first),
                          "last_ms": int(last), "samples": int(count),
                          "highlow_fixups": int(fixups), "memory_sha256": None if mem == "-" else mem,
                          "disk_sha256": None if disk == "-" else disk,
                          "relocated_sha256": None if reloc == "-" else reloc, "origin": origin})
        elif tag == "X":
            at, thread, code, address, first = row
            exceptions.append({"at_ms": int(at), "thread": int(thread), "code": int(code, 16),
                               "address": int(address, 16), "first_chance": first == "1"})
        else:
            raise ValueError(f"Unrecognized XP trace record: {tag}")
    _, exit_code, duration, period, rounds, samples, failures, dropped = text[-1].split("\t")
    preserved_samples = sum(p["samples"] for p in pages)
    if not 0 <= int(samples) - preserved_samples <= int(dropped):
        raise ValueError("Sample totals disagree")
    versions = defaultdict(set)
    for page in pages:
        if page["memory_sha256"]:
            versions[(page["module_id"], page["allocation_base"], page["page_va"])].add(page["memory_sha256"])
    changing = [{"module_id": module, "allocation_base": allocation, "page_va": page,
                 "observed_versions": len(hashes)}
                for (module, allocation, page), hashes in versions.items() if len(hashes) > 1]
    return modules, {"method": "XP debug events and periodic target thread CONTEXT_CONTROL samples",
                     "nominal_period_ms": int(period), "elapsed_guest_ms": int(duration),
                     "exit_code": int(exit_code), "sample_rounds": int(rounds), "samples": int(samples),
                     "sampling_failures": int(failures), "dropped_records": int(dropped),
                     "page_versions_by_origin": Counter(p["origin"] for p in pages),
                     "pages_with_multiple_observed_hashes": changing,
                     "exceptions": exceptions, "page_versions": pages}


def main():
    profile = load(ROOT / "profiles/retro-img-v083/profile.json")
    inventory = load(REPORTS / "client-files.json")["files"]
    modules, execution = guest_reports()
    first = modules[0]
    if first["sha256"] != profile["entry_sha256"] or Path(first["loaded_path"].replace("\\", "/")).name != profile["entry"]:
        raise ValueError("Debugged EXE does not match the frozen profile")
    if not any(p["module_id"] == first["id"] for p in execution["page_versions"]):
        raise ValueError("No EIP samples in the main image")
    audit = load(REPORTS / "pe-audit.json")["modules"][profile["entry"]]
    names = defaultdict(list)
    for module in modules:
        if module["loaded_path"]:
            name = Path(module["loaded_path"].replace("\\", "/")).name.casefold()
            names[name].append(module["id"])
    import_check = {
        "method": "Match the main image import descriptors to names observed in LOAD_DLL events",
        "direct": [{"dll": item["dll"], "observed_module_ids": names.get(item["dll"].casefold(), [])}
                   for item in audit["imports"]],
        "delay": [{"dll": item["dll"], "observed_module_ids": names.get(item["dll"].casefold(), [])}
                  for item in audit["delay_imports"]],
    }
    wz = wz_report(profile, inventory)
    for name, report in (("runtime-modules.json", modules), ("execution-pages.json", execution),
                         ("wz-read-trace.json", wz), ("runtime-import-check.json", import_check)):
        save(REPORTS / name, report)
    print(f"{len(modules)} module load events, {len(execution['page_versions'])} sampled page versions, "
          f"{len(wz['ranges'])} WZ disk reads")


if __name__ == "__main__":
    main()
