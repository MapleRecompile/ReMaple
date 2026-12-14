#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a46b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a46b48u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a46b48 MOV EAX,ECX */
    s3_instruction(c, 0x00a46b4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a46b4a RET */
}
