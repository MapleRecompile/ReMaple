#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0078c7fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0078c7fdu, 5u, 0x4f837cb8ull, 0x0ull);
    c->r[0] = 0x4f837cu;  /* 0078c7fd MOV EAX,0x4f837c */
    s3_instruction(c, 0x0078c802u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0078c802 RET */
}
