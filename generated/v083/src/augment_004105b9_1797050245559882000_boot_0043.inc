#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0043feda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043fedau, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043feda MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x43fedau; recomp_jump(c, 0x43feddu); return;
}
