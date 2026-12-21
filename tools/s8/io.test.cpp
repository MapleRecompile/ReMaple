// No game data. All host I/O is confined to a disposable synthetic archive.
#define GUEST_SIZE 0x00400000u
#include "guest.h"
#include "imports.h"
#include "load-profile.hpp"
#include "game_config.h"
#include <algorithm>
#include <cassert>
#include <cstdio>
#include <cmath>
#include <cctype>
#include <cstdlib>
#include <deque>
#include <map>
#include <unordered_map>
#include <vector>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/mman.h>
#include <unistd.h>

uint8_t *g_mem;
uint32_t g_watch_len,g_watch_base,g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t,uint32_t,uint64_t){assert(false);}
static uint32_t last_error;
static unsigned get_last_error(){return last_error;}
static void set_last_error(uint32_t v){last_error=v;}
[[noreturn]] static void s3_unsupported_arguments(X86*){std::abort();}
static uint32_t call(void(*fn)(X86*),std::initializer_list<uint32_t> args){
    X86 cpu{};
    cpu.r[R_ESP]=64;
    cpu.r[R_EAX]=123456;
    wr32(64,0x401200);
    for(auto i:{3,5,6,7})cpu.r[i]=0xabc0+i;
    memset(g_mem+68,0,64);
    uint32_t p=68;
    for(auto a:args){wr32(p,a);p+=4;}
    fn(&cpu);
    assert(cpu.r[R_ESP]==64 && rd32(64)==0x401200);
    for(auto i:{3,5,6,7})assert(cpu.r[i]==0xabc0+i);
    return cpu.r[R_EAX];
}
static std::map<unsigned,unsigned> allocated;
static uint32_t heap_alloc(uint32_t n,bool clear,unsigned align=4){
    static uint32_t next=8192;
    auto p=(next+align-1)&~(align-1);
    if(!gm_valid(p,n))return 0;
    next=p+n;
    allocated[p]=n;
    if(clear)memset(g_mem+p,0,n);
    return p;
}
static bool heap_free(uint32_t p){return allocated.erase(p)!=0;}
static constexpr int OS_O_RDONLY=O_RDONLY,OS_O_WRONLY=O_WRONLY,OS_O_RDWR=O_RDWR,
    OS_O_CREAT=O_CREAT,OS_O_EXCL=O_EXCL,OS_O_TRUNC=O_TRUNC,OS_SEEK_CUR=SEEK_CUR,
    OS_SEEK_END=SEEK_END,OS_SEEK_SET=SEEK_SET;
constexpr unsigned FILE_ATTRIBUTE_DIRECTORY_=16,FILE_ATTRIBUTE_NORMAL_=128,FILE_ATTRIBUTE_ARCHIVE_=32,
    FILE_ATTRIBUTE_READONLY_=1,ERROR_SUCCESS_=0,ERROR_FILE_NOT_FOUND_=2,ERROR_PATH_NOT_FOUND_=3,
    ERROR_ACCESS_DENIED_=5,ERROR_INVALID_HANDLE_=6,ERROR_NO_MORE_FILES_=18,ERROR_ALREADY_EXISTS_=183,
    INVALID_HANDLE_VALUE_=UINT32_MAX;
enum {WIN32_FILE_READ,WIN32_FILE_WRITE,WIN32_FILE_DELETE,WIN32_FILE_RENAME_DST,WIN32_FILE_LIST};
enum HKind {H_FILE,H_STD,H_FIND,H_MAPPING,H_THREAD,H_EVENT,H_MUTEX};
struct HObj {
    HKind kind;
    unsigned thread_start=0,thread_param=0,exit_code=0;
    bool thread_ran=false,thread_suspended=false;
    int fd=-1,write_flags=0;
    std::string path,guest_name,find_dir,object_name;
    bool write_pending=false,manual_reset=false,signalled=false;
    unsigned find_pos=0,references=1,owner_tid=0,owner_recursion=0;
    std::vector<std::string> matches,match_paths;
};
static auto &handles(){static std::map<unsigned,HObj> table;return table;}
static uint32_t handle_new(HKind kind){
    static unsigned next=100;
    handles()[next].kind=kind;
    return next++;
}
static HObj *handle_any(unsigned h){return handles().contains(h)?&handles().at(h):nullptr;}
static HObj *handle_get(unsigned h,HKind kind){
    auto *o=handle_any(h);
    return o && o->kind==kind?o:nullptr;
}
static unsigned g_unhandled_filter;
static unsigned cur_thread_id(){return 11;}
static std::string fixture,copy_path;
static std::string win32_host_path(std::string name){
    if(name=="Dir"||name=="Dir/")return "virtual-dir";
    if(name=="Copy.wz")return copy_path;
    return name=="Test.wz" || name==RECOMP_GUEST_ROOT?fixture:"";
}
static std::string win32_host_path_op(const std::string &name,int){return win32_host_path(name);}
static std::string normalised_relative(const std::string &s){return s;}
static void win32_invalidate_dir_cache(){}
static void (*g_file_list)(const char*,void(*)(void*,const char*,const char*),void*);
static auto listing(const std::string&){return std::map<std::string,std::string>{};}
static bool win32_file_handle_position(unsigned h,std::string *path,int64_t *at){
    auto *o=handle_get(h,H_FILE);
    if(!o)return false;
    *path=o->path; *at=lseek(o->fd,0,SEEK_CUR);
    return true;
}
struct Wz {std::string name;};
static Wz wz_read_position(unsigned){return {"Test.wz"};}
#ifdef __EMSCRIPTEN__
static unsigned cached;
static void wz_cache_map(unsigned base,unsigned,std::string name){assert(name=="Test.wz");cached=base;}
static void wz_cache_unmap(unsigned base){if(cached==base)cached=0;}
static unsigned returns;
#define recomp_return(c) (++returns)
#endif
struct OsStat {uint64_t size=0;unsigned ctime=0,atime=0,mtime=0;bool is_dir=false,is_readonly=false;};
static int os_fd_stat(int fd,OsStat *out){
    struct stat s{};
    if(fstat(fd,&s))return -1;
    out->size=s.st_size;
    return 0;
}
static int os_stat(const char *s,OsStat *out){
    if(!strcmp(s,"virtual-dir")){out->is_dir=true;return 0;}
    int fd=open(s,O_RDONLY);
    if(fd<0)return -1;
    int rc=os_fd_stat(fd,out);
    close(fd);
    return rc;
}
static void put_filetime(unsigned,unsigned){}
static auto os_fd_seek(int fd,int64_t off,int origin){return lseek(fd,off,origin);}
static int os_fd_open(const char *s,int flags){assert(fixture==s || copy_path==s);return open(s,flags,0600);}
static int os_unlink(const char *s){assert(fixture==s || copy_path==s);return unlink(s);}
#define os_fd_read ::read
#define os_fd_write ::write
#define os_fd_close ::close
#define recomp_env(k) nullptr
#undef LOGW
#undef LOGV
#define LOGW(...) ((void)0)
#define LOGV(...) ((void)0)
#define log_once(...) ((void)0)
namespace crt {
constexpr int EINVAL_=22,EBADF_=9,EACCES_=13;
static unsigned err;
static void set_errno(X86*,unsigned value){err=value;}
static unsigned host_error(X86*){err=errno;return UINT32_MAX;}
static void reset(){}
static std::string path(unsigned p,bool wide,int op){return win32_host_path_op(wide?gm_wstr(p):gm_str(p),op);}
static void range(unsigned p,uint64_t n){assert(n<=UINT32_MAX && gm_valid(p,n));}
[[noreturn]] static void fail(const char*,...){std::abort();}
}
#include "io-lifecycle.hpp"
namespace clip {
static unsigned thread=1;
static unsigned guest_current_thread_id(){return thread;}
static unsigned heap_size(unsigned p){return allocated.contains(p)?allocated.at(p):UINT32_MAX;}
}
static int64_t file_read(const HObj *o,uint8_t *dst,uint32_t n){return read(o->fd,dst,n);}
static int os_fd_fsync(int fd){return fsync(fd);}
static int os_fd_truncate(int fd,int64_t size){return ftruncate(fd,size);}
struct LoaderModule {unsigned base,size;};
static const LoaderModule *loader_module(unsigned i){
    static const LoaderModule module{0x300000,0x3000};
    return i?nullptr:&module;
}
static unsigned guest_current_thread_id(){return running->is_main?1:running->id;}
static bool guest_runtime_thread_alive(unsigned h){return h&&h==peer.handle;}
namespace crt {
static std::vector<std::string> win32_environment(){return {"UserName=Guest","Blank="};}
static bool heap_owns(unsigned p){return allocated.contains(p);}
static unsigned heap_realloc(unsigned p,unsigned n){
    auto next=heap_alloc(n,false);
    if(next){
        memcpy(g_mem+next,g_mem+p,std::min(n,allocated.at(p)));
        assert(heap_free(p));
    }
    return next;
}
}
static void pulse_event(HObj*){assert(false);}
static void (*completion_hook)();
static unsigned completion_timeout;
static unsigned guest_wait_objects(const unsigned *ids,unsigned count,bool all,unsigned ms){
    assert(count==1 && !all && ms && handle_get(*ids,H_EVENT));
    completion_timeout=ms;
    if(auto hook=completion_hook){
        completion_hook=nullptr;
        unsigned saved=last_error;
        hook();
        last_error=saved;
    }
    auto event=handle_get(*ids,H_EVENT);
    if(!event)return UINT32_MAX;
    assert(!event->manual_reset);
    return event->signalled?0:258;
}
#include "io-bodies.inc"
static unsigned crt::dispatch_file(X86 *c,std::string name,const unsigned *args,unsigned count){
    auto esp=c->r[R_ESP];
    assert(count<=7 && esp>=32);
    c->r[R_ESP]-=32;
    for(unsigned i=0;i<count;i++)wr32(esp-28+4*i,args[i]);
    if(name=="CreateFileA"){assert(count==7);k_CreateFileA(c);}
    else if(name=="GetStdHandle"){assert(count==1);k_GetStdHandle(c);}
    else {assert(count==6 && name=="GetPrivateProfileStringW");k_GetPrivateProfileStringW(c);}
    c->r[R_ESP]=esp;
    return c->r[R_EAX];
}

