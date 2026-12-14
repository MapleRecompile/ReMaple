#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00656914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00656914u, 5u, 0xbedae8b9ull, 0x0ull);
    c->r[1] = 0xbedae8u;  /* 00656914 MOV ECX,0xbedae8 */
    s3_instruction(c, 0x00656919u, 5u, 0xffdaf9c1e9ull, 0x0ull);
    c->eip = 0x656919u; recomp_jump(c, 0x4062dfu); return;  /* 00656919 JMP 0x4062df */
}
void fn_0065b85d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065b85du, 5u, 0xbedaf0b9ull, 0x0ull);
    c->r[1] = 0xbedaf0u;  /* 0065b85d MOV ECX,0xbedaf0 */
    s3_instruction(c, 0x0065b862u, 5u, 0xffdaaa78e9ull, 0x0ull);
    c->eip = 0x65b862u; recomp_jump(c, 0x4062dfu); return;  /* 0065b862 JMP 0x4062df */
}
void fn_0065fd93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0065fd93u, 5u, 0xbedaf8b9ull, 0x0ull);
    c->r[1] = 0xbedaf8u;  /* 0065fd93 MOV ECX,0xbedaf8 */
    s3_instruction(c, 0x0065fd98u, 5u, 0xffda6542e9ull, 0x0ull);
    c->eip = 0x65fd98u; recomp_jump(c, 0x4062dfu); return;  /* 0065fd98 JMP 0x4062df */
}
