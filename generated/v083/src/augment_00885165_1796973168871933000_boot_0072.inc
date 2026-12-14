#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0072ca6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072ca6bu, 5u, 0xab0badb8ull, 0x0ull);
    c->r[0] = 0xab0badu;  /* 0072ca6b MOV EAX,0xab0bad */
    s3_instruction(c, 0x0072ca70u, 5u, 0x334123e8ull, 0x0ull);
    {   /* 0072ca70 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x72ca75u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0072ca75u);
    s3_instruction(c, 0x0072ca75u, 1u, 0x51ull, 0x0ull);
    {   /* 0072ca75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ca76u, 1u, 0x51ull, 0x0ull);
    {   /* 0072ca76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ca77u, 1u, 0x56ull, 0x0ull);
    {   /* 0072ca77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ca78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0072ca78 MOV ESI,ECX */
    s3_instruction(c, 0x0072ca7au, 1u, 0x57ull, 0x0ull);
    {   /* 0072ca7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ca7bu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0072ca7b MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0072ca7eu, 5u, 0xffdc0f79e8ull, 0x0ull);
    {   /* 0072ca7e CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x72ca83u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x0072ca83u);
    s3_instruction(c, 0x0072ca83u, 7u, 0xff0000009c8e83ull, 0x0ull);
    {   /* 0072ca83 OR dword ptr [ESI + 0x9c],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x9cu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ca8au, 5u, 0x72e20368ull, 0x0ull);
    {   /* 0072ca8a PUSH 0x72e203 */
        uint32_t v_ = 0x72e203u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ca8fu, 5u, 0x72e20868ull, 0x0ull);
    {   /* 0072ca8f PUSH 0x72e208 */
        uint32_t v_ = 0x72e208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ca94u, 2u, 0x86aull, 0x0ull);
    {   /* 0072ca94 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ca96u, 2u, 0xff33ull, 0x0ull);
    {   /* 0072ca96 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072ca98u, 2u, 0x86aull, 0x0ull);
    {   /* 0072ca98 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072ca9au, 6u, 0xa8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa8u);  /* 0072ca9a LEA EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x0072caa0u, 1u, 0x50ull, 0x0ull);
    {   /* 0072caa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072caa1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0072caa1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0072caa4u, 6u, 0xa0be89ull, 0x0ull);
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 0072caa4 MOV dword ptr [ESI + 0xa0],EDI */
    s3_instruction(c, 0x0072caaau, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 0072caaa MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x0072cab0u, 5u, 0x334f89e8ull, 0x0ull);
    {   /* 0072cab0 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x72cab5u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0072cab5u);
    s3_instruction(c, 0x0072cab5u, 6u, 0xecbe89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 0072cab5 MOV dword ptr [ESI + 0xec],EDI */
    s3_instruction(c, 0x0072cabbu, 6u, 0xf4be89ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[7]));  /* 0072cabb MOV dword ptr [ESI + 0xf4],EDI */
    s3_instruction(c, 0x0072cac1u, 6u, 0xf8be89ull, 0x0ull);
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[7]));  /* 0072cac1 MOV dword ptr [ESI + 0xf8],EDI */
    s3_instruction(c, 0x0072cac7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0072cac7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072cacau, 5u, 0x96b68ull, 0x0ull);
    {   /* 0072caca PUSH 0x96b */
        uint32_t v_ = 0x96bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cacfu, 1u, 0x50ull, 0x0ull);
    {   /* 0072cacf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cad0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0072cad0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0072cad4u, 6u, 0xafda7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafda78u));  /* 0072cad4 MOV dword ptr [ESI],0xafda78 */
    s3_instruction(c, 0x0072cadau, 7u, 0xafda2c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xafda2cu));  /* 0072cada MOV dword ptr [ESI + 0x4],0xafda2c */
    s3_instruction(c, 0x0072cae1u, 7u, 0xafda280846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xafda28u));  /* 0072cae1 MOV dword ptr [ESI + 0x8],0xafda28 */
    s3_instruction(c, 0x0072cae8u, 5u, 0x71d18e8ull, 0x0ull);
    {   /* 0072cae8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x72caedu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0072caedu);
    s3_instruction(c, 0x0072caedu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0072caed MOV ECX,EAX */
    s3_instruction(c, 0x0072caefu, 5u, 0xffcd9782e8ull, 0x0ull);
    {   /* 0072caef CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x72caf4u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0072caf4u);
    s3_instruction(c, 0x0072caf4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0072caf4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0072caf6u, 1u, 0x57ull, 0x0ull);
    {   /* 0072caf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072caf7u, 2u, 0x16aull, 0x0ull);
    {   /* 0072caf7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072caf9u, 1u, 0x50ull, 0x0ull);
    {   /* 0072caf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0072cafau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0072cafa MOV ECX,ESI */
    s3_instruction(c, 0x0072cafcu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0072cafc MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0072cb00u, 5u, 0xffdc0feae8ull, 0x0ull);
    {   /* 0072cb00 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x72cb05u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0072cb05u);
    s3_instruction(c, 0x0072cb05u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0072cb05 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0072cb08u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0072cb08 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0072cb0cu, 5u, 0xffcd5b4de8ull, 0x0ull);
    {   /* 0072cb0c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x72cb11u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0072cb11u);
    s3_instruction(c, 0x0072cb11u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0072cb11 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0072cb14u, 1u, 0x5full, 0x0ull);
    {   /* 0072cb14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0072cb15u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0072cb15 MOV EAX,ESI */
    s3_instruction(c, 0x0072cb17u, 1u, 0x5eull, 0x0ull);
    {   /* 0072cb17 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0072cb18u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0072cb18 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0072cb1fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0072cb1f LEAVE */
    s3_instruction(c, 0x0072cb20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072cb20 RET */
}
void fn_0072e203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072e203u, 5u, 0x4ce9ull, 0x0ull);
    c->eip = 0x72e203u; recomp_jump(c, 0x72e254u); return;  /* 0072e203 JMP 0x72e254 */
}
void fn_0072e208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0072e208u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0072e208 MOV EAX,ECX */
    s3_instruction(c, 0x0072e20au, 4u, 0x46083ull, 0x0ull);
    {   /* 0072e20a AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0072e20eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0072e20e RET */
}
