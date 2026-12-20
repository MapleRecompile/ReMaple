#pragma once
// File offsets in the locked NameSpace stream are guest virtual addresses.
// Keep them out of the normal heap, and cache at most 128 x 64 KiB pages.
namespace {
struct BrowserView { int fd; uint64_t offset, size; };
std::map<uint32_t, BrowserView> browser_views;
struct Page {
    uint32_t address = 0;
    uint8_t bytes[65536];
};
Page pages[128];
uint64_t misses, hits;

void release_view(uint32_t base, uint32_t size)
{
    for (auto &page : pages)
        if (page.address >= base && page.address-base < size) page.address = 0;
    close(browser_views.at(base).fd);
    browser_views.erase(base);
}

bool read_view(uint32_t cursor, uint32_t end, uint8_t *out, uint32_t count)
{
    auto it = browser_views.upper_bound(cursor);
    if (it == browser_views.begin()) return false;
    const auto &[base, view] = *--it;
    if (cursor < base || end < cursor || end-base > view.size || count > end-cursor) return false;
    while (count) {
        const uint32_t address = cursor & ~65535u;
        auto &page = pages[(address>>16)%128];
        if (page.address != address) {
            page.address = 0;
            const auto off = address-base;
            const auto length = std::min<uint64_t>(65536, view.size-off);
            load_profile::Scope profile(load_profile::read);
            profile.add(length);
            if (pread(view.fd,page.bytes,length,view.offset+off) != ssize_t(length)) return false;
            page.address = address;
            ++misses;
        } else ++hits;
        const auto n = std::min(count,65536-(cursor-address));
        std::memcpy(out, page.bytes+(cursor-address), n);
        out += n;
        count -= n;
        cursor += n;
    }
    return true;
}
}

[[noreturn]] static void invalid_archive_view(uint32_t cursor, uint32_t end, uint32_t count)
{
    std::fprintf(stderr,"S7_INVALID_VIEW %08x end=%08x count=%u\n",cursor,end,count);
    std::abort();
}

// Once a virtual read starts, preserve S7 failure semantics without retrying I/O.
bool s7_fetch_scalar(uint32_t cursor, uint32_t end, uint8_t *out, uint32_t count)
{
    if (cursor < large_view_base) return false;
    if (!read_view(cursor,end,out,count)) invalid_archive_view(cursor,end,count);
    return true;
}

// IStream::Read equivalent only for mapped archive cursors. Non-file streams
// continue through the original checked translation.
bool s7_archive_read(X86 *c)
{
    const auto sp=c->r[R_ESP];
    if (!gm_valid(sp,28)) return false;
    const auto at=rd32(sp+8), end=rd32(sp+12), out=rd32(sp+16), written=rd32(sp+24);
    if (!gm_valid(at,4)) return false;
    const auto cursor=rd32(at);
    if (cursor<large_view_base) return false;
    const auto count=std::min(rd32(sp+20),end-cursor);
    if (!gm_valid(out,count) || (written && !gm_valid(written,4)) ||
        !read_view(cursor,end,g_mem+out,count)) {
        invalid_archive_view(cursor,end,count);
    }
    if (written) wr32(written,count);
    wr32(at,cursor+count);
    c->r[R_EAX]=0;
    c->eip=rd32(sp);
    c->r[R_ESP]+=28;
    recomp_return(c);
    if (misses && !(misses & (misses-1)) && !hits)
        std::fprintf(stderr,"S7_ARCHIVE_PAGE %08x\n",cursor);
    return true;
}

// The sound codec takes a direct mapped pointer instead of calling IStream.
bool s7_copy_view(uint32_t dest, uint32_t source, uint32_t bytes)
{
    return gm_valid(dest,bytes) && bytes <= UINT32_MAX-source &&
        read_view(source,source+bytes,g_mem+dest,bytes);
}

bool s7_read_type(uint32_t cursor,uint32_t end,uint8_t *type)
{
    return read_view(cursor,end,type,1);
}