static void legacy_crt_test(){
    constexpr unsigned dst=384,fmt=512,txt=640,va=768;
    gm_put_str(fmt,"%s:%04x/%d",32);
    gm_put_str(txt,"ABC",8);
    auto print=crt::string_print<false>;
    auto bounded=crt::string_print<false,false,1>;
    auto vector_print=crt::string_print<false,true,1>;
    assert(call(print,{dst,fmt,txt,42,-7u})==11 && gm_str(dst)=="ABC:002a/-7");
    memset(g_mem+dst,'!',32);
    assert(call(bounded,{dst,11,fmt,txt,42,-7u})==11 && rd8(dst+11)=='!');
    assert(call(bounded,{dst,3,fmt,txt,42,-7u})==UINT32_MAX && rd8(dst+3)==':');
    wr32(va,txt);wr32(va+4,42);wr32(va+8,-7u);
    assert(call(vector_print,{dst,12,fmt,va})==11 && gm_str(dst)=="ABC:002a/-7");
    assert(call(vector_print,{0,0,fmt,va})==11);
    memset(g_mem+dst+32,'!',8);
    assert(call(vector_print,{dst+32,4,fmt,va})==UINT32_MAX);
    assert(!memcmp(g_mem+dst+32,"ABC:!",5));
    gm_put_str(fmt,"%3s:%x/%d",32);
    assert(call(crt::scan_<>,{dst,fmt,txt,va,va+4})==3 && gm_str(txt)=="ABC");
    assert(rd32(va)==42 && rd32(va+4)==-7u);
    gm_put_str(fmt,"%d",8);
    assert(!call(crt::scan_<>,{dst,fmt,va}) && rd32(va)==42);
    gm_put_str(txt,"USERNAME",16);
    auto value=call(crt::getenv_<>,{txt});
    assert(value && gm_str(value)=="Guest" && call(crt::getenv_<>,{txt})==value);
    gm_put_str(txt,"missing",16);
    assert(!call(crt::getenv_<>,{txt}));
    crt::env_values.clear();
    assert(heap_free(value));
    assert(call(crt::onexit_,{512})==512 && call(crt::onexit_,{640})==640);
    assert(!call(crt::cexit_,{}) && !call(crt::cexit_,{}));
    assert((crt::callbacks==std::vector<unsigned>{640,512}));
    crt::callbacks.clear();
    assert(call(crt::onexit_,{512})==512 && call(crt::onexit_,{640})==640);
    call(crt::exit_<>,{0x12345678});
    assert(crt::process_exits==1 && crt::callbacks_at_exit==2);
    assert(crt::exit_status==0x12345678 && crt::exits.empty());
    assert((crt::callbacks==std::vector<unsigned>{640,512}));
    crt::callbacks.clear();
    call(crt::exit_<>,{0});
    assert(crt::process_exits==2 && !crt::callbacks_at_exit);
    assert(!crt::exit_status && crt::callbacks.empty());
    auto p=call(crt::realloc_,{0,8});
    assert(p);
    wr32(p,0xfeed);
    assert(!call(crt::realloc_,{p,UINT32_MAX}) && crt::err==12 && rd32(p)==0xfeed);
    auto q=call(crt::realloc_,{p,32});
    assert(q && rd32(q)==0xfeed && !allocated.contains(p));
    assert(!call(crt::realloc_,{q,0}) && !allocated.contains(q));
    assert(!call(crt::realloc_,{q,4}) && crt::err==22);
    call(crt::delete_,{0});
    call(crt::delete_,{heap_alloc(4,false)});
    assert(allocated.empty());
}

static unsigned guest_block(const char *why){
    assert(!strcmp(why,"self-suspend") && child.suspend_count==1);
    assert(handles().at(child.handle).thread_suspended);
    ++blocked;
    X86 other{};
    other.r[R_ESP]=256;
    wr32(260,child.handle);
    running=&peer;
    k_ResumeThread(&other);
    running=&child;
    assert(other.r[R_EAX]==1 && !child.suspend_count);
    return 0;
}

static void clipboard_test(){
    auto h=call(clip::allocate,{2,32});
    assert(!call(clip::get_text,{1}) && !call(clip::empty,{}));
    assert(call(clip::open,{42}) && !call(clip::open,{43}));
    assert(!call(clip::set_text,{1,h}) && call(clip::empty,{}));
    auto p=call(clip::lock_block,{h});
    assert(p && call(clip::lock_block,{h})==p);
    wr32(p,0x636261);
    assert(!call(clip::set_text,{1,h}) && call(clip::unlock_block,{h}));
    assert(!call(clip::unlock_block,{h}) && !last_error);
    assert(!call(clip::unlock_block,{h}) && last_error==158);
    assert(!call(clip::set_text,{2,h}) && call(clip::set_text,{1,h})==h);
    assert(call(clip::free_block,{h})==h && last_error==6);
    clip::thread=2;
    assert(!call(clip::close,{}) && !call(clip::empty,{}) && !call(clip::get_text,{1}));
    clip::thread=1;
    assert(call(clip::close,{}) && call(clip::available,{1}) && !call(clip::available,{2}));
    assert(call(clip::open,{43}) && call(clip::get_text,{1})==h);
    assert(rd32(call(clip::lock_block,{h}))==0x636261 && !call(clip::unlock_block,{h}));
    assert(call(clip::empty,{}) && !allocated.contains(p) && !call(clip::available,{1}));
    assert(!call(clip::lock_block,{h}) && last_error==6 && call(clip::close,{}));
}

