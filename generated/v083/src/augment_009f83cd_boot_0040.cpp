#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004038b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004038b0u, 1u, 0x56ull, 0x0ull);
    {   /* 004038b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004038b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004038b1 MOV ESI,ECX */
    s3_instruction(c, 0x004038b3u, 5u, 0x45e8ull, 0x0ull);
    {   /* 004038b3 CALL 0x4038fd */
        c->r[4] -= 4; wr32(c->r[4], 0x4038b8u);
        CALL_FN(004038fd);
    }
    s3_verify_return(c, 0x004038b8u);
    s3_instruction(c, 0x004038b8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004038b8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004038bdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004038ca; }  /* 004038bd JE 0x4038ca */
    s3_instruction(c, 0x004038bfu, 1u, 0x56ull, 0x0ull);
    {   /* 004038bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004038c0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004038c0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004038c5u, 5u, 0xfffff923e8ull, 0x0ull);
    {   /* 004038c5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4038cau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004038cau);
L_004038ca: ;
    s3_instruction(c, 0x004038cau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004038ca MOV EAX,ESI */
    s3_instruction(c, 0x004038ccu, 1u, 0x5eull, 0x0ull);
    {   /* 004038cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004038cdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004038cd RET 0x4 */
}
void fn_004038fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004038fdu, 1u, 0x56ull, 0x0ull);
    {   /* 004038fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004038feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004038fe MOV ESI,ECX */
    s3_instruction(c, 0x00403900u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00403900 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00403903u, 2u, 0xc085ull, 0x0ull);
    {   /* 00403903 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403905u, 6u, 0xb4124006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb41240u));  /* 00403905 MOV dword ptr [ESI],0xb41240 */
    s3_instruction(c, 0x0040390bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403913; }  /* 0040390b JE 0x403913 */
    s3_instruction(c, 0x0040390du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0040390d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0040390fu, 1u, 0x50ull, 0x0ull);
    {   /* 0040390f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00403910u, 3u, 0x851ffull, 0x0ull);
    {   /* 00403910 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x403913u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00403913u);
L_00403913: ;
    s3_instruction(c, 0x00403913u, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 00403913 MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00403916u, 2u, 0xf685ull, 0x0ull);
    {   /* 00403916 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00403918u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00403921; }  /* 00403918 JE 0x403921 */
    s3_instruction(c, 0x0040391au, 1u, 0x56ull, 0x0ull);
    {   /* 0040391a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0040391bu, 6u, 0xaf01dc15ffull, 0x0ull);
    {   /* 0040391b CALL dword ptr [0xaf01dc] */
        uint32_t t_ = rd32(0xaf01dcu);
        c->r[4] -= 4; wr32(c->r[4], 0x403921u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00403921u);
L_00403921: ;
    s3_instruction(c, 0x00403921u, 1u, 0x5eull, 0x0ull);
    {   /* 00403921 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00403922u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00403922 RET */
}
