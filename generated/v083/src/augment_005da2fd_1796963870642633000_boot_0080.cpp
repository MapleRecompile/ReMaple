#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0080c4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080c4b4u, 5u, 0xbf0e5cb9ull, 0x0ull);
    c->r[1] = 0xbf0e5cu;  /* 0080c4b4 MOV ECX,0xbf0e5c */
    s3_instruction(c, 0x0080c4b9u, 5u, 0xffbf9e21e9ull, 0x0ull);
    c->eip = 0x80c4b9u; recomp_jump(c, 0x4062dfu); return;  /* 0080c4b9 JMP 0x4062df */
}
void fn_0080faac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0080faacu, 5u, 0xbf0e74b9ull, 0x0ull);
    c->r[1] = 0xbf0e74u;  /* 0080faac MOV ECX,0xbf0e74 */
    s3_instruction(c, 0x0080fab1u, 5u, 0xffbf6829e9ull, 0x0ull);
    c->eip = 0x80fab1u; recomp_jump(c, 0x4062dfu); return;  /* 0080fab1 JMP 0x4062df */
}
