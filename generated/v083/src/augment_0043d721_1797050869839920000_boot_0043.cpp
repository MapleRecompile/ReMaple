#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0043d721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043d721u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0043d721 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0043d725u, 5u, 0xfffffd15e9ull, 0x0ull);
    c->eip = 0x43d725u; recomp_jump(c, 0x43d43fu); return;  /* 0043d725 JMP 0x43d43f */
}
