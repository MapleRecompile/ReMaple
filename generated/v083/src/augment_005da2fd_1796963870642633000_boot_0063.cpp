#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00631e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00631e68u, 5u, 0xbedab8b9ull, 0x0ull);
    c->r[1] = 0xbedab8u;  /* 00631e68 MOV ECX,0xbedab8 */
    s3_instruction(c, 0x00631e6du, 5u, 0xffdd446de9ull, 0x0ull);
    c->eip = 0x631e6du; recomp_jump(c, 0x4062dfu); return;  /* 00631e6d JMP 0x4062df */
}
void fn_0063e2bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0063e2bbu, 5u, 0xbedad0b9ull, 0x0ull);
    c->r[1] = 0xbedad0u;  /* 0063e2bb MOV ECX,0xbedad0 */
    s3_instruction(c, 0x0063e2c0u, 5u, 0xffdc801ae9ull, 0x0ull);
    c->eip = 0x63e2c0u; recomp_jump(c, 0x4062dfu); return;  /* 0063e2c0 JMP 0x4062df */
}
