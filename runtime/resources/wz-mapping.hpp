#pragma once

#include "guest.h"

void register_wz_mappings();
bool close_wz_mapping(uint32_t handle);

#ifdef __EMSCRIPTEN__
bool s7_archive_read(X86 *);
bool s7_fetch_scalar(uint32_t cursor, uint32_t end, uint8_t *out, uint32_t count);
#endif
