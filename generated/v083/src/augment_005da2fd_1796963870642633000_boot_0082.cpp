#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008277f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008277f4u, 5u, 0xbf0ed0b9ull, 0x0ull);
    c->r[1] = 0xbf0ed0u;  /* 008277f4 MOV ECX,0xbf0ed0 */
    s3_instruction(c, 0x008277f9u, 5u, 0xffbdeae1e9ull, 0x0ull);
    c->eip = 0x8277f9u; recomp_jump(c, 0x4062dfu); return;  /* 008277f9 JMP 0x4062df */
}
void fn_0082df2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0082df2au, 5u, 0xbf0ee4b9ull, 0x0ull);
    c->r[1] = 0xbf0ee4u;  /* 0082df2a MOV ECX,0xbf0ee4 */
    s3_instruction(c, 0x0082df2fu, 5u, 0xffbd83abe9ull, 0x0ull);
    c->eip = 0x82df2fu; recomp_jump(c, 0x4062dfu); return;  /* 0082df2f JMP 0x4062df */
}
