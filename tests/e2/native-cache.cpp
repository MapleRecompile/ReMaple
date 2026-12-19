// Isolate the real Native cache adapter from the server and the live client.
#define GUEST_SIZE 65536u
#include "../../runtime/resources/wz-cache.cpp"
#include <cassert>

static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem = arena;
uint32_t g_watch_len, g_watch_base, g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t, uint32_t, uint64_t) { std::abort(); }
uint32_t guest_call(X86*, uint32_t, const uint32_t*, int) { std::abort(); }
void set_last_error(uint32_t) { std::abort(); }
uint32_t get_last_error() { std::abort(); }

constexpr uint32_t stack=512, out=1024, archive=2048, stream=3072, entry=4096;
static unsigned original_calls;
static void original(X86 *cpu) {
    assert(cpu->eip == value_reader);
    const auto cursor = rd32(archive+64);
    wr16(entry+16, rd8(cursor));
    wr32(entry+24, rd32(cursor+1));
    wr32(archive+64, cursor+5);
    cpu->r[R_EAX] = entry+16;
    cpu->r[R_ESP] += 4;
    cpu->eip = rd32(stack);
    ++original_calls;
}

static void clear_table(X86* cpu) {
    assert(cpu->eip == 0xa61040);
    const auto sp = cpu->r[R_ESP];
    std::memset(gm_ptr(rd32(sp+4)),0,rd32(sp+12));
    cpu->eip = rd32(sp);
    cpu->r[R_ESP] += 4;
}

static void rehash(bool warm, uint32_t delta) {
    constexpr uint32_t bp=6000, map=320, sp=5600;
    const auto old=6200+delta, table=6400+delta, first=6600+delta, second=first+16;
    wr32(map+4,table);
    wr32(map+8,4);
    wr32(map+12,2);
    wr32(old,first);
    wr32(first+4,second);
    wr32(first+8,32);
    wr32(second+8,160);
    wr32(bp-8,old);
    wr32(bp-4,old+8);
    wr32(bp+8,4);
    wr32(sp,0x76a14b);
    wr32(sp+4,table);
    wr32(sp+12,16);
    std::memset(gm_ptr(table),0xcd,16);
    X86 cpu{};
    cpu.r[R_ESP]=sp;
    cpu.r[R_EBP]=bp;
    cpu.r[R_ESI]=map;
    cpu.r[R_EDI]=old;
    cpu.r[R_EBX]=table;
    if (warm) {
        wr32(first+8,33);
        assert(!wz_cache_rehash(&cpu,clear_table));
        assert(rd32(table)==0xcdcdcdcdu && cpu.r[R_ESP]==sp);
        wr32(first+8,32);
    }
    assert(wz_cache_rehash(&cpu,clear_table)==warm);
    assert(rd32(bp-8)==old);
    if (warm) {
        assert(cpu.r[R_EDI]==old+8 && cpu.r[R_ESP]==sp+4 && cpu.eip==0x76a14b);
        assert(rd32(table+4)==second && rd32(second+4)==first && !rd32(first+4));
        assert(restored_indexes==1 && restored_nodes==2);
    } else {
        assert(rd32(table)==0xcdcdcdcdu && cpu.r[R_EDI]==old);
        assert(stored_indexes==1 && rd32(first+4)==second);
    }
}

static void run(uint32_t base, uint32_t value, bool warm) {
    std::memset(arena, 0, sizeof arena);
    wr32(stack, 0x1000da40);
    wr32(stack+4, out);
    wr32(out, 0x10013594);
    wr32(out+12, 16);
    wr32(out+28, archive);
    wr32(out+36, entry);
    wr32(entry+8, 0x1001471c);
    wr32(archive, 0x100689e8);
    wr32(archive+28, stream);
    wr32(archive+64, base+17);
    wr32(archive+72, base+128);
    wr32(stream, 0x100689d0);
    wr32(stream+16, base);
    wr32(stream+20, 128);
    wr8(base+17, 3);
    wr32(base+18, value);
    wz_cache_map(base, 128, "skill.wz");
    wz_cache_begin("skills", 256);
    X86 cpu{};
    cpu.r[R_ESP] = stack;
    const auto before = original_calls;
    assert(wz_cache_decode(&cpu, value_reader, original));
    assert(cpu.eip == rd32(stack) && cpu.r[R_ESP] == stack+4 && cpu.r[R_EAX] == entry+16);
    assert(rd16(entry+16)==3 && rd32(entry+24)==value && rd32(archive+64)==base+22);
    assert(original_calls==before+!warm && hits==warm && misses==!warm);
    rehash(warm,warm ? 256 : 0);
    wz_cache_end("skills");
    assert(archives.at(base).rows.empty() && !archives.at(base).opened);
    wz_cache_unmap(base);
    assert(archives.empty());
}

int main() {
    // The runner creates a private working directory containing no user files.
    assert(std::filesystem::create_directory("cache"));
    directory="cache";
    run(8192, 0x23456789, false);
    run(16384, 0x23456789, true);
    run(8192, 0xabcdef12, false);
    run(16384, 0xabcdef12, true);
    const auto file="cache/skill.wz.bin";
    std::filesystem::resize_file(file, 81);
    run(8192, 0xabcdef12, false);
    run(16384, 0xabcdef12, true);
    auto bytes=std::fstream(file,std::ios::binary|std::ios::in|std::ios::out);
    bytes.seekp(0);
    bytes.put('x');
    bytes.close();
    run(8192, 0xabcdef12, false);
    run(16384, 0xabcdef12, true);
    assert(original_calls==4);
    assert(std::distance(std::filesystem::directory_iterator("cache"),
                         std::filesystem::directory_iterator{})==1);
    std::puts("Native WZ cache cold, warm, rebased, stale, truncated and corrupt cases passed");
}
