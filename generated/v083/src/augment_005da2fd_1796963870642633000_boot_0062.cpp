#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00621e97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00621e97u, 5u, 0xbedaa4b9ull, 0x0ull);
    c->r[1] = 0xbedaa4u;  /* 00621e97 MOV ECX,0xbedaa4 */
    s3_instruction(c, 0x00621e9cu, 5u, 0xffde443ee9ull, 0x0ull);
    c->eip = 0x621e9cu; recomp_jump(c, 0x4062dfu); return;  /* 00621e9c JMP 0x4062df */
}
void fn_0062bf7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062bf7eu, 5u, 0xbedaacb9ull, 0x0ull);
    c->r[1] = 0xbedaacu;  /* 0062bf7e MOV ECX,0xbedaac */
    s3_instruction(c, 0x0062bf83u, 5u, 0xffdda357e9ull, 0x0ull);
    c->eip = 0x62bf83u; recomp_jump(c, 0x4062dfu); return;  /* 0062bf83 JMP 0x4062df */
}
