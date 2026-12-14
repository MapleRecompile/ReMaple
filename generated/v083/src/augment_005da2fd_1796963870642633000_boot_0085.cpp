#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00851f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00851f37u, 5u, 0xbf0f5cb9ull, 0x0ull);
    c->r[1] = 0xbf0f5cu;  /* 00851f37 MOV ECX,0xbf0f5c */
    s3_instruction(c, 0x00851f3cu, 5u, 0xffbb439ee9ull, 0x0ull);
    c->eip = 0x851f3cu; recomp_jump(c, 0x4062dfu); return;  /* 00851f3c JMP 0x4062df */
}
void fn_0085833a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085833au, 5u, 0xbf0f68b9ull, 0x0ull);
    c->r[1] = 0xbf0f68u;  /* 0085833a MOV ECX,0xbf0f68 */
    s3_instruction(c, 0x0085833fu, 5u, 0xffbadf9be9ull, 0x0ull);
    c->eip = 0x85833fu; recomp_jump(c, 0x4062dfu); return;  /* 0085833f JMP 0x4062df */
}
