std::map<uint32_t, uint32_t> keyboard_hooks;
uint32_t next_keyboard_hook = 0x55000000u;
thread_local std::span<const uint32_t> next_hooks;

void set_keyboard_hook(X86 *c)
{
    const auto proc = arg(c, 1);
    if (arg(c, 0) != 13 || arg(c, 2) != loader_image_base() || arg(c, 3) ||
        !proc || !gm_valid(proc, 1)) {
        set_last_error(87); // ERROR_INVALID_PARAMETER
        return set_eax(c, 0);
    }
    const auto handle = next_keyboard_hook++;
    keyboard_hooks.emplace(handle, proc);
    set_eax(c, handle);
}

void unhook_keyboard(X86 *c)
{
    if (keyboard_hooks.erase(arg(c, 0))) return set_eax(c, 1);
    set_last_error(1404); // ERROR_INVALID_HOOK_HANDLE
    set_eax(c, 0);
}

uint32_t call_keyboard_chain(X86 *c, uint32_t code, uint32_t message, uint32_t info)
{
    const auto pending = next_hooks;
    for (size_t i = 0; i < pending.size(); ++i) {
        const auto hook = keyboard_hooks.find(pending[i]);
        if (hook == keyboard_hooks.end()) continue;
        next_hooks = pending.subspan(i + 1);
        const auto result = guest_call(c, hook->second, code, message, info);
        next_hooks = pending;
        return result;
    }
    return 0;
}

void next_keyboard_hook_proc(X86 *c)
{
    set_eax(c, call_keyboard_chain(c, arg(c, 1), arg(c, 2), arg(c, 3)));
}

bool consumed_by_guest_hook(uint32_t key, uint32_t message, uint32_t lparam)
{
    if (keyboard_hooks.empty()) return false;
    const auto info = heap_alloc(20, true); // 32-bit KBDLLHOOKSTRUCT
    if (!info) return false;
    wr32(info, key);
    wr32(info + 4, (lparam >> 16) & 0xff);
    wr32(info + 8, (lparam >> 24) & 0xa1u);
    wr32(info + 12, host_millis());
    std::vector<uint32_t> calls;
    for (auto it = keyboard_hooks.rbegin(); it != keyboard_hooks.rend(); ++it) calls.push_back(it->first);
    const auto previous = next_hooks;
    next_hooks = calls;
    const auto result = call_keyboard_chain(guest_current_context(), 0, message, info);
    next_hooks = previous;
    heap_free(info);
    return result != 0;
}
