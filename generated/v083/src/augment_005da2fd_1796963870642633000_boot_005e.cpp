#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005ec6d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ec6d6u, 5u, 0xbed9dcb9ull, 0x0ull);
    c->r[1] = 0xbed9dcu;  /* 005ec6d6 MOV ECX,0xbed9dc */
    s3_instruction(c, 0x005ec6dbu, 5u, 0xffe19bffe9ull, 0x0ull);
    c->eip = 0x5ec6dbu; recomp_jump(c, 0x4062dfu); return;  /* 005ec6db JMP 0x4062df */
}
