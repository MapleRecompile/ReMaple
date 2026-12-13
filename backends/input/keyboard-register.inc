void s4_register_keyboard_hooks()
{
    const ImportShim bindings[]{
        {"user32.dll", "SetWindowsHookExA", 4, set_keyboard_hook},
        {"user32.dll", "UnhookWindowsHookEx", 1, unhook_keyboard},
        {"user32.dll", "CallNextHookEx", 4, next_keyboard_hook_proc},
    };
    imports_register(bindings, std::size(bindings));
}
