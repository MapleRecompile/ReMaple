#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00937124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00937124u, 5u, 0xbf1228b9ull, 0x0ull);
    c->r[1] = 0xbf1228u;  /* 00937124 MOV ECX,0xbf1228 */
    s3_instruction(c, 0x00937129u, 5u, 0xffacc266e9ull, 0x0ull);
    c->eip = 0x937129u; recomp_jump(c, 0x403394u); return;  /* 00937129 JMP 0x403394 */
}
void fn_0093712e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0093712eu, 5u, 0xbf122cb9ull, 0x0ull);
    c->r[1] = 0xbf122cu;  /* 0093712e MOV ECX,0xbf122c */
    s3_instruction(c, 0x00937133u, 5u, 0xffacc25ce9ull, 0x0ull);
    c->eip = 0x937133u; recomp_jump(c, 0x403394u); return;  /* 00937133 JMP 0x403394 */
}
