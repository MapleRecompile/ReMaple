#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00a882e8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5089eeu: goto L_005089ee;
    default: goto L_00a882e8;
    }
L_005089ee: ;
    s3_instruction(c, 0x005089eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005089ee RET */
L_00a882e8: ;
    s3_instruction(c, 0x00a882e8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a882e8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a882ebu, 5u, 0xffa806fee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005089ee;  /* 00a882eb JMP 0x5089ee */
}
void fn_00a882e8(X86 *RECOMP_CTX c) { body_00a882e8(c, 0u); }
void fn_005089ee(X86 *RECOMP_CTX c) { body_00a882e8(c, 0x5089eeu); }
