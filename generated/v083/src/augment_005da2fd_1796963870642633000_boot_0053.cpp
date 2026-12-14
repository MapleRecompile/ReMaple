#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0053f8e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0053f8e7u, 5u, 0xbed790b9ull, 0x0ull);
    c->r[1] = 0xbed790u;  /* 0053f8e7 MOV ECX,0xbed790 */
    s3_instruction(c, 0x0053f8ecu, 5u, 0xffec69eee9ull, 0x0ull);
    c->eip = 0x53f8ecu; recomp_jump(c, 0x4062dfu); return;  /* 0053f8ec JMP 0x4062df */
}
