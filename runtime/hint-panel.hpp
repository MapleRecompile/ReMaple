#pragma once

#include "startup.hpp"

bool s5_hint_panel_call(X86 *cpu, uint32_t target, void (*original)(X86 *));
