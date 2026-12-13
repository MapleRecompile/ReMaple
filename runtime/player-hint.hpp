#pragma once

#include "startup.hpp"

constexpr uint32_t show_player_hint = 0x0095d980u;
// Runs the original handler on a new hint and extends the original layer's
// timer on an identical refresh while it is still visible.
bool s5_handle_player_hint(X86 *cpu, void (*original)(X86 *));
