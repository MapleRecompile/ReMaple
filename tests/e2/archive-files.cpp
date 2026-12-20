// Exercise production file mapping and paged reads with a private guest arena.
#ifdef __EMSCRIPTEN__
#define GUEST_SIZE 0x11000000u
#else
#define GUEST_SIZE 0x40000000u
#define S4_NATIVE_MEDIA 1
#endif
#include "../../runtime/resources/wz-mapping.cpp"
#include "../../generated/e2/candidate.hpp"
#include <cassert>
#include <initializer_list>
#include <array>

static unsigned steps;
#define s3_instruction(c,pc,...) (++steps,(c)->eip=(pc))
#define CALL_FN(address) std::abort()
#define s3_verify_return(c,pc) std::abort()
#include "original.inc"

uint8_t *g_mem;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t) { std::abort(); }
const int recomp_resumable_stacks=1;
void recomp_callback_return(X86*) { std::abort(); }
void recomp_call(X86*,uint32_t) { std::abort(); }
int recomp_is_call_return(uint32_t) { std::abort(); }
int recomp_module_is_call_return(uint32_t) { std::abort(); }
int32_t recomp_index_of(uint32_t) { std::abort(); }
int32_t recomp_module_lookup(uint32_t) { std::abort(); }
void imports_register(const ImportShim*,size_t) { std::abort(); }
bool heap_free(uint32_t) { std::abort(); }
uint32_t heap_alloc(uint32_t,bool,uint32_t) { std::abort(); }

static std::string filename, label;
static uint32_t error, live;
void set_last_error(uint32_t e) { error=e; }
bool win32_file_handle_position(uint32_t f,std::string *path,int64_t *offset) {
    *path=filename;
    *offset=0;
    return f==42;
}
WzRead wz_read_position(uint32_t f) { assert(f==42); return {label,0}; }
void wz_cache_map(uint32_t base,uint32_t bytes,std::string_view name) {
    assert(!live && name==label && bytes);
    live=base;
}
void wz_cache_unmap(uint32_t base) { assert(base==live); live=0; }

constexpr uint32_t sp=1024, slot=2048, dest=3072, written=4096, ret=0x1005d110;
static X86 cpu;
static void setup(std::initializer_list<uint32_t> args) {
    cpu={};
    error=0;
    cpu.r[R_ESP]=sp;
    wr32(sp,ret);
    uint32_t p=sp;
    for (auto value : args) wr32(p+=4,value);
}

static unsigned samples, fallbacks;
static void compare(int fd,uint32_t base,uint32_t size,uint32_t offset,uint32_t width,
                    bool report=true) {
    const uint32_t count=std::min(width,size-offset);
    const uint32_t local=8192+(offset&15);
    assert(pread(fd,g_mem+local,count,offset)==ssize_t(count));
    auto prepare=[&](uint32_t cursor,uint32_t end) {
        setup({0,slot,end,dest,width,report ? written : 0u});
        wr32(slot,cursor);
        wr32(written,UINT32_MAX);
        std::memset(g_mem+dest-1,0xcc,6);
        std::memset(g_mem+sp-12,0x55,12);
        cpu.r[R_EBX]=0x1234;
        cpu.r[R_EDI]=0x5678;
        cpu.r[R_ESI]=0x9876;
        cpu.r[R_EBP]=0x4321;
    };
    auto verify=[&](uint32_t cursor) {
        assert(!cpu.r[R_EAX] && cpu.r[R_ESP]==sp+28 && cpu.eip==ret);
        assert(rd32(written)==(report ? count : UINT32_MAX) && rd32(slot)==cursor+count);
        for (uint32_t i=0;i<8;++i) {
            if (i!=R_EAX && i!=R_ECX && i!=R_ESP && i!=R_EDX)
                assert(cpu.r[i]==(i==R_EBX ? 0x1234u : i==R_EDI ? 0x5678u :
                                  i==R_ESI ? 0x9876u : 0x4321u));
        }
        assert(rd8(dest-1)==0xcc && rd8(dest+count)==0xcc);
        assert(!std::memcmp(g_mem+local,g_mem+dest,count));
    };
#ifdef __EMSCRIPTEN__
    // The original can only dereference contiguous bytes in the guest arena.
    const auto reference=local;
    prepare(reference,reference+count);
#else
    const auto reference=base+offset;
    prepare(reference,base+size);
#endif
    steps=0;
    fn_1005bb9c(&cpu);
    verify(reference);
    const auto original=cpu;
    std::array<uint8_t,12> scratch;
    std::memcpy(scratch.data(),g_mem+sp-12,scratch.size());
    std::array<uint8_t,6> expected;
    std::memcpy(expected.data(),g_mem+dest-1,expected.size());
    prepare(base+offset,base+size);
#ifdef __EMSCRIPTEN__
    assert(s7_archive_read(&cpu));
    verify(base+offset);
    prepare(base+offset,base+size);
    const auto cost=e2::reader::try_paged(&cpu,1000,s7_fetch_scalar);
#else
    const auto cost=e2::reader::try_read(&cpu,1000);
#endif
    if (count==width && (width==1 || width==2 || width==4)) {
        assert(cost && cost==steps);
        assert(!std::memcmp(scratch.data(),g_mem+sp-12,scratch.size()));
        assert(!std::memcmp(cpu.r,original.r,sizeof cpu.r));
        assert(x86_get_eflags(&cpu)==x86_get_eflags(&original));
    } else {
        assert(!cost && rd32(slot)==base+offset && rd32(written)==UINT32_MAX);
        assert(cpu.r[R_ESP]==sp && rd32(dest)==0xcccccccc);
#ifdef __EMSCRIPTEN__
        assert(s7_archive_read(&cpu));
#else
        fn_1005bb9c(&cpu);
#endif
        ++fallbacks;
    }
    verify(base+offset);
    assert(!std::memcmp(expected.data(),g_mem+dest-1,expected.size()));
    ++samples;
}

