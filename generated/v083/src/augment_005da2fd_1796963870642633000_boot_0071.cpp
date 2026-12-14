#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0071361a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071361au, 5u, 0xbedd18b9ull, 0x0ull);
    c->r[1] = 0xbedd18u;  /* 0071361a MOV ECX,0xbedd18 */
    s3_instruction(c, 0x0071361fu, 5u, 0xffcf2cbbe9ull, 0x0ull);
    c->eip = 0x71361fu; recomp_jump(c, 0x4062dfu); return;  /* 0071361f JMP 0x4062df */
}
void fn_00719f16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00719f16u, 5u, 0xbedd20b9ull, 0x0ull);
    c->r[1] = 0xbedd20u;  /* 00719f16 MOV ECX,0xbedd20 */
    s3_instruction(c, 0x00719f1bu, 5u, 0xffcec3bfe9ull, 0x0ull);
    c->eip = 0x719f1bu; recomp_jump(c, 0x4062dfu); return;  /* 00719f1b JMP 0x4062df */
}
