#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004863cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004863cbu, 5u, 0xbec36cb9ull, 0x0ull);
    c->r[1] = 0xbec36cu;  /* 004863cb MOV ECX,0xbec36c */
    s3_instruction(c, 0x004863d0u, 5u, 0xfff7ff0ae9ull, 0x0ull);
    c->eip = 0x4863d0u; recomp_jump(c, 0x4062dfu); return;  /* 004863d0 JMP 0x4062df */
}
