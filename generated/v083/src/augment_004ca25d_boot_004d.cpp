#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004d07b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d07b8u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004d07b8 RET 0x10 */
}
void fn_004d07e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d07e2u, 1u, 0x56ull, 0x0ull);
    {   /* 004d07e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d07e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d07e3 MOV ESI,ECX */
    s3_instruction(c, 0x004d07e5u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 004d07e5 CALL 0x4d0806 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d07eau);
        CALL_FN(004d0806);
    }
    s3_verify_return(c, 0x004d07eau);
    s3_instruction(c, 0x004d07eau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004d07ea TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d07efu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d07ff; }  /* 004d07ef JE 0x4d07ff */
    s3_instruction(c, 0x004d07f1u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004d07f1 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004d07f4u, 1u, 0x50ull, 0x0ull);
    {   /* 004d07f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d07f5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 004d07f5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x004d07fau, 5u, 0xfff329eee8ull, 0x0ull);
    {   /* 004d07fa CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x4d07ffu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x004d07ffu);
L_004d07ff: ;
    s3_instruction(c, 0x004d07ffu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 004d07ff LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x004d0802u, 1u, 0x5eull, 0x0ull);
    {   /* 004d0802 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d0803u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004d0803 RET 0x4 */
}
void fn_004d0806(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d0806u, 5u, 0xa857c3b8ull, 0x0ull);
    c->r[0] = 0xa857c3u;  /* 004d0806 MOV EAX,0xa857c3 */
    s3_instruction(c, 0x004d080bu, 5u, 0x590388e8ull, 0x0ull);
    {   /* 004d080b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0810u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004d0810u);
    s3_instruction(c, 0x004d0810u, 1u, 0x51ull, 0x0ull);
    {   /* 004d0810 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0811u, 1u, 0x56ull, 0x0ull);
    {   /* 004d0811 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0812u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d0812 MOV ESI,ECX */
    s3_instruction(c, 0x004d0814u, 7u, 0xaf2d1cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf2d1cu));  /* 004d0814 MOV dword ptr [ESI + -0x8],0xaf2d1c */
    s3_instruction(c, 0x004d081bu, 7u, 0xaf2cd0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf2cd0u));  /* 004d081b MOV dword ptr [ESI + -0x4],0xaf2cd0 */
    s3_instruction(c, 0x004d0822u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004d0822 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004d0825u, 6u, 0xaf2ccc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2cccu));  /* 004d0825 MOV dword ptr [ESI],0xaf2ccc */
    s3_instruction(c, 0x004d082bu, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 004d082b LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x004d082eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004d082e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004d0835u, 6u, 0xaf2d3c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf2d3cu));  /* 004d0835 MOV dword ptr [ECX],0xaf2d3c */
    s3_instruction(c, 0x004d083bu, 5u, 0x61ee8ull, 0x0ull);
    {   /* 004d083b CALL 0x4d0e5e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0840u);
        CALL_FN(004d0e5e);
    }
    s3_verify_return(c, 0x004d0840u);
    s3_instruction(c, 0x004d0840u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 004d0840 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0844u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 004d0844 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x004d0847u, 5u, 0xfff58105e8ull, 0x0ull);
    {   /* 004d0847 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x4d084cu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x004d084cu);
    s3_instruction(c, 0x004d084cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004d084c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0850u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004d0850 MOV ECX,ESI */
    s3_instruction(c, 0x004d0852u, 5u, 0xf355e8ull, 0x0ull);
    {   /* 004d0852 CALL 0x4dfbac */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0857u);
        recomp_call(c, 0x4dfbacu);
    }
    s3_verify_return(c, 0x004d0857u);
    s3_instruction(c, 0x004d0857u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004d0857 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004d085au, 1u, 0x5eull, 0x0ull);
    {   /* 004d085a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d085bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004d085b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004d0862u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004d0862 LEAVE */
    s3_instruction(c, 0x004d0863u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d0863 RET */
}
void fn_004d0e5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004d0e5eu, 1u, 0x56ull, 0x0ull);
    {   /* 004d0e5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0e5fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004d0e5f MOV ESI,ECX */
    s3_instruction(c, 0x004d0e61u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 004d0e61 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004d0e64u, 2u, 0xc085ull, 0x0ull);
    {   /* 004d0e64 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0e66u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_004d0e8a; }  /* 004d0e66 JE 0x4d0e8a */
    s3_instruction(c, 0x004d0e68u, 1u, 0x57ull, 0x0ull);
    {   /* 004d0e68 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_004d0e69: ;
    s3_instruction(c, 0x004d0e69u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 004d0e69 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004d0e6cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d0e6c NEG EAX */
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
    s3_instruction(c, 0x004d0e6eu, 2u, 0xc01bull, 0x0ull);
    {   /* 004d0e6e SBB EAX,EAX */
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
    s3_instruction(c, 0x004d0e70u, 2u, 0xc123ull, 0x0ull);
    {   /* 004d0e70 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0e72u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 004d0e72 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x004d0e75u, 1u, 0x50ull, 0x0ull);
    {   /* 004d0e75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004d0e76u, 5u, 0xfff31eb3e8ull, 0x0ull);
    {   /* 004d0e76 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x4d0e7bu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x004d0e7bu);
    s3_instruction(c, 0x004d0e7bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 004d0e7b MOV EAX,EDI */
    s3_instruction(c, 0x004d0e7du, 3u, 0x10c783ull, 0x0ull);
    {   /* 004d0e7d ADD EDI,0x10 */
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
    s3_instruction(c, 0x004d0e80u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004d0e80 NEG EAX */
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
    s3_instruction(c, 0x004d0e82u, 2u, 0xc01bull, 0x0ull);
    {   /* 004d0e82 SBB EAX,EAX */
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
    s3_instruction(c, 0x004d0e84u, 2u, 0xc723ull, 0x0ull);
    {   /* 004d0e84 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0e86u, 1u, 0x59ull, 0x0ull);
    {   /* 004d0e86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004d0e87u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_004d0e69; }  /* 004d0e87 JNE 0x4d0e69 */
    s3_instruction(c, 0x004d0e89u, 1u, 0x5full, 0x0ull);
    {   /* 004d0e89 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_004d0e8a: ;
    s3_instruction(c, 0x004d0e8au, 4u, 0x106683ull, 0x0ull);
    {   /* 004d0e8a AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0e8eu, 4u, 0xc6683ull, 0x0ull);
    {   /* 004d0e8e AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0e92u, 4u, 0x86683ull, 0x0ull);
    {   /* 004d0e92 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004d0e96u, 1u, 0x5eull, 0x0ull);
    {   /* 004d0e96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004d0e97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004d0e97 RET */
}
