#pragma once
// Guest-visible PE32 export directory for the one system export inspected
// directly by the v083 startup code. No Windows image or code is mapped.
static uint32_t xp_kernel_base, xp_wow64_export;
static constexpr uint32_t xp_kernel_size = 0x3000;
static bool build_kernel_view()
{
    const auto b = heap_alloc(xp_kernel_size, true, 65536);
    if (!b) return false;
    xp_kernel_base = b;
    xp_wow64_export = b + 0x2000; // handled by the checked import dispatcher
    wr16(b, 0x5a4d);
    wr32(b + 0x3c, 0x80);
    wr32(b + 0x80, 0x4550);
    wr16(b + 0x84, 0x14c);
    wr16(b + 0x94, 224);
    const auto opt = b + 0x98;
    wr16(opt, 0x10b);
    wr32(opt + 28, b);
    wr32(opt + 56, xp_kernel_size);
    wr32(opt + 92, 16);
    wr32(opt + 96, 0x1000);
    wr32(opt + 100, 0x100);
    const auto dir = b + 0x1000;
    wr32(dir + 12, 0x1060);
    wr32(dir + 16, 1);
    wr32(dir + 20, 1);
    wr32(dir + 24, 1);
    wr32(dir + 28, 0x1040);
    wr32(dir + 32, 0x1044);
    wr32(dir + 36, 0x1048);
    wr32(dir + 0x40, xp_wow64_export - b);
    wr32(dir + 0x44, 0x1080);
    std::memcpy(g_mem + dir + 0x60, "kernel32.dll", sizeof("kernel32.dll"));
    std::memcpy(g_mem + dir + 0x80, "IsWow64Process", sizeof("IsWow64Process"));
    return true;
}
