#include "startup.hpp"
#include "imports.h"
#include "memory.h"
#include "win32.h"

#include <unordered_map>

namespace {
constexpr uint32_t movable = 0x02, zero_init = 0x40;
constexpr uint32_t invalid_handle = 6, out_of_memory = 8, not_locked = 158;
constexpr uint32_t text_format = 1, first_handle = 0x46000000;

struct GlobalBlock {
    uint32_t address;
    unsigned locks = 0;
    unsigned streams = 0;
    bool delete_on_release = false;
};

std::unordered_map<uint32_t, GlobalBlock> blocks;
uint32_t next_handle = first_handle;
uint32_t clipboard_thread;
uint32_t open_window;
uint32_t owner_window;
uint32_t clipboard_text;

bool clipboard_is_open() { return clipboard_thread == guest_current_thread_id(); }

void release_block(uint32_t handle)
{
    if (const auto found = blocks.find(handle); found != blocks.end()) {
        if (found->second.address) heap_free(found->second.address);
        blocks.erase(found);
    }
}

void allocate(X86 *cpu)
{
    const auto flags = arg(cpu, 0), size = arg(cpu, 1);
    if ((flags & ~(movable | zero_init)) || ((flags & movable) && !size))
        s3_unsupported_arguments(cpu);
    const auto address = heap_alloc(size, (flags & zero_init) != 0);
    if (!address) {
        set_last_error(out_of_memory);
        return set_eax(cpu, 0);
    }
    if (!(flags & movable)) return set_eax(cpu, address);
    const auto handle = next_handle++;
    blocks.emplace(handle, GlobalBlock{address});
    set_eax(cpu, handle);
}

void free_block(X86 *cpu)
{
    const auto handle = arg(cpu, 0);
    if (!handle) return set_eax(cpu, 0);
    if (handle != clipboard_text && blocks.contains(handle) && !blocks.at(handle).streams) {
        release_block(handle);
        return set_eax(cpu, 0);
    }
    if (handle < first_handle && heap_free(handle)) return set_eax(cpu, 0);
    set_last_error(invalid_handle);
    set_eax(cpu, handle);
}

void global_size(X86 *cpu)
{
    const auto handle = arg(cpu, 0);
    const auto found = blocks.find(handle);
    const auto p = found == blocks.end() ? handle : found->second.address;
    const auto n = found != blocks.end() && !p ? 0 : heap_size(p);
    if (n == UINT32_MAX) set_last_error(invalid_handle);
    set_eax(cpu, n == UINT32_MAX ? 0 : n);
}

void lock_block(X86 *cpu)
{
    const auto handle = arg(cpu, 0);
    if (const auto found = blocks.find(handle); found != blocks.end()) {
        if (!found->second.address) {
            set_last_error(157); // ERROR_DISCARDED
            return set_eax(cpu, 0);
        }
        ++found->second.locks;
        return set_eax(cpu, found->second.address);
    }
    if (heap_size(handle) != UINT32_MAX) return set_eax(cpu, handle);
    set_last_error(invalid_handle);
    set_eax(cpu, 0);
}

void unlock_block(X86 *cpu)
{
    const auto handle = arg(cpu, 0);
    const auto found = blocks.find(handle);
    if (found == blocks.end()) {
        if (heap_size(handle) != UINT32_MAX) return set_eax(cpu, 1);
        set_last_error(invalid_handle);
        return set_eax(cpu, 0);
    }
    auto &count = found->second.locks;
    if (!count) {
        set_last_error(not_locked);
        return set_eax(cpu, 0);
    }
    if (--count == 0) set_last_error(0);
    set_eax(cpu, count != 0);
}

void open(X86 *cpu)
{
    if (clipboard_thread) return set_eax(cpu, 0);
    open_window = arg(cpu, 0);
    clipboard_thread = guest_current_thread_id();
    set_eax(cpu, 1);
}

void close(X86 *cpu)
{
    if (!clipboard_is_open()) return set_eax(cpu, 0);
    clipboard_thread = 0;
    open_window = 0;
    set_eax(cpu, 1);
}

void empty(X86 *cpu)
{
    if (!clipboard_is_open()) return set_eax(cpu, 0);
    release_block(clipboard_text);
    clipboard_text = 0;
    owner_window = open_window;
    set_eax(cpu, 1);
}

void set_text(X86 *cpu)
{
    const auto handle = arg(cpu, 1);
    const auto found = blocks.find(handle);
    if (!clipboard_is_open() || !owner_window || owner_window != open_window ||
        arg(cpu, 0) != text_format || found == blocks.end() || found->second.locks || found->second.streams)
        return set_eax(cpu, 0);
    if (clipboard_text != handle) release_block(clipboard_text);
    clipboard_text = handle;
    set_eax(cpu, handle);
}

void available(X86 *cpu) { set_eax(cpu, arg(cpu, 0) == text_format && clipboard_text); }
void get_text(X86 *cpu)
{
    set_eax(cpu, clipboard_is_open() && arg(cpu, 0) == text_format ? clipboard_text : 0);
}
}

void s6_register_clipboard()
{
    static const ImportShim shims[] = {
        {"kernel32.dll", "GlobalAlloc", 2, allocate},
        {"kernel32.dll", "GlobalFree", 1, free_block},
        {"kernel32.dll", "GlobalSize", 1, global_size},
        {"kernel32.dll", "GlobalLock", 1, lock_block},
        {"kernel32.dll", "GlobalUnlock", 1, unlock_block},
        {"user32.dll", "OpenClipboard", 1, open},
        {"user32.dll", "CloseClipboard", 0, close},
        {"user32.dll", "EmptyClipboard", 0, empty},
        {"user32.dll", "SetClipboardData", 2, set_text},
        {"user32.dll", "IsClipboardFormatAvailable", 1, available},
        {"user32.dll", "GetClipboardData", 1, get_text},
    };
    imports_register(shims, sizeof(shims) / sizeof(shims[0]));
}

#include "guest_ole.hpp"

void s6_register_ole()
{
    static const ImportShim shims[] = {
        {"ole32.dll", "CoTaskMemAlloc", 1, guest_ole::task_alloc},
        {"ole32.dll", "CoTaskMemRealloc", 2, guest_ole::task_resize},
        {"ole32.dll", "CoTaskMemFree", 1, guest_ole::task_free},
        {"ole32.dll", "CreateStreamOnHGlobal", 3, guest_ole::create},
        {"ole32.dll", "GetHGlobalFromStream", 2, guest_ole::global_handle},
        {"ole32.dll", "OleRun", 1, guest_ole::run},
    };
    imports_register(shims, sizeof(shims) / sizeof(shims[0]));
}
