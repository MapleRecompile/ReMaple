#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0074065a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074065au, 5u, 0xbedd84b9ull, 0x0ull);
    c->r[1] = 0xbedd84u;  /* 0074065a MOV ECX,0xbedd84 */
    s3_instruction(c, 0x0074065fu, 5u, 0xffcc5c7be9ull, 0x0ull);
    c->eip = 0x74065fu; recomp_jump(c, 0x4062dfu); return;  /* 0074065f JMP 0x4062df */
}
void fn_00746526(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00746526u, 5u, 0xbedda0b9ull, 0x0ull);
    c->r[1] = 0xbedda0u;  /* 00746526 MOV ECX,0xbedda0 */
    s3_instruction(c, 0x0074652bu, 5u, 0x49e9ull, 0x0ull);
    c->eip = 0x74652bu; recomp_jump(c, 0x746579u); return;  /* 0074652b JMP 0x746579 */
}
void fn_00747bff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00747bffu, 5u, 0xbeddb8b9ull, 0x0ull);
    c->r[1] = 0xbeddb8u;  /* 00747bff MOV ECX,0xbeddb8 */
    s3_instruction(c, 0x00747c04u, 5u, 0xffcbe6d6e9ull, 0x0ull);
    c->eip = 0x747c04u; recomp_jump(c, 0x4062dfu); return;  /* 00747c04 JMP 0x4062df */
}
void fn_0074df31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0074df31u, 5u, 0xbeddc4b9ull, 0x0ull);
    c->r[1] = 0xbeddc4u;  /* 0074df31 MOV ECX,0xbeddc4 */
    s3_instruction(c, 0x0074df36u, 5u, 0xffcb83a4e9ull, 0x0ull);
    c->eip = 0x74df36u; recomp_jump(c, 0x4062dfu); return;  /* 0074df36 JMP 0x4062df */
}
