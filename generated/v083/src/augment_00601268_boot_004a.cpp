#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004a102c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a102cu, 1u, 0x56ull, 0x0ull);
    {   /* 004a102c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a102du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004a102d MOV ESI,ECX */
    s3_instruction(c, 0x004a102fu, 5u, 0x59e8ull, 0x0ull);
    {   /* 004a102f CALL 0x4a108d */
        c->r[4] -= 4; wr32(c->r[4], 0x4a1034u);
        CALL_FN(004a108d);
    }
    s3_verify_return(c, 0x004a1034u);
    s3_instruction(c, 0x004a1034u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004a1034 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a1039u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004a1047; }  /* 004a1039 JE 0x4a1047 */
    s3_instruction(c, 0x004a103bu, 6u, 0xbf69e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69e4u);  /* 004a103b MOV ECX,dword ptr [0xbf69e4] */
    s3_instruction(c, 0x004a1041u, 1u, 0x56ull, 0x0ull);
    {   /* 004a1041 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a1042u, 5u, 0xffffeb33e8ull, 0x0ull);
    {   /* 004a1042 CALL 0x49fb7a */
        c->r[4] -= 4; wr32(c->r[4], 0x4a1047u);
        CALL_FN(0049fb7a);
    }
    s3_verify_return(c, 0x004a1047u);
L_004a1047: ;
    s3_instruction(c, 0x004a1047u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004a1047 MOV EAX,ESI */
    s3_instruction(c, 0x004a1049u, 1u, 0x5eull, 0x0ull);
    {   /* 004a1049 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a104au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004a104a RET 0x4 */
}
void fn_004a108d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004a108du, 5u, 0xa81ca4b8ull, 0x0ull);
    c->r[0] = 0xa81ca4u;  /* 004a108d MOV EAX,0xa81ca4 */
    s3_instruction(c, 0x004a1092u, 5u, 0x5bfb01e8ull, 0x0ull);
    {   /* 004a1092 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4a1097u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004a1097u);
    s3_instruction(c, 0x004a1097u, 1u, 0x51ull, 0x0ull);
    {   /* 004a1097 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a1098u, 1u, 0x56ull, 0x0ull);
    {   /* 004a1098 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004a1099u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004a1099 MOV ESI,ECX */
    s3_instruction(c, 0x004a109bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004a109b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004a109eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 004a109e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004a10a2u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 004a10a2 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004a10a5u, 5u, 0xfff65235e8ull, 0x0ull);
    {   /* 004a10a5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x4a10aau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x004a10aau);
    s3_instruction(c, 0x004a10aau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004a10aa MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004a10adu, 6u, 0xaf277006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2770u));  /* 004a10ad MOV dword ptr [ESI],0xaf2770 */
    s3_instruction(c, 0x004a10b3u, 1u, 0x5eull, 0x0ull);
    {   /* 004a10b3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004a10b4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004a10b4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004a10bbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004a10bb LEAVE */
    s3_instruction(c, 0x004a10bcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004a10bc RET */
}