constexpr unsigned name=512,mode=640,out=1024,hi=2048,total=65536+11;
static void stream_test(){
    gm_put_str(mode,"?",8);
    assert(!call(crt::fopen_<>,{name,mode}) && crt::err==22);
    gm_put_str(mode,"rb",8);
    auto p=call(crt::fopen_<>,{name,mode});
    assert(p && rd32(p+12)==128);
    assert(call(crt::transfer<true,true>,{out,2,3,p})==3);
    assert(!memcmp(g_mem+out,"A\r\nB\x1aZ",6));
    assert(!call(crt::transfer<true,true>,{out,0,1,p}));
    auto &file=crt::files.at(rd32(p+16));
    assert(call(crt::seek_<true,false,true>,{p})==6);
    assert(call(crt::seek_<true>,{p,0,3})==UINT32_MAX && crt::err==22);
    assert(!call(crt::seek_<true>,{p,unsigned(-3),2}));
    assert(call(crt::seek_<true,false,true>,{p})==total-3);
    wr8(out+3,255);
    assert(call(crt::transfer<true,true>,{out,2,2,p})==1 && file.eof && rd8(out+3)==255);
    call(crt::clear_,{p});
    assert(!file.eof && !file.error);
    assert(!call(crt::seek_<true>,{p,0,0}));
    assert(!call(crt::transfer<false,true>,{out,1,2,p}) && file.error);
    call(crt::clear_,{p});
    assert(!file.error);
    assert(!call(crt::close_<true>,{p}) && !rd32(p+12));
    assert(call(crt::seek_<true,false,true>,{p})==UINT32_MAX && crt::err==9);
    assert(call(crt::close_<true>,{p})==UINT32_MAX && crt::err==9);
    gm_put_str(mode,"r",8);
    p=call(crt::fopen_<>,{name,mode});
    assert(call(crt::transfer<true,true>,{out,1,6,p})==3 && !memcmp(g_mem+out,"A\nB",3));
    assert(!call(crt::close_<true>,{p}) && crt::files.empty());
}
static void mapping_test(unsigned fd){
    assert(!call(create_mapping,{0,0,2,0,0,0}) && last_error==6);
    assert(!call(create_mapping,{fd,0,4,0,0,0}) && last_error==87);
    assert(!call(create_mapping,{fd,0,2,0,total+1,0}) && last_error==5);
    auto invoke=[](const char *api,std::initializer_list<unsigned> args){
        for(const auto &entry:mapping_entries)if(!strcmp(entry.name,api)){
            assert(!strcmp(entry.dll,"kernel32.dll") && entry.argc_stdcall==args.size());
            return call(entry.fn,args);
        }
        std::abort();
    };
    const unsigned a=3072,w=3200;
    gm_put_str(a,"Section",32);gm_put_wstr(w,"Section",32);
    assert(!invoke("OpenFileMappingW",{4,0,w}) && last_error==2);
    assert(!invoke("OpenFileMappingA",{4,0,0}) && last_error==87);
    assert(!invoke("OpenFileMappingW",{4,0,GUEST_SIZE-1}) && last_error==87);
    auto named=invoke("CreateFileMappingW",{fd,0,2,0,32,w});
    assert(named && !last_error);
    const int backing=mappings.at(named)->file;
    struct stat info{};
    auto again=invoke("CreateFileMappingA",{fd,0,2,0,0,a});
    assert(again && again!=named && last_error==183);
    auto alias=invoke("OpenFileMappingA",{4,0,a});
    assert(alias && alias!=named && alias!=again);
    assert(!invoke("OpenFileMappingW",{2,0,w}) && last_error==5);
    assert(close_wz_mapping(named) && !close_wz_mapping(named) && close_wz_mapping(again));
    assert(!invoke("MapViewOfFile",{named,4,0,0,1}) && last_error==6);
    assert(!invoke("MapViewOfFile",{alias,4,0,0,33}) && last_error==87);
    auto view=invoke("MapViewOfFile",{alias,4,0,0,0});
    assert(view && close_wz_mapping(alias) && mappings.empty());
    assert(!fstat(backing,&info) && info.st_size==total);
    assert(invoke("FlushViewOfFile",{view,0}));
    assert(invoke("FlushViewOfFile",{view+31,1}));
    for(auto bad:{0u,view-1,view+32,UINT32_MAX})
        assert(!invoke("FlushViewOfFile",{bad,0}) && last_error==87);
    assert(!invoke("FlushViewOfFile",{view+1,UINT32_MAX}) && last_error==87);
    auto reopened=invoke("OpenFileMappingW",{4,0,w});
    assert(reopened && invoke("UnmapViewOfFile",{view}));
    assert(!invoke("FlushViewOfFile",{view,1}) && last_error==87);
    assert(!fstat(backing,&info) && close_wz_mapping(reopened));
    assert(fstat(backing,&info)==-1 && errno==EBADF);
    assert(!invoke("OpenFileMappingA",{4,0,a}) && last_error==2);
    named=invoke("CreateFileMappingA",{fd,0,2,0,32,a});
    assert(named && !last_error);
    alias=invoke("OpenFileMappingW",{4,0,w});
    assert(alias && alias!=named && close_wz_mapping(alias) && close_wz_mapping(named));
    gm_put_wstr(w,"測試",32);
    named=invoke("CreateFileMappingW",{fd,0,2,0,32,w});
    assert(named && !last_error);
    alias=invoke("OpenFileMappingW",{4,0,w});
    assert(alias && close_wz_mapping(named) && close_wz_mapping(alias));
    memset(g_mem+a,'X',260);
    assert(!invoke("OpenFileMappingA",{4,0,a}) && last_error==87);
    auto h=call(create_mapping,{fd,0,2,0,0,0});
    assert(h);
    assert(!call(map_view,{h,2,0,0,1}) && last_error==5);
    assert(!call(map_view,{h,4,0,1,1}) && last_error==1132);
    assert(!call(map_view,{h,4,0,65536,12}) && last_error==87);
    auto full=call(map_view,{h,4,0,0,0});
    auto tail=call(map_view,{h,4,0,65536,0});
    assert(full && tail && full!=tail && views.at(full).capacity==131072 && views.at(tail).capacity==65536);
    assert(close_wz_mapping(h) && !close_wz_mapping(h));
    assert(!call(map_view,{h,4,0,0,0}) && last_error==6);
#ifdef __EMSCRIPTEN__
    assert(cached==full && s7_copy_view(out,full+65535,12));
    assert(misses==2 && !hits && rd8(out)==255 && rd8(out+11)==10);
    assert(s7_copy_view(out,tail,11) && rd8(out)==0 && rd8(out+10)==10);
    assert(!s7_copy_view(out,tail,12));
    X86 cpu{};
    cpu.r[R_ESP]=64;
    wr32(64,1234);wr32(72,hi);wr32(76,full+total);wr32(80,out);
    wr32(84,32);wr32(88,hi+4);wr32(hi,full+total-3);
    wr8(out+3,99);
    assert(s7_archive_read(&cpu) && cpu.eip==1234 && cpu.r[R_ESP]==92 && returns==1);
    assert(rd32(hi+4)==3 && rd32(hi)==full+total && rd8(out)==8 && rd8(out+3)==99 && hits==1);
    // E2 must keep virtual offsets on the platform route, including a split scalar.
    cpu.r[R_ESP]=64;
    wr32(hi,full+65534);wr32(84,4);wr32(88,0);
    assert(s7_archive_read(&cpu) && returns==2 && rd32(hi)==full+65538);
    assert(rd32(out)==0x0100fffeu);
    uint8_t sentinel=77;
    assert(!read_view(full+total,full+total,&sentinel,1) && sentinel==77);
    assert(!read_view(full+total,full+total+1,&sentinel,1) && sentinel==77);
    const auto saved=browser_views.at(full).fd;
    browser_views.at(full).fd=-1;
    pages[(full>>16)%128].address=0;
    assert(!read_view(full,full+total,&sentinel,1) && sentinel==77);
    browser_views.at(full).fd=saved;
#else
    assert(rd8(full+65535)==255 && rd8(full+total-1)==10 && rd8(tail+10)==10);
#endif
    assert(!call(unmap_view,{tail+1}) && last_error==87);
    assert(call(unmap_view,{full}) && call(unmap_view,{tail}) && views.empty());
    assert(!call(unmap_view,{full}) && last_error==87);
#ifdef __EMSCRIPTEN__
    assert(!cached && browser_views.empty() && !s7_copy_view(out,full,1));
    for(const auto &page:pages)assert(!page.address);
#else
    wr8(full,123);assert(rd8(full)==123);
#endif
}
static void readonly_test(unsigned h,unsigned wide){
    auto a=heap_alloc(300,true),w=heap_alloc(600,true),info=heap_alloc(64,true);
    auto invoke=[](const char *api,std::initializer_list<unsigned> args){
        for(const auto &entry:readonly_entries)if(!strcmp(entry.name,api)){
            assert(entry.argc_stdcall==args.size()&&!strcmp(entry.dll,"kernel32.dll"));
            return call(entry.fn,args);
        }
        std::abort();
    };
    for(auto path:{"Test.wz","Dir","Dir/New","Lost/New"}){
        gm_put_str(a,path,300);gm_put_wstr(w,path,300);
        bool file=!strcmp(path,"Test.wz"),dir=!strcmp(path,"Dir"),missing=!strcmp(path,"Lost/New");
        unsigned create=file||dir?183:missing?3:5,remove=file?267:dir?5:3,set=file||dir?5:missing?3:2;
        assert(!invoke("CreateDirectoryA",{a,0})&&last_error==create);
        assert(!invoke("CreateDirectoryW",{w,0})&&last_error==create);
        assert(!invoke("RemoveDirectoryA",{a})&&last_error==remove);
        assert(!invoke("RemoveDirectoryW",{w})&&last_error==remove);
        assert(!invoke("SetFileAttributesA",{a,1})&&last_error==set);
        assert(!invoke("SetFileAttributesW",{w,1})&&last_error==set);
        memset(g_mem+info,0xcc,64);
        last_error=74;
        assert(invoke("GetFileAttributesExA",{a,0,info})==(file||dir));
        if(file||dir){
            assert(last_error==74&&rd32(info)==(file?32:16));
            assert(!rd32(info+28)&&rd32(info+32)==(file?total:0));
            for(auto i:{4,12,20})assert(rd32(info+i)==uint32_t(116444736000000000ull)
                &&rd32(info+i+4)==uint32_t(116444736000000000ull>>32));
        }else assert(last_error==set&&rd32(info)==0xcccccccc);
        assert(rd32(info+36)==0xcccccccc);
    }
    assert(!invoke("SetFileAttributesA",{UINT32_MAX,0})&&last_error==998);
    assert(!invoke("SetFileAttributesW",{UINT32_MAX,0})&&last_error==998);
    assert(!invoke("GetFileAttributesExA",{name,1,info})&&last_error==87);
    assert(!invoke("GetFileAttributesExA",{name,0,GUEST_SIZE-35})&&last_error==87);
    assert(!invoke("GetFileInformationByHandle",{h,GUEST_SIZE-51})&&last_error==998);
    unsigned id[2]{};
    for(auto handle:{h,wide}){
        last_error=93;
        assert(invoke("GetFileInformationByHandle",{handle,info})&&last_error==93);
        assert(rd32(info)==32&&rd32(info+28)==0x1a2b3c4d);
        assert(!rd32(info+32)&&rd32(info+36)==total&&rd32(info+40)==1);
        assert(rd32(info+52)==0xcccccccc);
        if(handle==h){id[0]=rd32(info+44);id[1]=rd32(info+48);assert(id[0]||id[1]);}
        else assert(id[0]==rd32(info+44)&&id[1]==rd32(info+48));
    }
    OsStat big{};big.size=(uint64_t(5)<<32)+37;big.is_readonly=true;
    readonly_metadata(info,big,true);
    assert(rd32(info)==33&&rd32(info+32)==5&&rd32(info+36)==37);
    assert(heap_free(a)&&heap_free(w)&&heap_free(info));
}
static void mmio_test(){
    auto mm=[](const char *api,std::initializer_list<unsigned> args){
        for(const auto &entry:readonly_entries)if(!strcmp(entry.name,api)){
            assert(entry.argc_stdcall==args.size()&&!strcmp(entry.dll,"winmm.dll"));
            return call(entry.fn,args);
        }
        std::abort();
    };
    // LIST of type INFO has an odd-sized child. The following chunk is outside it.
    const unsigned char sample[]={
        'R','I','F','F',40,0,0,0,'W','A','V','E',
        'L','I','S','T',16,0,0,0,'I','N','F','O',
        'I','N','A','M',3,0,0,0,'a','b','c',0,
        'd','a','t','a',4,0,0,0,1,2,3,4};
    char path[]="tools/bin/s8/semantics/mmio-XXXXXX";
    int fd=mkstemp(path);
    assert(fd>=0&&write(fd,sample,sizeof(sample))==sizeof(sample)&&!close(fd));
    copy_path=path;
    auto ptr=heap_alloc(320,true),info=ptr+64,root=ptr+128,list=ptr+160,ck=ptr+192,buf=ptr+224;
    gm_put_str(ptr,"Unknown",32);
    assert(!mm("mmioOpenA",{ptr,info,0})&&rd32(info+4)==258);
    gm_put_str(ptr,"Copy.wz",32);
    assert(!mm("mmioOpenA",{ptr,info,1})&&rd32(info+4)==11);
    assert(!mm("mmioOpenA",{ptr,GUEST_SIZE-1,0}));
    auto h=mm("mmioOpenA",{ptr,info,0x10000}),other=mm("mmioOpenA",{ptr,0,0});
    assert(h&&other&&h!=other&&!rd32(info+4));
    auto pos=[&](){return mm("mmioSeek",{h,0,1});};
    wr32(root+8,0x45564157);wr32(root+20,0xfeed);
    assert(!mm("mmioDescend",{h,root,0,32})&&pos()==12);
    assert(rd32(root)==0x46464952&&rd32(root+4)==40&&rd32(root+12)==8&&rd32(root+20)==0xfeed);
    wr32(list+8,0x4f464e49);
    assert(!mm("mmioDescend",{h,list,root,64})&&pos()==24);
    wr32(ck,0x61746164);
    assert(mm("mmioDescend",{h,ck,list,16})==265&&pos()==24&&rd32(ck)==0x61746164);
    assert(!mm("mmioDescend",{h,ck,list,0})&&rd32(ck+4)==3&&pos()==32);
    assert(!mm("mmioAscend",{h,ck,0})&&pos()==36);
    assert(!mm("mmioAscend",{h,list,0})&&pos()==36);
    assert(mm("mmioSeek",{h,12,0})==12);
    wr32(ck,0x61746164);
    assert(!mm("mmioDescend",{h,ck,root,16})&&pos()==44);
    assert(mm("mmioRead",{h,GUEST_SIZE-1,4})==UINT32_MAX&&pos()==44);
    wr32(buf+4,0xbeef);
    assert(mm("mmioRead",{h,buf,6})==4&&rd32(buf)==0x04030201&&rd32(buf+4)==0xbeef);
    assert(!mm("mmioRead",{h,buf,1})&&mm("mmioSeek",{h,UINT32_MAX,2})==47);
    assert(mm("mmioSeek",{h,-3u,1})==44&&mm("mmioSeek",{h,-1u,0})==UINT32_MAX&&pos()==44);
    assert(mm("mmioDescend",{h,ck,0,0})==265&&pos()==44);
    assert(mm("mmioDescend",{h,GUEST_SIZE-1,0,0})==11);
    wr32(ck+4,UINT32_MAX);
    assert(mm("mmioAscend",{h,ck,0})==263&&pos()==44);
    assert(mm("mmioRead",{other,buf,4})==4&&rd32(buf)==0x46464952);
    for(auto id:{h,other}){
        assert(!mm("mmioClose",{id,0})&&mm("mmioClose",{id,0})==5);
        assert(mm("mmioRead",{id,buf,4})==UINT32_MAX&&mm("mmioSeek",{id,0,0})==UINT32_MAX);
        assert(mm("mmioAscend",{id,ck,0})==5&&mm("mmioDescend",{id,ck,0,0})==5);
    }
    assert(readonly_mmio::streams.empty()&&!unlink(path)&&heap_free(ptr));
    copy_path.clear();
}
static void legacy_files_test(){
    auto invoke=[](const char *api,std::initializer_list<unsigned> args){
        for(const auto &entry:readonly_entries)if(!strcmp(entry.name,api)){
            assert(entry.argc_stdcall==args.size());
            return call(entry.fn,args);
        }
        std::abort();
    };
    constexpr unsigned info=3072,path=3400,key=3550,section=3700,scratch=4000;
    wr8(info+136,77);
    assert(invoke("OpenFile",{name,info,0x4000})==1 && handles().empty());
    assert(rd8(info)==136 && rd8(info+1)==1 && !rd16(info+2) && rd8(info+136)==77);
    assert(gm_str(info+8)=="Test.wz");
    auto h=invoke("OpenFile",{0,info,0x8000});
    assert(h!=UINT32_MAX && call(k_ReadFile,{h,out,3,hi,0}) && rd32(hi)==3);
    assert(!memcmp(g_mem+out,"A\r\n",3));
    assert(!invoke("WriteFile",{h,name,4,hi,0}) && !rd32(hi) && last_error==5);
    for(auto op:{"FlushFileBuffers","SetEndOfFile"})assert(!invoke(op,{h}) && last_error==5);
    assert(call(k_SetFilePointer,{h,0,0,1})==3 && call(k_GetFileSize,{h,0})==total);
    assert(call(k_CloseHandle,{h}));
    for(auto op:{"FlushFileBuffers","SetEndOfFile"})assert(!invoke(op,{h}) && last_error==6);
    assert(!invoke("WriteFile",{h,name,4,hi,0}) && last_error==6);
    assert(invoke("OpenFile",{name,info,0x1000})==UINT32_MAX && rd16(info+2)==5);
    assert(invoke("OpenFile",{name,GUEST_SIZE-135,0})==UINT32_MAX && last_error==998);
    memset(g_mem+info+8,'X',128);
    assert(invoke("OpenFile",{0,info,0x8000})==UINT32_MAX && rd16(info+2)==206);
    assert(invoke("_lopen",{name,2})==UINT32_MAX && last_error==5);
    gm_put_str(path,"Missing",32);
    assert(invoke("_lopen",{path,0})==UINT32_MAX && last_error==2);
    h=invoke("_lopen",{name,0x40});
    assert(h!=UINT32_MAX && call(k_ReadFile,{h,out,6,hi,0}) && rd32(hi)==6);
    assert(!memcmp(g_mem+out,"A\r\nB\x1aZ",6) && call(k_CloseHandle,{h}));

    auto input=handle_new(H_STD), output=handle_new(H_STD), err=handle_new(H_STD);
    handles()[input].fd=0;handles()[output].fd=1;handles()[err].fd=2;
    assert(invoke("GetConsoleMode",{input,hi}) && rd32(hi)==7);
    assert(invoke("GetConsoleMode",{output,hi}) && rd32(hi)==3);
    assert(!invoke("GetConsoleMode",{h,hi}) && last_error==6);
    assert(!invoke("WriteConsoleA",{input,name,1,hi,0}) && last_error==6);
    assert(!invoke("WriteConsoleA",{output,name,1,hi,1}) && last_error==87);
    assert(!invoke("WriteConsoleW",{output,GUEST_SIZE-3,2,hi,0}) && !rd32(hi) && last_error==998);
    gm_put_str(path,"OK\n",8);
    assert(invoke("WriteConsoleA",{output,path,3,hi,0}) && rd32(hi)==3);
    assert(invoke("WriteFile",{err,path,3,hi,0}) && rd32(hi)==3);
    gm_put_wstr(path,"測😀\n",8);
    assert(invoke("WriteConsoleW",{output,path,4,hi,0}) && rd32(hi)==4);
    for(auto id:{input,output,err})handles().erase(id);

    gm_put_wstr(path,"Dir",32);
    assert(invoke("PathFileExistsW",{path}));
    assert(invoke("GetDiskFreeSpaceExW",{path,hi,hi+8,hi+16}));
    assert(!rd32(hi) && rd32(hi+4)==1 && rd32(hi+12)==2 && rd32(hi+20)==1);
    wr32(hi,123);
    assert(!invoke("GetDiskFreeSpaceExW",{path,hi,GUEST_SIZE-7,0}) && rd32(hi)==123);
    gm_put_wstr(path,"Missing",32);
    assert(!invoke("PathFileExistsW",{path}) && last_error==2);
    assert(!invoke("GetDiskFreeSpaceExW",{path,0,0,0}) && last_error==3);
    gm_put_wstr(path,"Test.wz",32);
    assert(invoke("PathFileExistsW",{path}));
    gm_put_wstr(path,"*.wz",32);
    assert(!invoke("PathFileExistsW",{path}) && last_error==123);
    gm_put_wstr(path,"C:\\",32);
    assert(invoke("GetVolumeInformationW",{path,out,8,hi,hi+4,hi+8,scratch,6}));
    assert(!rd16(out) && rd32(hi+4)==255 && gm_wstr(scratch)=="FAT32");
    assert(!invoke("GetVolumeInformationW",{path,out,8,hi,0,0,scratch,5}) && last_error==234);
    gm_put_str(path,"C:\\Temp",32);
    assert(invoke("GetTempFileNameA",{path,name,0x1abcd,out})==0x1abcd);
    assert(gm_str(out)=="C:\\Temp\\TesABCD.tmp");
    assert(!invoke("GetTempFileNameA",{path,name,0,out}) && last_error==5);
    assert(invoke("SHGetSpecialFolderPathW",{0,out,5,0}) && gm_wstr(out)=="C:\\Docs");
    assert(!invoke("SHGetSpecialFolderPathW",{0,out,5,1}) && last_error==5);
    assert(!invoke("SHGetSpecialFolderPathW",{0,out,99,0}) && last_error==87);
    assert(!invoke("SHGetFolderPathW",{0,5,0,1,out}) && gm_wstr(out)=="C:\\Docs");
    assert(invoke("SHGetFolderPathW",{0,5,42,0,out})==0x80070057);
    assert(invoke("SHGetFolderPathW",{0,99,0,0,out})==0x80070057);

    auto escape=[&](const char *src,unsigned flags,const char *expected){
        gm_put_wstr(path,src,64);
        wr32(hi,1);wr16(out,0xaaaa);
        assert(invoke("UrlEscapeW",{path,out,hi,flags})==0x80004003 && rd16(out)==0xaaaa);
        auto need=rd32(hi);
        assert(need==strlen(expected)+1);
        wr16(out+2*need,0xbbbb);
        assert(!invoke("UrlEscapeW",{path,out,hi,flags}) && rd32(hi)==need-1);
        assert(gm_wstr(out)==expected && rd16(out+2*need)==0xbbbb);
    };
    escape("a b&c?x y%",0,"a%20b%26c?x y%");
    escape("a<b?x y",0x04000000,"a<b?x%20y");
    escape("a b?x y",0x06000000,"a%20b?x y");
    escape("a/b?c#%",0x3000,"a%2Fb%3Fc%23%25");
    escape("測😀",0x40000,"%E6%B8%AC%F0%9F%98%80");
    assert(invoke("UrlEscapeW",{path,out,hi,0x04001000})==0x80070057);
    assert(invoke("UrlEscapeW",{GUEST_SIZE-1,out,hi,0})==0x80070057);
    char ini[]="tools/bin/s8/semantics/ini-XXXXXX";
    auto fd=mkstemp(ini);
    copy_path=ini;
    constexpr char data[]="\xef\xbb\xbf[Audio]\r\n;comment\r\nRate = 44100\r\nId=0x2A\nPitch=-3\nLabel=\"Stereo\"\n[Other]\n";
    assert(fd>=0 && write(fd,data,sizeof data-1)==sizeof data-1 && !close(fd));
    gm_put_wstr(section,"audio",16);gm_put_wstr(path,"Copy.wz",16);
    auto number=[&](const char *k){
        gm_put_wstr(key,k,16);
        return invoke("GetPrivateProfileIntW",{section,key,777,path});
    };
    assert(number("rate")==44100 && number("ID")==42 && number("Pitch")==-3u);
    assert(number("missing")==777 && number("Label")==0);
    gm_put_wstr(scratch,"default",16);
    assert(call(k_GetPrivateProfileStringW,{section,key,scratch,out,16,path})==6 && gm_wstr(out)=="Stereo");
    assert(call(k_GetPrivateProfileStringW,{section,key,scratch,out,4,path})==3 && gm_wstr(out)=="Ste");
    assert(call(k_GetPrivateProfileStringW,{0,0,0,out,32,path})==12 && gm_wstr(out)=="Audio");
    assert(gm_wstr(out+12)=="Other" && !rd16(out+24));
    assert(call(k_GetPrivateProfileStringW,{section,0,0,out,5,path})==3 && !rd32(out+6));
    gm_put_wstr(key,"missing",16);
    assert(call(k_GetPrivateProfileStringW,{section,key,scratch,out,16,path})==7 && gm_wstr(out)=="default");
    assert(!unlink(ini));
    copy_path.clear();
    assert(handles().empty() && allocated.empty());
}
static void file_test(){
    assert(call(k_GetFileAttributesA,{name})==32 && call(k_GetFileAttributesA,{0})==UINT32_MAX);
    assert(call(k_CreateFileA,{0,0,0,0,3})==UINT32_MAX);
    auto h=call(k_CreateFileA,{name,0x80000000u,0,0,3});
    assert(h!=UINT32_MAX && call(k_GetFileType,{h})==1);
    wr32(hi,7);
    assert(call(k_GetFileSize,{h,hi})==total && !rd32(hi));
#ifdef CORE_SEEK_CASES
    for(const auto &row:seek_cases){
        wr32(hi,unsigned(row[2]));
        last_error=77;
        const unsigned high_ptr=row[1]==2 ? GUEST_SIZE-1 : row[1] ? hi : 0;
        assert(call(k_SetFilePointer,{h,unsigned(row[0]),high_ptr,unsigned(row[3])})==row[4]);
        assert(rd32(hi)==row[5] && last_error==row[6]);
        assert(os_fd_seek(handle_get(h,H_FILE)->fd,0,OS_SEEK_CUR)==int64_t(row[7]));
    }
#else
    assert(call(k_SetFilePointer,{h,0x80000001u,hi,0})==0x80000001u && !rd32(hi));
    last_error=77;
    assert(call(k_SetFilePointer,{h,UINT32_MAX,hi,0})==UINT32_MAX && !last_error && !rd32(hi));
    assert(call(k_SetFilePointer,{h,1,0,1})==UINT32_MAX && last_error==87);
    assert(call(k_SetFilePointer,{h,1,hi,1})==0 && rd32(hi)==1);
    wr32(hi,UINT32_MAX);
    assert(call(k_SetFilePointer,{h,UINT32_MAX,hi,1})==UINT32_MAX && !last_error && !rd32(hi));
    assert(call(k_SetFilePointer,{h,UINT32_MAX,0,0})==UINT32_MAX && last_error==131);
    assert(call(k_SetFilePointer,{h,0,0,3})==UINT32_MAX && last_error==87);
    assert(call(k_SetFilePointer,{h,0,GUEST_SIZE-1,0})==UINT32_MAX && last_error==998);
    assert(call(k_SetFilePointer,{h,0,hi,1})==UINT32_MAX && !last_error && !rd32(hi));
#endif
    assert(call(k_SetFilePointer,{h,65536,hi,0})==65536 && !rd32(hi));
    assert(call(k_SetFilePointer,{h,1,0,1})==65537);
    assert(call(k_SetFilePointer,{h,UINT32_MAX,0,2})==total-1);
    auto srcw=heap_alloc(1024,true), dstw=heap_alloc(1024,true);
    gm_put_wstr(srcw,"Test.wz",32);
    assert(call(k_GetFileAttributesW,{srcw})==32 && call(k_GetFileAttributesW,{0})==UINT32_MAX);
    assert(call(k_CreateFileW,{0,0,0,0,3,0,0})==UINT32_MAX);
    auto wide=call(k_CreateFileW,{srcw,0x80000000u,0,0,3,0,0});
    assert(wide!=UINT32_MAX && call(k_SetFilePointer,{wide,total-2,0,0})==total-2);
    readonly_test(h,wide);
    assert(!call(k_ReadFile,{wide,out,4,GUEST_SIZE-1,0}) && last_error==998);
    assert(!call(k_ReadFile,{wide,out,4,hi,1}) && last_error==50 && !rd32(hi));
    assert(call(k_ReadFile,{wide,0,0,hi,0}) && !rd32(hi));
    assert(call(k_SetFilePointer,{wide,0,0,1})==total-2);
    wr32(out,UINT32_MAX);
    assert(call(k_ReadFile,{wide,out,4,hi,0}) && rd32(hi)==2 && rd32(out)==0xffff0a09);
    assert(call(k_ReadFile,{wide,out,4,hi,0}) && rd32(hi)==0 && rd32(out)==0xffff0a09);
    assert(!call(k_ReadFile,{wide,GUEST_SIZE-1,4,hi,0}) && last_error==998 && !rd32(hi));
    assert(call(k_CloseHandle,{wide}));
    assert(!call(readonly_handle_info,{wide,out})&&last_error==6);
    assert(!call(k_ReadFile,{wide,out,4,hi,0}) && last_error==6);
    gm_put_wstr(dstw,"Copy.wz",32);
    assert(!call(move_readonly_wide,{srcw,dstw}) && last_error==5);
    assert(!call(move_readonly_wide,{dstw,srcw}) && last_error==2);
    assert(!call(move_readonly_wide,{0,dstw}) && last_error==2);
    assert(!call(move_readonly_wide,{srcw,UINT32_MAX}) && last_error==998);
    gm_put_wstr(dstw,"Missing/Copy.wz",32);
    assert(!call(move_readonly_wide,{srcw,dstw}) && last_error==3);
    gm_put_wstr(dstw,"*.wz",32);
    assert(!call(move_readonly_wide,{srcw,dstw}) && last_error==123);
    for(unsigned i=0;i<260;++i)wr16(dstw+2*i,'x');
    assert(!call(move_readonly_wide,{srcw,dstw}) && last_error==206);
    assert(!call(set_readonly_file_time,{h,0,0,0}) && last_error==5);
    assert(!call(set_readonly_file_time,{h,srcw,0,dstw}) && last_error==5);
    assert(!call(set_readonly_file_time,{h,0,UINT32_MAX,0}) && last_error==998);
    assert(rd16(dstw)=='x' && rd16(srcw)=='T');
    assert(call(k_SetFilePointer,{h,0,0,1})==total-1);
    mapping_test(h);
#ifdef CORE_MAPPING_CASES
    for(const auto &[upper,maximum,access,high,offset,length,error]:mapping_cases){
        last_error=0xabcd;
        auto section=call(create_mapping,{h,0,2,upper,maximum,0});
        if(upper || maximum>total){
            assert(!section && last_error==error);
            continue;
        }
        assert(section && last_error==0xabcd);
        auto address=call(map_view,{section,access,high,offset,length});
        assert(close_wz_mapping(section));
        if(error){
            assert(!address && last_error==error);
            continue;
        }
        assert(address && !(address%65536) && last_error==0xabcd);
        const auto end=length?offset+length:(maximum?maximum:total);
        for(auto position:{offset,end-1}){
            const auto expected=position<6?uint8_t("A\r\nB\x1aZ"[position]):uint8_t(position);
#ifdef __EMSCRIPTEN__
            assert(s7_copy_view(out,address+position-offset,1) && rd8(out)==expected);
#else
            assert(rd8(address+position-offset)==expected);
#endif
        }
        assert(!call(unmap_view,{address+1}) && last_error==87);
        assert(call(unmap_view,{address}) && !call(unmap_view,{address}) && last_error==87);
        assert(views.empty() && mappings.empty());
    }
    assert(call(k_SetFilePointer,{h,0,0,1})==total-1);
#endif
    assert(call(k_CloseHandle,{h}) && !call(k_CloseHandle,{h}) && last_error==6);
    assert(!call(set_readonly_file_time,{h,0,0,0}) && last_error==6);
    assert(!call(k_GetFileType,{h}) && call(k_GetFileSize,{h,0})==UINT32_MAX);
    g_file_list=[](const char*,auto emit,void *ctx){
        for(auto file:{"Test.wz","other.txt","B.WZ"})emit(ctx,file,fixture.c_str());
    };
    gm_put_str(mode,"*.wz",16);
    h=call(k_FindFirstFileA,{mode,out});
    assert(h!=UINT32_MAX && gm_str(out+44)=="Test.wz" && rd32(out+32)==total);
    assert(call(k_FindNextFileA,{h,out}) && gm_str(out+44)=="B.WZ");
    assert(!call(k_FindNextFileA,{h,out}) && last_error==18);
    assert(call(k_CloseHandle,{h}));
    gm_put_wstr(dstw,"*.wz",16);
    assert(call(k_FindFirstFileW,{dstw,GUEST_SIZE-591})==UINT32_MAX && last_error==87);
    h=call(k_FindFirstFileW,{dstw,out});
    assert(h!=UINT32_MAX && gm_wstr(out+44)=="Test.wz" && rd32(out+32)==total);
    assert(!call(k_FindNextFileW,{h,0}) && last_error==87);
    assert(call(k_FindNextFileW,{h,out}) && gm_wstr(out+44)=="B.WZ");
    assert(!call(k_FindNextFileW,{h,out}) && last_error==18);
    assert(call(k_CloseHandle,{h}));
    assert(call(k_GetVolumeInformationW,{0,out,8,hi,hi+4,hi+8,mode,16}));
    assert(!rd16(out) && rd32(hi+4)==255 && gm_wstr(mode)=="FAT32");
    gm_put_str(mode,"*.missing",16);
    assert(call(k_FindFirstFileA,{mode,out})==UINT32_MAX && last_error==2);
    assert(call(k_GetVolumeInformationA,{0,out,8,hi,hi+4,hi+8,mode,16}));
    assert(!rd8(out) && rd32(hi+4)==255 && gm_str(mode)=="FAT32");
    // Use a private second file and compare bytes across the 64 KiB copy loop.
    char dest[]="tools/bin/s8/semantics/copy-XXXXXX";
    int fd=mkstemp(dest);
    assert(fd>=0 && !close(fd));
    copy_path=dest;
    gm_put_wstr(dstw,"Copy.wz",32);
    assert(!call(move_readonly_wide,{srcw,dstw}) && last_error==183);
    assert(heap_free(srcw) && heap_free(dstw));
    gm_put_str(mode,"Copy.wz",16);
    gm_put_wstr(out,"Copy.wz",32);
    assert(!call(k_CopyFileA,{0,mode,0}) && last_error==2);
    assert(!call(k_CopyFileA,{name,mode,1}) && last_error==183); // current kit result
    assert(call(k_CopyFileA,{name,mode,0}));
    FILE *src=fopen(fixture.c_str(),"rb"),*dst=fopen(copy_path.c_str(),"rb");
    assert(src && dst);
    std::vector<uint8_t> original(total),copied(total);
    assert(fread(original.data(),1,total,src)==total && fread(copied.data(),1,total,dst)==total);
    assert(original==copied && fgetc(dst)==EOF);
    assert(!fclose(src) && !fclose(dst));
    h=call(k_CreateFileW,{out,0xc0000000u,0,0,3,0,0});
    assert(h!=UINT32_MAX && call(k_SetFilePointer,{h,3,0,0})==3);
    assert(call(k_WriteFile,{h,mode,4,hi,0}) && rd32(hi)==4);
    assert(call(k_SetEndOfFile,{h}) && call(k_FlushFileBuffers,{h}));
    assert(call(k_GetFileSize,{h,0})==7 && call(k_CloseHandle,{h}));
    assert(!call(k_WriteFile,{h,mode,4,hi,0}) && last_error==6);
    assert(!call(k_SetEndOfFile,{h}));
    dst=fopen(copy_path.c_str(),"rb");
    assert(dst && fread(copied.data(),1,total,dst)==7 && !fclose(dst));
    assert(!memcmp(copied.data(),original.data(),3) && !memcmp(copied.data()+3,"Copy",4));
    {
        constexpr unsigned flags=3000,bytes=3100;
        gm_put_str(flags,"wb",8);
        auto stream=call(crt::fopen_<>,{mode,flags});
        assert(stream);
        gm_put_str(bytes,"one",8);
        assert(!call(crt::fputs_,{bytes,stream}));
        wr32(bytes,0x04030001);
        assert(call(crt::transfer<false,true>,{bytes,2,2,stream})==2);
        auto print=crt::file_print<false,false,true>;
        gm_put_str(bytes,"%03d",8);
        assert(call(print,{stream,bytes,7})==3);
        assert(call(crt::seek_<true,false,true>,{stream})==10);
        assert(!call(crt::close_<true>,{stream}));
        assert(call(crt::fputs_,{bytes,stream})==UINT32_MAX && crt::err==9);
        auto check=fopen(copy_path.c_str(),"rb");
        assert(call(print,{stream,bytes,7})==UINT32_MAX && crt::err==9);
        unsigned char raw[11]{};
        assert(check && fread(raw,1,sizeof raw,check)==10 && !fclose(check));
        assert(!memcmp(raw+7,"007",3));
        assert(!memcmp(raw,"one\1\0\3\4",7));
    }
    assert(!call(k_DeleteFileW,{0}) && last_error==2);
    assert(call(k_DeleteFileW,{out}) && access(copy_path.c_str(),F_OK)!=0);
    assert(call(k_CopyFileA,{name,mode,1}));
    assert(call(k_DeleteFileW,{out}));
    assert(!call(k_DeleteFileA,{0}) && last_error==2);
    assert(call(k_DeleteFileA,{name}) && access(fixture.c_str(),F_OK)!=0);
}
static void handles_test(){
    gm_put_wstr(out,"Test.wz",32);
    auto h=call(k_CreateEventA,{0,1,1,name});
    assert(handles().at(h).signalled && handles().at(h).manual_reset);
    assert(call(k_CreateEventW,{0,0,0,out})==h && last_error==183 && handles().at(h).references==2);
    assert(!call(k_CreateMutexA,{0,1,name}) && last_error==6);
    assert(call(k_CloseHandle,{h}) && handles().contains(h) && call(k_CloseHandle,{h}));
    h=call(k_CreateMutexA,{0,1,name});
    assert(handles().at(h).owner_tid==11 && handles().at(h).owner_recursion==1);
    assert(call(k_CloseHandle,{h}) && handles().empty());
    assert(!call(k_SetUnhandledExceptionFilter,{123}) && call(k_SetUnhandledExceptionFilter,{0})==123);
    clipboard_test();
    auto fixed=call(clip::allocate,{64,32});
    assert(fixed && !rd32(fixed) && !call(clip::free_block,{fixed}));
    auto movable=call(clip::allocate,{2,40});
    assert(clip::blocks.contains(movable) && !call(clip::free_block,{movable}));
    assert(call(clip::free_block,{movable})==movable && last_error==6);
    assert(!call(clip::allocate,{0,GUEST_SIZE}) && last_error==8 && allocated.empty());
}
static void lifecycle_test(){
    const auto base=call(k_VirtualAlloc,{0,4100,0x2000});
    assert(base && !(base%65536) && vm_regions().at(base).size==8192);
    wr8(base,99);
    assert(call(k_VirtualAlloc,{base,4100,0x1000})==base && !rd8(base));
    wr8(base,100);
    assert(call(k_VirtualAlloc,{base,4100,0x1000})==base && rd8(base)==100);
    assert(!call(k_VirtualAlloc,{0,UINT32_MAX,0}) && last_error==8);
    assert(!call(k_VirtualFree,{base+1,0,0x8000}) && last_error==87);
    assert(!call(k_VirtualFree,{base,4096,0x8000}) && last_error==87);
    assert(vm_regions().contains(base) && rd8(base)==100);
    wr8(base+4096,33);
    assert(call(k_VirtualFree,{base+4096,4096,0x4000}) && rd8(base)==100 && !rd8(base+4096));
    assert(call(k_VirtualFree,{base,0,0x4000}) && !vm_regions().at(base).committed && !rd8(base));
    assert(call(k_VirtualAlloc,{base,8192,0x1000,4})==base && vm_regions().at(base).committed);
    assert(call(k_VirtualFree,{base,0,0x8000}) && !vm_regions().contains(base) && !allocated.contains(base));
    assert(!call(k_VirtualFree,{base,0,0x8000}) && last_error==87);
    assert(!call(k_VirtualFree,{base,0,0x4000}) && last_error==6);
    auto query=[](unsigned addr,unsigned allocation,unsigned end){
        const unsigned page=addr&~4095u,prot=allocation?0x40:0;
        wr32(out+28,33);
        assert(call(k_VirtualQuery,{addr,out,28})==28);
        assert(rd32(out)==page && rd32(out+4)==allocation && rd32(out+8)==prot);
        assert(rd32(out+12)==end-page && rd32(out+16)==(allocation?0x1000:0x10000));
        assert(rd32(out+20)==prot && rd32(out+24)==(allocation?0x1000000:0) && rd32(out+28)==33);
    };
    query(0x100123,0x100000,0x124000);
    query(0x124001,0,0x300000);
    query(0x301234,0x300000,0x303000);
    query(0x303000,0,GUEST_SIZE);
    assert(!call(k_VirtualQuery,{GUEST_SIZE,out,28}) && last_error==87);
    assert(!call(k_VirtualQuery,{0,out,27}) && last_error==87);
    assert(!call(k_VirtualQuery,{0,GUEST_SIZE-27,28}) && last_error==87);
    assert(call(k_VirtualProtect,{0x100000,4096,4,out}) && rd32(out)==0x40);
    auto h=call(k_CreateThread,{0,0,1234,99,4,out});
    assert(h && child.handle==h && child.suspend_count==1 && rd32(out)==17);
    assert(handles()[h].thread_param==99 && handles()[h].thread_start==1234);
    assert(call(k_GetExitCodeThread,{h,out}) && rd32(out)==STILL_ACTIVE_ && yields==1);
    running=&peer;
    assert(call(k_SuspendThread,{h})==1 && child.suspend_count==2 && !blocked);
    assert(call(k_ResumeThread,{h})==2 && handles().at(h).thread_suspended && !notified);
    assert(call(k_ResumeThread,{h})==1 && !child.suspend_count && notified==1);
    running=&child;
    assert(call(k_SuspendThread,{h})==0 && blocked==1 && notified==2);
    assert(!handles().at(h).thread_suspended && !child.suspend_count);
    assert(call(k_SuspendThread,{0})==UINT32_MAX && last_error==6);
    assert(call(k_ResumeThread,{0})==UINT32_MAX && last_error==6);
    if(!setjmp(child.exit_jmp)){call(k_ExitThread,{57});assert(false);}
    assert(child.exit_code==57);
    child.is_main=g_in_sync_thread=true;
    g_sync_thread_handle=h;
    if(!setjmp(g_sync_thread_jmp)){call(k_ExitThread,{61});assert(false);}
    child.is_main=g_in_sync_thread=false;
    assert(call(k_GetExitCodeThread,{h,out}) && rd32(out)==61 && yields==2);
    close_during_yield=true;
    wr32(out,99);
    assert(!call(k_GetExitCodeThread,{h,out}) && last_error==6 && yields==3 && rd32(out)==99);
    close_during_yield=false;
    assert(!call(k_GetExitCodeThread,{h,out}) && last_error==6 && yields==3);
    assert(!call(k_CloseHandle,{h}) && last_error==6);
    {
        auto invoke=[](const char *name,std::initializer_list<uint32_t> args){
            for(const auto &entry:process_entries)if(!strcmp(name,entry.name)){
                const char *dll=!strncmp(name,"MessageBox",10)?"user32.dll":"kernel32.dll";
                assert(entry.argc_stdcall==args.size()&&!strcmp(entry.dll,dll));
                last_error=0xabcd;
                return call(entry.fn,args);
            }
            std::abort();
        };
        static unsigned port;
        auto before=handles().size();
        port=invoke("CreateIoCompletionPort",{UINT32_MAX,0,0,0});
        const auto second=invoke("CreateIoCompletionPort",{UINT32_MAX,0,17,1});
        assert(port && second && second!=port && last_error==0xabcd);
        assert(!invoke("CreateIoCompletionPort",{123,port,0,1}) && last_error==50);
        assert(!invoke("CreateIoCompletionPort",{UINT32_MAX,port,0,1}) && last_error==87);
        auto get=[&](unsigned id,unsigned timeout){
            return invoke("GetQueuedCompletionStatus",{id,out,out+4,out+8,timeout});
        };
        wr32(out,17);wr32(out+4,19);wr32(out+8,20);wr32(out+12,77);
        assert(!get(port,0) && last_error==258 && !rd32(out+8) && !completion_timeout);
        assert(!get(port,35) && last_error==258 && completion_timeout==35);
        assert(rd32(out)==17 && rd32(out+4)==19 && rd32(out+12)==77);
        assert(invoke("PostQueuedCompletionStatus",{port,UINT32_MAX,0x87654321,0xf0000000}));
        assert(invoke("PostQueuedCompletionStatus",{port,0,5,0}));
        assert(!get(second,0) && last_error==258);
        for(auto bad:{0u,GUEST_SIZE-3}){
            assert(!invoke("GetQueuedCompletionStatus",{port,bad,out+4,out+8,0}) && last_error==998);
            assert(!invoke("GetQueuedCompletionStatus",{port,out,bad,out+8,0}) && last_error==998);
            assert(!invoke("GetQueuedCompletionStatus",{port,out,out+4,bad,0}) && last_error==998);
        }
        assert(get(port,0) && last_error==0xabcd && rd32(out)==UINT32_MAX);
        assert(rd32(out+4)==0x87654321 && rd32(out+8)==0xf0000000);
        assert(get(port,0) && !rd32(out) && rd32(out+4)==5 && !rd32(out+8));
        // Two waits on one port. Wake the newest first, reserve its packet
        // against a third polling consumer, then wake the original waiter.
        completion_hook=[]{
            completion_hook=[]{
                assert(call(post_guest_completion,{port,11,22,33}));
                assert(!call(get_guest_completion,{port,out+32,out+36,out+40,0}) && last_error==258);
                assert(call(post_guest_completion,{port,44,55,66}));
            };
            assert(call(get_guest_completion,{port,out+16,out+20,out+24,9}));
            assert(rd32(out+16)==11 && rd32(out+20)==22 && rd32(out+24)==33);
        };
        assert(get(port,UINT32_MAX) && last_error==0xabcd);
        assert(rd32(out)==44 && rd32(out+4)==55 && rd32(out+8)==66);
        completion_hook=[]{assert(guest_process.close(port));};
        assert(!get(port,UINT32_MAX) && last_error==735 && !rd32(out+8));
        assert(completion_timeout==UINT32_MAX && !guest_process.close(port));
        assert(!invoke("PostQueuedCompletionStatus",{port,1,2,3}) && last_error==6);
        assert(!get(port,0) && last_error==6);
        assert(invoke("PostQueuedCompletionStatus",{second,4,5,6}) && guest_process.close(second));
        assert(handles().size()==before && guest_process.ports.empty() && guest_process.delivered.empty());
        wr32(out,65);
        for(auto box:{"MessageBoxA","MessageBoxW"}){
            for(unsigned type=0;type<8;type++)for(unsigned button=0;button<4;button++){
                const auto flags=type|(button<<8)|0x40;
                assert(invoke(box,{0,out,out,flags})==message_box_default(flags)&&last_error==0xabcd);
            }
            assert(!invoke(box,{0,GUEST_SIZE,out,0})&&last_error==998);
            assert(!invoke(box,{0,out,GUEST_SIZE,0})&&last_error==998);
            assert(invoke(box,{0,0,0,0})==1);
        }
        peer.handle=234;
        assert(!invoke("TerminateThread",{0,77})&&last_error==6);
        assert(!invoke("TerminateThread",{peer.handle,77})&&last_error==50);
        child.is_main=true;
        assert(!invoke("TerminateThread",{0xfffffffe,77})&&last_error==50&&!g_exited);
        child.is_main=false;
        if(!setjmp(child.exit_jmp)){invoke("TerminateThread",{0xfffffffe,77});assert(false);}
        assert(child.exit_code==77&&!g_exited);
        const auto pid=call(k_GetCurrentProcessId,{});
        assert(pid==1);
        for(auto id:{0u,2u})assert(!invoke("OpenProcess",{0x400,0,id})&&last_error==87);
        auto query=invoke("OpenProcess",{0x400,1,pid});
        auto stop=invoke("OpenProcess",{1,0,pid});
        assert(query&&stop&&query!=stop&&guest_process.handles.at(query).inherit);
        assert(!call(open_guest_process_token,{stop,40,out})&&last_error==5);
        assert(call(open_guest_process_token,{query,40,out}));
        const auto token=rd32(out);
        assert(!guest_process.close(token)&&!guest_tokens.close(query));
        assert(!guest_tokens.adjust(token,1,0,0,0,0)&&guest_tokens.close(token));
        assert(guest_tokens.adjust(token,1,0,0,0,0)==6);
        for(auto id:{query,UINT32_MAX}){
            wr32(out,99);
            assert(invoke("GetExitCodeProcess",{id,out})&&last_error==0xabcd&&rd32(out)==259);
            assert(!invoke("GetExitCodeProcess",{id,GUEST_SIZE-1})&&last_error==998);
        }
        wr32(out,99);
        assert(!invoke("GetExitCodeProcess",{stop,out})&&last_error==5&&rd32(out)==99);
        assert(!invoke("TerminateProcess",{query,99})&&last_error==5&&!g_exited);
        assert(guest_process.close(query)&&!guest_process.close(query));
        assert(!invoke("GetExitCodeProcess",{query,out})&&last_error==6&&rd32(out)==99);
        assert(!invoke("TerminateProcess",{query,99})&&last_error==6&&!g_exited);
        assert(invoke("SetConsoleCtrlHandler",{0,1})&&guest_process.ignore_ctrl_c);
        assert(invoke("SetConsoleCtrlHandler",{0,0})&&!guest_process.ignore_ctrl_c);
        for(auto id:{11u,22u,11u})assert(invoke("SetConsoleCtrlHandler",{id,1}));
        assert(invoke("SetConsoleCtrlHandler",{11,0}));
        assert((guest_process.handlers==std::vector<uint32_t>{11,22}));
        for(auto id:{11u,22u})assert(invoke("SetConsoleCtrlHandler",{id,0}));
        assert(!invoke("SetConsoleCtrlHandler",{11,0})&&last_error==87);
        g_exit_jmp_valid=true;
        if(!setjmp(g_exit_jmp)){invoke("TerminateProcess",{stop,0xf0000001});assert(false);}
        assert(g_exited&&published==0xf0000001&&g_exit_code==published);
        g_exited=false;
        wr32(out,65);
        if(!setjmp(g_exit_jmp)){invoke("FatalAppExitA",{0,out});assert(false);}
        assert(g_exited&&published==1&&g_exit_code==1);
        g_exited=false;
        g_exit_jmp_valid=false;
        assert(guest_process.close(stop)&&guest_process.handles.empty());
    }
    g_exit_jmp_valid=true;
    if(!setjmp(g_exit_jmp)){call(k_ExitProcess,{25});assert(false);}
    g_exit_jmp_valid=false;
    assert(g_exited && published==25 && g_exit_code==25);
    call(k_RaiseException,{0x406d1388});assert(!raised);
    call(k_RaiseException,{0xe06d7363,1,2,512});assert(raised==0xe06d7363);
    wr32(out,123);wr32(out+4,0);wr32(out+8,777);
    assert(!call(crt::initterm<>,{out,out+12}));
    assert((crt::callbacks==std::vector<unsigned>{123,777}));
    assert(call(crt::beginthread_<>,{0,0,456,88,0,0})==25);
    auto desc=crt::trampoline_desc;
    assert(rd32(desc+12)==25);
    call(crt::thread_entry,{desc});
    assert(crt::callbacks.back()==456 && crt::exit_status==88 && !allocated.contains(desc));
    assert(!crt::closed_handle);
    assert(call(crt::beginthread_<false>,{457,0,89})==25);
    desc=crt::trampoline_desc;
    assert(rd32(desc+8)==1 && rd32(desc+12)==25);
    call(crt::thread_entry,{desc});
    assert(crt::callbacks.back()==457 && crt::exit_status==0 && !allocated.contains(desc));
    assert(crt::closed_handle==25 && rd32(crt::errno_address(nullptr)+28)==25);
    crt::create_result=0;
    assert(call(crt::beginthread_<false>,{458,0,90})==UINT32_MAX);
    assert(crt::err==crt::ENOMEM_ && !allocated.contains(crt::trampoline_desc));
    assert(!call(crt::beginthread_<>,{0,0,459,91,0,0}));
    assert(!allocated.contains(crt::trampoline_desc));
    gm_put_str(mode,"%d%02d%02d.LOG",32);
    assert(call(format_log_message,{out,mode,2026,7,8})==12 && gm_str(out)=="20260708.LOG");
    gm_put_str(mode,"Unknown error 0x%0lX",32);
    assert(call(format_log_message,{out,mode,0xabc}) && gm_str(out)=="Unknown error 0xABC");
    gm_put_str(mode,RECOMP_GUEST_ROOT "\\absent.exe",128);
    assert(!call(create_child_process,{mode}) && last_error==2);
    assert(call(s_SHGetSpecialFolderPathA,{0,out,5,0}) && gm_str(out)=="C:\\Docs");
    assert(!call(s_SHGetSpecialFolderPathA,{0,0,5,0}));
    wr16(4096,92);wr16(4098,52);wr16(4100,0);
    gm_put_wstr(4102,"VS_VERSION_INFO",16);
    wr32(4136,0xfeef04bd);
    assert(!call(v_GetFileVersionInfoSizeA,{mode,hi}) && last_error==1813);
    assert(call(v_GetFileVersionInfoSizeA,{name,hi})==184 && !rd32(hi));
    assert(!call(v_GetFileVersionInfoA,{name,0,183,out}) && last_error==122);
    assert(call(v_GetFileVersionInfoA,{name,0,184,out}));
    gm_put_str(mode,"\\",8);
    assert(call(v_VerQueryValueA,{out,mode,hi,hi+4}) && rd32(hi+4)==52 && rd32(rd32(hi))==0xfeef04bd);
    gm_put_str(mode,"\\missing",16);
    assert(!call(v_VerQueryValueA,{out,mode,hi,hi+4}));
}
int main(){
#ifdef __EMSCRIPTEN__
    g_mem=new uint8_t[GUEST_SIZE]();
#else
    // Reserve a private arena before the production view mapper replaces its own pages.
    g_mem=static_cast<uint8_t*>(mmap(nullptr,GUEST_SIZE,PROT_READ|PROT_WRITE,MAP_ANONYMOUS|MAP_PRIVATE,-1,0));
    assert(g_mem!=MAP_FAILED);
#endif
    legacy_crt_test();
    char path[]="tools/bin/s8/semantics/sample-XXXXXX";
    int fd=mkstemp(path);
    assert(fd>=0);
    fixture=path;
    std::vector<uint8_t> bytes(total);
    for(unsigned i=0;i<total;i++)bytes[i]=uint8_t(i);
    memcpy(bytes.data(),"A\r\nB\x1aZ",6);
    assert(write(fd,bytes.data(),total)==total && !close(fd));
    gm_put_str(name,"Test.wz",32);
    legacy_files_test();
    stream_test();
    mmio_test();
    file_test();
    handles_test();
    lifecycle_test();
#ifdef __EMSCRIPTEN__
    delete[] g_mem;
#else
    assert(!munmap(g_mem,GUEST_SIZE));
#endif
}