static void replay(const char* path) {
    filename=path;
    label=filename.substr(filename.rfind('/')+1);
    for (auto& c : label) if (c>='A' && c<='Z') c+='a'-'A';
    const int fd=open(path,O_RDONLY);
    assert(fd>=0);
    const auto length=lseek(fd,0,SEEK_END);
    assert(length>=4 && length<0x2f000000);
    const auto size=uint32_t(length);
    setup({42,0,2,0,0,0});
    create_mapping(&cpu);
    const auto handle=cpu.r[R_EAX];
    assert(handle);
    setup({handle,4,0,0,0});
    map_view(&cpu);
    const auto base=cpu.r[R_EAX];
    assert(base==large_view_base && live==base);
    assert(close_wz_mapping(handle) && !close_wz_mapping(handle));
    assert(mappings.empty() && views.size()==1);
    for (auto width : {1u,2u,4u}) {
        for (auto offset : {0u,1u,size/2,size-width}) compare(fd,base,size,offset,width);
        if (size>=65540) compare(fd,base,size,65535,width);
    }
    for (bool report : {false,true}) {
        for (uint32_t width=0;width<=4;++width)
            for (uint32_t available=0;available<=4;++available)
                compare(fd,base,size,size-available,width,report);
    }
    setup({base});
    unmap_view(&cpu);
    assert(cpu.r[R_EAX]==1 && views.empty() && !live);
#ifdef __EMSCRIPTEN__
    assert(browser_views.empty() && !s7_copy_view(dest,base,1));
    for (auto &page : pages) assert(!page.address);
#else
    assert(!rd32(base) && !rd32(base+size-4));
    wr32(base,0x12345678);
#endif
    setup({base});
    unmap_view(&cpu);
    assert(!cpu.r[R_EAX] && error==87);
    assert(!close(fd));
}

int main(int argc,char** argv) {
    assert(argc>1);
#ifdef __EMSCRIPTEN__
    g_mem=static_cast<uint8_t*>(std::calloc(1,GUEST_SIZE));
    assert(g_mem);
#else
    g_mem=static_cast<uint8_t*>(mmap(nullptr,GUEST_SIZE,PROT_READ|PROT_WRITE,
                                    MAP_PRIVATE|MAP_ANONYMOUS,-1,0));
    assert(g_mem!=MAP_FAILED);
#endif
    std::memcpy(g_mem+e2::reader::entry,e2::reader::code,sizeof e2::reader::code);
    for (int i=1;i<argc;++i) replay(argv[i]);
#ifdef __EMSCRIPTEN__
    std::free(g_mem);
#else
    assert(!munmap(g_mem,GUEST_SIZE));
#endif
    std::printf("%d archive lifetimes, %u comparisons, %u fallbacks\n",argc-1,samples,fallbacks);
}
