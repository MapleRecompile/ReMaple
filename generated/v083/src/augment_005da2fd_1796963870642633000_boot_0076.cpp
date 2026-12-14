#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0076c777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0076c777u, 5u, 0xbedeb8b9ull, 0x0ull);
    c->r[1] = 0xbedeb8u;  /* 0076c777 MOV ECX,0xbedeb8 */
    s3_instruction(c, 0x0076c77cu, 5u, 0xffc99b5ee9ull, 0x0ull);
    c->eip = 0x76c77cu; recomp_jump(c, 0x4062dfu); return;  /* 0076c77c JMP 0x4062df */
}
