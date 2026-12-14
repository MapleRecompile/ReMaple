#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0043102d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043102du, 1u, 0x56ull, 0x0ull);
    {   /* 0043102d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043102eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0043102e MOV ESI,ECX */
    s3_instruction(c, 0x00431030u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00431030 CALL 0x43104d */
        c->r[4] -= 4; wr32(c->r[4], 0x431035u);
        CALL_FN(0043104d);
    }
    s3_verify_return(c, 0x00431035u);
    s3_instruction(c, 0x00431035u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00431035 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043103au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00431047; }  /* 0043103a JE 0x431047 */
    s3_instruction(c, 0x0043103cu, 1u, 0x56ull, 0x0ull);
    {   /* 0043103c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043103du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0043103d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00431042u, 5u, 0xfffd21a6e8ull, 0x0ull);
    {   /* 00431042 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x431047u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00431047u);
L_00431047: ;
    s3_instruction(c, 0x00431047u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00431047 MOV EAX,ESI */
    s3_instruction(c, 0x00431049u, 1u, 0x5eull, 0x0ull);
    {   /* 00431049 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043104au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0043104a RET 0x4 */
}
void fn_0043104d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043104du, 5u, 0xa78e0fb8ull, 0x0ull);
    c->r[0] = 0xa78e0fu;  /* 0043104d MOV EAX,0xa78e0f */
    s3_instruction(c, 0x00431052u, 5u, 0x62fb41e8ull, 0x0ull);
    {   /* 00431052 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x431057u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00431057u);
    s3_instruction(c, 0x00431057u, 1u, 0x51ull, 0x0ull);
    {   /* 00431057 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431058u, 1u, 0x56ull, 0x0ull);
    {   /* 00431058 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431059u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00431059 MOV ESI,ECX */
    s3_instruction(c, 0x0043105bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0043105b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0043105eu, 6u, 0xaf0d3006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0d30u));  /* 0043105e MOV dword ptr [ESI],0xaf0d30 */
    s3_instruction(c, 0x00431064u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00431064 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00431067u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00431067 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043106eu, 6u, 0xaf0d3401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d34u));  /* 0043106e MOV dword ptr [ECX],0xaf0d34 */
    s3_instruction(c, 0x00431074u, 5u, 0x228de8ull, 0x0ull);
    {   /* 00431074 CALL 0x433306 */
        c->r[4] -= 4; wr32(c->r[4], 0x431079u);
        CALL_FN(00433306);
    }
    s3_verify_return(c, 0x00431079u);
    s3_instruction(c, 0x00431079u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00431079 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043107du, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0043107d LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00431080u, 6u, 0xaf0d3801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d38u));  /* 00431080 MOV dword ptr [ECX],0xaf0d38 */
    s3_instruction(c, 0x00431086u, 5u, 0x2095e8ull, 0x0ull);
    {   /* 00431086 CALL 0x433120 */
        c->r[4] -= 4; wr32(c->r[4], 0x43108bu);
        CALL_FN(00433120);
    }
    s3_verify_return(c, 0x0043108bu);
    s3_instruction(c, 0x0043108bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043108b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043108eu, 7u, 0xbebf682583ull, 0x0ull);
    {   /* 0043108e AND dword ptr [0xbebf68],0x0 */
        uint32_t ad_ = 0xbebf68u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431095u, 1u, 0x5eull, 0x0ull);
    {   /* 00431095 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00431096u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00431096 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0043109du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043109d LEAVE */
    s3_instruction(c, 0x0043109eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043109e RET */
}
void fn_0043109f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043109fu, 5u, 0xa78e34b8ull, 0x0ull);
    c->r[0] = 0xa78e34u;  /* 0043109f MOV EAX,0xa78e34 */
    s3_instruction(c, 0x004310a4u, 5u, 0x62faefe8ull, 0x0ull);
    {   /* 004310a4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4310a9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004310a9u);
    s3_instruction(c, 0x004310a9u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 004310a9 SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310acu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 004310ac MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x004310afu, 1u, 0x53ull, 0x0ull);
    {   /* 004310af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004310b0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 004310b0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 004310b2 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310b4u, 1u, 0x56ull, 0x0ull);
    {   /* 004310b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004310b5u, 1u, 0x57ull, 0x0ull);
    {   /* 004310b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004310b6u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 004310b6 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x004310b9u, 6u, 0x1aa840full, 0x0ull);
    if (c->eflags_zf) { goto L_00431269; }  /* 004310b9 JE 0x431269 */
    s3_instruction(c, 0x004310bfu, 2u, 0x3ebull, 0x0ull);
    goto L_004310c4;  /* 004310bf JMP 0x4310c4 */
L_004310c1: ;
    s3_instruction(c, 0x004310c1u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004310c1 MOV EAX,dword ptr [EBP + -0x14] */
L_004310c4: ;
    s3_instruction(c, 0x004310c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004310c4 MOV ECX,EAX */
    s3_instruction(c, 0x004310c6u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004310c6 MOV EDX,EAX */
    s3_instruction(c, 0x004310c8u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004310c8 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310cbu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004310cb NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310cdu, 2u, 0xd21bull, 0x0ull);
    {   /* 004310cd SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310cfu, 2u, 0xd023ull, 0x0ull);
    {   /* 004310cf AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310d1u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 004310d1 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x004310d4u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 004310d4 MOV EDX,EAX */
    s3_instruction(c, 0x004310d6u, 3u, 0x10c083ull, 0x0ull);
    {   /* 004310d6 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310d9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004310d9 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310dbu, 2u, 0xd21bull, 0x0ull);
    {   /* 004310db SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310ddu, 2u, 0xd023ull, 0x0ull);
    {   /* 004310dd AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310dfu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004310df MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004310e2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004310e2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x004310e5u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 004310e5 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x004310e8u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004310e8 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004310ebu, 5u, 0x1cdbe8ull, 0x0ull);
    {   /* 004310eb CALL 0x432dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x4310f0u);
        recomp_call(c, 0x432dcbu);
    }
    s3_verify_return(c, 0x004310f0u);
    s3_instruction(c, 0x004310f0u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 004310f0 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x004310f3u, 4u, 0x2047883ull, 0x0ull);
    {   /* 004310f3 CMP dword ptr [EAX + 0x4],0x2 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004310f7u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 004310f7 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x004310fau, 6u, 0x114850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00431214; }  /* 004310fa JNE 0x431214 */
    s3_instruction(c, 0x00431100u, 3u, 0x1c5839ull, 0x0ull);
    {   /* 00431100 CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431103u, 6u, 0x10b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00431214; }  /* 00431103 JNE 0x431214 */
    s3_instruction(c, 0x00431109u, 3u, 0x18488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 00431109 MOV ECX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0043110cu, 3u, 0x84d2bull, 0x0ull);
    {   /* 0043110c SUB ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043110fu, 6u, 0x1f4f981ull, 0x0ull);
    {   /* 0043110f CMP ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431115u, 6u, 0xf98d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00431214; }  /* 00431115 JGE 0x431214 */
    s3_instruction(c, 0x0043111bu, 7u, 0x11c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x1cu), (uint32_t)(0x1u));  /* 0043111b MOV dword ptr [EAX + 0x1c],0x1 */
    s3_instruction(c, 0x00431122u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00431122 MOV dword ptr [EBP + -0x10],EBX */
L_00431125: ;
    s3_instruction(c, 0x00431125u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00431125 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00431128u, 3u, 0x3c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 00431128 MOV ECX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0043112bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0043112b CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043112du, 6u, 0xe1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00431214; }  /* 0043112d JE 0x431214 */
    s3_instruction(c, 0x00431133u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00431133 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00431136u, 3u, 0xfc513bull, 0x0ull);
    {   /* 00431136 CMP EDX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431139u, 6u, 0xd5830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00431214; }  /* 00431139 JAE 0x431214 */
    s3_instruction(c, 0x0043113fu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0043113f MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00431145u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00431145 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00431148u, 1u, 0x50ull, 0x0ull);
    {   /* 00431148 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431149u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00431149 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x43114bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043114bu);
    s3_instruction(c, 0x0043114bu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0043114b MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00431150u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00431150 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00431153u, 1u, 0x57ull, 0x0ull);
    {   /* 00431153 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431154u, 1u, 0x50ull, 0x0ull);
    {   /* 00431154 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431155u, 5u, 0xfffd1a32e8ull, 0x0ull);
    {   /* 00431155 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43115au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043115au);
    s3_instruction(c, 0x0043115au, 2u, 0xc33bull, 0x0ull);
    {   /* 0043115a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043115cu, 1u, 0x59ull, 0x0ull);
    {   /* 0043115c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043115du, 1u, 0x59ull, 0x0ull);
    {   /* 0043115d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043115eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00431166; }  /* 0043115e JGE 0x431166 */
    s3_instruction(c, 0x00431160u, 1u, 0x50ull, 0x0ull);
    {   /* 00431160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431161u, 5u, 0x62ec7ee8ull, 0x0ull);
    {   /* 00431161 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x431166u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00431166u);
L_00431166: ;
    s3_instruction(c, 0x00431166u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00431166 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00431169u, 1u, 0x50ull, 0x0ull);
    {   /* 00431169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043116au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043116a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043116eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0043116e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x431170u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00431170u);
    s3_instruction(c, 0x00431170u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00431170 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00431173u, 1u, 0x57ull, 0x0ull);
    {   /* 00431173 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431174u, 1u, 0x50ull, 0x0ull);
    {   /* 00431174 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431175u, 5u, 0xfffd1a12e8ull, 0x0ull);
    {   /* 00431175 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43117au);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043117au);
    s3_instruction(c, 0x0043117au, 2u, 0xc33bull, 0x0ull);
    {   /* 0043117a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043117cu, 1u, 0x59ull, 0x0ull);
    {   /* 0043117c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043117du, 1u, 0x59ull, 0x0ull);
    {   /* 0043117d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043117eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00431186; }  /* 0043117e JGE 0x431186 */
    s3_instruction(c, 0x00431180u, 1u, 0x50ull, 0x0ull);
    {   /* 00431180 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431181u, 5u, 0x62ec5ee8ull, 0x0ull);
    {   /* 00431181 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x431186u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00431186u);
L_00431186: ;
    s3_instruction(c, 0x00431186u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00431186 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00431189u, 3u, 0x3c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3cu));  /* 00431189 MOV EAX,dword ptr [EAX + 0x3c] */
    s3_instruction(c, 0x0043118cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0043118c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043118fu, 3u, 0x881c39ull, 0x0ull);
    {   /* 0043118f CMP dword ptr [EAX + ECX*0x4],EBX */
        uint32_t ad_ = (c->r[0] + c->r[1] * 4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431192u, 3u, 0x88348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[1] * 4u);  /* 00431192 LEA ESI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00431195u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00431195 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00431199u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004311a5; }  /* 00431199 JNE 0x4311a5 */
    s3_instruction(c, 0x0043119bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043119b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004311a0u, 5u, 0x62ec3fe8ull, 0x0ull);
    {   /* 004311a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4311a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004311a5u);
L_004311a5: ;
    s3_instruction(c, 0x004311a5u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 004311a5 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x004311a7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004311a7 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004311aau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004311aa MOV EDI,ESP */
    s3_instruction(c, 0x004311acu, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 004311ac LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004311afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004311af MOVSD */
    s3_instruction(c, 0x004311b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004311b0 MOVSD */
    s3_instruction(c, 0x004311b1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004311b1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004311b3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004311b3 MOVSD */
    s3_instruction(c, 0x004311b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004311b4 MOVSD */
    s3_instruction(c, 0x004311b5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004311b5 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004311b8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004311b8 MOV EDI,ESP */
    s3_instruction(c, 0x004311bau, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 004311ba LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004311bdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004311bd MOVSD */
    s3_instruction(c, 0x004311beu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004311be MOVSD */
    s3_instruction(c, 0x004311bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004311bf MOVSD */
    s3_instruction(c, 0x004311c0u, 2u, 0x6aull, 0x0ull);
    {   /* 004311c0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004311c2u, 1u, 0x53ull, 0x0ull);
    {   /* 004311c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004311c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004311c3 MOVSD */
    s3_instruction(c, 0x004311c4u, 6u, 0x11090ffull, 0x0ull);
    {   /* 004311c4 CALL dword ptr [EAX + 0x110] */
        uint32_t t_ = rd32((c->r[0] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x4311cau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004311cau);
    s3_instruction(c, 0x004311cau, 2u, 0xc085ull, 0x0ull);
    {   /* 004311ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004311ccu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004311da; }  /* 004311cc JGE 0x4311da */
    s3_instruction(c, 0x004311ceu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004311ce PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004311d3u, 1u, 0x53ull, 0x0ull);
    {   /* 004311d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004311d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004311d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004311d5u, 5u, 0x62ec18e8ull, 0x0ull);
    {   /* 004311d5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4311dau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004311dau);
L_004311da: ;
    s3_instruction(c, 0x004311dau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 004311da LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x004311ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004311dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004311deu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 004311de MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004311e2u, 5u, 0xfffd1736e8ull, 0x0ull);
    {   /* 004311e2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4311e7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004311e7u);
    s3_instruction(c, 0x004311e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004311e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004311e9u, 1u, 0x59ull, 0x0ull);
    {   /* 004311e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004311eau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004311f2; }  /* 004311ea JGE 0x4311f2 */
    s3_instruction(c, 0x004311ecu, 1u, 0x50ull, 0x0ull);
    {   /* 004311ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004311edu, 5u, 0x62ebf2e8ull, 0x0ull);
    {   /* 004311ed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4311f2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004311f2u);
L_004311f2: ;
    s3_instruction(c, 0x004311f2u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004311f2 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004311f6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 004311f6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x004311f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004311f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004311fau, 5u, 0xfffd171ee8ull, 0x0ull);
    {   /* 004311fa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4311ffu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004311ffu);
    s3_instruction(c, 0x004311ffu, 2u, 0xc085ull, 0x0ull);
    {   /* 004311ff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431201u, 1u, 0x59ull, 0x0ull);
    {   /* 00431201 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00431202u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043120a; }  /* 00431202 JGE 0x43120a */
    s3_instruction(c, 0x00431204u, 1u, 0x50ull, 0x0ull);
    {   /* 00431204 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431205u, 5u, 0x62ebdae8ull, 0x0ull);
    {   /* 00431205 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43120au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043120au);
L_0043120a: ;
    s3_instruction(c, 0x0043120au, 3u, 0xf045ffull, 0x0ull);
    {   /* 0043120a INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043120du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0043120d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043120fu, 5u, 0xffffff11e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00431125;  /* 0043120f JMP 0x431125 */
L_00431214: ;
    s3_instruction(c, 0x00431214u, 3u, 0x14488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 00431214 MOV ECX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00431217u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00431217 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431219u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043124c; }  /* 00431219 JE 0x43124c */
    s3_instruction(c, 0x0043121bu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0043121b MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043121eu, 2u, 0xd12bull, 0x0ull);
    {   /* 0043121e SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431220u, 2u, 0x2a78ull, 0x0ull);
    if (c->eflags_sf) { goto L_0043124c; }  /* 00431220 JS 0x43124c */
    s3_instruction(c, 0x00431222u, 3u, 0x875ffull, 0x0ull);
    {   /* 00431222 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431225u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00431225 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00431228u, 1u, 0x51ull, 0x0ull);
    {   /* 00431228 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431229u, 1u, 0x51ull, 0x0ull);
    {   /* 00431229 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043122au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043122a MOV ECX,ESP */
    s3_instruction(c, 0x0043122cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0043122c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0043122fu, 1u, 0x50ull, 0x0ull);
    {   /* 0043122f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431230u, 5u, 0x1a60e8ull, 0x0ull);
    {   /* 00431230 CALL 0x432c95 */
        c->r[4] -= 4; wr32(c->r[4], 0x431235u);
        recomp_call(c, 0x432c95u);
    }
    s3_verify_return(c, 0x00431235u);
    s3_instruction(c, 0x00431235u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00431235 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00431238u, 5u, 0x3de8ull, 0x0ull);
    {   /* 00431238 CALL 0x43127a */
        c->r[4] -= 4; wr32(c->r[4], 0x43123du);
        recomp_call(c, 0x43127au);
    }
    s3_verify_return(c, 0x0043123du);
    s3_instruction(c, 0x0043123du, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0043123d MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00431240u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00431240 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431244u, 3u, 0x145889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 00431244 MOV dword ptr [EAX + 0x14],EBX */
    s3_instruction(c, 0x00431247u, 3u, 0xe45d39ull, 0x0ull);
    {   /* 00431247 CMP dword ptr [EBP + -0x1c],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043124au, 2u, 0x6ebull, 0x0ull);
    goto L_00431252;  /* 0043124a JMP 0x431252 */
L_0043124c: ;
    s3_instruction(c, 0x0043124cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043124c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431250u, 2u, 0xc33bull, 0x0ull);
    {   /* 00431250 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00431252: ;
    s3_instruction(c, 0x00431252u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00431260; }  /* 00431252 JE 0x431260 */
    s3_instruction(c, 0x00431254u, 1u, 0x53ull, 0x0ull);
    {   /* 00431254 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00431255u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00431255 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00431258u, 5u, 0x1ba1e8ull, 0x0ull);
    {   /* 00431258 CALL 0x432dfe */
        c->r[4] -= 4; wr32(c->r[4], 0x43125du);
        recomp_call(c, 0x432dfeu);
    }
    s3_verify_return(c, 0x0043125du);
    s3_instruction(c, 0x0043125du, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0043125d MOV dword ptr [EBP + -0x1c],EBX */
L_00431260: ;
    s3_instruction(c, 0x00431260u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00431260 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00431263u, 6u, 0xfffffe58850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004310c1; }  /* 00431263 JNE 0x4310c1 */
L_00431269: ;
    s3_instruction(c, 0x00431269u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00431269 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043126cu, 1u, 0x5full, 0x0ull);
    {   /* 0043126c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043126du, 1u, 0x5eull, 0x0ull);
    {   /* 0043126d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043126eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043126e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00431275u, 1u, 0x5bull, 0x0ull);
    {   /* 00431275 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00431276u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00431276 LEAVE */
    s3_instruction(c, 0x00431277u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00431277 RET 0x4 */
}
void fn_00432cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00432cecu, 1u, 0x56ull, 0x0ull);
    {   /* 00432cec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00432cedu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00432ced MOV ESI,ECX */
    s3_instruction(c, 0x00432cefu, 6u, 0xaf0d3806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0d38u));  /* 00432cef MOV dword ptr [ESI],0xaf0d38 */
    s3_instruction(c, 0x00432cf5u, 5u, 0x426e8ull, 0x0ull);
    {   /* 00432cf5 CALL 0x433120 */
        c->r[4] -= 4; wr32(c->r[4], 0x432cfau);
        CALL_FN(00433120);
    }
    s3_verify_return(c, 0x00432cfau);
    s3_instruction(c, 0x00432cfau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00432cfa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00432cffu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00432d0c; }  /* 00432cff JE 0x432d0c */
    s3_instruction(c, 0x00432d01u, 1u, 0x56ull, 0x0ull);
    {   /* 00432d01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00432d02u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00432d02 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00432d07u, 5u, 0xfffd04e1e8ull, 0x0ull);
    {   /* 00432d07 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x432d0cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00432d0cu);
L_00432d0c: ;
    s3_instruction(c, 0x00432d0cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00432d0c MOV EAX,ESI */
    s3_instruction(c, 0x00432d0eu, 1u, 0x5eull, 0x0ull);
    {   /* 00432d0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00432d0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00432d0f RET 0x4 */
}
void fn_00432d12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00432d12u, 1u, 0x56ull, 0x0ull);
    {   /* 00432d12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00432d13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00432d13 MOV ESI,ECX */
    s3_instruction(c, 0x00432d15u, 6u, 0xaf0d3406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0d34u));  /* 00432d15 MOV dword ptr [ESI],0xaf0d34 */
    s3_instruction(c, 0x00432d1bu, 5u, 0x5e6e8ull, 0x0ull);
    {   /* 00432d1b CALL 0x433306 */
        c->r[4] -= 4; wr32(c->r[4], 0x432d20u);
        CALL_FN(00433306);
    }
    s3_verify_return(c, 0x00432d20u);
    s3_instruction(c, 0x00432d20u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00432d20 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00432d25u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00432d32; }  /* 00432d25 JE 0x432d32 */
    s3_instruction(c, 0x00432d27u, 1u, 0x56ull, 0x0ull);
    {   /* 00432d27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00432d28u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00432d28 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00432d2du, 5u, 0xfffd04bbe8ull, 0x0ull);
    {   /* 00432d2d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x432d32u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00432d32u);
L_00432d32: ;
    s3_instruction(c, 0x00432d32u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00432d32 MOV EAX,ESI */
    s3_instruction(c, 0x00432d34u, 1u, 0x5eull, 0x0ull);
    {   /* 00432d34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00432d35u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00432d35 RET 0x4 */
}
void fn_00433120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00433120u, 1u, 0x56ull, 0x0ull);
    {   /* 00433120 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433121u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00433121 MOV ESI,ECX */
    s3_instruction(c, 0x00433123u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00433123 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00433126u, 2u, 0xc085ull, 0x0ull);
    {   /* 00433126 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433128u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043314c; }  /* 00433128 JE 0x43314c */
    s3_instruction(c, 0x0043312au, 1u, 0x57ull, 0x0ull);
    {   /* 0043312a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0043312b: ;
    s3_instruction(c, 0x0043312bu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0043312b LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0043312eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0043312e NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433130u, 2u, 0xc01bull, 0x0ull);
    {   /* 00433130 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433132u, 2u, 0xc123ull, 0x0ull);
    {   /* 00433132 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433134u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00433134 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00433137u, 1u, 0x50ull, 0x0ull);
    {   /* 00433137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433138u, 5u, 0xfffcfbf1e8ull, 0x0ull);
    {   /* 00433138 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x43313du);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0043313du);
    s3_instruction(c, 0x0043313du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0043313d MOV EAX,EDI */
    s3_instruction(c, 0x0043313fu, 3u, 0x10c783ull, 0x0ull);
    {   /* 0043313f ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433142u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00433142 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433144u, 2u, 0xc01bull, 0x0ull);
    {   /* 00433144 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433146u, 2u, 0xc723ull, 0x0ull);
    {   /* 00433146 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433148u, 1u, 0x59ull, 0x0ull);
    {   /* 00433148 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00433149u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0043312b; }  /* 00433149 JNE 0x43312b */
    s3_instruction(c, 0x0043314bu, 1u, 0x5full, 0x0ull);
    {   /* 0043314b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0043314c: ;
    s3_instruction(c, 0x0043314cu, 4u, 0x106683ull, 0x0ull);
    {   /* 0043314c AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433150u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00433150 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433154u, 4u, 0x86683ull, 0x0ull);
    {   /* 00433154 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433158u, 1u, 0x5eull, 0x0ull);
    {   /* 00433158 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00433159u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00433159 RET */
}
void fn_00433306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00433306u, 1u, 0x56ull, 0x0ull);
    {   /* 00433306 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433307u, 1u, 0x57ull, 0x0ull);
    {   /* 00433307 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433308u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00433308 MOV EDI,ECX */
    s3_instruction(c, 0x0043330au, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0043330a MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0043330du, 2u, 0xf685ull, 0x0ull);
    {   /* 0043330d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043330fu, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00433354; }  /* 0043330f JE 0x433354 */
    s3_instruction(c, 0x00433311u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 00433311 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00433314u, 1u, 0x55ull, 0x0ull);
    {   /* 00433314 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433315u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00433315 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00433318u, 2u, 0xf53bull, 0x0ull);
    {   /* 00433318 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043331au, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0043333e; }  /* 0043331a JAE 0x43333e */
    s3_instruction(c, 0x0043331cu, 1u, 0x53ull, 0x0ull);
    {   /* 0043331c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0043331d: ;
    s3_instruction(c, 0x0043331du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0043331d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0043331fu, 3u, 0x4c683ull, 0x0ull);
    {   /* 0043331f ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433322u, 2u, 0xc985ull, 0x0ull);
    {   /* 00433322 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433324u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00433339; }  /* 00433324 JE 0x433339 */
L_00433326: ;
    s3_instruction(c, 0x00433326u, 2u, 0xc985ull, 0x0ull);
    {   /* 00433326 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433328u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00433328 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0043332bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00433333; }  /* 0043332b JE 0x433333 */
    s3_instruction(c, 0x0043332du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0043332d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0043332fu, 2u, 0x16aull, 0x0ull);
    {   /* 0043332f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433331u, 2u, 0x10ffull, 0x0ull);
    {   /* 00433331 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x433333u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00433333u);
L_00433333: ;
    s3_instruction(c, 0x00433333u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00433333 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433335u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00433335 MOV ECX,EBX */
    s3_instruction(c, 0x00433337u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00433326; }  /* 00433337 JNE 0x433326 */
L_00433339: ;
    s3_instruction(c, 0x00433339u, 2u, 0xf53bull, 0x0ull);
    {   /* 00433339 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043333bu, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0043331d; }  /* 0043333b JB 0x43331d */
    s3_instruction(c, 0x0043333du, 1u, 0x5bull, 0x0ull);
    {   /* 0043333d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0043333e: ;
    s3_instruction(c, 0x0043333eu, 3u, 0x477ffull, 0x0ull);
    {   /* 0043333e PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00433341u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00433341 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00433346u, 5u, 0xfffcfea2e8ull, 0x0ull);
    {   /* 00433346 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x43334bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0043334bu);
    s3_instruction(c, 0x0043334bu, 4u, 0x46783ull, 0x0ull);
    {   /* 0043334b AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043334fu, 4u, 0xc6783ull, 0x0ull);
    {   /* 0043334f AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00433353u, 1u, 0x5dull, 0x0ull);
    {   /* 00433353 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_00433354: ;
    s3_instruction(c, 0x00433354u, 1u, 0x5full, 0x0ull);
    {   /* 00433354 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00433355u, 1u, 0x5eull, 0x0ull);
    {   /* 00433355 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00433356u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00433356 RET */
}
void fn_0043438a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043438au, 1u, 0x56ull, 0x0ull);
    {   /* 0043438a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043438bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0043438b MOV ESI,ECX */
    s3_instruction(c, 0x0043438du, 5u, 0x7fe8ull, 0x0ull);
    {   /* 0043438d CALL 0x434411 */
        c->r[4] -= 4; wr32(c->r[4], 0x434392u);
        CALL_FN(00434411);
    }
    s3_verify_return(c, 0x00434392u);
    s3_instruction(c, 0x00434392u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00434392 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00434397u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004343a4; }  /* 00434397 JE 0x4343a4 */
    s3_instruction(c, 0x00434399u, 1u, 0x56ull, 0x0ull);
    {   /* 00434399 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043439au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0043439a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0043439fu, 5u, 0xfffcee49e8ull, 0x0ull);
    {   /* 0043439f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4343a4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004343a4u);
L_004343a4: ;
    s3_instruction(c, 0x004343a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004343a4 MOV EAX,ESI */
    s3_instruction(c, 0x004343a6u, 1u, 0x5eull, 0x0ull);
    {   /* 004343a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004343a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004343a7 RET 0x4 */
}
void fn_004343aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004343aau, 1u, 0x56ull, 0x0ull);
    {   /* 004343aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004343abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004343ab MOV ESI,ECX */
    s3_instruction(c, 0x004343adu, 5u, 0x66e8ull, 0x0ull);
    {   /* 004343ad CALL 0x434418 */
        c->r[4] -= 4; wr32(c->r[4], 0x4343b2u);
        CALL_FN(00434418);
    }
    s3_verify_return(c, 0x004343b2u);
    s3_instruction(c, 0x004343b2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004343b2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004343b7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004343c4; }  /* 004343b7 JE 0x4343c4 */
    s3_instruction(c, 0x004343b9u, 1u, 0x56ull, 0x0ull);
    {   /* 004343b9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004343bau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004343ba MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004343bfu, 5u, 0xfffcee29e8ull, 0x0ull);
    {   /* 004343bf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4343c4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004343c4u);
L_004343c4: ;
    s3_instruction(c, 0x004343c4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004343c4 MOV EAX,ESI */
    s3_instruction(c, 0x004343c6u, 1u, 0x5eull, 0x0ull);
    {   /* 004343c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004343c7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004343c7 RET 0x4 */
}
void fn_00434411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00434411u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00434411 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00434417u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00434417 RET */
}
void fn_00434418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00434418u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00434418 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x0043441eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0043441e RET */
}
void fn_00435a9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435a9fu, 1u, 0x56ull, 0x0ull);
    {   /* 00435a9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435aa0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00435aa0 MOV ESI,ECX */
    s3_instruction(c, 0x00435aa2u, 5u, 0xc8e8ull, 0x0ull);
    {   /* 00435aa2 CALL 0x435b6f */
        c->r[4] -= 4; wr32(c->r[4], 0x435aa7u);
        CALL_FN(00435b6f);
    }
    s3_verify_return(c, 0x00435aa7u);
    s3_instruction(c, 0x00435aa7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00435aa7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00435aacu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00435ab9; }  /* 00435aac JE 0x435ab9 */
    s3_instruction(c, 0x00435aaeu, 1u, 0x56ull, 0x0ull);
    {   /* 00435aae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435aafu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00435aaf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00435ab4u, 5u, 0xfffcd734e8ull, 0x0ull);
    {   /* 00435ab4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x435ab9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00435ab9u);
L_00435ab9: ;
    s3_instruction(c, 0x00435ab9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00435ab9 MOV EAX,ESI */
    s3_instruction(c, 0x00435abbu, 1u, 0x5eull, 0x0ull);
    {   /* 00435abb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00435abcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00435abc RET 0x4 */
}
void fn_00435b6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00435b6fu, 5u, 0xa79560b8ull, 0x0ull);
    c->r[0] = 0xa79560u;  /* 00435b6f MOV EAX,0xa79560 */
    s3_instruction(c, 0x00435b74u, 5u, 0x62b01fe8ull, 0x0ull);
    {   /* 00435b74 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x435b79u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00435b79u);
    s3_instruction(c, 0x00435b79u, 1u, 0x51ull, 0x0ull);
    {   /* 00435b79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435b7au, 1u, 0x56ull, 0x0ull);
    {   /* 00435b7a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435b7bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00435b7b MOV ESI,ECX */
    s3_instruction(c, 0x00435b7du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00435b7d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00435b80u, 6u, 0xaf0d8c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0d8cu));  /* 00435b80 MOV dword ptr [ESI],0xaf0d8c */
    s3_instruction(c, 0x00435b86u, 6u, 0x18c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18cu);  /* 00435b86 LEA ECX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x00435b8cu, 7u, 0x13fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x13u));  /* 00435b8c MOV dword ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00435b93u, 5u, 0xfffccc51e8ull, 0x0ull);
    {   /* 00435b93 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x435b98u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00435b98u);
    s3_instruction(c, 0x00435b98u, 6u, 0x1888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x188u);  /* 00435b98 LEA ECX,dword ptr [ESI + 0x188] */
    s3_instruction(c, 0x00435b9eu, 5u, 0xfffccc46e8ull, 0x0ull);
    {   /* 00435b9e CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x435ba3u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00435ba3u);
    s3_instruction(c, 0x00435ba3u, 6u, 0x1848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x184u);  /* 00435ba3 LEA ECX,dword ptr [ESI + 0x184] */
    s3_instruction(c, 0x00435ba9u, 5u, 0xfffccc3be8ull, 0x0ull);
    {   /* 00435ba9 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x435baeu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00435baeu);
    s3_instruction(c, 0x00435baeu, 6u, 0x1808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x180u);  /* 00435bae LEA ECX,dword ptr [ESI + 0x180] */
    s3_instruction(c, 0x00435bb4u, 5u, 0xfffccc30e8ull, 0x0ull);
    {   /* 00435bb4 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x435bb9u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00435bb9u);
    s3_instruction(c, 0x00435bb9u, 6u, 0x17c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x17cu);  /* 00435bb9 LEA ECX,dword ptr [ESI + 0x17c] */
    s3_instruction(c, 0x00435bbfu, 5u, 0xfffccc25e8ull, 0x0ull);
    {   /* 00435bbf CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x435bc4u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00435bc4u);
    s3_instruction(c, 0x00435bc4u, 6u, 0x1788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x178u);  /* 00435bc4 LEA ECX,dword ptr [ESI + 0x178] */
    s3_instruction(c, 0x00435bcau, 5u, 0xfffccc1ae8ull, 0x0ull);
    {   /* 00435bca CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x435bcfu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00435bcfu);
    s3_instruction(c, 0x00435bcfu, 6u, 0x174868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x174u));  /* 00435bcf MOV EAX,dword ptr [ESI + 0x174] */
    s3_instruction(c, 0x00435bd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00435bd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00435bd7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00435bdf; }  /* 00435bd7 JE 0x435bdf */
    s3_instruction(c, 0x00435bd9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00435bd9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00435bdbu, 1u, 0x50ull, 0x0ull);
    {   /* 00435bdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435bdcu, 3u, 0x851ffull, 0x0ull);
    {   /* 00435bdc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x435bdfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00435bdfu);
L_00435bdf: ;
    s3_instruction(c, 0x00435bdfu, 6u, 0x170868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x170u));  /* 00435bdf MOV EAX,dword ptr [ESI + 0x170] */
    s3_instruction(c, 0x00435be5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00435be5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00435be7u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00435be7 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00435bebu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00435bf3; }  /* 00435beb JE 0x435bf3 */
    s3_instruction(c, 0x00435bedu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00435bed MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00435befu, 1u, 0x50ull, 0x0ull);
    {   /* 00435bef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00435bf0u, 3u, 0x851ffull, 0x0ull);
    {   /* 00435bf0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x435bf3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00435bf3u);
L_00435bf3: ;
    s3_instruction(c, 0x00435bf3u, 6u, 0x15c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x15cu);  /* 00435bf3 LEA ECX,dword ptr [ESI + 0x15c] */
    s3_instruction(c, 0x00435bf9u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00435bf9 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00435bfdu, 6u, 0xaf0d9401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d94u));  /* 00435bfd MOV dword ptr [ECX],0xaf0d94 */
    s3_instruction(c, 0x00435c03u, 5u, 0x122aee8ull, 0x0ull);
    {   /* 00435c03 CALL 0x447eb6 */
        c->r[4] -= 4; wr32(c->r[4], 0x435c08u);
        CALL_FN(00447eb6);
    }
    s3_verify_return(c, 0x00435c08u);
    s3_instruction(c, 0x00435c08u, 6u, 0x1488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x148u);  /* 00435c08 LEA ECX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x00435c0eu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00435c0e MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00435c12u, 6u, 0xaf0ddc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0ddcu));  /* 00435c12 MOV dword ptr [ECX],0xaf0ddc */
    s3_instruction(c, 0x00435c18u, 5u, 0x1210fe8ull, 0x0ull);
    {   /* 00435c18 CALL 0x447d2c */
        c->r[4] -= 4; wr32(c->r[4], 0x435c1du);
        recomp_call(c, 0x447d2cu);
    }
    s3_verify_return(c, 0x00435c1du);
    s3_instruction(c, 0x00435c1du, 6u, 0x1348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x134u);  /* 00435c1d LEA ECX,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x00435c23u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00435c23 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00435c27u, 6u, 0xaf0dd801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dd8u));  /* 00435c27 MOV dword ptr [ECX],0xaf0dd8 */
    s3_instruction(c, 0x00435c2du, 5u, 0x11f70e8ull, 0x0ull);
    {   /* 00435c2d CALL 0x447ba2 */
        c->r[4] -= 4; wr32(c->r[4], 0x435c32u);
        recomp_call(c, 0x447ba2u);
    }
    s3_verify_return(c, 0x00435c32u);
    s3_instruction(c, 0x00435c32u, 6u, 0x1208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x120u);  /* 00435c32 LEA ECX,dword ptr [ESI + 0x120] */
    s3_instruction(c, 0x00435c38u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00435c38 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00435c3cu, 6u, 0xaf0dd401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dd4u));  /* 00435c3c MOV dword ptr [ECX],0xaf0dd4 */
    s3_instruction(c, 0x00435c42u, 5u, 0x11dd1e8ull, 0x0ull);
    {   /* 00435c42 CALL 0x447a18 */
        c->r[4] -= 4; wr32(c->r[4], 0x435c47u);
        recomp_call(c, 0x447a18u);
    }
    s3_verify_return(c, 0x00435c47u);
    s3_instruction(c, 0x00435c47u, 6u, 0x10c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10cu);  /* 00435c47 LEA ECX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x00435c4du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00435c4d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00435c51u, 6u, 0xaf0dd001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dd0u));  /* 00435c51 MOV dword ptr [ECX],0xaf0dd0 */
    s3_instruction(c, 0x00435c57u, 5u, 0x11c32e8ull, 0x0ull);
    {   /* 00435c57 CALL 0x44788e */
        c->r[4] -= 4; wr32(c->r[4], 0x435c5cu);
        recomp_call(c, 0x44788eu);
    }
    s3_verify_return(c, 0x00435c5cu);
    s3_instruction(c, 0x00435c5cu, 6u, 0xf88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf8u);  /* 00435c5c LEA ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x00435c62u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00435c62 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00435c66u, 6u, 0xaf0dcc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dccu));  /* 00435c66 MOV dword ptr [ECX],0xaf0dcc */
    s3_instruction(c, 0x00435c6cu, 5u, 0x11a93e8ull, 0x0ull);
    {   /* 00435c6c CALL 0x447704 */
        c->r[4] -= 4; wr32(c->r[4], 0x435c71u);
        recomp_call(c, 0x447704u);
    }
    s3_verify_return(c, 0x00435c71u);
    s3_instruction(c, 0x00435c71u, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 00435c71 LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x00435c77u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00435c77 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00435c7bu, 6u, 0xaf0dc801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dc8u));  /* 00435c7b MOV dword ptr [ECX],0xaf0dc8 */
    s3_instruction(c, 0x00435c81u, 5u, 0x118f4e8ull, 0x0ull);
    {   /* 00435c81 CALL 0x44757a */
        c->r[4] -= 4; wr32(c->r[4], 0x435c86u);
        recomp_call(c, 0x44757au);
    }
    s3_verify_return(c, 0x00435c86u);
    s3_instruction(c, 0x00435c86u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 00435c86 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00435c8cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00435c8c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00435c90u, 6u, 0xaf0dc401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dc4u));  /* 00435c90 MOV dword ptr [ECX],0xaf0dc4 */
    s3_instruction(c, 0x00435c96u, 5u, 0x11755e8ull, 0x0ull);
    {   /* 00435c96 CALL 0x4473f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x435c9bu);
        recomp_call(c, 0x4473f0u);
    }
    s3_verify_return(c, 0x00435c9bu);
    s3_instruction(c, 0x00435c9bu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 00435c9b LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00435ca1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00435ca1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00435ca5u, 6u, 0xaf0dc001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dc0u));  /* 00435ca5 MOV dword ptr [ECX],0xaf0dc0 */
    s3_instruction(c, 0x00435cabu, 5u, 0x115b6e8ull, 0x0ull);
    {   /* 00435cab CALL 0x447266 */
        c->r[4] -= 4; wr32(c->r[4], 0x435cb0u);
        recomp_call(c, 0x447266u);
    }
    s3_verify_return(c, 0x00435cb0u);
    s3_instruction(c, 0x00435cb0u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00435cb0 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00435cb6u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00435cb6 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00435cbau, 6u, 0xaf0dbc01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dbcu));  /* 00435cba MOV dword ptr [ECX],0xaf0dbc */
    s3_instruction(c, 0x00435cc0u, 5u, 0x11417e8ull, 0x0ull);
    {   /* 00435cc0 CALL 0x4470dc */
        c->r[4] -= 4; wr32(c->r[4], 0x435cc5u);
        recomp_call(c, 0x4470dcu);
    }
    s3_verify_return(c, 0x00435cc5u);
    s3_instruction(c, 0x00435cc5u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 00435cc5 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00435ccbu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00435ccb MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00435ccfu, 6u, 0xaf0db801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0db8u));  /* 00435ccf MOV dword ptr [ECX],0xaf0db8 */
    s3_instruction(c, 0x00435cd5u, 5u, 0x11278e8ull, 0x0ull);
    {   /* 00435cd5 CALL 0x446f52 */
        c->r[4] -= 4; wr32(c->r[4], 0x435cdau);
        recomp_call(c, 0x446f52u);
    }
    s3_verify_return(c, 0x00435cdau);
    s3_instruction(c, 0x00435cdau, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00435cda LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00435ce0u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00435ce0 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00435ce4u, 6u, 0xaf0db401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0db4u));  /* 00435ce4 MOV dword ptr [ECX],0xaf0db4 */
    s3_instruction(c, 0x00435ceau, 5u, 0x110d9e8ull, 0x0ull);
    {   /* 00435cea CALL 0x446dc8 */
        c->r[4] -= 4; wr32(c->r[4], 0x435cefu);
        recomp_call(c, 0x446dc8u);
    }
    s3_verify_return(c, 0x00435cefu);
    s3_instruction(c, 0x00435cefu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 00435cef LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x00435cf2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00435cf2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00435cf6u, 6u, 0xaf0db001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0db0u));  /* 00435cf6 MOV dword ptr [ECX],0xaf0db0 */
    s3_instruction(c, 0x00435cfcu, 5u, 0x10f3de8ull, 0x0ull);
    {   /* 00435cfc CALL 0x446c3e */
        c->r[4] -= 4; wr32(c->r[4], 0x435d01u);
        recomp_call(c, 0x446c3eu);
    }
    s3_verify_return(c, 0x00435d01u);
    s3_instruction(c, 0x00435d01u, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 00435d01 LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00435d04u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00435d04 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00435d08u, 6u, 0xaf0dac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0dacu));  /* 00435d08 MOV dword ptr [ECX],0xaf0dac */
    s3_instruction(c, 0x00435d0eu, 5u, 0x10da1e8ull, 0x0ull);
    {   /* 00435d0e CALL 0x446ab4 */
        c->r[4] -= 4; wr32(c->r[4], 0x435d13u);
        recomp_call(c, 0x446ab4u);
    }
    s3_verify_return(c, 0x00435d13u);
    s3_instruction(c, 0x00435d13u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 00435d13 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x00435d16u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00435d16 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00435d1au, 6u, 0xaf0da801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0da8u));  /* 00435d1a MOV dword ptr [ECX],0xaf0da8 */
    s3_instruction(c, 0x00435d20u, 5u, 0x10c05e8ull, 0x0ull);
    {   /* 00435d20 CALL 0x44692a */
        c->r[4] -= 4; wr32(c->r[4], 0x435d25u);
        recomp_call(c, 0x44692au);
    }
    s3_verify_return(c, 0x00435d25u);
    s3_instruction(c, 0x00435d25u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 00435d25 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00435d28u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00435d28 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00435d2cu, 6u, 0xaf0d9801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d98u));  /* 00435d2c MOV dword ptr [ECX],0xaf0d98 */
    s3_instruction(c, 0x00435d32u, 5u, 0x10a69e8ull, 0x0ull);
    {   /* 00435d32 CALL 0x4467a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x435d37u);
        recomp_call(c, 0x4467a0u);
    }
    s3_verify_return(c, 0x00435d37u);
    s3_instruction(c, 0x00435d37u, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 00435d37 LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00435d3au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00435d3a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00435d3eu, 6u, 0xaf0d9c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0d9cu));  /* 00435d3e MOV dword ptr [ECX],0xaf0d9c */
    s3_instruction(c, 0x00435d44u, 5u, 0x108cde8ull, 0x0ull);
    {   /* 00435d44 CALL 0x446616 */
        c->r[4] -= 4; wr32(c->r[4], 0x435d49u);
        CALL_FN(00446616);
    }
    s3_verify_return(c, 0x00435d49u);
    s3_instruction(c, 0x00435d49u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00435d49 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00435d4du, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00435d4d LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00435d50u, 6u, 0xaf0da001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0da0u));  /* 00435d50 MOV dword ptr [ECX],0xaf0da0 */
    s3_instruction(c, 0x00435d56u, 5u, 0x106f6e8ull, 0x0ull);
    {   /* 00435d56 CALL 0x446451 */
        c->r[4] -= 4; wr32(c->r[4], 0x435d5bu);
        CALL_FN(00446451);
    }
    s3_verify_return(c, 0x00435d5bu);
    s3_instruction(c, 0x00435d5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00435d5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00435d5eu, 7u, 0xbebf6c2583ull, 0x0ull);
    {   /* 00435d5e AND dword ptr [0xbebf6c],0x0 */
        uint32_t ad_ = 0xbebf6cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00435d65u, 1u, 0x5eull, 0x0ull);
    {   /* 00435d65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00435d66u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00435d66 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00435d6du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00435d6d LEAVE */
    s3_instruction(c, 0x00435d6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00435d6e RET */
}
void fn_00436ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00436ebeu, 5u, 0xa7982bb8ull, 0x0ull);
    c->r[0] = 0xa7982bu;  /* 00436ebe MOV EAX,0xa7982b */
    s3_instruction(c, 0x00436ec3u, 5u, 0x629cd0e8ull, 0x0ull);
    {   /* 00436ec3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x436ec8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00436ec8u);
    s3_instruction(c, 0x00436ec8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00436ec8 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00436ecbu, 1u, 0x53ull, 0x0ull);
    {   /* 00436ecb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436eccu, 1u, 0x56ull, 0x0ull);
    {   /* 00436ecc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436ecdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00436ecd MOV ESI,ECX */
    s3_instruction(c, 0x00436ecfu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00436ecf XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00436ed1u, 1u, 0x57ull, 0x0ull);
    {   /* 00436ed1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436ed2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00436ed2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00436ed5u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00436ed5 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00436ed8u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00436ed8 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00436edbu, 5u, 0xeac2e8ull, 0x0ull);
    {   /* 00436edb CALL 0x4459a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x436ee0u);
        recomp_call(c, 0x4459a2u);
    }
    s3_verify_return(c, 0x00436ee0u);
    s3_instruction(c, 0x00436ee0u, 2u, 0x16aull, 0x0ull);
    {   /* 00436ee0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436ee2u, 1u, 0x5full, 0x0ull);
    {   /* 00436ee2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00436ee3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00436ee3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00436ee6u, 5u, 0x55036ce8ull, 0x0ull);
    {   /* 00436ee6 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x436eebu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00436eebu);
    s3_instruction(c, 0x00436eebu, 6u, 0x1208e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x120u);  /* 00436eeb LEA ECX,dword ptr [ESI + 0x120] */
    s3_instruction(c, 0x00436ef1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00436ef1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00436ef4u, 5u, 0x109cfe8ull, 0x0ull);
    {   /* 00436ef4 CALL 0x4478c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x436ef9u);
        CALL_FN(004478c8);
    }
    s3_verify_return(c, 0x00436ef9u);
    s3_instruction(c, 0x00436ef9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00436ef9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436efcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00436efc MOV ESI,EAX */
    s3_instruction(c, 0x00436efeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00436efe MOV ECX,ESI */
    s3_instruction(c, 0x00436f00u, 5u, 0x62e8ull, 0x0ull);
    {   /* 00436f00 CALL 0x436f67 */
        c->r[4] -= 4; wr32(c->r[4], 0x436f05u);
        CALL_FN(00436f67);
    }
    s3_verify_return(c, 0x00436f05u);
    s3_instruction(c, 0x00436f05u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00436f05 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00436f08u, 3u, 0x4c4689ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 00436f08 MOV dword ptr [ESI + 0x4c],EAX */
    s3_instruction(c, 0x00436f0bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00436f0b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00436f0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00436f0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f0fu, 3u, 0x584e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x58u);  /* 00436f0f LEA ECX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00436f12u, 5u, 0xe0f7e8ull, 0x0ull);
    {   /* 00436f12 CALL 0x44500e */
        c->r[4] -= 4; wr32(c->r[4], 0x436f17u);
        recomp_call(c, 0x44500eu);
    }
    s3_verify_return(c, 0x00436f17u);
    s3_instruction(c, 0x00436f17u, 5u, 0xbedd38b9ull, 0x0ull);
    c->r[1] = 0xbedd38u;  /* 00436f17 MOV ECX,0xbedd38 */
    s3_instruction(c, 0x00436f1cu, 5u, 0xfffdf6cbe8ull, 0x0ull);
    {   /* 00436f1c CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x436f21u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00436f21u);
    s3_instruction(c, 0x00436f21u, 2u, 0xd233ull, 0x0ull);
    {   /* 00436f21 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00436f23u, 5u, 0x168b9ull, 0x0ull);
    c->r[1] = 0x168u;  /* 00436f23 MOV ECX,0x168 */
    s3_instruction(c, 0x00436f28u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x436f28u);  /* 00436f28 DIV ECX */
    s3_instruction(c, 0x00436f2au, 3u, 0x545e89ull, 0x0ull);
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 00436f2a MOV dword ptr [ESI + 0x54],EBX */
    s3_instruction(c, 0x00436f2du, 3u, 0x505689ull, 0x0ull);
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[2]));  /* 00436f2d MOV dword ptr [ESI + 0x50],EDX */
    s3_instruction(c, 0x00436f30u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00436f30 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00436f33u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00436f33 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00436f36u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00436f36 MOV ECX,ESI */
    s3_instruction(c, 0x00436f38u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00436f38 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00436f3bu, 5u, 0xea95e8ull, 0x0ull);
    {   /* 00436f3b CALL 0x4459d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x436f40u);
        recomp_call(c, 0x4459d5u);
    }
    s3_verify_return(c, 0x00436f40u);
    s3_instruction(c, 0x00436f40u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00436f40 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00436f43u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 00436f43 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00436f46u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00436f46 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00436f49u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00436f54; }  /* 00436f49 JE 0x436f54 */
    s3_instruction(c, 0x00436f4bu, 1u, 0x53ull, 0x0ull);
    {   /* 00436f4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f4cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00436f4c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00436f4fu, 5u, 0xeb49e8ull, 0x0ull);
    {   /* 00436f4f CALL 0x445a9d */
        c->r[4] -= 4; wr32(c->r[4], 0x436f54u);
        recomp_call(c, 0x445a9du);
    }
    s3_verify_return(c, 0x00436f54u);
L_00436f54: ;
    s3_instruction(c, 0x00436f54u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00436f54 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00436f57u, 1u, 0x5full, 0x0ull);
    {   /* 00436f57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00436f58u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00436f58 MOV EAX,ESI */
    s3_instruction(c, 0x00436f5au, 1u, 0x5eull, 0x0ull);
    {   /* 00436f5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00436f5bu, 1u, 0x5bull, 0x0ull);
    {   /* 00436f5b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00436f5cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00436f5c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00436f63u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00436f63 LEAVE */
    s3_instruction(c, 0x00436f64u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00436f64 RET 0x8 */
}
void fn_00436f67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00436f67u, 1u, 0x53ull, 0x0ull);
    {   /* 00436f67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f68u, 1u, 0x55ull, 0x0ull);
    {   /* 00436f68 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f69u, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 00436f69 MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00436f6du, 1u, 0x56ull, 0x0ull);
    {   /* 00436f6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f6eu, 1u, 0x57ull, 0x0ull);
    {   /* 00436f6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f6fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00436f6f MOV EBX,ECX */
    s3_instruction(c, 0x00436f71u, 1u, 0x55ull, 0x0ull);
    {   /* 00436f71 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f72u, 5u, 0xf0fde8ull, 0x0ull);
    {   /* 00436f72 CALL 0x446074 */
        c->r[4] -= 4; wr32(c->r[4], 0x436f77u);
        CALL_FN(00446074);
    }
    s3_verify_return(c, 0x00436f77u);
    s3_instruction(c, 0x00436f77u, 3u, 0x475ffull, 0x0ull);
    {   /* 00436f77 PUSH dword ptr [EBP + 0x4] */
        uint32_t v_ = rd32((c->r[5] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f7au, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 00436f7a LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00436f7du, 5u, 0xfffe8ee7e8ull, 0x0ull);
    {   /* 00436f7d CALL 0x41fe69 */
        c->r[4] -= 4; wr32(c->r[4], 0x436f82u);
        recomp_call(c, 0x41fe69u);
    }
    s3_verify_return(c, 0x00436f82u);
    s3_instruction(c, 0x00436f82u, 3u, 0x875ffull, 0x0ull);
    {   /* 00436f82 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f85u, 3u, 0x84b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8u);  /* 00436f85 LEA ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00436f88u, 5u, 0xffff1785e8ull, 0x0ull);
    {   /* 00436f88 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x436f8du);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00436f8du);
    s3_instruction(c, 0x00436f8du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00436f8d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00436f90u, 1u, 0x50ull, 0x0ull);
    {   /* 00436f90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436f91u, 3u, 0xc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xcu);  /* 00436f91 LEA ECX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00436f94u, 5u, 0xf1d9e8ull, 0x0ull);
    {   /* 00436f94 CALL 0x446172 */
        c->r[4] -= 4; wr32(c->r[4], 0x436f99u);
        CALL_FN(00446172);
    }
    s3_verify_return(c, 0x00436f99u);
    s3_instruction(c, 0x00436f99u, 3u, 0x10758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x10u);  /* 00436f99 LEA ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00436f9cu, 3u, 0x107b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x10u);  /* 00436f9c LEA EDI,dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x00436f9fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00436f9f MOVSD */
    s3_instruction(c, 0x00436fa0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00436fa0 MOVSD */
    s3_instruction(c, 0x00436fa1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00436fa1 MOVSD */
    s3_instruction(c, 0x00436fa2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00436fa2 MOVSD */
    s3_instruction(c, 0x00436fa3u, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 00436fa3 MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00436fa6u, 3u, 0x204389ull, 0x0ull);
    wr32((c->r[3] + 0x20u), (uint32_t)(c->r[0]));  /* 00436fa6 MOV dword ptr [EBX + 0x20],EAX */
    s3_instruction(c, 0x00436fa9u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 00436fa9 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00436facu, 3u, 0x244389ull, 0x0ull);
    wr32((c->r[3] + 0x24u), (uint32_t)(c->r[0]));  /* 00436fac MOV dword ptr [EBX + 0x24],EAX */
    s3_instruction(c, 0x00436fafu, 3u, 0x28458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x28u));  /* 00436faf MOV EAX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00436fb2u, 3u, 0x284389ull, 0x0ull);
    wr32((c->r[3] + 0x28u), (uint32_t)(c->r[0]));  /* 00436fb2 MOV dword ptr [EBX + 0x28],EAX */
    s3_instruction(c, 0x00436fb5u, 3u, 0x2c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x2cu));  /* 00436fb5 MOV EAX,dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x00436fb8u, 3u, 0x2c4389ull, 0x0ull);
    wr32((c->r[3] + 0x2cu), (uint32_t)(c->r[0]));  /* 00436fb8 MOV dword ptr [EBX + 0x2c],EAX */
    s3_instruction(c, 0x00436fbbu, 3u, 0x30458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x30u));  /* 00436fbb MOV EAX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x00436fbeu, 3u, 0x304389ull, 0x0ull);
    wr32((c->r[3] + 0x30u), (uint32_t)(c->r[0]));  /* 00436fbe MOV dword ptr [EBX + 0x30],EAX */
    s3_instruction(c, 0x00436fc1u, 3u, 0x34458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x34u));  /* 00436fc1 MOV EAX,dword ptr [EBP + 0x34] */
    s3_instruction(c, 0x00436fc4u, 3u, 0x344389ull, 0x0ull);
    wr32((c->r[3] + 0x34u), (uint32_t)(c->r[0]));  /* 00436fc4 MOV dword ptr [EBX + 0x34],EAX */
    s3_instruction(c, 0x00436fc7u, 3u, 0x38458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x38u));  /* 00436fc7 MOV EAX,dword ptr [EBP + 0x38] */
    s3_instruction(c, 0x00436fcau, 3u, 0x384389ull, 0x0ull);
    wr32((c->r[3] + 0x38u), (uint32_t)(c->r[0]));  /* 00436fca MOV dword ptr [EBX + 0x38],EAX */
    s3_instruction(c, 0x00436fcdu, 3u, 0x3c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x3cu));  /* 00436fcd MOV EAX,dword ptr [EBP + 0x3c] */
    s3_instruction(c, 0x00436fd0u, 3u, 0x3c4389ull, 0x0ull);
    wr32((c->r[3] + 0x3cu), (uint32_t)(c->r[0]));  /* 00436fd0 MOV dword ptr [EBX + 0x3c],EAX */
    s3_instruction(c, 0x00436fd3u, 3u, 0x40458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x40u));  /* 00436fd3 MOV EAX,dword ptr [EBP + 0x40] */
    s3_instruction(c, 0x00436fd6u, 3u, 0x404389ull, 0x0ull);
    wr32((c->r[3] + 0x40u), (uint32_t)(c->r[0]));  /* 00436fd6 MOV dword ptr [EBX + 0x40],EAX */
    s3_instruction(c, 0x00436fd9u, 3u, 0x44458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x44u));  /* 00436fd9 MOV EAX,dword ptr [EBP + 0x44] */
    s3_instruction(c, 0x00436fdcu, 3u, 0x444389ull, 0x0ull);
    wr32((c->r[3] + 0x44u), (uint32_t)(c->r[0]));  /* 00436fdc MOV dword ptr [EBX + 0x44],EAX */
    s3_instruction(c, 0x00436fdfu, 3u, 0x48458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x48u));  /* 00436fdf MOV EAX,dword ptr [EBP + 0x48] */
    s3_instruction(c, 0x00436fe2u, 3u, 0x484389ull, 0x0ull);
    wr32((c->r[3] + 0x48u), (uint32_t)(c->r[0]));  /* 00436fe2 MOV dword ptr [EBX + 0x48],EAX */
    s3_instruction(c, 0x00436fe5u, 3u, 0x4c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x4cu));  /* 00436fe5 MOV EAX,dword ptr [EBP + 0x4c] */
    s3_instruction(c, 0x00436fe8u, 3u, 0x4c4389ull, 0x0ull);
    wr32((c->r[3] + 0x4cu), (uint32_t)(c->r[0]));  /* 00436fe8 MOV dword ptr [EBX + 0x4c],EAX */
    s3_instruction(c, 0x00436febu, 3u, 0x50458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x50u));  /* 00436feb MOV EAX,dword ptr [EBP + 0x50] */
    s3_instruction(c, 0x00436feeu, 3u, 0x504389ull, 0x0ull);
    wr32((c->r[3] + 0x50u), (uint32_t)(c->r[0]));  /* 00436fee MOV dword ptr [EBX + 0x50],EAX */
    s3_instruction(c, 0x00436ff1u, 3u, 0x54458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x54u));  /* 00436ff1 MOV EAX,dword ptr [EBP + 0x54] */
    s3_instruction(c, 0x00436ff4u, 3u, 0x58c583ull, 0x0ull);
    {   /* 00436ff4 ADD EBP,0x58 */
        uint32_t a_ = c->r[5], b_ = 0x58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00436ff7u, 1u, 0x55ull, 0x0ull);
    {   /* 00436ff7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00436ff8u, 3u, 0x584b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x58u);  /* 00436ff8 LEA ECX,dword ptr [EBX + 0x58] */
    s3_instruction(c, 0x00436ffbu, 3u, 0x544389ull, 0x0ull);
    wr32((c->r[3] + 0x54u), (uint32_t)(c->r[0]));  /* 00436ffb MOV dword ptr [EBX + 0x54],EAX */
    s3_instruction(c, 0x00436ffeu, 5u, 0xe00be8ull, 0x0ull);
    {   /* 00436ffe CALL 0x44500e */
        c->r[4] -= 4; wr32(c->r[4], 0x437003u);
        recomp_call(c, 0x44500eu);
    }
    s3_verify_return(c, 0x00437003u);
    s3_instruction(c, 0x00437003u, 1u, 0x5full, 0x0ull);
    {   /* 00437003 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00437004u, 1u, 0x5eull, 0x0ull);
    {   /* 00437004 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00437005u, 1u, 0x5dull, 0x0ull);
    {   /* 00437005 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00437006u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00437006 MOV EAX,EBX */
    s3_instruction(c, 0x00437008u, 1u, 0x5bull, 0x0ull);
    {   /* 00437008 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00437009u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00437009 RET 0x4 */
}
void fn_004375b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004375b1u, 5u, 0xa79910b8ull, 0x0ull);
    c->r[0] = 0xa79910u;  /* 004375b1 MOV EAX,0xa79910 */
    s3_instruction(c, 0x004375b6u, 5u, 0x6295dde8ull, 0x0ull);
    {   /* 004375b6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4375bbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004375bbu);
    s3_instruction(c, 0x004375bbu, 3u, 0x38ec83ull, 0x0ull);
    {   /* 004375bb SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004375beu, 1u, 0x53ull, 0x0ull);
    {   /* 004375be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004375bfu, 1u, 0x56ull, 0x0ull);
    {   /* 004375bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004375c0u, 1u, 0x57ull, 0x0ull);
    {   /* 004375c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004375c1u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 004375c1 MOV EBX,ECX */
    s3_instruction(c, 0x004375c3u, 5u, 0x54fc8fe8ull, 0x0ull);
    {   /* 004375c3 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x4375c8u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x004375c8u);
    s3_instruction(c, 0x004375c8u, 6u, 0x19083ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x190u)));  /* 004375c8 FLD double ptr [EBX + 0x190] */
    s3_instruction(c, 0x004375ceu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 004375ce FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x004375d4u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 004375d4 MOV EDI,EAX */
    s3_instruction(c, 0x004375d6u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 004375d6 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x004375d9u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 004375d9 FNSTSW AX */
    s3_instruction(c, 0x004375dbu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 004375db SAHF */
    s3_instruction(c, 0x004375dcu, 6u, 0x313860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_004378f5; }  /* 004375dc JBE 0x4378f5 */
    s3_instruction(c, 0x004375e2u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004375e2 MOV EAX,EDI */
    s3_instruction(c, 0x004375e4u, 6u, 0x198832bull, 0x0ull);
    {   /* 004375e4 SUB EAX,dword ptr [EBX + 0x198] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x198u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004375eau, 2u, 0xc085ull, 0x0ull);
    {   /* 004375ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004375ecu, 6u, 0x3038e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_004378f5; }  /* 004375ec JLE 0x4378f5 */
    s3_instruction(c, 0x004375f2u, 7u, 0xbf14ec3d83ull, 0x0ull);
    {   /* 004375f2 CMP dword ptr [0xbf14ec],0x0 */
        uint32_t ad_ = 0xbf14ecu;
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004375f9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00437605; }  /* 004375f9 JNE 0x437605 */
    s3_instruction(c, 0x004375fbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004375fb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437600u, 5u, 0x6287dfe8ull, 0x0ull);
    {   /* 00437600 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x437605u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00437605u);
L_00437605: ;
    s3_instruction(c, 0x00437605u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00437605 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0043760bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0043760b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043760eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043760e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043760fu, 5u, 0xfffffeb7e8ull, 0x0ull);
    {   /* 0043760f CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x437614u);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x00437614u);
    s3_instruction(c, 0x00437614u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00437614 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437618u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00437618 MOV EAX,EDI */
    s3_instruction(c, 0x0043761au, 6u, 0x19c832bull, 0x0ull);
    {   /* 0043761a SUB EAX,dword ptr [EBX + 0x19c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x19cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437620u, 6u, 0x154890full, 0x0ull);
    if (!c->eflags_sf) { goto L_0043777a; }  /* 00437620 JNS 0x43777a */
    s3_instruction(c, 0x00437626u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00437626 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043762bu, 1u, 0x56ull, 0x0ull);
    {   /* 0043762b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043762cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0043762c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0043762fu, 5u, 0xfffcb951e8ull, 0x0ull);
    {   /* 0043762f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x437634u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00437634u);
    s3_instruction(c, 0x00437634u, 1u, 0x56ull, 0x0ull);
    {   /* 00437634 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437635u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00437635 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00437638u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00437638 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043763cu, 5u, 0xfffcb944e8ull, 0x0ull);
    {   /* 0043763c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x437641u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00437641u);
    s3_instruction(c, 0x00437641u, 6u, 0x19083ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x190u)));  /* 00437641 FLD double ptr [EBX + 0x190] */
    s3_instruction(c, 0x00437647u, 2u, 0xc0dcull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 00437647 FADD ST0,ST0 */
    s3_instruction(c, 0x00437649u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00437649 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043764du, 5u, 0x62a9c6e8ull, 0x0ull);
    {   /* 0043764d CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x437652u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00437652u);
    s3_instruction(c, 0x00437652u, 6u, 0x19083ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x190u)));  /* 00437652 FLD double ptr [EBX + 0x190] */
    s3_instruction(c, 0x00437658u, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 00437658 FCHS */
    s3_instruction(c, 0x0043765au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0043765a MOV EDI,EAX */
    s3_instruction(c, 0x0043765cu, 5u, 0x62a9b7e8ull, 0x0ull);
    {   /* 0043765c CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x437661u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00437661u);
    s3_instruction(c, 0x00437661u, 2u, 0xff85ull, 0x0ull);
    {   /* 00437661 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437663u, 5u, 0xbedd38beull, 0x0ull);
    c->r[6] = 0xbedd38u;  /* 00437663 MOV ESI,0xbedd38 */
    s3_instruction(c, 0x00437668u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00437668 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0043766bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0043766b MOV ECX,ESI */
    s3_instruction(c, 0x0043766du, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00437680; }  /* 0043766d JE 0x437680 */
    s3_instruction(c, 0x0043766fu, 5u, 0xfffdef78e8ull, 0x0ull);
    {   /* 0043766f CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x437674u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00437674u);
    s3_instruction(c, 0x00437674u, 2u, 0xd233ull, 0x0ull);
    {   /* 00437674 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437676u, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x437676u);  /* 00437676 DIV EDI */
    s3_instruction(c, 0x00437678u, 3u, 0xe45503ull, 0x0ull);
    {   /* 00437678 ADD EDX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043767bu, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 0043767b MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x0043767eu, 2u, 0x8ebull, 0x0ull);
    goto L_00437688;  /* 0043767e JMP 0x437688 */
L_00437680: ;
    s3_instruction(c, 0x00437680u, 5u, 0xfffdef67e8ull, 0x0ull);
    {   /* 00437680 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x437685u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x00437685u);
    s3_instruction(c, 0x00437685u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00437685 MOV dword ptr [EBP + -0x18],EAX */
L_00437688: ;
    s3_instruction(c, 0x00437688u, 6u, 0x19083ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x190u)));  /* 00437688 FLD double ptr [EBX + 0x190] */
    s3_instruction(c, 0x0043768eu, 2u, 0xc0dcull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) + ST(c, 0)));  /* 0043768e FADD ST0,ST0 */
    s3_instruction(c, 0x00437690u, 5u, 0x62a983e8ull, 0x0ull);
    {   /* 00437690 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x437695u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00437695u);
    s3_instruction(c, 0x00437695u, 6u, 0x19083ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x190u)));  /* 00437695 FLD double ptr [EBX + 0x190] */
    s3_instruction(c, 0x0043769bu, 2u, 0xe0d9ull, 0x0ull);
    fset(c, 0, -(ST(c, 0)));  /* 0043769b FCHS */
    s3_instruction(c, 0x0043769du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0043769d MOV EDI,EAX */
    s3_instruction(c, 0x0043769fu, 5u, 0x62a974e8ull, 0x0ull);
    {   /* 0043769f CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x4376a4u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x004376a4u);
    s3_instruction(c, 0x004376a4u, 2u, 0xff85ull, 0x0ull);
    {   /* 004376a4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004376a6u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004376a6 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x004376a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004376a9 MOV ECX,ESI */
    s3_instruction(c, 0x004376abu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_004376be; }  /* 004376ab JE 0x4376be */
    s3_instruction(c, 0x004376adu, 5u, 0xfffdef3ae8ull, 0x0ull);
    {   /* 004376ad CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x4376b2u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x004376b2u);
    s3_instruction(c, 0x004376b2u, 2u, 0xd233ull, 0x0ull);
    {   /* 004376b2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004376b4u, 2u, 0xf7f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[7]), 0x4376b4u);  /* 004376b4 DIV EDI */
    s3_instruction(c, 0x004376b6u, 3u, 0xe45503ull, 0x0ull);
    {   /* 004376b6 ADD EDX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffe4u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004376b9u, 3u, 0xe45589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 004376b9 MOV dword ptr [EBP + -0x1c],EDX */
    s3_instruction(c, 0x004376bcu, 2u, 0x8ebull, 0x0ull);
    goto L_004376c6;  /* 004376bc JMP 0x4376c6 */
L_004376be: ;
    s3_instruction(c, 0x004376beu, 5u, 0xfffdef29e8ull, 0x0ull);
    {   /* 004376be CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x4376c3u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x004376c3u);
    s3_instruction(c, 0x004376c3u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004376c3 MOV dword ptr [EBP + -0x1c],EAX */
L_004376c6: ;
    s3_instruction(c, 0x004376c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004376c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004376c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004376c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004376cbu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004376da; }  /* 004376cb JNE 0x4376da */
    s3_instruction(c, 0x004376cdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004376cd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004376d2u, 5u, 0x62870de8ull, 0x0ull);
    {   /* 004376d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4376d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004376d7u);
    s3_instruction(c, 0x004376d7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004376d7 MOV EAX,dword ptr [EBP + -0x10] */
L_004376da: ;
    s3_instruction(c, 0x004376dau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004376da SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004376ddu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004376dd MOV EDI,ESP */
    s3_instruction(c, 0x004376dfu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 004376df LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004376e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004376e2 MOVSD */
    s3_instruction(c, 0x004376e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004376e3 MOVSD */
    s3_instruction(c, 0x004376e4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004376e4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004376e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004376e6 MOVSD */
    s3_instruction(c, 0x004376e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004376e7 MOVSD */
    s3_instruction(c, 0x004376e8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004376e8 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004376ebu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004376eb MOV EDI,ESP */
    s3_instruction(c, 0x004376edu, 3u, 0xe875ffull, 0x0ull);
    {   /* 004376ed PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004376f0u, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 004376f0 LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004376f3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 004376f3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004376f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004376f6 MOVSD */
    s3_instruction(c, 0x004376f7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004376f7 MOVSD */
    s3_instruction(c, 0x004376f8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004376f8 MOVSD */
    s3_instruction(c, 0x004376f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004376f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004376fau, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004376fa MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004376fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004376fd MOVSD */
    s3_instruction(c, 0x004376feu, 6u, 0x9091ffull, 0x0ull);
    {   /* 004376fe CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x437704u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00437704u);
    s3_instruction(c, 0x00437704u, 2u, 0xc085ull, 0x0ull);
    {   /* 00437704 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437706u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00437716; }  /* 00437706 JGE 0x437716 */
    s3_instruction(c, 0x00437708u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00437708 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043770du, 3u, 0xe075ffull, 0x0ull);
    {   /* 0043770d PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437710u, 1u, 0x50ull, 0x0ull);
    {   /* 00437710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437711u, 5u, 0x6286dce8ull, 0x0ull);
    {   /* 00437711 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x437716u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00437716u);
L_00437716: ;
    s3_instruction(c, 0x00437716u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00437716 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00437719u, 1u, 0x50ull, 0x0ull);
    {   /* 00437719 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043771au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043771a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043771eu, 5u, 0xfffcb1fae8ull, 0x0ull);
    {   /* 0043771e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x437723u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00437723u);
    s3_instruction(c, 0x00437723u, 2u, 0xc085ull, 0x0ull);
    {   /* 00437723 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437725u, 1u, 0x59ull, 0x0ull);
    {   /* 00437725 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00437726u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043772e; }  /* 00437726 JGE 0x43772e */
    s3_instruction(c, 0x00437728u, 1u, 0x50ull, 0x0ull);
    {   /* 00437728 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437729u, 5u, 0x6286b6e8ull, 0x0ull);
    {   /* 00437729 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43772eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043772eu);
L_0043772e: ;
    s3_instruction(c, 0x0043772eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0043772e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437732u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00437732 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00437735u, 1u, 0x50ull, 0x0ull);
    {   /* 00437735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437736u, 5u, 0xfffcb1e2e8ull, 0x0ull);
    {   /* 00437736 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43773bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043773bu);
    s3_instruction(c, 0x0043773bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0043773b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043773du, 1u, 0x59ull, 0x0ull);
    {   /* 0043773d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043773eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00437746; }  /* 0043773e JGE 0x437746 */
    s3_instruction(c, 0x00437740u, 1u, 0x50ull, 0x0ull);
    {   /* 00437740 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437741u, 5u, 0x62869ee8ull, 0x0ull);
    {   /* 00437741 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x437746u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00437746u);
L_00437746: ;
    s3_instruction(c, 0x00437746u, 6u, 0x1a083ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x1a0u)));  /* 00437746 FLD double ptr [EBX + 0x1a0] */
    s3_instruction(c, 0x0043774cu, 1u, 0x51ull, 0x0ull);
    {   /* 0043774c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043774du, 6u, 0x1908bdcull, 0x0ull);
    {   /* 0043774d FMUL double ptr [EBX + 0x190] */
        double v_ = rdf64((c->r[3] + 0x190u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00437753u, 1u, 0x51ull, 0x0ull);
    {   /* 00437753 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437754u, 6u, 0x19093ddull, 0x0ull);
    wrf64((c->r[3] + 0x190u), ST(c, 0));  /* 00437754 FST double ptr [EBX + 0x190] */
    s3_instruction(c, 0x0043775au, 3u, 0x241cddull, 0x0ull);
    {   /* 0043775a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043775du, 5u, 0x62a8dde8ull, 0x0ull);
    {   /* 0043775d CALL 0xa6203f */
        c->r[4] -= 4; wr32(c->r[4], 0x437762u);
        recomp_call(c, 0xa6203fu);
    }
    s3_verify_return(c, 0x00437762u);
    s3_instruction(c, 0x00437762u, 6u, 0xaf0de01ddcull, 0x0ull);
    {   /* 00437762 FCOMP double ptr [0xaf0de0] */
        fcom(c, ST(c, 0), rdf64(0xaf0de0u));
        fdrop(c);
    }
    s3_instruction(c, 0x00437768u, 1u, 0x59ull, 0x0ull);
    {   /* 00437768 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00437769u, 1u, 0x59ull, 0x0ull);
    {   /* 00437769 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043776au, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0043776a FNSTSW AX */
    s3_instruction(c, 0x0043776cu, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 0043776c SAHF */
    s3_instruction(c, 0x0043776du, 2u, 0x873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00437777; }  /* 0043776d JAE 0x437777 */
    s3_instruction(c, 0x0043776fu, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 0043776f FLDZ */
    s3_instruction(c, 0x00437771u, 6u, 0x1909bddull, 0x0ull);
    {   /* 00437771 FSTP double ptr [EBX + 0x190] */
        wrf64((c->r[3] + 0x190u), ST(c, 0));
        fdrop(c);
    }
L_00437777: ;
    s3_instruction(c, 0x00437777u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00437777 MOV EDI,dword ptr [EBP + -0x14] */
L_0043777a: ;
    s3_instruction(c, 0x0043777au, 6u, 0x19cbb2bull, 0x0ull);
    {   /* 0043777a SUB EDI,dword ptr [EBX + 0x19c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x19cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437780u, 2u, 0x1579ull, 0x0ull);
    if (!c->eflags_sf) { goto L_00437797; }  /* 00437780 JNS 0x437797 */
    s3_instruction(c, 0x00437782u, 6u, 0x19083ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x190u)));  /* 00437782 FLD double ptr [EBX + 0x190] */
    s3_instruction(c, 0x00437788u, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 00437788 FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x0043778eu, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0043778e FNSTSW AX */
    s3_instruction(c, 0x00437790u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00437790 SAHF */
    s3_instruction(c, 0x00437791u, 6u, 0xa5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0043783c; }  /* 00437791 JNE 0x43783c */
L_00437797: ;
    s3_instruction(c, 0x00437797u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00437797 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043779cu, 1u, 0x56ull, 0x0ull);
    {   /* 0043779c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043779du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0043779d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004377a0u, 5u, 0xfffcb7e0e8ull, 0x0ull);
    {   /* 004377a0 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4377a5u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004377a5u);
    s3_instruction(c, 0x004377a5u, 1u, 0x56ull, 0x0ull);
    {   /* 004377a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004377a6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004377a6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004377a9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004377a9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004377adu, 5u, 0xfffcb7d3e8ull, 0x0ull);
    {   /* 004377ad CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4377b2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004377b2u);
    s3_instruction(c, 0x004377b2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004377b2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004377b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004377b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004377b7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004377b7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004377bbu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004377ca; }  /* 004377bb JNE 0x4377ca */
    s3_instruction(c, 0x004377bdu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004377bd PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004377c2u, 5u, 0x62861de8ull, 0x0ull);
    {   /* 004377c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4377c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004377c7u);
    s3_instruction(c, 0x004377c7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004377c7 MOV EAX,dword ptr [EBP + -0x10] */
L_004377ca: ;
    s3_instruction(c, 0x004377cau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004377ca SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004377cdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004377cd MOV EDI,ESP */
    s3_instruction(c, 0x004377cfu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 004377cf LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004377d2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004377d2 MOVSD */
    s3_instruction(c, 0x004377d3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004377d3 MOVSD */
    s3_instruction(c, 0x004377d4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004377d4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004377d6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004377d6 MOVSD */
    s3_instruction(c, 0x004377d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004377d7 MOVSD */
    s3_instruction(c, 0x004377d8u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004377d8 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004377dbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004377db MOV EDI,ESP */
    s3_instruction(c, 0x004377ddu, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 004377dd LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004377e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004377e0 MOVSD */
    s3_instruction(c, 0x004377e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004377e1 MOVSD */
    s3_instruction(c, 0x004377e2u, 2u, 0x6aull, 0x0ull);
    {   /* 004377e2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004377e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004377e4 MOVSD */
    s3_instruction(c, 0x004377e5u, 2u, 0x6aull, 0x0ull);
    {   /* 004377e5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004377e7u, 1u, 0x50ull, 0x0ull);
    {   /* 004377e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004377e8u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004377e8 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x004377ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004377eb MOVSD */
    s3_instruction(c, 0x004377ecu, 6u, 0x9091ffull, 0x0ull);
    {   /* 004377ec CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x4377f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004377f2u);
    s3_instruction(c, 0x004377f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 004377f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004377f4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00437804; }  /* 004377f4 JGE 0x437804 */
    s3_instruction(c, 0x004377f6u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004377f6 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004377fbu, 3u, 0xe075ffull, 0x0ull);
    {   /* 004377fb PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004377feu, 1u, 0x50ull, 0x0ull);
    {   /* 004377fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004377ffu, 5u, 0x6285eee8ull, 0x0ull);
    {   /* 004377ff CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x437804u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00437804u);
L_00437804: ;
    s3_instruction(c, 0x00437804u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 00437804 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00437807u, 1u, 0x50ull, 0x0ull);
    {   /* 00437807 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437808u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00437808 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043780cu, 5u, 0xfffcb10ce8ull, 0x0ull);
    {   /* 0043780c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x437811u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00437811u);
    s3_instruction(c, 0x00437811u, 2u, 0xc085ull, 0x0ull);
    {   /* 00437811 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437813u, 1u, 0x59ull, 0x0ull);
    {   /* 00437813 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00437814u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043781c; }  /* 00437814 JGE 0x43781c */
    s3_instruction(c, 0x00437816u, 1u, 0x50ull, 0x0ull);
    {   /* 00437816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437817u, 5u, 0x6285c8e8ull, 0x0ull);
    {   /* 00437817 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43781cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043781cu);
L_0043781c: ;
    s3_instruction(c, 0x0043781cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0043781c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437820u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00437820 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00437823u, 1u, 0x50ull, 0x0ull);
    {   /* 00437823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437824u, 5u, 0xfffcb0f4e8ull, 0x0ull);
    {   /* 00437824 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x437829u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00437829u);
    s3_instruction(c, 0x00437829u, 2u, 0xc085ull, 0x0ull);
    {   /* 00437829 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043782bu, 1u, 0x59ull, 0x0ull);
    {   /* 0043782b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043782cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00437834; }  /* 0043782c JGE 0x437834 */
    s3_instruction(c, 0x0043782eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043782e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043782fu, 5u, 0x6285b0e8ull, 0x0ull);
    {   /* 0043782f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x437834u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00437834u);
L_00437834: ;
    s3_instruction(c, 0x00437834u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 00437834 FLDZ */
    s3_instruction(c, 0x00437836u, 6u, 0x1909bddull, 0x0ull);
    {   /* 00437836 FSTP double ptr [EBX + 0x190] */
        wrf64((c->r[3] + 0x190u), ST(c, 0));
        fdrop(c);
    }
L_0043783c: ;
    s3_instruction(c, 0x0043783cu, 5u, 0x1cbe8ull, 0x0ull);
    {   /* 0043783c CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x437841u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00437841u);
    s3_instruction(c, 0x00437841u, 2u, 0x36aull, 0x0ull);
    {   /* 00437841 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437843u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00437843 MOV ESI,EAX */
    s3_instruction(c, 0x00437845u, 2u, 0x16aull, 0x0ull);
    {   /* 00437845 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437847u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00437847 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0043784au, 6u, 0xf0c681ull, 0x0ull);
    {   /* 0043784a ADD ESI,0xf0 */
        uint32_t a_ = c->r[6], b_ = 0xf0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437850u, 5u, 0xfffcb756e8ull, 0x0ull);
    {   /* 00437850 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x437855u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00437855u);
    s3_instruction(c, 0x00437855u, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 00437855 MOV EDX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00437858u, 2u, 0xd285ull, 0x0ull);
    {   /* 00437858 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043785au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043785a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043785eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043786d; }  /* 0043785e JNE 0x43786d */
    s3_instruction(c, 0x00437860u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00437860 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437865u, 5u, 0x62857ae8ull, 0x0ull);
    {   /* 00437865 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43786au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043786au);
    s3_instruction(c, 0x0043786au, 3u, 0xf0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0043786a MOV EDX,dword ptr [EBP + -0x10] */
L_0043786d: ;
    s3_instruction(c, 0x0043786du, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0043786d MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00437870u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00437870 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00437873u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00437873 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00437875u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00437875 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x00437878u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00437878 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0043787bu, 2u, 0xc12bull, 0x0ull);
    {   /* 0043787b SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043787du, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0043787d MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00437880u, 2u, 0xcf2bull, 0x0ull);
    {   /* 00437880 SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437882u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 00437882 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x00437887u, 3u, 0xcc7d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffccu);  /* 00437887 LEA EDI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0043788au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043788a MOVSD */
    s3_instruction(c, 0x0043788bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043788b MOVSD */
    s3_instruction(c, 0x0043788cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043788c MOVSD */
    s3_instruction(c, 0x0043788du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043788d MOVSD */
    s3_instruction(c, 0x0043788eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043788e SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437891u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00437891 MOV EDI,ESP */
    s3_instruction(c, 0x00437893u, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 00437893 LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00437896u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00437896 MOVSD */
    s3_instruction(c, 0x00437897u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00437897 MOVSD */
    s3_instruction(c, 0x00437898u, 1u, 0x50ull, 0x0ull);
    {   /* 00437898 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437899u, 1u, 0x51ull, 0x0ull);
    {   /* 00437899 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043789au, 3u, 0xe075ffull, 0x0ull);
    {   /* 0043789a PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043789du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043789d MOVSD */
    s3_instruction(c, 0x0043789eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0043789e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004378a1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004378a1 MOVSD */
    s3_instruction(c, 0x004378a2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004378a2 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004378a5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004378a5 MOV EDI,ESP */
    s3_instruction(c, 0x004378a7u, 3u, 0xf075ffull, 0x0ull);
    {   /* 004378a7 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004378aau, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 004378aa LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x004378adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004378ad MOVSD */
    s3_instruction(c, 0x004378aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004378ae MOVSD */
    s3_instruction(c, 0x004378afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004378af MOVSD */
    s3_instruction(c, 0x004378b0u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 004378b0 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x004378b3u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 004378b3 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x004378b5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004378b5 MOVSD */
    s3_instruction(c, 0x004378b6u, 6u, 0x9c92ffull, 0x0ull);
    {   /* 004378b6 CALL dword ptr [EDX + 0x9c] */
        uint32_t t_ = rd32((c->r[2] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4378bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004378bcu);
    s3_instruction(c, 0x004378bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004378bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004378beu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004378ce; }  /* 004378be JGE 0x4378ce */
    s3_instruction(c, 0x004378c0u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 004378c0 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004378c5u, 3u, 0xe875ffull, 0x0ull);
    {   /* 004378c5 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004378c8u, 1u, 0x50ull, 0x0ull);
    {   /* 004378c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004378c9u, 5u, 0x628524e8ull, 0x0ull);
    {   /* 004378c9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4378ceu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004378ceu);
L_004378ce: ;
    s3_instruction(c, 0x004378ceu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004378ce AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004378d2u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004378d2 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004378d5u, 1u, 0x50ull, 0x0ull);
    {   /* 004378d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004378d6u, 5u, 0xfffcb042e8ull, 0x0ull);
    {   /* 004378d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4378dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004378dbu);
    s3_instruction(c, 0x004378dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 004378db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004378ddu, 1u, 0x59ull, 0x0ull);
    {   /* 004378dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004378deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004378e6; }  /* 004378de JGE 0x4378e6 */
    s3_instruction(c, 0x004378e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004378e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004378e1u, 5u, 0x6284fee8ull, 0x0ull);
    {   /* 004378e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4378e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004378e6u);
L_004378e6: ;
    s3_instruction(c, 0x004378e6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004378e6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004378eau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004378ea LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004378edu, 5u, 0xfffdddace8ull, 0x0ull);
    {   /* 004378ed CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4378f2u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004378f2u);
    s3_instruction(c, 0x004378f2u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 004378f2 MOV EDI,dword ptr [EBP + -0x14] */
L_004378f5: ;
    s3_instruction(c, 0x004378f5u, 3u, 0x28738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x28u));  /* 004378f5 MOV ESI,dword ptr [EBX + 0x28] */
L_004378f8: ;
    s3_instruction(c, 0x004378f8u, 2u, 0xf685ull, 0x0ull);
    {   /* 004378f8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004378fau, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00437955; }  /* 004378fa JE 0x437955 */
    s3_instruction(c, 0x004378fcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004378fc MOV ECX,ESI */
    s3_instruction(c, 0x004378feu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004378fe MOV EAX,ESI */
    s3_instruction(c, 0x00437900u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00437900 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437903u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00437903 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437905u, 2u, 0xc01bull, 0x0ull);
    {   /* 00437905 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437907u, 2u, 0xc623ull, 0x0ull);
    {   /* 00437907 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437909u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00437909 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0043790cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 0043790c MOV EDX,EAX */
    s3_instruction(c, 0x0043790eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0043790e ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437911u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00437911 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437913u, 2u, 0xd21bull, 0x0ull);
    {   /* 00437913 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437915u, 2u, 0xd023ull, 0x0ull);
    {   /* 00437915 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437917u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00437917 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0043791au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0043791a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0043791du, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0043791d MOV ESI,EDX */
    s3_instruction(c, 0x0043791fu, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0043791f MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x00437922u, 5u, 0xe12de8ull, 0x0ull);
    {   /* 00437922 CALL 0x445a54 */
        c->r[4] -= 4; wr32(c->r[4], 0x437927u);
        recomp_call(c, 0x445a54u);
    }
    s3_verify_return(c, 0x00437927u);
    s3_instruction(c, 0x00437927u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00437927 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0043792au, 1u, 0x57ull, 0x0ull);
    {   /* 0043792a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043792bu, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 0043792b MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00437932u, 5u, 0xc454e8ull, 0x0ull);
    {   /* 00437932 CALL 0x443d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x437937u);
        CALL_FN(00443d8b);
    }
    s3_verify_return(c, 0x00437937u);
    s3_instruction(c, 0x00437937u, 2u, 0xc085ull, 0x0ull);
    {   /* 00437937 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00437939u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00437947; }  /* 00437939 JE 0x437947 */
    s3_instruction(c, 0x0043793bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0043793b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0043793eu, 2u, 0x30ffull, 0x0ull);
    {   /* 0043793e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437940u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00437940 MOV ECX,EBX */
    s3_instruction(c, 0x00437942u, 5u, 0xc3dae8ull, 0x0ull);
    {   /* 00437942 CALL 0x443d21 */
        c->r[4] -= 4; wr32(c->r[4], 0x437947u);
        recomp_call(c, 0x443d21u);
    }
    s3_verify_return(c, 0x00437947u);
L_00437947: ;
    s3_instruction(c, 0x00437947u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00437947 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043794bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0043794b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0043794eu, 5u, 0xe11ee8ull, 0x0ull);
    {   /* 0043794e CALL 0x445a71 */
        c->r[4] -= 4; wr32(c->r[4], 0x437953u);
        CALL_FN(00445a71);
    }
    s3_verify_return(c, 0x00437953u);
    s3_instruction(c, 0x00437953u, 2u, 0xa3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_004378f8;  /* 00437953 JMP 0x4378f8 */
L_00437955: ;
    s3_instruction(c, 0x00437955u, 1u, 0x57ull, 0x0ull);
    {   /* 00437955 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437956u, 3u, 0x304b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x30u);  /* 00437956 LEA ECX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00437959u, 5u, 0xd710e8ull, 0x0ull);
    {   /* 00437959 CALL 0x44506e */
        c->r[4] -= 4; wr32(c->r[4], 0x43795eu);
        CALL_FN(0044506e);
    }
    s3_verify_return(c, 0x0043795eu);
    s3_instruction(c, 0x0043795eu, 1u, 0x57ull, 0x0ull);
    {   /* 0043795e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043795fu, 3u, 0x444b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x44u);  /* 0043795f LEA ECX,dword ptr [EBX + 0x44] */
    s3_instruction(c, 0x00437962u, 5u, 0xd760e8ull, 0x0ull);
    {   /* 00437962 CALL 0x4450c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x437967u);
        CALL_FN(004450c7);
    }
    s3_verify_return(c, 0x00437967u);
    s3_instruction(c, 0x00437967u, 1u, 0x57ull, 0x0ull);
    {   /* 00437967 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437968u, 3u, 0x584b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x58u);  /* 00437968 LEA ECX,dword ptr [EBX + 0x58] */
    s3_instruction(c, 0x0043796bu, 5u, 0xd7a7e8ull, 0x0ull);
    {   /* 0043796b CALL 0x445117 */
        c->r[4] -= 4; wr32(c->r[4], 0x437970u);
        CALL_FN(00445117);
    }
    s3_verify_return(c, 0x00437970u);
    s3_instruction(c, 0x00437970u, 1u, 0x57ull, 0x0ull);
    {   /* 00437970 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437971u, 3u, 0x6c4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x6cu);  /* 00437971 LEA ECX,dword ptr [EBX + 0x6c] */
    s3_instruction(c, 0x00437974u, 5u, 0xd7fce8ull, 0x0ull);
    {   /* 00437974 CALL 0x445175 */
        c->r[4] -= 4; wr32(c->r[4], 0x437979u);
        CALL_FN(00445175);
    }
    s3_verify_return(c, 0x00437979u);
    s3_instruction(c, 0x00437979u, 1u, 0x57ull, 0x0ull);
    {   /* 00437979 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043797au, 6u, 0x808b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x80u);  /* 0043797a LEA ECX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x00437980u, 5u, 0xd84ee8ull, 0x0ull);
    {   /* 00437980 CALL 0x4451d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x437985u);
        CALL_FN(004451d3);
    }
    s3_verify_return(c, 0x00437985u);
    s3_instruction(c, 0x00437985u, 1u, 0x57ull, 0x0ull);
    {   /* 00437985 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437986u, 6u, 0x948b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x94u);  /* 00437986 LEA ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x0043798cu, 5u, 0xd8a0e8ull, 0x0ull);
    {   /* 0043798c CALL 0x445231 */
        c->r[4] -= 4; wr32(c->r[4], 0x437991u);
        CALL_FN(00445231);
    }
    s3_verify_return(c, 0x00437991u);
    s3_instruction(c, 0x00437991u, 1u, 0x57ull, 0x0ull);
    {   /* 00437991 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00437992u, 6u, 0xa88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa8u);  /* 00437992 LEA ECX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x00437998u, 5u, 0xd8f2e8ull, 0x0ull);
    {   /* 00437998 CALL 0x44528f */
        c->r[4] -= 4; wr32(c->r[4], 0x43799du);
        CALL_FN(0044528f);
    }
    s3_verify_return(c, 0x0043799du);
    s3_instruction(c, 0x0043799du, 1u, 0x57ull, 0x0ull);
    {   /* 0043799d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043799eu, 6u, 0xbc8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xbcu);  /* 0043799e LEA ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x004379a4u, 5u, 0xd944e8ull, 0x0ull);
    {   /* 004379a4 CALL 0x4452ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4379a9u);
        CALL_FN(004452ed);
    }
    s3_verify_return(c, 0x004379a9u);
    s3_instruction(c, 0x004379a9u, 1u, 0x57ull, 0x0ull);
    {   /* 004379a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004379aau, 6u, 0xd08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xd0u);  /* 004379aa LEA ECX,dword ptr [EBX + 0xd0] */
    s3_instruction(c, 0x004379b0u, 5u, 0xd996e8ull, 0x0ull);
    {   /* 004379b0 CALL 0x44534b */
        c->r[4] -= 4; wr32(c->r[4], 0x4379b5u);
        CALL_FN(0044534b);
    }
    s3_verify_return(c, 0x004379b5u);
    s3_instruction(c, 0x004379b5u, 1u, 0x57ull, 0x0ull);
    {   /* 004379b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004379b6u, 6u, 0x15c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x15cu);  /* 004379b6 LEA ECX,dword ptr [EBX + 0x15c] */
    s3_instruction(c, 0x004379bcu, 5u, 0xdc1ce8ull, 0x0ull);
    {   /* 004379bc CALL 0x4455dd */
        c->r[4] -= 4; wr32(c->r[4], 0x4379c1u);
        CALL_FN(004455dd);
    }
    s3_verify_return(c, 0x004379c1u);
    s3_instruction(c, 0x004379c1u, 1u, 0x57ull, 0x0ull);
    {   /* 004379c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004379c2u, 6u, 0xe48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xe4u);  /* 004379c2 LEA ECX,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x004379c8u, 5u, 0xd9dce8ull, 0x0ull);
    {   /* 004379c8 CALL 0x4453a9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4379cdu);
        CALL_FN(004453a9);
    }
    s3_verify_return(c, 0x004379cdu);
    s3_instruction(c, 0x004379cdu, 1u, 0x57ull, 0x0ull);
    {   /* 004379cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004379ceu, 6u, 0xf88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xf8u);  /* 004379ce LEA ECX,dword ptr [EBX + 0xf8] */
    s3_instruction(c, 0x004379d4u, 5u, 0xda2ee8ull, 0x0ull);
    {   /* 004379d4 CALL 0x445407 */
        c->r[4] -= 4; wr32(c->r[4], 0x4379d9u);
        CALL_FN(00445407);
    }
    s3_verify_return(c, 0x004379d9u);
    s3_instruction(c, 0x004379d9u, 1u, 0x57ull, 0x0ull);
    {   /* 004379d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004379dau, 6u, 0x10c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x10cu);  /* 004379da LEA ECX,dword ptr [EBX + 0x10c] */
    s3_instruction(c, 0x004379e0u, 5u, 0xda80e8ull, 0x0ull);
    {   /* 004379e0 CALL 0x445465 */
        c->r[4] -= 4; wr32(c->r[4], 0x4379e5u);
        CALL_FN(00445465);
    }
    s3_verify_return(c, 0x004379e5u);
    s3_instruction(c, 0x004379e5u, 1u, 0x57ull, 0x0ull);
    {   /* 004379e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004379e6u, 6u, 0x1208b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x120u);  /* 004379e6 LEA ECX,dword ptr [EBX + 0x120] */
    s3_instruction(c, 0x004379ecu, 5u, 0xdad2e8ull, 0x0ull);
    {   /* 004379ec CALL 0x4454c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4379f1u);
        CALL_FN(004454c3);
    }
    s3_verify_return(c, 0x004379f1u);
    s3_instruction(c, 0x004379f1u, 1u, 0x57ull, 0x0ull);
    {   /* 004379f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004379f2u, 6u, 0x1488b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x148u);  /* 004379f2 LEA ECX,dword ptr [EBX + 0x148] */
    s3_instruction(c, 0x004379f8u, 5u, 0xdb82e8ull, 0x0ull);
    {   /* 004379f8 CALL 0x44557f */
        c->r[4] -= 4; wr32(c->r[4], 0x4379fdu);
        CALL_FN(0044557f);
    }
    s3_verify_return(c, 0x004379fdu);
    s3_instruction(c, 0x004379fdu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004379fd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00437a00u, 1u, 0x5full, 0x0ull);
    {   /* 00437a00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00437a01u, 1u, 0x5eull, 0x0ull);
    {   /* 00437a01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00437a02u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00437a02 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00437a09u, 1u, 0x5bull, 0x0ull);
    {   /* 00437a09 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00437a0au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00437a0a LEAVE */
    s3_instruction(c, 0x00437a0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00437a0b RET */
}
void fn_004398f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004398f6u, 5u, 0xa79d3cb8ull, 0x0ull);
    c->r[0] = 0xa79d3cu;  /* 004398f6 MOV EAX,0xa79d3c */
    s3_instruction(c, 0x004398fbu, 5u, 0x627298e8ull, 0x0ull);
    {   /* 004398fb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x439900u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00439900u);
    s3_instruction(c, 0x00439900u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 00439900 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439903u, 1u, 0x53ull, 0x0ull);
    {   /* 00439903 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439904u, 1u, 0x56ull, 0x0ull);
    {   /* 00439904 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439905u, 1u, 0x57ull, 0x0ull);
    {   /* 00439905 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439906u, 2u, 0xff33ull, 0x0ull);
    {   /* 00439906 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439908u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00439908 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x0043990bu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0043990b MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0043990eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0043990e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00439911u, 1u, 0x57ull, 0x0ull);
    {   /* 00439911 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439912u, 5u, 0xff68ull, 0x0ull);
    {   /* 00439912 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439917u, 3u, 0x2475ffull, 0x0ull);
    {   /* 00439917 PUSH dword ptr [EBP + 0x24] */
        uint32_t v_ = rd32((c->r[5] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043991au, 3u, 0x20458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x20u);  /* 0043991a LEA EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0043991du, 1u, 0x51ull, 0x0ull);
    {   /* 0043991d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043991eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043991e MOV ECX,ESP */
    s3_instruction(c, 0x00439920u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00439920 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00439923u, 1u, 0x50ull, 0x0ull);
    {   /* 00439923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439924u, 5u, 0xfffdac82e8ull, 0x0ull);
    {   /* 00439924 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x439929u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00439929u);
    s3_instruction(c, 0x00439929u, 1u, 0x57ull, 0x0ull);
    {   /* 00439929 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043992au, 1u, 0x57ull, 0x0ull);
    {   /* 0043992a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043992bu, 1u, 0x51ull, 0x0ull);
    {   /* 0043992b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043992cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043992c MOV ECX,ESP */
    s3_instruction(c, 0x0043992eu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0043992e MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00439931u, 1u, 0x57ull, 0x0ull);
    {   /* 00439931 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439932u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00439932 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00439936u, 5u, 0xffff92a2e8ull, 0x0ull);
    {   /* 00439936 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x43993bu);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x0043993bu);
    s3_instruction(c, 0x0043993bu, 1u, 0x57ull, 0x0ull);
    {   /* 0043993b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043993cu, 1u, 0x51ull, 0x0ull);
    {   /* 0043993c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043993du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043993d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00439940u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00439940 MOV ECX,ESP */
    s3_instruction(c, 0x00439942u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00439942 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00439945u, 1u, 0x50ull, 0x0ull);
    {   /* 00439945 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439946u, 5u, 0xfffee877e8ull, 0x0ull);
    {   /* 00439946 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43994bu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0043994bu);
    s3_instruction(c, 0x0043994bu, 3u, 0x24458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x24u);  /* 0043994b LEA EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0043994eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043994e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043994fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043994f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00439953u, 5u, 0x50e6e8ull, 0x0ull);
    {   /* 00439953 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x439958u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x00439958u);
    s3_instruction(c, 0x00439958u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00439958 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043995bu, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 0043995b MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0043995eu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0043995e CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439960u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00439960 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00439964u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043998a; }  /* 00439964 JNE 0x43998a */
    s3_instruction(c, 0x00439966u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00439966 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00439969u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00439969 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0043996cu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 0043996c MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x0043996eu, 5u, 0xfffdbd52e8ull, 0x0ull);
    {   /* 0043996e CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x439973u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00439973u);
    s3_instruction(c, 0x00439973u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00439973 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00439976u, 5u, 0xfffc8e6ee8ull, 0x0ull);
    {   /* 00439976 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x43997bu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0043997bu);
    s3_instruction(c, 0x0043997bu, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 0043997b LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0043997eu, 5u, 0xfffdbd42e8ull, 0x0ull);
    {   /* 0043997e CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x439983u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00439983u);
    s3_instruction(c, 0x00439983u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00439983 MOV EAX,ESI */
    s3_instruction(c, 0x00439985u, 5u, 0x405e9ull, 0x0ull);
    goto L_00439d8f;  /* 00439985 JMP 0x439d8f */
L_0043998a: ;
    s3_instruction(c, 0x0043998au, 3u, 0x2845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x28u)));  /* 0043998a FLD double ptr [EBP + 0x28] */
    s3_instruction(c, 0x0043998du, 6u, 0xaf0de01ddcull, 0x0ull);
    {   /* 0043998d FCOMP double ptr [0xaf0de0] */
        fcom(c, ST(c, 0), rdf64(0xaf0de0u));
        fdrop(c);
    }
    s3_instruction(c, 0x00439993u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00439993 FNSTSW AX */
    s3_instruction(c, 0x00439995u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00439995 SAHF */
    s3_instruction(c, 0x00439996u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004399aa; }  /* 00439996 JNE 0x4399aa */
    s3_instruction(c, 0x00439998u, 3u, 0x3045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x30u)));  /* 00439998 FLD double ptr [EBP + 0x30] */
    s3_instruction(c, 0x0043999bu, 6u, 0xaf0de81ddcull, 0x0ull);
    {   /* 0043999b FCOMP double ptr [0xaf0de8] */
        fcom(c, ST(c, 0), rdf64(0xaf0de8u));
        fdrop(c);
    }
    s3_instruction(c, 0x004399a1u, 2u, 0xe0dfull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 004399a1 FNSTSW AX */
    s3_instruction(c, 0x004399a3u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 004399a3 SAHF */
    s3_instruction(c, 0x004399a4u, 6u, 0x31f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00439cc9; }  /* 004399a4 JE 0x439cc9 */
L_004399aa: ;
    s3_instruction(c, 0x004399aau, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 004399aa LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004399adu, 1u, 0x50ull, 0x0ull);
    {   /* 004399ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004399aeu, 5u, 0x418e8ull, 0x0ull);
    {   /* 004399ae CALL 0x439dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x4399b3u);
        recomp_call(c, 0x439dcbu);
    }
    s3_verify_return(c, 0x004399b3u);
    s3_instruction(c, 0x004399b3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004399b3 MOV ESI,EAX */
    s3_instruction(c, 0x004399b5u, 2u, 0x3e39ull, 0x0ull);
    {   /* 004399b5 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004399b7u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004399b7 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004399bbu, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 004399bb MOV EBX,0x80004003 */
    s3_instruction(c, 0x004399c0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004399c8; }  /* 004399c0 JNE 0x4399c8 */
    s3_instruction(c, 0x004399c2u, 1u, 0x53ull, 0x0ull);
    {   /* 004399c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004399c3u, 5u, 0x62641ce8ull, 0x0ull);
    {   /* 004399c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4399c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004399c8u);
L_004399c8: ;
    s3_instruction(c, 0x004399c8u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004399c8 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004399cau, 5u, 0xfffec120e8ull, 0x0ull);
    {   /* 004399ca CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x4399cfu);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x004399cfu);
    s3_instruction(c, 0x004399cfu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004399cf MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004399d2u, 3u, 0xf045dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff0u)));  /* 004399d2 FILD dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004399d5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 004399d5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x004399d8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004399d8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004399dcu, 3u, 0xd05dddull, 0x0ull);
    {   /* 004399dc FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x004399dfu, 5u, 0xfffdbcbae8ull, 0x0ull);
    {   /* 004399df CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4399e4u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004399e4u);
    s3_instruction(c, 0x004399e4u, 3u, 0x247d39ull, 0x0ull);
    {   /* 004399e4 CMP dword ptr [EBP + 0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004399e7u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004399ef; }  /* 004399e7 JNE 0x4399ef */
    s3_instruction(c, 0x004399e9u, 1u, 0x53ull, 0x0ull);
    {   /* 004399e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004399eau, 5u, 0x6263f5e8ull, 0x0ull);
    {   /* 004399ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4399efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004399efu);
L_004399ef: ;
    s3_instruction(c, 0x004399efu, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 004399ef MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x004399f2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004399f2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004399f5u, 1u, 0x50ull, 0x0ull);
    {   /* 004399f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004399f6u, 5u, 0x3d0e8ull, 0x0ull);
    {   /* 004399f6 CALL 0x439dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x4399fbu);
        recomp_call(c, 0x439dcbu);
    }
    s3_verify_return(c, 0x004399fbu);
    s3_instruction(c, 0x004399fbu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004399fb MOV ESI,EAX */
    s3_instruction(c, 0x004399fdu, 2u, 0x3e39ull, 0x0ull);
    {   /* 004399fd CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004399ffu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004399ff MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00439a03u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00439a0b; }  /* 00439a03 JNE 0x439a0b */
    s3_instruction(c, 0x00439a05u, 1u, 0x53ull, 0x0ull);
    {   /* 00439a05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439a06u, 5u, 0x6263d9e8ull, 0x0ull);
    {   /* 00439a06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439a0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439a0bu);
L_00439a0b: ;
    s3_instruction(c, 0x00439a0bu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00439a0b MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00439a0du, 5u, 0xfffec104e8ull, 0x0ull);
    {   /* 00439a0d CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x439a12u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x00439a12u);
    s3_instruction(c, 0x00439a12u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00439a12 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00439a15u, 3u, 0xe845dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffe8u)));  /* 00439a15 FILD dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00439a18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00439a18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00439a1bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00439a1b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00439a1fu, 3u, 0xd85dddull, 0x0ull);
    {   /* 00439a1f FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439a22u, 5u, 0xfffdbc77e8ull, 0x0ull);
    {   /* 00439a22 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x439a27u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00439a27u);
    s3_instruction(c, 0x00439a27u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00439a27 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00439a2cu, 1u, 0x56ull, 0x0ull);
    {   /* 00439a2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439a2du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00439a2d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00439a30u, 5u, 0xfffc9550e8ull, 0x0ull);
    {   /* 00439a30 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x439a35u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00439a35u);
    s3_instruction(c, 0x00439a35u, 1u, 0x56ull, 0x0ull);
    {   /* 00439a35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439a36u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00439a36 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00439a39u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00439a39 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00439a3du, 5u, 0xfffc9543e8ull, 0x0ull);
    {   /* 00439a3d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x439a42u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00439a42u);
    s3_instruction(c, 0x00439a42u, 3u, 0x247d39ull, 0x0ull);
    {   /* 00439a42 CMP dword ptr [EBP + 0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439a45u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00439a45 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00439a49u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00439a51; }  /* 00439a49 JNE 0x439a51 */
    s3_instruction(c, 0x00439a4bu, 1u, 0x53ull, 0x0ull);
    {   /* 00439a4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439a4cu, 5u, 0x626393e8ull, 0x0ull);
    {   /* 00439a4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439a51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439a51u);
L_00439a51: ;
    s3_instruction(c, 0x00439a51u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00439a51 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439a54u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00439a54 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00439a57u, 1u, 0x50ull, 0x0ull);
    {   /* 00439a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439a58u, 5u, 0x36ee8ull, 0x0ull);
    {   /* 00439a58 CALL 0x439dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x439a5du);
        recomp_call(c, 0x439dcbu);
    }
    s3_verify_return(c, 0x00439a5du);
    s3_instruction(c, 0x00439a5du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00439a5d MOV ESI,EAX */
    s3_instruction(c, 0x00439a5fu, 2u, 0x3e39ull, 0x0ull);
    {   /* 00439a5f CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439a61u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00439a61 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00439a65u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00439a6d; }  /* 00439a65 JNE 0x439a6d */
    s3_instruction(c, 0x00439a67u, 1u, 0x53ull, 0x0ull);
    {   /* 00439a67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439a68u, 5u, 0x626377e8ull, 0x0ull);
    {   /* 00439a68 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439a6du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439a6du);
L_00439a6d: ;
    s3_instruction(c, 0x00439a6du, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00439a6d MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00439a6fu, 3u, 0xd845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 00439a6f FLD double ptr [EBP + -0x28] */
    s3_instruction(c, 0x00439a72u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00439a72 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439a75u, 3u, 0x284ddcull, 0x0ull);
    {   /* 00439a75 FMUL double ptr [EBP + 0x28] */
        double v_ = rdf64((c->r[5] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439a78u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00439a78 MOV EDI,ESP */
    s3_instruction(c, 0x00439a7au, 2u, 0x138bull, 0x0ull);
    c->r[2] = rd32(c->r[3]);  /* 00439a7a MOV EDX,dword ptr [EBX] */
    s3_instruction(c, 0x00439a7cu, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00439a7c LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00439a7fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439a7f MOVSD */
    s3_instruction(c, 0x00439a80u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439a80 MOVSD */
    s3_instruction(c, 0x00439a81u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439a81 MOVSD */
    s3_instruction(c, 0x00439a82u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439a82 MOVSD */
    s3_instruction(c, 0x00439a83u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00439a83 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439a86u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00439a86 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00439a89u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00439a89 MOV EDI,ESP */
    s3_instruction(c, 0x00439a8bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439a8b MOVSD */
    s3_instruction(c, 0x00439a8cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439a8c MOVSD */
    s3_instruction(c, 0x00439a8du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439a8d MOVSD */
    s3_instruction(c, 0x00439a8eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439a8e MOVSD */
    s3_instruction(c, 0x00439a8fu, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 00439a8f MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x00439a92u, 5u, 0x628581e8ull, 0x0ull);
    {   /* 00439a92 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x439a97u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00439a97u);
    s3_instruction(c, 0x00439a97u, 1u, 0x50ull, 0x0ull);
    {   /* 00439a97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439a98u, 3u, 0xd045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd0u)));  /* 00439a98 FLD double ptr [EBP + -0x30] */
    s3_instruction(c, 0x00439a9bu, 3u, 0x284ddcull, 0x0ull);
    {   /* 00439a9b FMUL double ptr [EBP + 0x28] */
        double v_ = rdf64((c->r[5] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439a9eu, 5u, 0x628575e8ull, 0x0ull);
    {   /* 00439a9e CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x439aa3u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00439aa3u);
    s3_instruction(c, 0x00439aa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00439aa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439aa4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00439aa4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00439aa7u, 1u, 0x53ull, 0x0ull);
    {   /* 00439aa7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439aa8u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00439aa8 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x439aaeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00439aaeu);
    s3_instruction(c, 0x00439aaeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00439aae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439ab0u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00439abe; }  /* 00439ab0 JGE 0x439abe */
    s3_instruction(c, 0x00439ab2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00439ab2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439ab7u, 1u, 0x53ull, 0x0ull);
    {   /* 00439ab7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439ab8u, 1u, 0x50ull, 0x0ull);
    {   /* 00439ab8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439ab9u, 5u, 0x626334e8ull, 0x0ull);
    {   /* 00439ab9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x439abeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00439abeu);
L_00439abe: ;
    s3_instruction(c, 0x00439abeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00439abe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00439ac1u, 5u, 0xfffdbbd8e8ull, 0x0ull);
    {   /* 00439ac1 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x439ac6u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00439ac6u);
    s3_instruction(c, 0x00439ac6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00439ac6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00439ac9u, 1u, 0x50ull, 0x0ull);
    {   /* 00439ac9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439acau, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00439aca MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00439aceu, 5u, 0xfffc8e4ae8ull, 0x0ull);
    {   /* 00439ace CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x439ad3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00439ad3u);
    s3_instruction(c, 0x00439ad3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00439ad3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439ad5u, 1u, 0x59ull, 0x0ull);
    {   /* 00439ad5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00439ad6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00439ade; }  /* 00439ad6 JGE 0x439ade */
    s3_instruction(c, 0x00439ad8u, 1u, 0x50ull, 0x0ull);
    {   /* 00439ad8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439ad9u, 5u, 0x626306e8ull, 0x0ull);
    {   /* 00439ad9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439adeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439adeu);
L_00439ade: ;
    s3_instruction(c, 0x00439adeu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00439ade LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00439ae1u, 1u, 0x50ull, 0x0ull);
    {   /* 00439ae1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439ae2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00439ae2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00439ae6u, 5u, 0xfffc8e32e8ull, 0x0ull);
    {   /* 00439ae6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x439aebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00439aebu);
    s3_instruction(c, 0x00439aebu, 2u, 0xc085ull, 0x0ull);
    {   /* 00439aeb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439aedu, 1u, 0x59ull, 0x0ull);
    {   /* 00439aed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00439aeeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00439af6; }  /* 00439aee JGE 0x439af6 */
    s3_instruction(c, 0x00439af0u, 1u, 0x50ull, 0x0ull);
    {   /* 00439af0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439af1u, 5u, 0x6262eee8ull, 0x0ull);
    {   /* 00439af1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439af6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439af6u);
L_00439af6: ;
    s3_instruction(c, 0x00439af6u, 4u, 0x247d83ull, 0x0ull);
    {   /* 00439af6 CMP dword ptr [EBP + 0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439afau, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00439afa MOV EDI,0x80004003 */
    s3_instruction(c, 0x00439affu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00439b07; }  /* 00439aff JNE 0x439b07 */
    s3_instruction(c, 0x00439b01u, 1u, 0x57ull, 0x0ull);
    {   /* 00439b01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b02u, 5u, 0x6262dde8ull, 0x0ull);
    {   /* 00439b02 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439b07u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439b07u);
L_00439b07: ;
    s3_instruction(c, 0x00439b07u, 3u, 0x24758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x24u));  /* 00439b07 MOV ESI,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439b0au, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 00439b0a FLD1 */
    s3_instruction(c, 0x00439b0cu, 3u, 0x2865dcull, 0x0ull);
    {   /* 00439b0c FSUB double ptr [EBP + 0x28] */
        double v_ = rdf64((c->r[5] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00439b0fu, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00439b0f MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00439b11u, 2u, 0xc0d9ull, 0x0ull);
    fpush_st(c, 0);  /* 00439b11 FLD ST0 */
    s3_instruction(c, 0x00439b13u, 3u, 0xd84ddcull, 0x0ull);
    {   /* 00439b13 FMUL double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439b16u, 5u, 0x6284fde8ull, 0x0ull);
    {   /* 00439b16 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x439b1bu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00439b1bu);
    s3_instruction(c, 0x00439b1bu, 3u, 0xd04ddcull, 0x0ull);
    {   /* 00439b1b FMUL double ptr [EBP + -0x30] */
        double v_ = rdf64((c->r[5] + 0xffffffd0u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439b1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00439b1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b1fu, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 00439b1f FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439b25u, 5u, 0x6284eee8ull, 0x0ull);
    {   /* 00439b25 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x439b2au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00439b2au);
    s3_instruction(c, 0x00439b2au, 1u, 0x50ull, 0x0ull);
    {   /* 00439b2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b2bu, 1u, 0x56ull, 0x0ull);
    {   /* 00439b2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b2cu, 3u, 0x4453ffull, 0x0ull);
    {   /* 00439b2c CALL dword ptr [EBX + 0x44] */
        uint32_t t_ = rd32((c->r[3] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x439b2fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00439b2fu);
    s3_instruction(c, 0x00439b2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00439b2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439b31u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00439b3f; }  /* 00439b31 JGE 0x439b3f */
    s3_instruction(c, 0x00439b33u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00439b33 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b38u, 1u, 0x56ull, 0x0ull);
    {   /* 00439b38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b39u, 1u, 0x50ull, 0x0ull);
    {   /* 00439b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b3au, 5u, 0x6262b3e8ull, 0x0ull);
    {   /* 00439b3a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x439b3fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00439b3fu);
L_00439b3f: ;
    s3_instruction(c, 0x00439b3fu, 4u, 0x247d83ull, 0x0ull);
    {   /* 00439b3f CMP dword ptr [EBP + 0x24],0x0 */
        uint32_t ad_ = (c->r[5] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439b43u, 3u, 0x3045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x30u)));  /* 00439b43 FLD double ptr [EBP + 0x30] */
    s3_instruction(c, 0x00439b46u, 6u, 0xaf0e000ddcull, 0x0ull);
    {   /* 00439b46 FMUL double ptr [0xaf0e00] */
        double v_ = rdf64(0xaf0e00u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439b4cu, 3u, 0xec5dddull, 0x0ull);
    {   /* 00439b4c FSTP double ptr [EBP + -0x14] */
        wrf64((c->r[5] + 0xffffffecu), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439b4fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00439b57; }  /* 00439b4f JNE 0x439b57 */
    s3_instruction(c, 0x00439b51u, 1u, 0x57ull, 0x0ull);
    {   /* 00439b51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b52u, 5u, 0x62628de8ull, 0x0ull);
    {   /* 00439b52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439b57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439b57u);
L_00439b57: ;
    s3_instruction(c, 0x00439b57u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00439b57 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439b5au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00439b5a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00439b5du, 1u, 0x50ull, 0x0ull);
    {   /* 00439b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b5eu, 5u, 0x268e8ull, 0x0ull);
    {   /* 00439b5e CALL 0x439dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x439b63u);
        recomp_call(c, 0x439dcbu);
    }
    s3_verify_return(c, 0x00439b63u);
    s3_instruction(c, 0x00439b63u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00439b63 MOV ESI,EAX */
    s3_instruction(c, 0x00439b65u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00439b65 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439b67u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00439b67 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439b69u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00439b69 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00439b6du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00439b75; }  /* 00439b6d JNE 0x439b75 */
    s3_instruction(c, 0x00439b6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00439b6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b70u, 5u, 0x62626fe8ull, 0x0ull);
    {   /* 00439b70 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439b75u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439b75u);
L_00439b75: ;
    s3_instruction(c, 0x00439b75u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00439b75 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00439b77u, 5u, 0xfffebf73e8ull, 0x0ull);
    {   /* 00439b77 CALL 0x425aef */
        c->r[4] -= 4; wr32(c->r[4], 0x439b7cu);
        recomp_call(c, 0x425aefu);
    }
    s3_verify_return(c, 0x00439b7cu);
    s3_instruction(c, 0x00439b7cu, 3u, 0x2c4589ull, 0x0ull);
    wr32((c->r[5] + 0x2cu), (uint32_t)(c->r[0]));  /* 00439b7c MOV dword ptr [EBP + 0x2c],EAX */
    s3_instruction(c, 0x00439b7fu, 3u, 0x2c45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x2cu)));  /* 00439b7f FILD dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x00439b82u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00439b82 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00439b85u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00439b85 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00439b89u, 6u, 0xaf0d480ddcull, 0x0ull);
    {   /* 00439b89 FMUL double ptr [0xaf0d48] */
        double v_ = rdf64(0xaf0d48u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439b8fu, 3u, 0xd85dddull, 0x0ull);
    {   /* 00439b8f FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439b92u, 5u, 0xfffdbb07e8ull, 0x0ull);
    {   /* 00439b92 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x439b97u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00439b97u);
    s3_instruction(c, 0x00439b97u, 3u, 0x245d39ull, 0x0ull);
    {   /* 00439b97 CMP dword ptr [EBP + 0x24],EBX */
        uint32_t ad_ = (c->r[5] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439b9au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00439ba2; }  /* 00439b9a JNE 0x439ba2 */
    s3_instruction(c, 0x00439b9cu, 1u, 0x57ull, 0x0ull);
    {   /* 00439b9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439b9du, 5u, 0x626242e8ull, 0x0ull);
    {   /* 00439b9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439ba2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439ba2u);
L_00439ba2: ;
    s3_instruction(c, 0x00439ba2u, 3u, 0x244d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x24u));  /* 00439ba2 MOV ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439ba5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00439ba5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00439ba8u, 1u, 0x50ull, 0x0ull);
    {   /* 00439ba8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439ba9u, 5u, 0x21de8ull, 0x0ull);
    {   /* 00439ba9 CALL 0x439dcb */
        c->r[4] -= 4; wr32(c->r[4], 0x439baeu);
        recomp_call(c, 0x439dcbu);
    }
    s3_verify_return(c, 0x00439baeu);
    s3_instruction(c, 0x00439baeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00439bae MOV ESI,EAX */
    s3_instruction(c, 0x00439bb0u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00439bb0 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439bb2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00439bb2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00439bb6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00439bbe; }  /* 00439bb6 JNE 0x439bbe */
    s3_instruction(c, 0x00439bb8u, 1u, 0x57ull, 0x0ull);
    {   /* 00439bb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439bb9u, 5u, 0x626226e8ull, 0x0ull);
    {   /* 00439bb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439bbeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439bbeu);
L_00439bbe: ;
    s3_instruction(c, 0x00439bbeu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00439bbe MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00439bc0u, 5u, 0xfffebf51e8ull, 0x0ull);
    {   /* 00439bc0 CALL 0x425b16 */
        c->r[4] -= 4; wr32(c->r[4], 0x439bc5u);
        recomp_call(c, 0x425b16u);
    }
    s3_verify_return(c, 0x00439bc5u);
    s3_instruction(c, 0x00439bc5u, 3u, 0x2c4589ull, 0x0ull);
    wr32((c->r[5] + 0x2cu), (uint32_t)(c->r[0]));  /* 00439bc5 MOV dword ptr [EBP + 0x2c],EAX */
    s3_instruction(c, 0x00439bc8u, 3u, 0x2c45dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x2cu)));  /* 00439bc8 FILD dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x00439bcbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00439bcb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00439bceu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00439bce MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00439bd2u, 3u, 0x285dddull, 0x0ull);
    {   /* 00439bd2 FSTP double ptr [EBP + 0x28] */
        wrf64((c->r[5] + 0x28u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439bd5u, 5u, 0xfffdbac4e8ull, 0x0ull);
    {   /* 00439bd5 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x439bdau);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00439bdau);
    s3_instruction(c, 0x00439bdau, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 00439bda FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x00439bddu, 1u, 0x51ull, 0x0ull);
    {   /* 00439bdd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439bdeu, 1u, 0x51ull, 0x0ull);
    {   /* 00439bde PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439bdfu, 3u, 0x241cddull, 0x0ull);
    {   /* 00439bdf FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439be2u, 5u, 0x6285dde8ull, 0x0ull);
    {   /* 00439be2 CALL 0xa621c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439be7u);
        recomp_call(c, 0xa621c4u);
    }
    s3_verify_return(c, 0x00439be7u);
    s3_instruction(c, 0x00439be7u, 3u, 0xd84ddcull, 0x0ull);
    {   /* 00439be7 FMUL double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439beau, 3u, 0xd05dddull, 0x0ull);
    {   /* 00439bea FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439bedu, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 00439bed FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x00439bf0u, 3u, 0x241cddull, 0x0ull);
    {   /* 00439bf0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439bf3u, 5u, 0x62851ce8ull, 0x0ull);
    {   /* 00439bf3 CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x439bf8u);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x00439bf8u);
    s3_instruction(c, 0x00439bf8u, 3u, 0x284ddcull, 0x0ull);
    {   /* 00439bf8 FMUL double ptr [EBP + 0x28] */
        double v_ = rdf64((c->r[5] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439bfbu, 3u, 0xd06ddcull, 0x0ull);
    {   /* 00439bfb FSUBR double ptr [EBP + -0x30] */
        double v_ = rdf64((c->r[5] + 0xffffffd0u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    s3_instruction(c, 0x00439bfeu, 3u, 0xe45dddull, 0x0ull);
    {   /* 00439bfe FSTP double ptr [EBP + -0x1c] */
        wrf64((c->r[5] + 0xffffffe4u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439c01u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 00439c01 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x00439c04u, 3u, 0x241cddull, 0x0ull);
    {   /* 00439c04 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439c07u, 5u, 0x6285b8e8ull, 0x0ull);
    {   /* 00439c07 CALL 0xa621c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439c0cu);
        recomp_call(c, 0xa621c4u);
    }
    s3_verify_return(c, 0x00439c0cu);
    s3_instruction(c, 0x00439c0cu, 3u, 0x284ddcull, 0x0ull);
    {   /* 00439c0c FMUL double ptr [EBP + 0x28] */
        double v_ = rdf64((c->r[5] + 0x28u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439c0fu, 3u, 0xd05dddull, 0x0ull);
    {   /* 00439c0f FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439c12u, 3u, 0xec45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffecu)));  /* 00439c12 FLD double ptr [EBP + -0x14] */
    s3_instruction(c, 0x00439c15u, 3u, 0x241cddull, 0x0ull);
    {   /* 00439c15 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439c18u, 5u, 0x6284f7e8ull, 0x0ull);
    {   /* 00439c18 CALL 0xa62114 */
        c->r[4] -= 4; wr32(c->r[4], 0x439c1du);
        recomp_call(c, 0xa62114u);
    }
    s3_verify_return(c, 0x00439c1du);
    s3_instruction(c, 0x00439c1du, 3u, 0xd84ddcull, 0x0ull);
    {   /* 00439c1d FMUL double ptr [EBP + -0x28] */
        double v_ = rdf64((c->r[5] + 0xffffffd8u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x00439c20u, 1u, 0x59ull, 0x0ull);
    {   /* 00439c20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00439c21u, 1u, 0x59ull, 0x0ull);
    {   /* 00439c21 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00439c22u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00439c22 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00439c27u, 3u, 0xd045dcull, 0x0ull);
    {   /* 00439c27 FADD double ptr [EBP + -0x30] */
        double v_ = rdf64((c->r[5] + 0xffffffd0u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x00439c2au, 1u, 0x53ull, 0x0ull);
    {   /* 00439c2a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c2bu, 3u, 0xd845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 00439c2b FLD double ptr [EBP + -0x28] */
    s3_instruction(c, 0x00439c2eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00439c2e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00439c31u, 3u, 0xe465dcull, 0x0ull);
    {   /* 00439c31 FSUB double ptr [EBP + -0x1c] */
        double v_ = rdf64((c->r[5] + 0xffffffe4u));
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    s3_instruction(c, 0x00439c34u, 3u, 0xd85dddull, 0x0ull);
    {   /* 00439c34 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439c37u, 3u, 0x2845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x28u)));  /* 00439c37 FLD double ptr [EBP + 0x28] */
    s3_instruction(c, 0x00439c3au, 2u, 0xe1d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 00439c3a FSUB ST1 */
    s3_instruction(c, 0x00439c3cu, 3u, 0xd05dddull, 0x0ull);
    {   /* 00439c3c FSTP double ptr [EBP + -0x30] */
        wrf64((c->r[5] + 0xffffffd0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439c3fu, 2u, 0xd8ddull, 0x0ull);
    fdrop(c);  /* 00439c3f FSTP ST0 */
    s3_instruction(c, 0x00439c41u, 5u, 0xfffc933fe8ull, 0x0ull);
    {   /* 00439c41 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x439c46u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00439c46u);
    s3_instruction(c, 0x00439c46u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 00439c46 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439c49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00439c49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439c4bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00439c4b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00439c4fu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00439c5a; }  /* 00439c4f JNE 0x439c5a */
    s3_instruction(c, 0x00439c51u, 1u, 0x57ull, 0x0ull);
    {   /* 00439c51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c52u, 5u, 0x62618de8ull, 0x0ull);
    {   /* 00439c52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439c57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439c57u);
    s3_instruction(c, 0x00439c57u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 00439c57 MOV EAX,dword ptr [EBP + 0x24] */
L_00439c5a: ;
    s3_instruction(c, 0x00439c5au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00439c5a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00439c5cu, 3u, 0x3045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x30u)));  /* 00439c5c FLD double ptr [EBP + 0x30] */
    s3_instruction(c, 0x00439c5fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00439c5f SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439c62u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00439c62 MOV EDI,ESP */
    s3_instruction(c, 0x00439c64u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00439c64 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00439c67u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439c67 MOVSD */
    s3_instruction(c, 0x00439c68u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439c68 MOVSD */
    s3_instruction(c, 0x00439c69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439c69 MOVSD */
    s3_instruction(c, 0x00439c6au, 1u, 0x51ull, 0x0ull);
    {   /* 00439c6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c6bu, 1u, 0x51ull, 0x0ull);
    {   /* 00439c6b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c6cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00439c6c MOVSD */
    s3_instruction(c, 0x00439c6du, 3u, 0x241cddull, 0x0ull);
    {   /* 00439c6d FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x00439c70u, 1u, 0x50ull, 0x0ull);
    {   /* 00439c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c71u, 3u, 0x2c4589ull, 0x0ull);
    wr32((c->r[5] + 0x2cu), (uint32_t)(c->r[0]));  /* 00439c71 MOV dword ptr [EBP + 0x2c],EAX */
    s3_instruction(c, 0x00439c74u, 6u, 0xa091ffull, 0x0ull);
    {   /* 00439c74 CALL dword ptr [ECX + 0xa0] */
        uint32_t t_ = rd32((c->r[1] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x439c7au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00439c7au);
    s3_instruction(c, 0x00439c7au, 2u, 0xc085ull, 0x0ull);
    {   /* 00439c7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439c7cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00439c8c; }  /* 00439c7c JGE 0x439c8c */
    s3_instruction(c, 0x00439c7eu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00439c7e PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c83u, 3u, 0x2c75ffull, 0x0ull);
    {   /* 00439c83 PUSH dword ptr [EBP + 0x2c] */
        uint32_t v_ = rd32((c->r[5] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c86u, 1u, 0x50ull, 0x0ull);
    {   /* 00439c86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c87u, 5u, 0x626166e8ull, 0x0ull);
    {   /* 00439c87 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x439c8cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00439c8cu);
L_00439c8c: ;
    s3_instruction(c, 0x00439c8cu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00439c8c LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00439c8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00439c8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c90u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00439c90 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00439c94u, 5u, 0xfffc8c84e8ull, 0x0ull);
    {   /* 00439c94 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x439c99u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00439c99u);
    s3_instruction(c, 0x00439c99u, 2u, 0xc085ull, 0x0ull);
    {   /* 00439c99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439c9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00439c9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00439c9cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00439ca4; }  /* 00439c9c JGE 0x439ca4 */
    s3_instruction(c, 0x00439c9eu, 1u, 0x50ull, 0x0ull);
    {   /* 00439c9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439c9fu, 5u, 0x626140e8ull, 0x0ull);
    {   /* 00439c9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439ca4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439ca4u);
L_00439ca4: ;
    s3_instruction(c, 0x00439ca4u, 3u, 0xd045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd0u)));  /* 00439ca4 FLD double ptr [EBP + -0x30] */
    s3_instruction(c, 0x00439ca7u, 5u, 0x62836ce8ull, 0x0ull);
    {   /* 00439ca7 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x439cacu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00439cacu);
    s3_instruction(c, 0x00439cacu, 3u, 0xd845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 00439cac FLD double ptr [EBP + -0x28] */
    s3_instruction(c, 0x00439cafu, 1u, 0x50ull, 0x0ull);
    {   /* 00439caf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439cb0u, 5u, 0x628363e8ull, 0x0ull);
    {   /* 00439cb0 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x439cb5u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00439cb5u);
    s3_instruction(c, 0x00439cb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00439cb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439cb6u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00439cb6 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439cb9u, 5u, 0xfffee53de8ull, 0x0ull);
    {   /* 00439cb9 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x439cbeu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00439cbeu);
    s3_instruction(c, 0x00439cbeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00439cbe MOV ECX,EAX */
    s3_instruction(c, 0x00439cc0u, 5u, 0xdbe8ull, 0x0ull);
    {   /* 00439cc0 CALL 0x439da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x439cc5u);
        CALL_FN(00439da0);
    }
    s3_verify_return(c, 0x00439cc5u);
    s3_instruction(c, 0x00439cc5u, 2u, 0xff33ull, 0x0ull);
    {   /* 00439cc5 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439cc7u, 2u, 0x5ebull, 0x0ull);
    goto L_00439cce;  /* 00439cc7 JMP 0x439cce */
L_00439cc9: ;
    s3_instruction(c, 0x00439cc9u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00439cc9 MOV EBX,0xbf6300 */
L_00439cce: ;
    s3_instruction(c, 0x00439cceu, 3u, 0x1845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x18u)));  /* 00439cce FLD double ptr [EBP + 0x18] */
    s3_instruction(c, 0x00439cd1u, 5u, 0x628342e8ull, 0x0ull);
    {   /* 00439cd1 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x439cd6u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00439cd6u);
    s3_instruction(c, 0x00439cd6u, 3u, 0x1045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x10u)));  /* 00439cd6 FLD double ptr [EBP + 0x10] */
    s3_instruction(c, 0x00439cd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00439cd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439cdau, 5u, 0x628339e8ull, 0x0ull);
    {   /* 00439cda CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x439cdfu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x00439cdfu);
    s3_instruction(c, 0x00439cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00439cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439ce0u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00439ce0 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439ce3u, 5u, 0xfffee513e8ull, 0x0ull);
    {   /* 00439ce3 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x439ce8u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00439ce8u);
    s3_instruction(c, 0x00439ce8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00439ce8 MOV ECX,EAX */
    s3_instruction(c, 0x00439ceau, 5u, 0xb1e8ull, 0x0ull);
    {   /* 00439cea CALL 0x439da0 */
        c->r[4] -= 4; wr32(c->r[4], 0x439cefu);
        CALL_FN(00439da0);
    }
    s3_verify_return(c, 0x00439cefu);
    s3_instruction(c, 0x00439cefu, 1u, 0x53ull, 0x0ull);
    {   /* 00439cef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439cf0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00439cf0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00439cf3u, 5u, 0xfffece8de8ull, 0x0ull);
    {   /* 00439cf3 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x439cf8u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00439cf8u);
    s3_instruction(c, 0x00439cf8u, 1u, 0x53ull, 0x0ull);
    {   /* 00439cf8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439cf9u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00439cf9 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00439cfcu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00439cfc MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00439d00u, 5u, 0xfffece80e8ull, 0x0ull);
    {   /* 00439d00 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x439d05u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x00439d05u);
    s3_instruction(c, 0x00439d05u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00439d05 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00439d08u, 1u, 0x50ull, 0x0ull);
    {   /* 00439d08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d09u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00439d09 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00439d0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00439d0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d0du, 1u, 0x57ull, 0x0ull);
    {   /* 00439d0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d0eu, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00439d0e LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439d11u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00439d11 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00439d15u, 5u, 0xfffee4e1e8ull, 0x0ull);
    {   /* 00439d15 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x439d1au);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00439d1au);
    s3_instruction(c, 0x00439d1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00439d1a MOV ECX,EAX */
    s3_instruction(c, 0x00439d1cu, 5u, 0xfffecf17e8ull, 0x0ull);
    {   /* 00439d1c CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x439d21u);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x00439d21u);
    s3_instruction(c, 0x00439d21u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00439d21 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00439d24u, 1u, 0x50ull, 0x0ull);
    {   /* 00439d24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d25u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00439d25 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00439d29u, 5u, 0xfffc8befe8ull, 0x0ull);
    {   /* 00439d29 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x439d2eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00439d2eu);
    s3_instruction(c, 0x00439d2eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00439d2e CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439d30u, 1u, 0x59ull, 0x0ull);
    {   /* 00439d30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00439d31u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00439d39; }  /* 00439d31 JGE 0x439d39 */
    s3_instruction(c, 0x00439d33u, 1u, 0x50ull, 0x0ull);
    {   /* 00439d33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d34u, 5u, 0x6260abe8ull, 0x0ull);
    {   /* 00439d34 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439d39u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439d39u);
L_00439d39: ;
    s3_instruction(c, 0x00439d39u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00439d39 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00439d3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00439d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d3du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00439d3d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00439d41u, 5u, 0xfffc8bd7e8ull, 0x0ull);
    {   /* 00439d41 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x439d46u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00439d46u);
    s3_instruction(c, 0x00439d46u, 2u, 0xc73bull, 0x0ull);
    {   /* 00439d46 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439d48u, 1u, 0x59ull, 0x0ull);
    {   /* 00439d48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00439d49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00439d51; }  /* 00439d49 JGE 0x439d51 */
    s3_instruction(c, 0x00439d4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00439d4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d4cu, 5u, 0x626093e8ull, 0x0ull);
    {   /* 00439d4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x439d51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00439d51u);
L_00439d51: ;
    s3_instruction(c, 0x00439d51u, 1u, 0x51ull, 0x0ull);
    {   /* 00439d51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d52u, 3u, 0x24458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x24u);  /* 00439d52 LEA EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439d55u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00439d55 MOV ECX,ESP */
    s3_instruction(c, 0x00439d57u, 3u, 0x2c6589ull, 0x0ull);
    wr32((c->r[5] + 0x2cu), (uint32_t)(c->r[4]));  /* 00439d57 MOV dword ptr [EBP + 0x2c],ESP */
    s3_instruction(c, 0x00439d5au, 1u, 0x50ull, 0x0ull);
    {   /* 00439d5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d5bu, 5u, 0xfffda84be8ull, 0x0ull);
    {   /* 00439d5b CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x439d60u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00439d60u);
    s3_instruction(c, 0x00439d60u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00439d60 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00439d63u, 5u, 0xffffc007e8ull, 0x0ull);
    {   /* 00439d63 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x439d68u);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x00439d68u);
    s3_instruction(c, 0x00439d68u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00439d68 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00439d6bu, 3u, 0x24458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x24u);  /* 00439d6b LEA EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439d6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00439d6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439d6fu, 5u, 0xfffda837e8ull, 0x0ull);
    {   /* 00439d6f CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x439d74u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00439d74u);
    s3_instruction(c, 0x00439d74u, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00439d74 LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00439d77u, 5u, 0xfffdb949e8ull, 0x0ull);
    {   /* 00439d77 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x439d7cu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00439d7cu);
    s3_instruction(c, 0x00439d7cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00439d7c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00439d7fu, 5u, 0xfffc8a65e8ull, 0x0ull);
    {   /* 00439d7f CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x439d84u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00439d84u);
    s3_instruction(c, 0x00439d84u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00439d84 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00439d87u, 5u, 0xfffdb939e8ull, 0x0ull);
    {   /* 00439d87 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x439d8cu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00439d8cu);
    s3_instruction(c, 0x00439d8cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00439d8c MOV EAX,dword ptr [EBP + 0x8] */
L_00439d8f: ;
    s3_instruction(c, 0x00439d8fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00439d8f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00439d92u, 1u, 0x5full, 0x0ull);
    {   /* 00439d92 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00439d93u, 1u, 0x5eull, 0x0ull);
    {   /* 00439d93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00439d94u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00439d94 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00439d9bu, 1u, 0x5bull, 0x0ull);
    {   /* 00439d9b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00439d9cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00439d9c LEAVE */
    s3_instruction(c, 0x00439d9du, 3u, 0x30c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 52u; recomp_return(c); return;  /* 00439d9d RET 0x30 */
}
void fn_00439da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00439da0u, 1u, 0x56ull, 0x0ull);
    {   /* 00439da0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439da1u, 1u, 0x57ull, 0x0ull);
    {   /* 00439da1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439da2u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00439da2 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439da6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00439da6 MOV ESI,ECX */
    s3_instruction(c, 0x00439da8u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00439da8 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439dacu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00439dac MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00439daeu, 1u, 0x56ull, 0x0ull);
    {   /* 00439dae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439dafu, 3u, 0x4450ffull, 0x0ull);
    {   /* 00439daf CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x439db2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00439db2u);
    s3_instruction(c, 0x00439db2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00439db2 MOV EDI,EAX */
    s3_instruction(c, 0x00439db4u, 2u, 0xff85ull, 0x0ull);
    {   /* 00439db4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00439db6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00439dc4; }  /* 00439db6 JGE 0x439dc4 */
    s3_instruction(c, 0x00439db8u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00439db8 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439dbdu, 1u, 0x56ull, 0x0ull);
    {   /* 00439dbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439dbeu, 1u, 0x57ull, 0x0ull);
    {   /* 00439dbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00439dbfu, 5u, 0x62602ee8ull, 0x0ull);
    {   /* 00439dbf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x439dc4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00439dc4u);
L_00439dc4: ;
    s3_instruction(c, 0x00439dc4u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00439dc4 MOV EAX,EDI */
    s3_instruction(c, 0x00439dc6u, 1u, 0x5full, 0x0ull);
    {   /* 00439dc6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00439dc7u, 1u, 0x5eull, 0x0ull);
    {   /* 00439dc7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00439dc8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00439dc8 RET 0x8 */
}
void fn_0043a8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043a8c4u, 5u, 0xa7a009b8ull, 0x0ull);
    c->r[0] = 0xa7a009u;  /* 0043a8c4 MOV EAX,0xa7a009 */
    s3_instruction(c, 0x0043a8c9u, 5u, 0x6262cae8ull, 0x0ull);
    {   /* 0043a8c9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43a8ceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043a8ceu);
    s3_instruction(c, 0x0043a8ceu, 6u, 0x41cec81ull, 0x0ull);
    {   /* 0043a8ce SUB ESP,0x41c */
        uint32_t a_ = c->r[4], b_ = 0x41cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a8d4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043a8d4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043a8d7u, 1u, 0x53ull, 0x0ull);
    {   /* 0043a8d7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a8d8u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0043a8d8 MOV EBX,ECX */
    s3_instruction(c, 0x0043a8dau, 3u, 0xc433bull, 0x0ull);
    {   /* 0043a8da CMP EAX,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a8ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0043a8dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a8deu, 1u, 0x57ull, 0x0ull);
    {   /* 0043a8de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a8dfu, 6u, 0x61f8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0043af04; }  /* 0043a8df JLE 0x43af04 */
    s3_instruction(c, 0x0043a8e5u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0043a8e5 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0043a8e7u, 2u, 0xff33ull, 0x0ull);
    {   /* 0043a8e7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a8e9u, 2u, 0xc72bull, 0x0ull);
    {   /* 0043a8e9 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a8ebu, 6u, 0x2ed840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043abde; }  /* 0043a8eb JE 0x43abde */
    s3_instruction(c, 0x0043a8f1u, 1u, 0x48ull, 0x0ull);
    {   /* 0043a8f1 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a8f2u, 6u, 0x16c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aa64; }  /* 0043a8f2 JE 0x43aa64 */
    s3_instruction(c, 0x0043a8f8u, 1u, 0x48ull, 0x0ull);
    {   /* 0043a8f8 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a8f9u, 6u, 0x145840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aa44; }  /* 0043a8f9 JE 0x43aa44 */
    s3_instruction(c, 0x0043a8ffu, 1u, 0x48ull, 0x0ull);
    {   /* 0043a8ff DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a900u, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043a98e; }  /* 0043a900 JE 0x43a98e */
    s3_instruction(c, 0x0043a906u, 1u, 0x48ull, 0x0ull);
    {   /* 0043a906 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a907u, 2u, 0x4474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043a94d; }  /* 0043a907 JE 0x43a94d */
    s3_instruction(c, 0x0043a909u, 1u, 0x48ull, 0x0ull);
    {   /* 0043a909 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a90au, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043a935; }  /* 0043a90a JE 0x43a935 */
    s3_instruction(c, 0x0043a90cu, 1u, 0x48ull, 0x0ull);
    {   /* 0043a90c DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a90du, 6u, 0x5ec850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0043aeff; }  /* 0043a90d JNE 0x43aeff */
    s3_instruction(c, 0x0043a913u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 0043a913 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0043a918u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043a918 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a91au, 6u, 0x5df840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aeff; }  /* 0043a91a JE 0x43aeff */
    s3_instruction(c, 0x0043a920u, 2u, 0xff6aull, 0x0ull);
    {   /* 0043a920 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a922u, 3u, 0x1073ffull, 0x0ull);
    {   /* 0043a922 PUSH dword ptr [EBX + 0x10] */
        uint32_t v_ = rd32((c->r[3] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a925u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0043a925 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0043a92bu, 5u, 0x173c6e8ull, 0x0ull);
    {   /* 0043a92b CALL 0x451cf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x43a930u);
        recomp_call(c, 0x451cf6u);
    }
    s3_verify_return(c, 0x0043a930u);
    s3_instruction(c, 0x0043a930u, 5u, 0x5cae9ull, 0x0ull);
    goto L_0043aeff;  /* 0043a930 JMP 0x43aeff */
L_0043a935: ;
    s3_instruction(c, 0x0043a935u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0043a935 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0043a93bu, 1u, 0x57ull, 0x0ull);
    {   /* 0043a93b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a93cu, 1u, 0x57ull, 0x0ull);
    {   /* 0043a93c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a93du, 1u, 0x57ull, 0x0ull);
    {   /* 0043a93d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a93eu, 2u, 0x16aull, 0x0ull);
    {   /* 0043a93e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a940u, 3u, 0x873ffull, 0x0ull);
    {   /* 0043a940 PUSH dword ptr [EBX + 0x8] */
        uint32_t v_ = rd32((c->r[3] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a943u, 5u, 0x49b9e8ull, 0x0ull);
    {   /* 0043a943 CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x43a948u);
        recomp_call(c, 0x43f301u);
    }
    s3_verify_return(c, 0x0043a948u);
    s3_instruction(c, 0x0043a948u, 5u, 0x5b2e9ull, 0x0ull);
    goto L_0043aeff;  /* 0043a948 JMP 0x43aeff */
L_0043a94d: ;
    s3_instruction(c, 0x0043a94du, 6u, 0xbebf98358bull, 0x0ull);
    c->r[6] = rd32(0xbebf98u);  /* 0043a94d MOV ESI,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0043a953u, 6u, 0x1dc9b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x1dcu));  /* 0043a953 MOV EBX,dword ptr [EBX + 0x1dc] */
    s3_instruction(c, 0x0043a959u, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 0043a959 LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0043a95fu, 2u, 0xdef7ull, 0x0ull);
    {   /* 0043a95f NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a961u, 2u, 0xf61bull, 0x0ull);
    {   /* 0043a961 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a963u, 1u, 0x51ull, 0x0ull);
    {   /* 0043a963 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a964u, 2u, 0xf023ull, 0x0ull);
    {   /* 0043a964 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a966u, 2u, 0xdf3bull, 0x0ull);
    {   /* 0043a966 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a968u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0043a968 MOV EAX,ESP */
    s3_instruction(c, 0x0043a96au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0043a96a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0043a96du, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0043a96d MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x0043a96fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043a97b; }  /* 0043a96f JE 0x43a97b */
    s3_instruction(c, 0x0043a971u, 3u, 0x8c383ull, 0x0ull);
    {   /* 0043a971 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a974u, 1u, 0x53ull, 0x0ull);
    {   /* 0043a974 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a975u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0043a975 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x43a97bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043a97bu);
L_0043a97b: ;
    s3_instruction(c, 0x0043a97bu, 5u, 0x6e394e8ull, 0x0ull);
    {   /* 0043a97b CALL 0x4a8d14 */
        c->r[4] -= 4; wr32(c->r[4], 0x43a980u);
        recomp_call(c, 0x4a8d14u);
    }
    s3_verify_return(c, 0x0043a980u);
    s3_instruction(c, 0x0043a980u, 1u, 0x59ull, 0x0ull);
    {   /* 0043a980 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043a981u, 1u, 0x50ull, 0x0ull);
    {   /* 0043a981 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a982u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0043a982 MOV ECX,ESI */
    s3_instruction(c, 0x0043a984u, 5u, 0x1c822e8ull, 0x0ull);
    {   /* 0043a984 CALL 0x4571ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43a989u);
        CALL_FN(004571ab);
    }
    s3_verify_return(c, 0x0043a989u);
    s3_instruction(c, 0x0043a989u, 5u, 0x571e9ull, 0x0ull);
    goto L_0043aeff;  /* 0043a989 JMP 0x43aeff */
L_0043a98e: ;
    s3_instruction(c, 0x0043a98eu, 5u, 0x42822ebeull, 0x0ull);
    c->r[6] = 0x42822eu;  /* 0043a98e MOV ESI,0x42822e */
    s3_instruction(c, 0x0043a993u, 1u, 0x56ull, 0x0ull);
    {   /* 0043a993 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a994u, 5u, 0x444f9a68ull, 0x0ull);
    {   /* 0043a994 PUSH 0x444f9a */
        uint32_t v_ = 0x444f9au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a999u, 2u, 0x346aull, 0x0ull);
    {   /* 0043a999 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a99bu, 2u, 0x86aull, 0x0ull);
    {   /* 0043a99b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a99du, 6u, 0xfffffbd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbd8u);  /* 0043a99d LEA EAX,dword ptr [EBP + -0x428] */
    s3_instruction(c, 0x0043a9a3u, 1u, 0x50ull, 0x0ull);
    {   /* 0043a9a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a9a4u, 5u, 0x627095e8ull, 0x0ull);
    {   /* 0043a9a4 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x43a9a9u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0043a9a9u);
    s3_instruction(c, 0x0043a9a9u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 0043a9a9 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x0043a9afu, 7u, 0x1bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1bu));  /* 0043a9af MOV dword ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0043a9b6u, 5u, 0x562e8ull, 0x0ull);
    {   /* 0043a9b6 CALL 0x43af1d */
        c->r[4] -= 4; wr32(c->r[4], 0x43a9bbu);
        recomp_call(c, 0x43af1du);
    }
    s3_verify_return(c, 0x0043a9bbu);
    s3_instruction(c, 0x0043a9bbu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0043a9bb MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0043a9c1u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0043a9c1 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a9c3u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0043a9c3 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0043a9c7u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043aa05; }  /* 0043a9c7 JE 0x43aa05 */
    s3_instruction(c, 0x0043a9c9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0043a9c9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0043a9ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0043a9cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a9cdu, 5u, 0xfffeb339e8ull, 0x0ull);
    {   /* 0043a9cd CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x43a9d2u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0043a9d2u);
    s3_instruction(c, 0x0043a9d2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0043a9d2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0043a9d5u, 6u, 0xfffffbd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffbd8u);  /* 0043a9d5 LEA ECX,dword ptr [EBP + -0x428] */
    s3_instruction(c, 0x0043a9dbu, 1u, 0x51ull, 0x0ull);
    {   /* 0043a9db PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a9dcu, 3u, 0x3cc383ull, 0x0ull);
    {   /* 0043a9dc ADD EBX,0x3c */
        uint32_t a_ = c->r[3], b_ = 0x3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a9dfu, 1u, 0x53ull, 0x0ull);
    {   /* 0043a9df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a9e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0043a9e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a9e1u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 0043a9e1 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x0043a9e7u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0043a9e7 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0043a9ebu, 5u, 0xac8bde8ull, 0x0ull);
    {   /* 0043a9eb CALL 0x4e72ad */
        c->r[4] -= 4; wr32(c->r[4], 0x43a9f0u);
        recomp_call(c, 0x4e72adu);
    }
    s3_verify_return(c, 0x0043a9f0u);
    s3_instruction(c, 0x0043a9f0u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 0043a9f0 CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043a9f3u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0043a9f3 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0043a9f7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043aa05; }  /* 0043a9f7 JE 0x43aa05 */
    s3_instruction(c, 0x0043a9f9u, 1u, 0x57ull, 0x0ull);
    {   /* 0043a9f9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043a9fau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0043a9fa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0043a9fdu, 5u, 0xfffee242e8ull, 0x0ull);
    {   /* 0043a9fd CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aa02u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0043aa02u);
    s3_instruction(c, 0x0043aa02u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0043aa02 MOV dword ptr [EBP + -0x24],EDI */
L_0043aa05: ;
    s3_instruction(c, 0x0043aa05u, 5u, 0xbebf98a1ull, 0x0ull);
    c->r[0] = rd32(0xbebf98u);  /* 0043aa05 MOV EAX,dword ptr [0xbebf98] */
    s3_instruction(c, 0x0043aa0au, 2u, 0xc73bull, 0x0ull);
    {   /* 0043aa0a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aa0cu, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043aa20; }  /* 0043aa0c JE 0x43aa20 */
    s3_instruction(c, 0x0043aa0eu, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 0043aa0e LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x0043aa14u, 1u, 0x51ull, 0x0ull);
    {   /* 0043aa14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa15u, 6u, 0x88888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x88u);  /* 0043aa15 LEA ECX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x0043aa1bu, 5u, 0x16b81e8ull, 0x0ull);
    {   /* 0043aa1b CALL 0x4515a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aa20u);
        recomp_call(c, 0x4515a1u);
    }
    s3_verify_return(c, 0x0043aa20u);
L_0043aa20: ;
    s3_instruction(c, 0x0043aa20u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043aa20 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aa24u, 1u, 0x56ull, 0x0ull);
    {   /* 0043aa24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa25u, 2u, 0x346aull, 0x0ull);
    {   /* 0043aa25 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa27u, 2u, 0x86aull, 0x0ull);
    {   /* 0043aa27 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa29u, 6u, 0xfffffbd8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffbd8u);  /* 0043aa29 LEA EAX,dword ptr [EBP + -0x428] */
    s3_instruction(c, 0x0043aa2fu, 1u, 0x50ull, 0x0ull);
    {   /* 0043aa2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa30u, 10u, 0x440fffffd7885c7ull, 0xafull);
    wr32((c->r[5] + 0xfffffd78u), (uint32_t)(0xaf0440u));  /* 0043aa30 MOV dword ptr [EBP + -0x288],0xaf0440 */
    s3_instruction(c, 0x0043aa3au, 5u, 0x626659e8ull, 0x0ull);
    {   /* 0043aa3a CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aa3fu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0043aa3fu);
    s3_instruction(c, 0x0043aa3fu, 5u, 0x4bbe9ull, 0x0ull);
    goto L_0043aeff;  /* 0043aa3f JMP 0x43aeff */
L_0043aa44: ;
    s3_instruction(c, 0x0043aa44u, 5u, 0xffffcfc3e8ull, 0x0ull);
    {   /* 0043aa44 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x43aa49u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x0043aa49u);
    s3_instruction(c, 0x0043aa49u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043aa49 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aa4bu, 6u, 0x4ae840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aeff; }  /* 0043aa4b JE 0x43aeff */
    s3_instruction(c, 0x0043aa51u, 1u, 0x57ull, 0x0ull);
    {   /* 0043aa51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa52u, 1u, 0x57ull, 0x0ull);
    {   /* 0043aa52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa53u, 1u, 0x57ull, 0x0ull);
    {   /* 0043aa53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa54u, 1u, 0x57ull, 0x0ull);
    {   /* 0043aa54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa55u, 3u, 0x3873ffull, 0x0ull);
    {   /* 0043aa55 PUSH dword ptr [EBX + 0x38] */
        uint32_t v_ = rd32((c->r[3] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043aa58 MOV ECX,EAX */
    s3_instruction(c, 0x0043aa5au, 5u, 0xf58fee8ull, 0x0ull);
    {   /* 0043aa5a CALL 0x53035d */
        c->r[4] -= 4; wr32(c->r[4], 0x43aa5fu);
        recomp_call(c, 0x53035du);
    }
    s3_verify_return(c, 0x0043aa5fu);
    s3_instruction(c, 0x0043aa5fu, 5u, 0x49be9ull, 0x0ull);
    goto L_0043aeff;  /* 0043aa5f JMP 0x43aeff */
L_0043aa64: ;
    s3_instruction(c, 0x0043aa64u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043aa64 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043aa69u, 1u, 0x56ull, 0x0ull);
    {   /* 0043aa69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa6au, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0043aa6a LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043aa6du, 5u, 0xfffc8513e8ull, 0x0ull);
    {   /* 0043aa6d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aa72u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043aa72u);
    s3_instruction(c, 0x0043aa72u, 1u, 0x56ull, 0x0ull);
    {   /* 0043aa72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa73u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0043aa73 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0043aa79u, 7u, 0x11fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x11u));  /* 0043aa79 MOV dword ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0043aa80u, 5u, 0xfffc8500e8ull, 0x0ull);
    {   /* 0043aa80 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aa85u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043aa85u);
    s3_instruction(c, 0x0043aa85u, 1u, 0x57ull, 0x0ull);
    {   /* 0043aa85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa86u, 1u, 0x57ull, 0x0ull);
    {   /* 0043aa86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa87u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0043aa87 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043aa8au, 1u, 0x50ull, 0x0ull);
    {   /* 0043aa8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa8bu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0043aa8b LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0043aa91u, 1u, 0x50ull, 0x0ull);
    {   /* 0043aa91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa92u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 0043aa92 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0043aa95u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0043aa95 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0043aa99u, 5u, 0xfffd9beee8ull, 0x0ull);
    {   /* 0043aa99 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43aa9eu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043aa9eu);
    s3_instruction(c, 0x0043aa9eu, 1u, 0x51ull, 0x0ull);
    {   /* 0043aa9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aa9fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043aa9f MOV ECX,ESP */
    s3_instruction(c, 0x0043aaa1u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0043aaa1 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0043aaa4u, 1u, 0x50ull, 0x0ull);
    {   /* 0043aaa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aaa5u, 5u, 0xfffc88d8e8ull, 0x0ull);
    {   /* 0043aaa5 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aaaau);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0043aaaau);
    s3_instruction(c, 0x0043aaaau, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0043aaaa LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0043aab0u, 1u, 0x50ull, 0x0ull);
    {   /* 0043aab0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aab1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 0043aab1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x0043aab5u, 5u, 0xfffcb9b8e8ull, 0x0ull);
    {   /* 0043aab5 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aabau);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0043aabau);
    s3_instruction(c, 0x0043aabau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043aaba MOV ECX,EAX */
    s3_instruction(c, 0x0043aabcu, 5u, 0xfffc7bbfe8ull, 0x0ull);
    {   /* 0043aabc CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aac1u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0043aac1u);
    s3_instruction(c, 0x0043aac1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043aac1 MOV ECX,EAX */
    s3_instruction(c, 0x0043aac3u, 5u, 0xfffc8fcbe8ull, 0x0ull);
    {   /* 0043aac3 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aac8u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0043aac8u);
    s3_instruction(c, 0x0043aac8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043aac8 MOV ECX,EAX */
    s3_instruction(c, 0x0043aacau, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0043aaca MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0043aaceu, 5u, 0xfffc87dfe8ull, 0x0ull);
    {   /* 0043aace CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aad3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0043aad3u);
    s3_instruction(c, 0x0043aad3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043aad3 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aad5u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0043aad5 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0043aad8u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0043aad8 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0043aadbu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043aafa; }  /* 0043aadb JE 0x43aafa */
    s3_instruction(c, 0x0043aaddu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0043aadd LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0043aae0u, 1u, 0x50ull, 0x0ull);
    {   /* 0043aae0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aae1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0043aae1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043aae4u, 5u, 0xfffca7c4e8ull, 0x0ull);
    {   /* 0043aae4 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x43aae9u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0043aae9u);
    s3_instruction(c, 0x0043aae9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043aae9 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aaebu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043aafa; }  /* 0043aaeb JGE 0x43aafa */
    s3_instruction(c, 0x0043aaedu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0043aaed CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aaf2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043aafa; }  /* 0043aaf2 JE 0x43aafa */
    s3_instruction(c, 0x0043aaf4u, 1u, 0x50ull, 0x0ull);
    {   /* 0043aaf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aaf5u, 5u, 0x6252eae8ull, 0x0ull);
    {   /* 0043aaf5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aafau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043aafau);
L_0043aafa: ;
    s3_instruction(c, 0x0043aafau, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0043aafa LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0043ab00u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ab00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab01u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0043ab01 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0043ab05u, 5u, 0xfffc7e13e8ull, 0x0ull);
    {   /* 0043ab05 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43ab0au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043ab0au);
    s3_instruction(c, 0x0043ab0au, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ab0a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ab0cu, 1u, 0x59ull, 0x0ull);
    {   /* 0043ab0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ab0du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ab15; }  /* 0043ab0d JGE 0x43ab15 */
    s3_instruction(c, 0x0043ab0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ab0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab10u, 5u, 0x6252cfe8ull, 0x0ull);
    {   /* 0043ab10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ab15u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ab15u);
L_0043ab15: ;
    s3_instruction(c, 0x0043ab15u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0043ab15 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0043ab1bu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ab1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab1cu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0043ab1c MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0043ab20u, 5u, 0xfffc7df8e8ull, 0x0ull);
    {   /* 0043ab20 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43ab25u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043ab25u);
    s3_instruction(c, 0x0043ab25u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ab25 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ab27u, 1u, 0x59ull, 0x0ull);
    {   /* 0043ab27 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ab28u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ab30; }  /* 0043ab28 JGE 0x43ab30 */
    s3_instruction(c, 0x0043ab2au, 1u, 0x50ull, 0x0ull);
    {   /* 0043ab2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab2bu, 5u, 0x6252b4e8ull, 0x0ull);
    {   /* 0043ab2b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ab30u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ab30u);
L_0043ab30: ;
    s3_instruction(c, 0x0043ab30u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0043ab30 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0043ab33u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ab33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab34u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0043ab34 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0043ab38u, 5u, 0xfffc7de0e8ull, 0x0ull);
    {   /* 0043ab38 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43ab3du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043ab3du);
    s3_instruction(c, 0x0043ab3du, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ab3d CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ab3fu, 1u, 0x59ull, 0x0ull);
    {   /* 0043ab3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ab40u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ab48; }  /* 0043ab40 JGE 0x43ab48 */
    s3_instruction(c, 0x0043ab42u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ab42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab43u, 5u, 0x62529ce8ull, 0x0ull);
    {   /* 0043ab43 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ab48u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ab48u);
L_0043ab48: ;
    s3_instruction(c, 0x0043ab48u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0043ab48 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043ab4bu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0043ab4b CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ab4du, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043abc7; }  /* 0043ab4d JE 0x43abc7 */
    s3_instruction(c, 0x0043ab4fu, 5u, 0xfffcf39be8ull, 0x0ull);
    {   /* 0043ab4f CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x43ab54u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0043ab54u);
    s3_instruction(c, 0x0043ab54u, 2u, 0xc085ull, 0x0ull);
    {   /* 0043ab54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ab56u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043abc4; }  /* 0043ab56 JE 0x43abc4 */
    s3_instruction(c, 0x0043ab58u, 3u, 0x2073ffull, 0x0ull);
    {   /* 0043ab58 PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab5bu, 3u, 0x3043ddull, 0x0ull);
    fpush(c, rdf64((c->r[3] + 0x30u)));  /* 0043ab5b FLD double ptr [EBX + 0x30] */
    s3_instruction(c, 0x0043ab5eu, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 0043ab5e LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x0043ab61u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ab61 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab62u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ab62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab63u, 3u, 0x241cddull, 0x0ull);
    {   /* 0043ab63 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043ab66u, 3u, 0x2473ffull, 0x0ull);
    {   /* 0043ab66 PUSH dword ptr [EBX + 0x24] */
        uint32_t v_ = rd32((c->r[3] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab69u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ab69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab6au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043ab6a MOV ECX,ESP */
    s3_instruction(c, 0x0043ab6cu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0043ab6c MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0043ab6fu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ab6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab70u, 5u, 0xa42ce8ull, 0x0ull);
    {   /* 0043ab70 CALL 0x444fa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ab75u);
        recomp_call(c, 0x444fa1u);
    }
    s3_verify_return(c, 0x0043ab75u);
    s3_instruction(c, 0x0043ab75u, 3u, 0x1443dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x14u)));  /* 0043ab75 FILD dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x0043ab78u, 3u, 0x2c73ffull, 0x0ull);
    {   /* 0043ab78 PUSH dword ptr [EBX + 0x2c] */
        uint32_t v_ = rd32((c->r[3] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab7bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0043ab7b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043ab7eu, 3u, 0x2873ffull, 0x0ull);
    {   /* 0043ab7e PUSH dword ptr [EBX + 0x28] */
        uint32_t v_ = rd32((c->r[3] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab81u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ab81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab82u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ab82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab83u, 3u, 0x241cddull, 0x0ull);
    {   /* 0043ab83 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043ab86u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ab86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab87u, 3u, 0x1043dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x10u)));  /* 0043ab87 FILD dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0043ab8au, 1u, 0x51ull, 0x0ull);
    {   /* 0043ab8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab8bu, 3u, 0x241cddull, 0x0ull);
    {   /* 0043ab8b FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043ab8eu, 1u, 0x51ull, 0x0ull);
    {   /* 0043ab8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab8fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043ab8f MOV ECX,ESP */
    s3_instruction(c, 0x0043ab91u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0043ab91 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0043ab94u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ab94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ab95u, 5u, 0xfffed628e8ull, 0x0ull);
    {   /* 0043ab95 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ab9au);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0043ab9au);
    s3_instruction(c, 0x0043ab9au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0043ab9a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0043ab9eu, 5u, 0xffff8119e8ull, 0x0ull);
    {   /* 0043ab9e CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x43aba3u);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0043aba3u);
    s3_instruction(c, 0x0043aba3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043aba3 MOV ECX,EAX */
    s3_instruction(c, 0x0043aba5u, 5u, 0x3c0e8ull, 0x0ull);
    {   /* 0043aba5 CALL 0x43af6a */
        c->r[4] -= 4; wr32(c->r[4], 0x43abaau);
        CALL_FN(0043af6a);
    }
    s3_verify_return(c, 0x0043abaau);
    s3_instruction(c, 0x0043abaau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043abaa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043abaeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043abae MOV EAX,dword ptr [EBP + 0x8] */
L_0043abb1: ;
    s3_instruction(c, 0x0043abb1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043abb1 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043abb3u, 6u, 0x346840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aeff; }  /* 0043abb3 JE 0x43aeff */
    s3_instruction(c, 0x0043abb9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043abb9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043abbbu, 1u, 0x50ull, 0x0ull);
    {   /* 0043abbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043abbcu, 3u, 0x851ffull, 0x0ull);
    {   /* 0043abbc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43abbfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043abbfu);
    s3_instruction(c, 0x0043abbfu, 5u, 0x33be9ull, 0x0ull);
    goto L_0043aeff;  /* 0043abbf JMP 0x43aeff */
L_0043abc4: ;
    s3_instruction(c, 0x0043abc4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0043abc4 MOV ECX,dword ptr [EBP + 0x8] */
L_0043abc7: ;
    s3_instruction(c, 0x0043abc7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043abc7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043abcbu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0043abcb CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043abcdu, 6u, 0x32c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aeff; }  /* 0043abcd JE 0x43aeff */
    s3_instruction(c, 0x0043abd3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0043abd3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0043abd5u, 1u, 0x51ull, 0x0ull);
    {   /* 0043abd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043abd6u, 3u, 0x850ffull, 0x0ull);
    {   /* 0043abd6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43abd9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043abd9u);
    s3_instruction(c, 0x0043abd9u, 5u, 0x321e9ull, 0x0ull);
    goto L_0043aeff;  /* 0043abd9 JMP 0x43aeff */
L_0043abde: ;
    s3_instruction(c, 0x0043abdeu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 0043abde MOV ESI,0xbf6300 */
    s3_instruction(c, 0x0043abe3u, 1u, 0x56ull, 0x0ull);
    {   /* 0043abe3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043abe4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0043abe4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0043abe7u, 5u, 0xfffc8399e8ull, 0x0ull);
    {   /* 0043abe7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43abecu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043abecu);
    s3_instruction(c, 0x0043abecu, 1u, 0x56ull, 0x0ull);
    {   /* 0043abec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043abedu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 0043abed LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0043abf0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0043abf0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0043abf3u, 5u, 0xfffc838de8ull, 0x0ull);
    {   /* 0043abf3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43abf8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043abf8u);
    s3_instruction(c, 0x0043abf8u, 1u, 0x57ull, 0x0ull);
    {   /* 0043abf8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043abf9u, 1u, 0x57ull, 0x0ull);
    {   /* 0043abf9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043abfau, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0043abfa LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0043abfdu, 1u, 0x50ull, 0x0ull);
    {   /* 0043abfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043abfeu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0043abfe LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0043ac01u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ac01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac02u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 0043ac02 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0043ac05u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043ac05 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043ac09u, 5u, 0xfffd9a7ee8ull, 0x0ull);
    {   /* 0043ac09 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac0eu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043ac0eu);
    s3_instruction(c, 0x0043ac0eu, 1u, 0x51ull, 0x0ull);
    {   /* 0043ac0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac0fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043ac0f MOV ECX,ESP */
    s3_instruction(c, 0x0043ac11u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0043ac11 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0043ac14u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ac14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac15u, 5u, 0xfffc8768e8ull, 0x0ull);
    {   /* 0043ac15 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac1au);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0043ac1au);
    s3_instruction(c, 0x0043ac1au, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0043ac1a LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0043ac20u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ac20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac21u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043ac21 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043ac25u, 5u, 0xfffcb848e8ull, 0x0ull);
    {   /* 0043ac25 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac2au);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0043ac2au);
    s3_instruction(c, 0x0043ac2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043ac2a MOV ECX,EAX */
    s3_instruction(c, 0x0043ac2cu, 5u, 0xfffc7a4fe8ull, 0x0ull);
    {   /* 0043ac2c CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac31u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0043ac31u);
    s3_instruction(c, 0x0043ac31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043ac31 MOV ECX,EAX */
    s3_instruction(c, 0x0043ac33u, 5u, 0xfffc8e5be8ull, 0x0ull);
    {   /* 0043ac33 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac38u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0043ac38u);
    s3_instruction(c, 0x0043ac38u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043ac38 MOV ECX,EAX */
    s3_instruction(c, 0x0043ac3au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043ac3a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043ac3eu, 5u, 0xfffc866fe8ull, 0x0ull);
    {   /* 0043ac3e CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac43u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0043ac43u);
    s3_instruction(c, 0x0043ac43u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ac43 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ac45u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0043ac45 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0043ac48u, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0043ac48 MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0043ac4bu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043ac6a; }  /* 0043ac4b JE 0x43ac6a */
    s3_instruction(c, 0x0043ac4du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0043ac4d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0043ac50u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ac50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac51u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0043ac51 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043ac54u, 5u, 0xfffca654e8ull, 0x0ull);
    {   /* 0043ac54 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac59u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0043ac59u);
    s3_instruction(c, 0x0043ac59u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ac59 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ac5bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ac6a; }  /* 0043ac5b JGE 0x43ac6a */
    s3_instruction(c, 0x0043ac5du, 5u, 0x800040023dull, 0x0ull);
    {   /* 0043ac5d CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ac62u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043ac6a; }  /* 0043ac62 JE 0x43ac6a */
    s3_instruction(c, 0x0043ac64u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ac64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac65u, 5u, 0x62517ae8ull, 0x0ull);
    {   /* 0043ac65 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac6au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ac6au);
L_0043ac6a: ;
    s3_instruction(c, 0x0043ac6au, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 0043ac6a LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x0043ac70u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ac70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac71u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0043ac71 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0043ac75u, 5u, 0xfffc7ca3e8ull, 0x0ull);
    {   /* 0043ac75 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac7au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043ac7au);
    s3_instruction(c, 0x0043ac7au, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ac7a CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ac7cu, 1u, 0x59ull, 0x0ull);
    {   /* 0043ac7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ac7du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ac85; }  /* 0043ac7d JGE 0x43ac85 */
    s3_instruction(c, 0x0043ac7fu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ac7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac80u, 5u, 0x62515fe8ull, 0x0ull);
    {   /* 0043ac80 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac85u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ac85u);
L_0043ac85: ;
    s3_instruction(c, 0x0043ac85u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0043ac85 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0043ac88u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ac88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac89u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043ac89 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043ac8du, 5u, 0xfffc7c8be8ull, 0x0ull);
    {   /* 0043ac8d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac92u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043ac92u);
    s3_instruction(c, 0x0043ac92u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ac92 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ac94u, 1u, 0x59ull, 0x0ull);
    {   /* 0043ac94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ac95u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ac9d; }  /* 0043ac95 JGE 0x43ac9d */
    s3_instruction(c, 0x0043ac97u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ac97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ac98u, 5u, 0x625147e8ull, 0x0ull);
    {   /* 0043ac98 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ac9du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ac9du);
L_0043ac9d: ;
    s3_instruction(c, 0x0043ac9du, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0043ac9d LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0043aca0u, 1u, 0x50ull, 0x0ull);
    {   /* 0043aca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aca1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043aca1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043aca5u, 5u, 0xfffc7c73e8ull, 0x0ull);
    {   /* 0043aca5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43acaau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043acaau);
    s3_instruction(c, 0x0043acaau, 2u, 0xc73bull, 0x0ull);
    {   /* 0043acaa CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043acacu, 1u, 0x59ull, 0x0ull);
    {   /* 0043acac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043acadu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043acb5; }  /* 0043acad JGE 0x43acb5 */
    s3_instruction(c, 0x0043acafu, 1u, 0x50ull, 0x0ull);
    {   /* 0043acaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043acb0u, 5u, 0x62512fe8ull, 0x0ull);
    {   /* 0043acb0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43acb5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043acb5u);
L_0043acb5: ;
    s3_instruction(c, 0x0043acb5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0043acb5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043acb8u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0043acb8 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043acbau, 6u, 0x237840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aef7; }  /* 0043acba JE 0x43aef7 */
    s3_instruction(c, 0x0043acc0u, 5u, 0xfffcf22ae8ull, 0x0ull);
    {   /* 0043acc0 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x43acc5u);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0043acc5u);
    s3_instruction(c, 0x0043acc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0043acc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043acc7u, 6u, 0x22a840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aef7; }  /* 0043acc7 JE 0x43aef7 */
    s3_instruction(c, 0x0043accdu, 2u, 0x206aull, 0x0ull);
    {   /* 0043accd PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043accfu, 1u, 0x58ull, 0x0ull);
    {   /* 0043accf POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0043acd0u, 5u, 0x6264bbe8ull, 0x0ull);
    {   /* 0043acd0 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x43acd5u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0043acd5u);
    s3_instruction(c, 0x0043acd5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0043acd5 MOV EAX,ESP */
    s3_instruction(c, 0x0043acd7u, 1u, 0x57ull, 0x0ull);
    {   /* 0043acd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043acd8u, 1u, 0x57ull, 0x0ull);
    {   /* 0043acd8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043acd9u, 1u, 0x50ull, 0x0ull);
    {   /* 0043acd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043acdau, 1u, 0x57ull, 0x0ull);
    {   /* 0043acda PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043acdbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0043acdb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043acdeu, 5u, 0xfffc7958e8ull, 0x0ull);
    {   /* 0043acde CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x43ace3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0043ace3u);
    s3_instruction(c, 0x0043ace3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043ace3 MOV ECX,EAX */
    s3_instruction(c, 0x0043ace5u, 5u, 0xfffcf205e8ull, 0x0ull);
    {   /* 0043ace5 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x43aceau);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0043aceau);
    s3_instruction(c, 0x0043aceau, 1u, 0x50ull, 0x0ull);
    {   /* 0043acea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043acebu, 5u, 0xffff8055e8ull, 0x0ull);
    {   /* 0043aceb CALL 0x432d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x43acf0u);
        recomp_call(c, 0x432d45u);
    }
    s3_verify_return(c, 0x0043acf0u);
    s3_instruction(c, 0x0043acf0u, 1u, 0x59ull, 0x0ull);
    {   /* 0043acf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043acf1u, 1u, 0x59ull, 0x0ull);
    {   /* 0043acf1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043acf2u, 1u, 0x50ull, 0x0ull);
    {   /* 0043acf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043acf3u, 5u, 0xfffd9dc4e8ull, 0x0ull);
    {   /* 0043acf3 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x43acf8u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0043acf8u);
    s3_instruction(c, 0x0043acf8u, 1u, 0x59ull, 0x0ull);
    {   /* 0043acf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043acf9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043acf9 MOV ECX,ESP */
    s3_instruction(c, 0x0043acfbu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0043acfb MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0043acfeu, 1u, 0x50ull, 0x0ull);
    {   /* 0043acfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043acffu, 5u, 0xfffc867ee8ull, 0x0ull);
    {   /* 0043acff CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ad04u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0043ad04u);
    s3_instruction(c, 0x0043ad04u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0043ad04 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0043ad0au, 1u, 0x50ull, 0x0ull);
    {   /* 0043ad0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad0bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0043ad0b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043ad0eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043ad0e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043ad12u, 5u, 0xfffc7924e8ull, 0x0ull);
    {   /* 0043ad12 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x43ad17u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0043ad17u);
    s3_instruction(c, 0x0043ad17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043ad17 MOV ECX,EAX */
    s3_instruction(c, 0x0043ad19u, 5u, 0xfffc8c17e8ull, 0x0ull);
    {   /* 0043ad19 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ad1eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0043ad1eu);
    s3_instruction(c, 0x0043ad1eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043ad1e MOV ECX,EAX */
    s3_instruction(c, 0x0043ad20u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0043ad20 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0043ad24u, 5u, 0xfffc8589e8ull, 0x0ull);
    {   /* 0043ad24 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ad29u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0043ad29u);
    s3_instruction(c, 0x0043ad29u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ad29 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ad2bu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0043ad2b MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0043ad2eu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0043ad2e MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0043ad31u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043ad50; }  /* 0043ad31 JE 0x43ad50 */
    s3_instruction(c, 0x0043ad33u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043ad33 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043ad36u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ad36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad37u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043ad37 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043ad3au, 5u, 0xfffca56ee8ull, 0x0ull);
    {   /* 0043ad3a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x43ad3fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0043ad3fu);
    s3_instruction(c, 0x0043ad3fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ad3f CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ad41u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ad50; }  /* 0043ad41 JGE 0x43ad50 */
    s3_instruction(c, 0x0043ad43u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0043ad43 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ad48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043ad50; }  /* 0043ad48 JE 0x43ad50 */
    s3_instruction(c, 0x0043ad4au, 1u, 0x50ull, 0x0ull);
    {   /* 0043ad4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad4bu, 5u, 0x625094e8ull, 0x0ull);
    {   /* 0043ad4b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ad50u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ad50u);
L_0043ad50: ;
    s3_instruction(c, 0x0043ad50u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0043ad50 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0043ad56u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ad56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad57u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0043ad57 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0043ad5bu, 5u, 0xfffc7bbde8ull, 0x0ull);
    {   /* 0043ad5b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43ad60u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043ad60u);
    s3_instruction(c, 0x0043ad60u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ad60 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ad62u, 1u, 0x59ull, 0x0ull);
    {   /* 0043ad62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ad63u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ad6b; }  /* 0043ad63 JGE 0x43ad6b */
    s3_instruction(c, 0x0043ad65u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ad65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad66u, 5u, 0x625079e8ull, 0x0ull);
    {   /* 0043ad66 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ad6bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ad6bu);
L_0043ad6b: ;
    s3_instruction(c, 0x0043ad6bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0043ad6b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043ad6eu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0043ad6e CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ad70u, 6u, 0x179840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aeef; }  /* 0043ad70 JE 0x43aeef */
    s3_instruction(c, 0x0043ad76u, 5u, 0xfffcf174e8ull, 0x0ull);
    {   /* 0043ad76 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x43ad7bu);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0043ad7bu);
    s3_instruction(c, 0x0043ad7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0043ad7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ad7du, 6u, 0x16c840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aeef; }  /* 0043ad7d JE 0x43aeef */
    s3_instruction(c, 0x0043ad83u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ad83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad84u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 0043ad84 FLDZ */
    s3_instruction(c, 0x0043ad86u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ad86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad87u, 3u, 0x241cddull, 0x0ull);
    {   /* 0043ad87 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043ad8au, 1u, 0x51ull, 0x0ull);
    {   /* 0043ad8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad8bu, 2u, 0xe8d9ull, 0x0ull);
    fpush(c, 1.0);  /* 0043ad8b FLD1 */
    s3_instruction(c, 0x0043ad8du, 1u, 0x51ull, 0x0ull);
    {   /* 0043ad8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad8eu, 3u, 0x241cddull, 0x0ull);
    {   /* 0043ad8e FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043ad91u, 3u, 0x2073ffull, 0x0ull);
    {   /* 0043ad91 PUSH dword ptr [EBX + 0x20] */
        uint32_t v_ = rd32((c->r[3] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad94u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ad94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad95u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043ad95 MOV ECX,ESP */
    s3_instruction(c, 0x0043ad97u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0043ad97 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x0043ad9au, 1u, 0x57ull, 0x0ull);
    {   /* 0043ad9a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ad9bu, 5u, 0xffff7e70e8ull, 0x0ull);
    {   /* 0043ad9b CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ada0u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0043ada0u);
    s3_instruction(c, 0x0043ada0u, 3u, 0x1443dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x14u)));  /* 0043ada0 FILD dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x0043ada3u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ada3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ada4u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ada4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ada5u, 3u, 0x241cddull, 0x0ull);
    {   /* 0043ada5 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043ada8u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ada8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ada9u, 3u, 0x1043dbull, 0x0ull);
    fpush_int(c, (int32_t)rd32((c->r[3] + 0x10u)));  /* 0043ada9 FILD dword ptr [EBX + 0x10] */
    s3_instruction(c, 0x0043adacu, 1u, 0x51ull, 0x0ull);
    {   /* 0043adac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043adadu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0043adad LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043adb0u, 3u, 0x241cddull, 0x0ull);
    {   /* 0043adb0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043adb3u, 1u, 0x51ull, 0x0ull);
    {   /* 0043adb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043adb4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043adb4 MOV ECX,ESP */
    s3_instruction(c, 0x0043adb6u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 0043adb6 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x0043adb9u, 1u, 0x50ull, 0x0ull);
    {   /* 0043adb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043adbau, 5u, 0xfffed403e8ull, 0x0ull);
    {   /* 0043adba CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43adbfu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0043adbfu);
    s3_instruction(c, 0x0043adbfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0043adbf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043adc2u, 1u, 0x50ull, 0x0ull);
    {   /* 0043adc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043adc3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0043adc3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0043adc7u, 5u, 0xffff7ef0e8ull, 0x0ull);
    {   /* 0043adc7 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x43adccu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0043adccu);
    s3_instruction(c, 0x0043adccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043adcc MOV ECX,EAX */
    s3_instruction(c, 0x0043adceu, 5u, 0xffffeb23e8ull, 0x0ull);
    {   /* 0043adce CALL 0x4398f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x43add3u);
        CALL_FN(004398f6);
    }
    s3_verify_return(c, 0x0043add3u);
    s3_instruction(c, 0x0043add3u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 0043add3 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043add6u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0043add6 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0043addau, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aea4; }  /* 0043adda JE 0x43aea4 */
    s3_instruction(c, 0x0043ade0u, 3u, 0x187b39ull, 0x0ull);
    {   /* 0043ade0 CMP dword ptr [EBX + 0x18],EDI */
        uint32_t ad_ = (c->r[3] + 0x18u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ade3u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043adee; }  /* 0043ade3 JNE 0x43adee */
    s3_instruction(c, 0x0043ade5u, 3u, 0x1c7b39ull, 0x0ull);
    {   /* 0043ade5 CMP dword ptr [EBX + 0x1c],EDI */
        uint32_t ad_ = (c->r[3] + 0x1cu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ade8u, 6u, 0xb6840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043aea4; }  /* 0043ade8 JE 0x43aea4 */
L_0043adee: ;
    s3_instruction(c, 0x0043adeeu, 1u, 0x56ull, 0x0ull);
    {   /* 0043adee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043adefu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0043adef LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043adf2u, 5u, 0xfffc818ee8ull, 0x0ull);
    {   /* 0043adf2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x43adf7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0043adf7u);
    s3_instruction(c, 0x0043adf7u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 0043adf7 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043adfau, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0043adfa MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0043adfeu, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0043adfe MOV ESI,0x80004003 */
    s3_instruction(c, 0x0043ae03u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043ae0b; }  /* 0043ae03 JNE 0x43ae0b */
    s3_instruction(c, 0x0043ae05u, 1u, 0x56ull, 0x0ull);
    {   /* 0043ae05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae06u, 5u, 0x624fd9e8ull, 0x0ull);
    {   /* 0043ae06 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ae0bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ae0bu);
L_0043ae0b: ;
    s3_instruction(c, 0x0043ae0bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0043ae0b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043ae0eu, 5u, 0xffffc663e8ull, 0x0ull);
    {   /* 0043ae0e CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ae13u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x0043ae13u);
    s3_instruction(c, 0x0043ae13u, 3u, 0x244303ull, 0x0ull);
    {   /* 0043ae13 ADD EAX,dword ptr [EBX + 0x24] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0x24u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ae16u, 2u, 0x36aull, 0x0ull);
    {   /* 0043ae16 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae18u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ae18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae19u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0043ae19 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0043ae1cu, 5u, 0xfffc818ae8ull, 0x0ull);
    {   /* 0043ae1c CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x43ae21u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0043ae21u);
    s3_instruction(c, 0x0043ae21u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0043ae21 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043ae24u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043ae24 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ae26u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0043ae26 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0043ae2au, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043ae35; }  /* 0043ae2a JNE 0x43ae35 */
    s3_instruction(c, 0x0043ae2cu, 1u, 0x56ull, 0x0ull);
    {   /* 0043ae2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae2du, 5u, 0x624fb2e8ull, 0x0ull);
    {   /* 0043ae2d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ae32u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ae32u);
    s3_instruction(c, 0x0043ae32u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0043ae32 MOV EAX,dword ptr [EBP + -0x18] */
L_0043ae35: ;
    s3_instruction(c, 0x0043ae35u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043ae35 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ae38u, 3u, 0x1c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x1cu));  /* 0043ae38 MOV ECX,dword ptr [EBX + 0x1c] */
    s3_instruction(c, 0x0043ae3bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043ae3b MOV EDI,ESP */
    s3_instruction(c, 0x0043ae3du, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 0043ae3d LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043ae40u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ae40 MOVSD */
    s3_instruction(c, 0x0043ae41u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ae41 MOVSD */
    s3_instruction(c, 0x0043ae42u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0043ae42 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0043ae44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ae44 MOVSD */
    s3_instruction(c, 0x0043ae45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ae45 MOVSD */
    s3_instruction(c, 0x0043ae46u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043ae46 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ae49u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043ae49 MOV EDI,ESP */
    s3_instruction(c, 0x0043ae4bu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0043ae4b LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0043ae4eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ae4e MOVSD */
    s3_instruction(c, 0x0043ae4fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ae4f MOVSD */
    s3_instruction(c, 0x0043ae50u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ae50 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae51u, 3u, 0x1873ffull, 0x0ull);
    {   /* 0043ae51 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae54u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ae54 MOVSD */
    s3_instruction(c, 0x0043ae55u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ae55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae56u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0043ae56 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0043ae59u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043ae59 MOVSD */
    s3_instruction(c, 0x0043ae5au, 6u, 0x9492ffull, 0x0ull);
    {   /* 0043ae5a CALL dword ptr [EDX + 0x94] */
        uint32_t t_ = rd32((c->r[2] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x43ae60u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043ae60u);
    s3_instruction(c, 0x0043ae60u, 2u, 0xc085ull, 0x0ull);
    {   /* 0043ae60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ae62u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ae72; }  /* 0043ae62 JGE 0x43ae72 */
    s3_instruction(c, 0x0043ae64u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0043ae64 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae69u, 3u, 0xec75ffull, 0x0ull);
    {   /* 0043ae69 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae6cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ae6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae6du, 5u, 0x624f80e8ull, 0x0ull);
    {   /* 0043ae6d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ae72u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043ae72u);
L_0043ae72: ;
    s3_instruction(c, 0x0043ae72u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0043ae72 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0043ae75u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ae75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae76u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0043ae76 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0043ae7au, 5u, 0xfffc7a9ee8ull, 0x0ull);
    {   /* 0043ae7a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43ae7fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043ae7fu);
    s3_instruction(c, 0x0043ae7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0043ae7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ae81u, 1u, 0x59ull, 0x0ull);
    {   /* 0043ae81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ae82u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ae8a; }  /* 0043ae82 JGE 0x43ae8a */
    s3_instruction(c, 0x0043ae84u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ae84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae85u, 5u, 0x624f5ae8ull, 0x0ull);
    {   /* 0043ae85 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ae8au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ae8au);
L_0043ae8a: ;
    s3_instruction(c, 0x0043ae8au, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0043ae8a LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0043ae8du, 1u, 0x50ull, 0x0ull);
    {   /* 0043ae8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae8eu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0043ae8e MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0043ae92u, 5u, 0xfffc7a86e8ull, 0x0ull);
    {   /* 0043ae92 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43ae97u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043ae97u);
    s3_instruction(c, 0x0043ae97u, 2u, 0xc085ull, 0x0ull);
    {   /* 0043ae97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ae99u, 1u, 0x59ull, 0x0ull);
    {   /* 0043ae99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ae9au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043aea2; }  /* 0043ae9a JGE 0x43aea2 */
    s3_instruction(c, 0x0043ae9cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ae9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ae9du, 5u, 0x624f42e8ull, 0x0ull);
    {   /* 0043ae9d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aea2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043aea2u);
L_0043aea2: ;
    s3_instruction(c, 0x0043aea2u, 2u, 0xff33ull, 0x0ull);
    {   /* 0043aea2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0043aea4: ;
    s3_instruction(c, 0x0043aea4u, 3u, 0x8438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 0043aea4 MOV EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x0043aea7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043aea7 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aea9u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043aec1; }  /* 0043aea9 JE 0x43aec1 */
    s3_instruction(c, 0x0043aeabu, 3u, 0x383966ull, 0x0ull);
    {   /* 0043aeab CMP word ptr [EAX],DI */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aeaeu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043aec1; }  /* 0043aeae JE 0x43aec1 */
    s3_instruction(c, 0x0043aeb0u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0043aeb0 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0043aeb6u, 1u, 0x57ull, 0x0ull);
    {   /* 0043aeb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aeb7u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0043aeb7 MOV EBX,EAX */
    s3_instruction(c, 0x0043aeb9u, 2u, 0x646aull, 0x0ull);
    {   /* 0043aeb9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aebbu, 1u, 0x53ull, 0x0ull);
    {   /* 0043aebb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aebcu, 5u, 0x4c64e8ull, 0x0ull);
    {   /* 0043aebc CALL 0x43fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aec1u);
        recomp_call(c, 0x43fb25u);
    }
    s3_verify_return(c, 0x0043aec1u);
L_0043aec1: ;
    s3_instruction(c, 0x0043aec1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0043aec1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0043aec4u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043aec4 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aec6u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0043aec6 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0043aecau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043aed2; }  /* 0043aeca JE 0x43aed2 */
    s3_instruction(c, 0x0043aeccu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043aecc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043aeceu, 1u, 0x50ull, 0x0ull);
    {   /* 0043aece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aecfu, 3u, 0x851ffull, 0x0ull);
    {   /* 0043aecf CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43aed2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043aed2u);
L_0043aed2: ;
    s3_instruction(c, 0x0043aed2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0043aed2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043aed5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043aed5 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aed7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043aed7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043aedbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043aee3; }  /* 0043aedb JE 0x43aee3 */
    s3_instruction(c, 0x0043aeddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043aedd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043aedfu, 1u, 0x50ull, 0x0ull);
    {   /* 0043aedf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043aee0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043aee0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43aee3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043aee3u);
L_0043aee3: ;
    s3_instruction(c, 0x0043aee3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043aee3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043aee7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043aee7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043aeeau, 5u, 0xfffffcc2e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0043abb1;  /* 0043aeea JMP 0x43abb1 */
L_0043aeef: ;
    s3_instruction(c, 0x0043aeefu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043aeef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043aef2u, 5u, 0xfffc78f2e8ull, 0x0ull);
    {   /* 0043aef2 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aef7u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0043aef7u);
L_0043aef7: ;
    s3_instruction(c, 0x0043aef7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0043aef7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043aefau, 5u, 0xfffc78eae8ull, 0x0ull);
    {   /* 0043aefa CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x43aeffu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x0043aeffu);
L_0043aeff: ;
    s3_instruction(c, 0x0043aeffu, 2u, 0x16aull, 0x0ull);
    {   /* 0043aeff PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043af01u, 1u, 0x58ull, 0x0ull);
    {   /* 0043af01 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0043af02u, 2u, 0x2ebull, 0x0ull);
    goto L_0043af06;  /* 0043af02 JMP 0x43af06 */
L_0043af04: ;
    s3_instruction(c, 0x0043af04u, 2u, 0xc033ull, 0x0ull);
    {   /* 0043af04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0043af06: ;
    s3_instruction(c, 0x0043af06u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043af06 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043af09u, 6u, 0xfffffbcca58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffbccu);  /* 0043af09 LEA ESP,dword ptr [EBP + -0x434] */
    s3_instruction(c, 0x0043af0fu, 1u, 0x5full, 0x0ull);
    {   /* 0043af0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043af10u, 1u, 0x5eull, 0x0ull);
    {   /* 0043af10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043af11u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043af11 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0043af18u, 1u, 0x5bull, 0x0ull);
    {   /* 0043af18 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0043af19u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043af19 LEAVE */
    s3_instruction(c, 0x0043af1au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0043af1a RET 0x4 */
}
void fn_0043af6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043af6au, 5u, 0xa7a024b8ull, 0x0ull);
    c->r[0] = 0xa7a024u;  /* 0043af6a MOV EAX,0xa7a024 */
    s3_instruction(c, 0x0043af6fu, 5u, 0x625c24e8ull, 0x0ull);
    {   /* 0043af6f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43af74u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043af74u);
    s3_instruction(c, 0x0043af74u, 1u, 0x56ull, 0x0ull);
    {   /* 0043af74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043af75u, 1u, 0x57ull, 0x0ull);
    {   /* 0043af75 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043af76u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 0043af76 ADD ECX,0x6c */
        uint32_t a_ = c->r[1], b_ = 0x6cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043af79u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0043af79 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043af80u, 5u, 0xbb69e8ull, 0x0ull);
    {   /* 0043af80 CALL 0x446aee */
        c->r[4] -= 4; wr32(c->r[4], 0x43af85u);
        CALL_FN(00446aee);
    }
    s3_verify_return(c, 0x0043af85u);
    s3_instruction(c, 0x0043af85u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0043af85 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043af88u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0043af88 MOV ESI,EAX */
    s3_instruction(c, 0x0043af8au, 1u, 0x57ull, 0x0ull);
    {   /* 0043af8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043af8bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0043af8b MOV ECX,ESI */
    s3_instruction(c, 0x0043af8du, 5u, 0xfffc782ce8ull, 0x0ull);
    {   /* 0043af8d CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x43af92u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x0043af92u);
    s3_instruction(c, 0x0043af92u, 3u, 0x24458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x24u);  /* 0043af92 LEA EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0043af95u, 1u, 0x50ull, 0x0ull);
    {   /* 0043af95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043af96u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0043af96 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0043af99u, 5u, 0xfffe1ff5e8ull, 0x0ull);
    {   /* 0043af99 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x43af9eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0043af9eu);
    s3_instruction(c, 0x0043af9eu, 3u, 0xc45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 0043af9e FLD double ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043afa1u, 3u, 0x1c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 0043afa1 MOV EAX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x0043afa4u, 3u, 0x85eddull, 0x0ull);
    {   /* 0043afa4 FSTP double ptr [ESI + 0x8] */
        wrf64((c->r[6] + 0x8u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043afa7u, 3u, 0x1445ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x14u)));  /* 0043afa7 FLD double ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043afaau, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0043afaa MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x0043afadu, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 0043afad MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x0043afb0u, 3u, 0x105eddull, 0x0ull);
    {   /* 0043afb0 FSTP double ptr [ESI + 0x10] */
        wrf64((c->r[6] + 0x10u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043afb3u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0043afb3 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x0043afb6u, 5u, 0x54c29ce8ull, 0x0ull);
    {   /* 0043afb6 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x43afbbu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0043afbbu);
    s3_instruction(c, 0x0043afbbu, 3u, 0x2c45ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0x2cu)));  /* 0043afbb FLD double ptr [EBP + 0x2c] */
    s3_instruction(c, 0x0043afbeu, 3u, 0x284503ull, 0x0ull);
    {   /* 0043afbe ADD EAX,dword ptr [EBP + 0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x28u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043afc1u, 3u, 0x185eddull, 0x0ull);
    {   /* 0043afc1 FSTP double ptr [ESI + 0x18] */
        wrf64((c->r[6] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043afc4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0043afc4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043afc8u, 2u, 0xff85ull, 0x0ull);
    {   /* 0043afc8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043afcau, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0043afca MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x0043afcdu, 3u, 0x34458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x34u));  /* 0043afcd MOV EAX,dword ptr [EBP + 0x34] */
    s3_instruction(c, 0x0043afd0u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0043afd0 MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x0043afd3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043afdb; }  /* 0043afd3 JE 0x43afdb */
    s3_instruction(c, 0x0043afd5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0043afd5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0043afd7u, 1u, 0x57ull, 0x0ull);
    {   /* 0043afd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043afd8u, 3u, 0x850ffull, 0x0ull);
    {   /* 0043afd8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43afdbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043afdbu);
L_0043afdb: ;
    s3_instruction(c, 0x0043afdbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043afdb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043afdfu, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 0043afdf LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x0043afe2u, 5u, 0xfffc7677e8ull, 0x0ull);
    {   /* 0043afe2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x43afe7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0043afe7u);
    s3_instruction(c, 0x0043afe7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043afe7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043afeau, 1u, 0x5full, 0x0ull);
    {   /* 0043afea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043afebu, 1u, 0x5eull, 0x0ull);
    {   /* 0043afeb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043afecu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043afec MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0043aff3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043aff3 LEAVE */
    s3_instruction(c, 0x0043aff4u, 3u, 0x30c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 52u; recomp_return(c); return;  /* 0043aff4 RET 0x30 */
}
void fn_0043aff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043aff7u, 5u, 0xa7a058b8ull, 0x0ull);
    c->r[0] = 0xa7a058u;  /* 0043aff7 MOV EAX,0xa7a058 */
    s3_instruction(c, 0x0043affcu, 5u, 0x625b97e8ull, 0x0ull);
    {   /* 0043affc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b001u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043b001u);
    s3_instruction(c, 0x0043b001u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0043b001 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b004u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043b004 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043b007u, 1u, 0x53ull, 0x0ull);
    {   /* 0043b007 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b008u, 1u, 0x56ull, 0x0ull);
    {   /* 0043b008 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b009u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0043b009 MOV ESI,ECX */
    s3_instruction(c, 0x0043b00bu, 3u, 0x20463bull, 0x0ull);
    {   /* 0043b00b CMP EAX,dword ptr [ESI + 0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x20u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b00eu, 1u, 0x57ull, 0x0ull);
    {   /* 0043b00e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b00fu, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0043b019; }  /* 0043b00f JLE 0x43b019 */
    s3_instruction(c, 0x0043b011u, 2u, 0x16aull, 0x0ull);
    {   /* 0043b011 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b013u, 1u, 0x58ull, 0x0ull);
    {   /* 0043b013 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0043b014u, 5u, 0x1e6e9ull, 0x0ull);
    goto L_0043b1ff;  /* 0043b014 JMP 0x43b1ff */
L_0043b019: ;
    s3_instruction(c, 0x0043b019u, 3u, 0x1846ddull, 0x0ull);
    fpush(c, rdf64((c->r[6] + 0x18u)));  /* 0043b019 FLD double ptr [ESI + 0x18] */
    s3_instruction(c, 0x0043b01cu, 6u, 0xaf0e180ddcull, 0x0ull);
    {   /* 0043b01c FMUL double ptr [0xaf0e18] */
        double v_ = rdf64(0xaf0e18u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0043b022u, 5u, 0x626ff1e8ull, 0x0ull);
    {   /* 0043b022 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b027u);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0043b027u);
    s3_instruction(c, 0x0043b027u, 5u, 0xbedd38bbull, 0x0ull);
    c->r[3] = 0xbedd38u;  /* 0043b027 MOV EBX,0xbedd38 */
    s3_instruction(c, 0x0043b02cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0043b02c MOV ECX,EBX */
    s3_instruction(c, 0x0043b02eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0043b02e MOV EDI,EAX */
    s3_instruction(c, 0x0043b030u, 5u, 0xfffdb5b7e8ull, 0x0ull);
    {   /* 0043b030 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x43b035u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0043b035u);
    s3_instruction(c, 0x0043b035u, 2u, 0xd233ull, 0x0ull);
    {   /* 0043b035 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b037u, 5u, 0x3e9b9ull, 0x0ull);
    c->r[1] = 0x3e9u;  /* 0043b037 MOV ECX,0x3e9 */
    s3_instruction(c, 0x0043b03cu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x43b03cu);  /* 0043b03c DIV ECX */
    s3_instruction(c, 0x0043b03eu, 2u, 0xd73bull, 0x0ull);
    {   /* 0043b03e CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b040u, 6u, 0x1b7870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0043b1fd; }  /* 0043b040 JA 0x43b1fd */
    s3_instruction(c, 0x0043b046u, 2u, 0xff33ull, 0x0ull);
    {   /* 0043b046 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b048u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0043b048 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b04au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043b056; }  /* 0043b04a JNE 0x43b056 */
    s3_instruction(c, 0x0043b04cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043b04c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b051u, 5u, 0x624d8ee8ull, 0x0ull);
    {   /* 0043b051 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b056u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b056u);
L_0043b056: ;
    s3_instruction(c, 0x0043b056u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0043b056 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0043b058u, 5u, 0xfffcee92e8ull, 0x0ull);
    {   /* 0043b058 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x43b05du);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x0043b05du);
    s3_instruction(c, 0x0043b05du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0043b05d MOV ECX,EBX */
    s3_instruction(c, 0x0043b05fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0043b05f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0043b062u, 5u, 0xfffdb585e8ull, 0x0ull);
    {   /* 0043b062 CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x43b067u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x0043b067u);
    s3_instruction(c, 0x0043b067u, 2u, 0xd233ull, 0x0ull);
    {   /* 0043b067 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b069u, 5u, 0x2bdb9ull, 0x0ull);
    c->r[1] = 0x2bdu;  /* 0043b069 MOV ECX,0x2bd */
    s3_instruction(c, 0x0043b06eu, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x43b06eu);  /* 0043b06e DIV ECX */
    s3_instruction(c, 0x0043b070u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0043b070 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0043b073u, 2u, 0x206aull, 0x0ull);
    {   /* 0043b073 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b075u, 1u, 0x58ull, 0x0ull);
    {   /* 0043b075 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0043b076u, 6u, 0x12cc281ull, 0x0ull);
    {   /* 0043b076 ADD EDX,0x12c */
        uint32_t a_ = c->r[2], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b07cu, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 0043b07c MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x0043b07fu, 3u, 0xe06ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffe0u)));  /* 0043b07f FILD qword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0043b082u, 6u, 0xaf0e100ddcull, 0x0ull);
    {   /* 0043b082 FMUL double ptr [0xaf0e10] */
        double v_ = rdf64(0xaf0e10u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    s3_instruction(c, 0x0043b088u, 3u, 0xe05dddull, 0x0ull);
    {   /* 0043b088 FSTP double ptr [EBP + -0x20] */
        wrf64((c->r[5] + 0xffffffe0u), ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043b08bu, 5u, 0x626100e8ull, 0x0ull);
    {   /* 0043b08b CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b090u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0043b090u);
    s3_instruction(c, 0x0043b090u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0043b090 MOV EAX,ESP */
    s3_instruction(c, 0x0043b092u, 1u, 0x57ull, 0x0ull);
    {   /* 0043b092 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b093u, 1u, 0x57ull, 0x0ull);
    {   /* 0043b093 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b094u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b094 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b095u, 1u, 0x57ull, 0x0ull);
    {   /* 0043b095 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b096u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0043b096 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b099u, 5u, 0xffff7ca7e8ull, 0x0ull);
    {   /* 0043b099 CALL 0x432d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b09eu);
        recomp_call(c, 0x432d45u);
    }
    s3_verify_return(c, 0x0043b09eu);
    s3_instruction(c, 0x0043b09eu, 1u, 0x59ull, 0x0ull);
    {   /* 0043b09e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b09fu, 1u, 0x59ull, 0x0ull);
    {   /* 0043b09f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b0a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b0a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b0a1u, 5u, 0xfffd9a16e8ull, 0x0ull);
    {   /* 0043b0a1 CALL 0x414abc */
        c->r[4] -= 4; wr32(c->r[4], 0x43b0a6u);
        recomp_call(c, 0x414abcu);
    }
    s3_verify_return(c, 0x0043b0a6u);
    s3_instruction(c, 0x0043b0a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0043b0a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b0a7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043b0a7 MOV ECX,ESP */
    s3_instruction(c, 0x0043b0a9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0043b0a9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0043b0acu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b0ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b0adu, 5u, 0xfffc82d0e8ull, 0x0ull);
    {   /* 0043b0ad CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b0b2u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x0043b0b2u);
    s3_instruction(c, 0x0043b0b2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043b0b2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b0b6u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0043b0b6 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0043b0b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b0b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b0bau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0043b0ba MOV ECX,ESI */
    s3_instruction(c, 0x0043b0bcu, 5u, 0xfffc757ae8ull, 0x0ull);
    {   /* 0043b0bc CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x43b0c1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0043b0c1u);
    s3_instruction(c, 0x0043b0c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043b0c1 MOV ECX,EAX */
    s3_instruction(c, 0x0043b0c3u, 5u, 0xfffc886de8ull, 0x0ull);
    {   /* 0043b0c3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b0c8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0043b0c8u);
    s3_instruction(c, 0x0043b0c8u, 2u, 0x16aull, 0x0ull);
    {   /* 0043b0c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b0cau, 1u, 0x5bull, 0x0ull);
    {   /* 0043b0ca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0043b0cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043b0cb MOV ECX,EAX */
    s3_instruction(c, 0x0043b0cdu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0043b0cd MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0043b0d0u, 5u, 0xfffc81dde8ull, 0x0ull);
    {   /* 0043b0d0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b0d5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0043b0d5u);
    s3_instruction(c, 0x0043b0d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043b0d5 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b0d7u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0043b0d7 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0043b0dau, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0043b0da MOV dword ptr [EBP + 0x8],EDI */
    s3_instruction(c, 0x0043b0ddu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b0fc; }  /* 0043b0dd JE 0x43b0fc */
    s3_instruction(c, 0x0043b0dfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0043b0df LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043b0e2u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b0e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b0e3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0043b0e3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043b0e6u, 5u, 0xfffca1c2e8ull, 0x0ull);
    {   /* 0043b0e6 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x43b0ebu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0043b0ebu);
    s3_instruction(c, 0x0043b0ebu, 2u, 0xc73bull, 0x0ull);
    {   /* 0043b0eb CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b0edu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b0fc; }  /* 0043b0ed JGE 0x43b0fc */
    s3_instruction(c, 0x0043b0efu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0043b0ef CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b0f4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b0fc; }  /* 0043b0f4 JE 0x43b0fc */
    s3_instruction(c, 0x0043b0f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b0f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b0f7u, 5u, 0x624ce8e8ull, 0x0ull);
    {   /* 0043b0f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b0fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b0fcu);
L_0043b0fc: ;
    s3_instruction(c, 0x0043b0fcu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0043b0fc LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0043b0ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b0ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b100u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043b100 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043b104u, 5u, 0xfffc7814e8ull, 0x0ull);
    {   /* 0043b104 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43b109u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043b109u);
    s3_instruction(c, 0x0043b109u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043b109 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b10bu, 1u, 0x59ull, 0x0ull);
    {   /* 0043b10b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043b10cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b114; }  /* 0043b10c JGE 0x43b114 */
    s3_instruction(c, 0x0043b10eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b10e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b10fu, 5u, 0x624cd0e8ull, 0x0ull);
    {   /* 0043b10f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b114u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043b114u);
L_0043b114: ;
    s3_instruction(c, 0x0043b114u, 3u, 0x87d39ull, 0x0ull);
    {   /* 0043b114 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b117u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043b120; }  /* 0043b117 JNE 0x43b120 */
    s3_instruction(c, 0x0043b119u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0043b119 MOV EAX,EBX */
    s3_instruction(c, 0x0043b11bu, 5u, 0xdfe9ull, 0x0ull);
    goto L_0043b1ff;  /* 0043b11b JMP 0x43b1ff */
L_0043b120: ;
    s3_instruction(c, 0x0043b120u, 1u, 0x51ull, 0x0ull);
    {   /* 0043b120 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b121u, 2u, 0xeed9ull, 0x0ull);
    fpush(c, 0.0);  /* 0043b121 FLDZ */
    s3_instruction(c, 0x0043b123u, 1u, 0x51ull, 0x0ull);
    {   /* 0043b123 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b124u, 3u, 0x241cddull, 0x0ull);
    {   /* 0043b124 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043b127u, 3u, 0xe045ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xffffffe0u)));  /* 0043b127 FLD double ptr [EBP + -0x20] */
    s3_instruction(c, 0x0043b12au, 1u, 0x51ull, 0x0ull);
    {   /* 0043b12a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b12bu, 1u, 0x51ull, 0x0ull);
    {   /* 0043b12b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b12cu, 3u, 0x241cddull, 0x0ull);
    {   /* 0043b12c FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043b12fu, 3u, 0x2476ffull, 0x0ull);
    {   /* 0043b12f PUSH dword ptr [ESI + 0x24] */
        uint32_t v_ = rd32((c->r[6] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b132u, 1u, 0x51ull, 0x0ull);
    {   /* 0043b132 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b133u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043b133 MOV ECX,ESP */
    s3_instruction(c, 0x0043b135u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0043b135 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0043b138u, 1u, 0x57ull, 0x0ull);
    {   /* 0043b138 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b139u, 5u, 0xffff7ad2e8ull, 0x0ull);
    {   /* 0043b139 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b13eu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0043b13eu);
    s3_instruction(c, 0x0043b13eu, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0043b13e MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0043b141u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043b141 MOV ECX,EAX */
    s3_instruction(c, 0x0043b143u, 2u, 0xf9d1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x1u);  /* 0043b143 SAR ECX,0x1 */
    s3_instruction(c, 0x0043b145u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0043b145 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b147u, 1u, 0x51ull, 0x0ull);
    {   /* 0043b147 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b148u, 1u, 0x40ull, 0x0ull);
    {   /* 0043b148 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b149u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b149 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b14au, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0043b14a MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0043b14eu, 5u, 0xffff7bf2e8ull, 0x0ull);
    {   /* 0043b14e CALL 0x432d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b153u);
        recomp_call(c, 0x432d45u);
    }
    s3_verify_return(c, 0x0043b153u);
    s3_instruction(c, 0x0043b153u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0043b153 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0043b156u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 0043b156 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0043b159u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0043b159 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0043b15cu, 3u, 0xe06ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffe0u)));  /* 0043b15c FILD qword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0043b15fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043b15f MOV ECX,EAX */
    s3_instruction(c, 0x0043b161u, 2u, 0xf9d1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x1u);  /* 0043b161 SAR ECX,0x1 */
    s3_instruction(c, 0x0043b163u, 3u, 0x1046dcull, 0x0ull);
    {   /* 0043b163 FADD double ptr [ESI + 0x10] */
        double v_ = rdf64((c->r[6] + 0x10u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x0043b166u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0043b166 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b168u, 1u, 0x40ull, 0x0ull);
    {   /* 0043b168 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b169u, 3u, 0x241cddull, 0x0ull);
    {   /* 0043b169 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043b16cu, 1u, 0x51ull, 0x0ull);
    {   /* 0043b16c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b16du, 1u, 0x50ull, 0x0ull);
    {   /* 0043b16d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b16eu, 5u, 0xffff7bd2e8ull, 0x0ull);
    {   /* 0043b16e CALL 0x432d45 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b173u);
        recomp_call(c, 0x432d45u);
    }
    s3_verify_return(c, 0x0043b173u);
    s3_instruction(c, 0x0043b173u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0043b173 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0043b176u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0043b176 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0043b179u, 3u, 0xe06ddfull, 0x0ull);
    fpush_int(c, (int64_t)rd64((c->r[5] + 0xffffffe0u)));  /* 0043b179 FILD qword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0043b17cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0043b17c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043b17fu, 3u, 0x846dcull, 0x0ull);
    {   /* 0043b17f FADD double ptr [ESI + 0x8] */
        double v_ = rdf64((c->r[6] + 0x8u));
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    s3_instruction(c, 0x0043b182u, 3u, 0x241cddull, 0x0ull);
    {   /* 0043b182 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    s3_instruction(c, 0x0043b185u, 1u, 0x51ull, 0x0ull);
    {   /* 0043b185 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b186u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043b186 MOV ECX,ESP */
    s3_instruction(c, 0x0043b188u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043b188 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043b18bu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b18b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b18cu, 5u, 0xfffed031e8ull, 0x0ull);
    {   /* 0043b18c CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b191u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x0043b191u);
    s3_instruction(c, 0x0043b191u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0043b191 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043b194u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b195u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0043b195 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0043b199u, 5u, 0xffff7b1ee8ull, 0x0ull);
    {   /* 0043b199 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x43b19eu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x0043b19eu);
    s3_instruction(c, 0x0043b19eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0043b19e MOV ECX,EAX */
    s3_instruction(c, 0x0043b1a0u, 5u, 0xffffe751e8ull, 0x0ull);
    {   /* 0043b1a0 CALL 0x4398f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b1a5u);
        CALL_FN(004398f6);
    }
    s3_verify_return(c, 0x0043b1a5u);
    s3_instruction(c, 0x0043b1a5u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0043b1a5 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043b1a8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043b1a8 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b1aau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b1b2; }  /* 0043b1aa JE 0x43b1b2 */
    s3_instruction(c, 0x0043b1acu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043b1ac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043b1aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0043b1ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b1afu, 3u, 0x851ffull, 0x0ull);
    {   /* 0043b1af CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43b1b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b1b2u);
L_0043b1b2: ;
    s3_instruction(c, 0x0043b1b2u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0043b1b2 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0043b1b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043b1b5 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b1b7u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b1ec; }  /* 0043b1b7 JE 0x43b1ec */
    s3_instruction(c, 0x0043b1b9u, 3u, 0x383966ull, 0x0ull);
    {   /* 0043b1b9 CMP word ptr [EAX],DI */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b1bcu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b1ec; }  /* 0043b1bc JE 0x43b1ec */
    s3_instruction(c, 0x0043b1beu, 5u, 0x54c094e8ull, 0x0ull);
    {   /* 0043b1be CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b1c3u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0043b1c3u);
    s3_instruction(c, 0x0043b1c3u, 6u, 0xbebf900d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf90u);  /* 0043b1c3 MOV ECX,dword ptr [0xbebf90] */
    s3_instruction(c, 0x0043b1c9u, 3u, 0x32c183ull, 0x0ull);
    {   /* 0043b1c9 ADD ECX,0x32 */
        uint32_t a_ = c->r[1], b_ = 0x32u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b1ccu, 2u, 0xc83bull, 0x0ull);
    {   /* 0043b1cc CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b1ceu, 2u, 0x1c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043b1ec; }  /* 0043b1ce JGE 0x43b1ec */
    s3_instruction(c, 0x0043b1d0u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0043b1d0 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0043b1d3u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0043b1d3 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0043b1d9u, 1u, 0x57ull, 0x0ull);
    {   /* 0043b1d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b1dau, 2u, 0x646aull, 0x0ull);
    {   /* 0043b1da PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b1dcu, 1u, 0x56ull, 0x0ull);
    {   /* 0043b1dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b1ddu, 5u, 0x4943e8ull, 0x0ull);
    {   /* 0043b1dd CALL 0x43fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b1e2u);
        recomp_call(c, 0x43fb25u);
    }
    s3_verify_return(c, 0x0043b1e2u);
    s3_instruction(c, 0x0043b1e2u, 5u, 0x54c070e8ull, 0x0ull);
    {   /* 0043b1e2 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x43b1e7u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0043b1e7u);
    s3_instruction(c, 0x0043b1e7u, 5u, 0xbebf90a3ull, 0x0ull);
    wr32(0xbebf90u, (uint32_t)(c->r[0]));  /* 0043b1e7 MOV dword ptr [0xbebf90],EAX */
L_0043b1ec: ;
    s3_instruction(c, 0x0043b1ecu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0043b1ec MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0043b1efu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043b1ef OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b1f3u, 2u, 0xc73bull, 0x0ull);
    {   /* 0043b1f3 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043b1f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043b1fd; }  /* 0043b1f5 JE 0x43b1fd */
    s3_instruction(c, 0x0043b1f7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043b1f7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043b1f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0043b1f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043b1fau, 3u, 0x851ffull, 0x0ull);
    {   /* 0043b1fa CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43b1fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043b1fdu);
L_0043b1fd: ;
    s3_instruction(c, 0x0043b1fdu, 2u, 0xc033ull, 0x0ull);
    {   /* 0043b1fd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0043b1ff: ;
    s3_instruction(c, 0x0043b1ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043b1ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043b202u, 3u, 0xc4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffc4u);  /* 0043b202 LEA ESP,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043b205u, 1u, 0x5full, 0x0ull);
    {   /* 0043b205 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043b206u, 1u, 0x5eull, 0x0ull);
    {   /* 0043b206 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043b207u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043b207 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0043b20eu, 1u, 0x5bull, 0x0ull);
    {   /* 0043b20e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0043b20fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043b20f LEAVE */
    s3_instruction(c, 0x0043b210u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0043b210 RET 0x4 */
}
void fn_0043c9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0043c9e8u, 5u, 0xa7a448b8ull, 0x0ull);
    c->r[0] = 0xa7a448u;  /* 0043c9e8 MOV EAX,0xa7a448 */
    s3_instruction(c, 0x0043c9edu, 5u, 0x6241a6e8ull, 0x0ull);
    {   /* 0043c9ed CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x43c9f2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0043c9f2u);
    s3_instruction(c, 0x0043c9f2u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 0043c9f2 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c9f5u, 1u, 0x53ull, 0x0ull);
    {   /* 0043c9f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c9f6u, 1u, 0x56ull, 0x0ull);
    {   /* 0043c9f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c9f7u, 1u, 0x57ull, 0x0ull);
    {   /* 0043c9f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043c9f8u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0043c9f8 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0043c9fbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0043c9fb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043c9fdu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0043c9fd MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0043ca00u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0043ca00 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0043ca03u, 3u, 0x145d39ull, 0x0ull);
    {   /* 0043ca03 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ca06u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043ca06 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043ca0au, 5u, 0xaf11acb8ull, 0x0ull);
    c->r[0] = 0xaf11acu;  /* 0043ca0a MOV EAX,0xaf11ac */
    s3_instruction(c, 0x0043ca0fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043ca16; }  /* 0043ca0f JNE 0x43ca16 */
    s3_instruction(c, 0x0043ca11u, 5u, 0xaf1158b8ull, 0x0ull);
    c->r[0] = 0xaf1158u;  /* 0043ca11 MOV EAX,0xaf1158 */
L_0043ca16: ;
    s3_instruction(c, 0x0043ca16u, 2u, 0xff6aull, 0x0ull);
    {   /* 0043ca16 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca18u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ca18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca19u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043ca19 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043ca1cu, 5u, 0xfffdf64be8ull, 0x0ull);
    {   /* 0043ca1c CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x43ca21u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0043ca21u);
    s3_instruction(c, 0x0043ca21u, 1u, 0x53ull, 0x0ull);
    {   /* 0043ca21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca22u, 5u, 0xff68ull, 0x0ull);
    {   /* 0043ca22 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca27u, 2u, 0x36aull, 0x0ull);
    {   /* 0043ca27 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca29u, 1u, 0x51ull, 0x0ull);
    {   /* 0043ca29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca2au, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0043ca2a LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043ca2du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043ca2d MOV ECX,ESP */
    s3_instruction(c, 0x0043ca2fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0043ca2f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0043ca32u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ca32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca33u, 5u, 0xfffd7b73e8ull, 0x0ull);
    {   /* 0043ca33 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x43ca38u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x0043ca38u);
    s3_instruction(c, 0x0043ca38u, 2u, 0x1f6aull, 0x0ull);
    {   /* 0043ca38 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca3au, 2u, 0x26aull, 0x0ull);
    {   /* 0043ca3a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca3cu, 1u, 0x51ull, 0x0ull);
    {   /* 0043ca3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca3du, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0043ca3d LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043ca40u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0043ca40 MOV ECX,ESP */
    s3_instruction(c, 0x0043ca42u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0043ca42 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0043ca45u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ca45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca46u, 5u, 0x84afe8ull, 0x0ull);
    {   /* 0043ca46 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x43ca4bu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x0043ca4bu);
    s3_instruction(c, 0x0043ca4bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0043ca4b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca4eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043ca4e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043ca51u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043ca51 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043ca55u, 5u, 0xfffd7c32e8ull, 0x0ull);
    {   /* 0043ca55 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x43ca5au);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0043ca5au);
    s3_instruction(c, 0x0043ca5au, 1u, 0x50ull, 0x0ull);
    {   /* 0043ca5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca5bu, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0043ca5b LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043ca5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ca5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca5fu, 5u, 0x1e0be8ull, 0x0ull);
    {   /* 0043ca5f CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x43ca64u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x0043ca64u);
    s3_instruction(c, 0x0043ca64u, 3u, 0x28c483ull, 0x0ull);
    {   /* 0043ca64 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ca67u, 3u, 0x145d39ull, 0x0ull);
    {   /* 0043ca67 CMP dword ptr [EBP + 0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ca6au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043ca6a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043ca6eu, 6u, 0xf7840full, 0x0ull);
    if (c->eflags_zf) { goto L_0043cb6b; }  /* 0043ca6e JE 0x43cb6b */
    s3_instruction(c, 0x0043ca74u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0043ca74 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0043ca7au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0043ca7a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043ca7du, 1u, 0x50ull, 0x0ull);
    {   /* 0043ca7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca7eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0043ca7e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x43ca80u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043ca80u);
    s3_instruction(c, 0x0043ca80u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0043ca80 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0043ca85u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0043ca85 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043ca88u, 1u, 0x57ull, 0x0ull);
    {   /* 0043ca88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca89u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ca89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca8au, 5u, 0xfffc60fde8ull, 0x0ull);
    {   /* 0043ca8a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43ca8fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043ca8fu);
    s3_instruction(c, 0x0043ca8fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043ca8f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043ca91u, 1u, 0x59ull, 0x0ull);
    {   /* 0043ca91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ca92u, 1u, 0x59ull, 0x0ull);
    {   /* 0043ca92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043ca93u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043ca9b; }  /* 0043ca93 JGE 0x43ca9b */
    s3_instruction(c, 0x0043ca95u, 1u, 0x50ull, 0x0ull);
    {   /* 0043ca95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca96u, 5u, 0x623349e8ull, 0x0ull);
    {   /* 0043ca96 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43ca9bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043ca9bu);
L_0043ca9b: ;
    s3_instruction(c, 0x0043ca9bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043ca9b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043ca9eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043ca9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043ca9fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043ca9f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043caa3u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0043caa3 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x43caa5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043caa5u);
    s3_instruction(c, 0x0043caa5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043caa5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043caa8u, 1u, 0x57ull, 0x0ull);
    {   /* 0043caa8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043caa9u, 1u, 0x50ull, 0x0ull);
    {   /* 0043caa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043caaau, 5u, 0xfffc60dde8ull, 0x0ull);
    {   /* 0043caaa CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x43caafu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0043caafu);
    s3_instruction(c, 0x0043caafu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043caaf CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cab1u, 1u, 0x59ull, 0x0ull);
    {   /* 0043cab1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043cab2u, 1u, 0x59ull, 0x0ull);
    {   /* 0043cab2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043cab3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043cabb; }  /* 0043cab3 JGE 0x43cabb */
    s3_instruction(c, 0x0043cab5u, 1u, 0x50ull, 0x0ull);
    {   /* 0043cab5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cab6u, 5u, 0x623329e8ull, 0x0ull);
    {   /* 0043cab6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43cabbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043cabbu);
L_0043cabb: ;
    s3_instruction(c, 0x0043cabbu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043cabb MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043cabeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043cabe CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cac0u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0043cac0 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0043cac4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0043cad3; }  /* 0043cac4 JNE 0x43cad3 */
    s3_instruction(c, 0x0043cac6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0043cac6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cacbu, 5u, 0x623314e8ull, 0x0ull);
    {   /* 0043cacb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43cad0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043cad0u);
    s3_instruction(c, 0x0043cad0u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043cad0 MOV EAX,dword ptr [EBP + 0x14] */
L_0043cad3: ;
    s3_instruction(c, 0x0043cad3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043cad3 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cad6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043cad6 MOV EDI,ESP */
    s3_instruction(c, 0x0043cad8u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0043cad8 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043cadbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043cadb MOVSD */
    s3_instruction(c, 0x0043cadcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043cadc MOVSD */
    s3_instruction(c, 0x0043caddu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043cadd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043cadfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043cadf MOVSD */
    s3_instruction(c, 0x0043cae0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043cae0 MOVSD */
    s3_instruction(c, 0x0043cae1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0043cae1 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cae4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0043cae4 MOV EDI,ESP */
    s3_instruction(c, 0x0043cae6u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0043cae6 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043cae9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043cae9 MOVSD */
    s3_instruction(c, 0x0043caeau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043caea MOVSD */
    s3_instruction(c, 0x0043caebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043caeb MOVSD */
    s3_instruction(c, 0x0043caecu, 1u, 0x53ull, 0x0ull);
    {   /* 0043caec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043caedu, 1u, 0x50ull, 0x0ull);
    {   /* 0043caed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043caeeu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0043caee MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0043caf1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0043caf1 MOVSD */
    s3_instruction(c, 0x0043caf2u, 6u, 0x11091ffull, 0x0ull);
    {   /* 0043caf2 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x43caf8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043caf8u);
    s3_instruction(c, 0x0043caf8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043caf8 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cafau, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043cb0a; }  /* 0043cafa JGE 0x43cb0a */
    s3_instruction(c, 0x0043cafcu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0043cafc PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb01u, 3u, 0x875ffull, 0x0ull);
    {   /* 0043cb01 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb04u, 1u, 0x50ull, 0x0ull);
    {   /* 0043cb04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb05u, 5u, 0x6232e8e8ull, 0x0ull);
    {   /* 0043cb05 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x43cb0au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0043cb0au);
L_0043cb0a: ;
    s3_instruction(c, 0x0043cb0au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0043cb0a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0043cb0du, 1u, 0x50ull, 0x0ull);
    {   /* 0043cb0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb0eu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0043cb0e MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0043cb12u, 5u, 0xfffc5e06e8ull, 0x0ull);
    {   /* 0043cb12 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43cb17u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043cb17u);
    s3_instruction(c, 0x0043cb17u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043cb17 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cb19u, 1u, 0x59ull, 0x0ull);
    {   /* 0043cb19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043cb1au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043cb22; }  /* 0043cb1a JGE 0x43cb22 */
    s3_instruction(c, 0x0043cb1cu, 1u, 0x50ull, 0x0ull);
    {   /* 0043cb1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb1du, 5u, 0x6232c2e8ull, 0x0ull);
    {   /* 0043cb1d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43cb22u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043cb22u);
L_0043cb22: ;
    s3_instruction(c, 0x0043cb22u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0043cb22 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0043cb25u, 1u, 0x50ull, 0x0ull);
    {   /* 0043cb25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb26u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0043cb26 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0043cb2au, 5u, 0xfffc5deee8ull, 0x0ull);
    {   /* 0043cb2a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x43cb2fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0043cb2fu);
    s3_instruction(c, 0x0043cb2fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043cb2f CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cb31u, 1u, 0x59ull, 0x0ull);
    {   /* 0043cb31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0043cb32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0043cb3a; }  /* 0043cb32 JGE 0x43cb3a */
    s3_instruction(c, 0x0043cb34u, 1u, 0x50ull, 0x0ull);
    {   /* 0043cb34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb35u, 5u, 0x6232aae8ull, 0x0ull);
    {   /* 0043cb35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x43cb3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0043cb3au);
L_0043cb3a: ;
    s3_instruction(c, 0x0043cb3au, 1u, 0x51ull, 0x0ull);
    {   /* 0043cb3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb3bu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0043cb3b MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043cb3eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0043cb3e MOV EAX,ESP */
    s3_instruction(c, 0x0043cb40u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0043cb40 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0043cb42u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043cb42 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043cb45u, 2u, 0xc33bull, 0x0ull);
    {   /* 0043cb45 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cb47u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0043cb47 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0043cb4au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043cb52; }  /* 0043cb4a JE 0x43cb52 */
    s3_instruction(c, 0x0043cb4cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043cb4c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043cb4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0043cb4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb4fu, 3u, 0x451ffull, 0x0ull);
    {   /* 0043cb4f CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x43cb52u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043cb52u);
L_0043cb52: ;
    s3_instruction(c, 0x0043cb52u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0043cb52 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0043cb55u, 5u, 0xffff9215e8ull, 0x0ull);
    {   /* 0043cb55 CALL 0x435d6f */
        c->r[4] -= 4; wr32(c->r[4], 0x43cb5au);
        recomp_call(c, 0x435d6fu);
    }
    s3_verify_return(c, 0x0043cb5au);
    s3_instruction(c, 0x0043cb5au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0043cb5a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0043cb5du, 2u, 0xc33bull, 0x0ull);
    {   /* 0043cb5d CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cb5fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0043cb5f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0043cb63u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043cb6b; }  /* 0043cb63 JE 0x43cb6b */
    s3_instruction(c, 0x0043cb65u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043cb65 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043cb67u, 1u, 0x50ull, 0x0ull);
    {   /* 0043cb67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb68u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043cb68 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43cb6bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043cb6bu);
L_0043cb6b: ;
    s3_instruction(c, 0x0043cb6bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0043cb6b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0043cb6eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0043cb6e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0043cb72u, 5u, 0xfffc5ae7e8ull, 0x0ull);
    {   /* 0043cb72 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x43cb77u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0043cb77u);
    s3_instruction(c, 0x0043cb77u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0043cb77 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0043cb7au, 2u, 0xc33bull, 0x0ull);
    {   /* 0043cb7a CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cb7cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0043cb7c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0043cb7fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043cb87; }  /* 0043cb7f JE 0x43cb87 */
    s3_instruction(c, 0x0043cb81u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043cb81 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043cb83u, 1u, 0x50ull, 0x0ull);
    {   /* 0043cb83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb84u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043cb84 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43cb87u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043cb87u);
L_0043cb87: ;
    s3_instruction(c, 0x0043cb87u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0043cb87 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0043cb8au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0043cb8a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cb8eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0043cb8e CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0043cb90u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0043cb98; }  /* 0043cb90 JE 0x43cb98 */
    s3_instruction(c, 0x0043cb92u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0043cb92 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0043cb94u, 1u, 0x50ull, 0x0ull);
    {   /* 0043cb94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0043cb95u, 3u, 0x851ffull, 0x0ull);
    {   /* 0043cb95 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x43cb98u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0043cb98u);
L_0043cb98: ;
    s3_instruction(c, 0x0043cb98u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0043cb98 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0043cb9bu, 1u, 0x5full, 0x0ull);
    {   /* 0043cb9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0043cb9cu, 1u, 0x5eull, 0x0ull);
    {   /* 0043cb9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0043cb9du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0043cb9d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0043cba4u, 1u, 0x5bull, 0x0ull);
    {   /* 0043cba4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0043cba5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0043cba5 LEAVE */
    s3_instruction(c, 0x0043cba6u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0043cba6 RET 0x10 */
}
