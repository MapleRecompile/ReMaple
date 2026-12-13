#pragma once

#include "guest.h"
#include "loader.h"

#include <cstring>
#include <string_view>

// This VC6 handler belongs to the locked main PE. Its stub and FuncInfo
// layout are consumed by the same Win32 x86 exception machinery as VC8.
inline bool s3_legacy_msvc_handler(uint32_t address)
{
    constexpr unsigned char prologue[]{0x55, 0x8b, 0xec, 0x83, 0xec, 0x04, 0x53, 0x56, 0x57, 0xfc};
    return address == 0x00a60836u && gm_valid(address, sizeof(prologue)) &&
#ifndef __EMSCRIPTEN__
           std::string_view(loader_exe_sha256()) == LOADER_EXPECTED_SHA256 &&
#endif
           std::memcmp(g_mem + address, prologue, sizeof(prologue)) == 0;
}
