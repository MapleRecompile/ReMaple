#ifndef GUEST_SIZE
#define GUEST_SIZE 65536u
#endif
#include "guest.h"
#include <cassert>
#include <cstdio>
#include <cstdlib>
#include <vector>

static uint8_t arena[GUEST_SIZE];
uint8_t *g_mem = arena;
uint32_t g_watch_len, g_watch_base, g_dirty_count;
RecompDirty g_dirty[RECOMP_DIRTY_SLOTS];
void recomp_watch_hit(uint32_t, uint32_t, uint64_t) { std::abort(); }
const int recomp_resumable_stacks = 1;
void recomp_callback_return(X86 *) { std::abort(); }
int recomp_is_call_return(uint32_t) { std::abort(); }
int recomp_module_is_call_return(uint32_t) { std::abort(); }
int32_t recomp_module_lookup(uint32_t) { std::abort(); }
int32_t recomp_index_of(uint32_t) { std::abort(); }

#define CALL_FN(address) recomp_call(c, 0x##address)
#define s3_instruction(cpu, pc, ...) ((cpu)->eip = (pc))
#define s3_verify_return(cpu, pc) assert((cpu)->eip == (pc))
#undef RECOMP_BACKEDGE
#define RECOMP_BACKEDGE(cpu) ((void)0)
#define recomp_msvc_frame_leave(cpu) ((void)0)
