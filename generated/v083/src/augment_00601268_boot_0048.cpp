#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00481c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00481c48u, 1u, 0x56ull, 0x0ull);
    {   /* 00481c48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00481c49u, 1u, 0x57ull, 0x0ull);
    {   /* 00481c49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00481c4au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00481c4a MOV EDI,ECX */
    s3_instruction(c, 0x00481c4cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00481c4c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00481c4fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00481c4f MOV ECX,ESI */
    s3_instruction(c, 0x00481c51u, 5u, 0xfff81510e8ull, 0x0ull);
    {   /* 00481c51 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x481c56u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00481c56u);
    s3_instruction(c, 0x00481c56u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00481c56 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00481c59u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00481c59 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00481c5du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00481c5d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00481c5fu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00481c5f MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00481c62u, 3u, 0x44effull, 0x0ull);
    {   /* 00481c62 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00481c65u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00481c6a; }  /* 00481c65 JNE 0x481c6a */
    s3_instruction(c, 0x00481c67u, 3u, 0x2683ull, 0x0ull);
    {   /* 00481c67 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00481c6a: ;
    s3_instruction(c, 0x00481c6au, 1u, 0x5full, 0x0ull);
    {   /* 00481c6a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00481c6bu, 1u, 0x5eull, 0x0ull);
    {   /* 00481c6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00481c6cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00481c6c RET 0x4 */
}
void fn_004828d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004828d3u, 1u, 0x56ull, 0x0ull);
    {   /* 004828d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004828d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004828d4 MOV ESI,ECX */
    s3_instruction(c, 0x004828d6u, 5u, 0x39e8ull, 0x0ull);
    {   /* 004828d6 CALL 0x482914 */
        c->r[4] -= 4; wr32(c->r[4], 0x4828dbu);
        CALL_FN(00482914);
    }
    s3_verify_return(c, 0x004828dbu);
    s3_instruction(c, 0x004828dbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004828db TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004828e0u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004828ee; }  /* 004828e0 JE 0x4828ee */
    s3_instruction(c, 0x004828e2u, 6u, 0xbf68cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68ccu);  /* 004828e2 MOV ECX,dword ptr [0xbf68cc] */
    s3_instruction(c, 0x004828e8u, 1u, 0x56ull, 0x0ull);
    {   /* 004828e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004828e9u, 5u, 0xfffff35ae8ull, 0x0ull);
    {   /* 004828e9 CALL 0x481c48 */
        c->r[4] -= 4; wr32(c->r[4], 0x4828eeu);
        CALL_FN(00481c48);
    }
    s3_verify_return(c, 0x004828eeu);
L_004828ee: ;
    s3_instruction(c, 0x004828eeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004828ee MOV EAX,ESI */
    s3_instruction(c, 0x004828f0u, 1u, 0x5eull, 0x0ull);
    {   /* 004828f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004828f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004828f1 RET 0x4 */
}
void fn_00482914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00482914u, 5u, 0xa7f744b8ull, 0x0ull);
    c->r[0] = 0xa7f744u;  /* 00482914 MOV EAX,0xa7f744 */
    s3_instruction(c, 0x00482919u, 5u, 0x5de27ae8ull, 0x0ull);
    {   /* 00482919 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x48291eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0048291eu);
    s3_instruction(c, 0x0048291eu, 1u, 0x51ull, 0x0ull);
    {   /* 0048291e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048291fu, 1u, 0x56ull, 0x0ull);
    {   /* 0048291f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00482920u, 1u, 0x57ull, 0x0ull);
    {   /* 00482920 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00482921u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00482921 MOV EDI,ECX */
    s3_instruction(c, 0x00482923u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00482923 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00482926u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00482926 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048292au, 4u, 0x107f83ull, 0x0ull);
    {   /* 0048292a CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x0048292eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0048292e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00482931u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00482940; }  /* 00482931 JE 0x482940 */
    s3_instruction(c, 0x00482933u, 2u, 0x6aull, 0x0ull);
    {   /* 00482933 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00482935u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00482935 MOV ECX,ESI */
    s3_instruction(c, 0x00482937u, 5u, 0xffff1662e8ull, 0x0ull);
    {   /* 00482937 CALL 0x473f9e */
        c->r[4] -= 4; wr32(c->r[4], 0x48293cu);
        recomp_call(c, 0x473f9eu);
    }
    s3_verify_return(c, 0x0048293cu);
    s3_instruction(c, 0x0048293cu, 4u, 0x46683ull, 0x0ull);
    {   /* 0048293c AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00482940: ;
    s3_instruction(c, 0x00482940u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00482940 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00482943u, 6u, 0xaf236c07c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf236cu));  /* 00482943 MOV dword ptr [EDI],0xaf236c */
    s3_instruction(c, 0x00482949u, 1u, 0x5full, 0x0ull);
    {   /* 00482949 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0048294au, 1u, 0x5eull, 0x0ull);
    {   /* 0048294a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0048294bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0048294b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00482952u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00482952 LEAVE */
    s3_instruction(c, 0x00482953u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00482953 RET */
}
void fn_0048ec81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048ec81u, 1u, 0x56ull, 0x0ull);
    {   /* 0048ec81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048ec82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0048ec82 MOV ESI,ECX */
    s3_instruction(c, 0x0048ec84u, 6u, 0xaf247006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2470u));  /* 0048ec84 MOV dword ptr [ESI],0xaf2470 */
    s3_instruction(c, 0x0048ec8au, 5u, 0x38fe8ull, 0x0ull);
    {   /* 0048ec8a CALL 0x48f01e */
        c->r[4] -= 4; wr32(c->r[4], 0x48ec8fu);
        recomp_call(c, 0x48f01eu);
    }
    s3_verify_return(c, 0x0048ec8fu);
    s3_instruction(c, 0x0048ec8fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0048ec8f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048ec94u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048eca1; }  /* 0048ec94 JE 0x48eca1 */
    s3_instruction(c, 0x0048ec96u, 1u, 0x56ull, 0x0ull);
    {   /* 0048ec96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048ec97u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0048ec97 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0048ec9cu, 5u, 0xfff7454ce8ull, 0x0ull);
    {   /* 0048ec9c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x48eca1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0048eca1u);
L_0048eca1: ;
    s3_instruction(c, 0x0048eca1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0048eca1 MOV EAX,ESI */
    s3_instruction(c, 0x0048eca3u, 1u, 0x5eull, 0x0ull);
    {   /* 0048eca3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0048eca4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0048eca4 RET 0x4 */
}
