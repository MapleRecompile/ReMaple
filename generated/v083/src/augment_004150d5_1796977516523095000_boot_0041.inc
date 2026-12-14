#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004150d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004150d5u, 10u, 0x74800bf6b7005c7ull, 0xafull);
    wr32(0xbf6b70u, (uint32_t)(0xaf0748u));  /* 004150d5 MOV dword ptr [0xbf6b70],0xaf0748 */
    s3_instruction(c, 0x004150dfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004150df RET */
}
