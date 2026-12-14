#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_00ab6994(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x73367au: goto L_0073367a;
    default: goto L_00ab6994;
    }
L_0073367a: ;
    s3_instruction(c, 0x0073367au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073367a RET */
L_00ab6994: ;
    s3_instruction(c, 0x00ab6994u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab6994 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab6997u, 5u, 0xffc7ccdee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0073367a;  /* 00ab6997 JMP 0x73367a */
}
void fn_00ab6994(X86 *RECOMP_CTX c) { body_00ab6994(c, 0u); }
void fn_0073367a(X86 *RECOMP_CTX c) { body_00ab6994(c, 0x73367au); }
