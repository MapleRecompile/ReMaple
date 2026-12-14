#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005e0b56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0b56u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0b56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0b57u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0b57 MOV ESI,ECX */
    s3_instruction(c, 0x005e0b59u, 6u, 0xaf66b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf66b0u));  /* 005e0b59 MOV dword ptr [ESI],0xaf66b0 */
    s3_instruction(c, 0x005e0b5fu, 5u, 0xffffc76de8ull, 0x0ull);
    {   /* 005e0b5f CALL 0x5dd2d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0b64u);
        recomp_call(c, 0x5dd2d1u);
    }
    s3_verify_return(c, 0x005e0b64u);
    s3_instruction(c, 0x005e0b64u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e0b64 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0b69u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0b76; }  /* 005e0b69 JE 0x5e0b76 */
    s3_instruction(c, 0x005e0b6bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e0b6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0b6cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e0b6c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e0b71u, 5u, 0xffe22677e8ull, 0x0ull);
    {   /* 005e0b71 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0b76u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e0b76u);
L_005e0b76: ;
    s3_instruction(c, 0x005e0b76u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0b76 MOV EAX,ESI */
    s3_instruction(c, 0x005e0b78u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0b78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0b79u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0b79 RET 0x4 */
}
void fn_005e0f9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0f9du, 1u, 0x56ull, 0x0ull);
    {   /* 005e0f9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0f9eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0f9e MOV ESI,ECX */
    s3_instruction(c, 0x005e0fa0u, 6u, 0xaf674006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6740u));  /* 005e0fa0 MOV dword ptr [ESI],0xaf6740 */
    s3_instruction(c, 0x005e0fa6u, 5u, 0x67e8ull, 0x0ull);
    {   /* 005e0fa6 CALL 0x5e1012 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0fabu);
        CALL_FN(005e1012);
    }
    s3_verify_return(c, 0x005e0fabu);
    s3_instruction(c, 0x005e0fabu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e0fab TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0fb0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0fbd; }  /* 005e0fb0 JE 0x5e0fbd */
    s3_instruction(c, 0x005e0fb2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0fb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0fb3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e0fb3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e0fb8u, 5u, 0xffe22230e8ull, 0x0ull);
    {   /* 005e0fb8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0fbdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e0fbdu);
L_005e0fbd: ;
    s3_instruction(c, 0x005e0fbdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0fbd MOV EAX,ESI */
    s3_instruction(c, 0x005e0fbfu, 1u, 0x5eull, 0x0ull);
    {   /* 005e0fbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0fc0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0fc0 RET 0x4 */
}
void fn_005e0fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e0fc3u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0fc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0fc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e0fc4 MOV ESI,ECX */
    s3_instruction(c, 0x005e0fc6u, 6u, 0xaf673c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf673cu));  /* 005e0fc6 MOV dword ptr [ESI],0xaf673c */
    s3_instruction(c, 0x005e0fccu, 5u, 0x7be8ull, 0x0ull);
    {   /* 005e0fcc CALL 0x5e104c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0fd1u);
        CALL_FN(005e104c);
    }
    s3_verify_return(c, 0x005e0fd1u);
    s3_instruction(c, 0x005e0fd1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e0fd1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e0fd6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e0fe3; }  /* 005e0fd6 JE 0x5e0fe3 */
    s3_instruction(c, 0x005e0fd8u, 1u, 0x56ull, 0x0ull);
    {   /* 005e0fd8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e0fd9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e0fd9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e0fdeu, 5u, 0xffe2220ae8ull, 0x0ull);
    {   /* 005e0fde CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e0fe3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e0fe3u);
L_005e0fe3: ;
    s3_instruction(c, 0x005e0fe3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e0fe3 MOV EAX,ESI */
    s3_instruction(c, 0x005e0fe5u, 1u, 0x5eull, 0x0ull);
    {   /* 005e0fe5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e0fe6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e0fe6 RET 0x4 */
}
void fn_005e1012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1012u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1012 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1013u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1013 MOV ESI,ECX */
    s3_instruction(c, 0x005e1015u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 005e1015 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e1018u, 2u, 0xc085ull, 0x0ull);
    {   /* 005e1018 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e101au, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e103e; }  /* 005e101a JE 0x5e103e */
    s3_instruction(c, 0x005e101cu, 1u, 0x57ull, 0x0ull);
    {   /* 005e101c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005e101d: ;
    s3_instruction(c, 0x005e101du, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 005e101d LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x005e1020u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1020 NEG EAX */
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
    s3_instruction(c, 0x005e1022u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1022 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1024u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e1024 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1026u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 005e1026 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005e1029u, 1u, 0x50ull, 0x0ull);
    {   /* 005e1029 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e102au, 5u, 0xffe21cffe8ull, 0x0ull);
    {   /* 005e102a CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5e102fu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005e102fu);
    s3_instruction(c, 0x005e102fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005e102f MOV EAX,EDI */
    s3_instruction(c, 0x005e1031u, 3u, 0x10c783ull, 0x0ull);
    {   /* 005e1031 ADD EDI,0x10 */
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
    s3_instruction(c, 0x005e1034u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e1034 NEG EAX */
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
    s3_instruction(c, 0x005e1036u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e1036 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e1038u, 2u, 0xc723ull, 0x0ull);
    {   /* 005e1038 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e103au, 1u, 0x59ull, 0x0ull);
    {   /* 005e103a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e103bu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005e101d; }  /* 005e103b JNE 0x5e101d */
    s3_instruction(c, 0x005e103du, 1u, 0x5full, 0x0ull);
    {   /* 005e103d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_005e103e: ;
    s3_instruction(c, 0x005e103eu, 4u, 0x106683ull, 0x0ull);
    {   /* 005e103e AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1042u, 4u, 0xc6683ull, 0x0ull);
    {   /* 005e1042 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1046u, 4u, 0x86683ull, 0x0ull);
    {   /* 005e1046 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e104au, 1u, 0x5eull, 0x0ull);
    {   /* 005e104a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e104bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e104b RET */
}
void fn_005e104c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e104cu, 1u, 0x56ull, 0x0ull);
    {   /* 005e104c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e104du, 1u, 0x57ull, 0x0ull);
    {   /* 005e104d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e104eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005e104e MOV EDI,ECX */
    s3_instruction(c, 0x005e1050u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 005e1050 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005e1053u, 2u, 0xf685ull, 0x0ull);
    {   /* 005e1053 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1055u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e109a; }  /* 005e1055 JE 0x5e109a */
    s3_instruction(c, 0x005e1057u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 005e1057 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x005e105au, 1u, 0x55ull, 0x0ull);
    {   /* 005e105a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e105bu, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 005e105b LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x005e105eu, 2u, 0xf53bull, 0x0ull);
    {   /* 005e105e CMP ESI,EBP */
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
    s3_instruction(c, 0x005e1060u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005e1084; }  /* 005e1060 JAE 0x5e1084 */
    s3_instruction(c, 0x005e1062u, 1u, 0x53ull, 0x0ull);
    {   /* 005e1062 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005e1063: ;
    s3_instruction(c, 0x005e1063u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 005e1063 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x005e1065u, 3u, 0x4c683ull, 0x0ull);
    {   /* 005e1065 ADD ESI,0x4 */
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
    s3_instruction(c, 0x005e1068u, 2u, 0xc985ull, 0x0ull);
    {   /* 005e1068 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e106au, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e107f; }  /* 005e106a JE 0x5e107f */
L_005e106c: ;
    s3_instruction(c, 0x005e106cu, 2u, 0xc985ull, 0x0ull);
    {   /* 005e106c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e106eu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 005e106e MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005e1071u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1079; }  /* 005e1071 JE 0x5e1079 */
    s3_instruction(c, 0x005e1073u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 005e1073 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x005e1075u, 2u, 0x16aull, 0x0ull);
    {   /* 005e1075 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1077u, 2u, 0x10ffull, 0x0ull);
    {   /* 005e1077 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x5e1079u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005e1079u);
L_005e1079: ;
    s3_instruction(c, 0x005e1079u, 2u, 0xdb85ull, 0x0ull);
    {   /* 005e1079 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e107bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 005e107b MOV ECX,EBX */
    s3_instruction(c, 0x005e107du, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005e106c; }  /* 005e107d JNE 0x5e106c */
L_005e107f: ;
    s3_instruction(c, 0x005e107fu, 2u, 0xf53bull, 0x0ull);
    {   /* 005e107f CMP ESI,EBP */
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
    s3_instruction(c, 0x005e1081u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_005e1063; }  /* 005e1081 JB 0x5e1063 */
    s3_instruction(c, 0x005e1083u, 1u, 0x5bull, 0x0ull);
    {   /* 005e1083 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_005e1084: ;
    s3_instruction(c, 0x005e1084u, 3u, 0x477ffull, 0x0ull);
    {   /* 005e1084 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1087u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e1087 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e108cu, 5u, 0xffe2215ce8ull, 0x0ull);
    {   /* 005e108c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1091u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e1091u);
    s3_instruction(c, 0x005e1091u, 4u, 0x46783ull, 0x0ull);
    {   /* 005e1091 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1095u, 4u, 0xc6783ull, 0x0ull);
    {   /* 005e1095 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1099u, 1u, 0x5dull, 0x0ull);
    {   /* 005e1099 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_005e109a: ;
    s3_instruction(c, 0x005e109au, 1u, 0x5full, 0x0ull);
    {   /* 005e109a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005e109bu, 1u, 0x5eull, 0x0ull);
    {   /* 005e109b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e109cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e109c RET */
}
void fn_005e11f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e11f6u, 1u, 0x56ull, 0x0ull);
    {   /* 005e11f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e11f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e11f7 MOV ESI,ECX */
    s3_instruction(c, 0x005e11f9u, 6u, 0xaf676806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6768u));  /* 005e11f9 MOV dword ptr [ESI],0xaf6768 */
    s3_instruction(c, 0x005e11ffu, 5u, 0x18e8ull, 0x0ull);
    {   /* 005e11ff CALL 0x5e121c */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1204u);
        recomp_call(c, 0x5e121cu);
    }
    s3_verify_return(c, 0x005e1204u);
    s3_instruction(c, 0x005e1204u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1204 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1209u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1216; }  /* 005e1209 JE 0x5e1216 */
    s3_instruction(c, 0x005e120bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e120b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e120cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e120c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e1211u, 5u, 0xffe21fd7e8ull, 0x0ull);
    {   /* 005e1211 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1216u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e1216u);
L_005e1216: ;
    s3_instruction(c, 0x005e1216u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1216 MOV EAX,ESI */
    s3_instruction(c, 0x005e1218u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1218 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1219u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1219 RET 0x4 */
}
void fn_005e1256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1256u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1256 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1257u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1257 MOV ESI,ECX */
    s3_instruction(c, 0x005e1259u, 5u, 0x522e8ull, 0x0ull);
    {   /* 005e1259 CALL 0x5e1780 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e125eu);
        CALL_FN(005e1780);
    }
    s3_verify_return(c, 0x005e125eu);
    s3_instruction(c, 0x005e125eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e125e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1263u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1271; }  /* 005e1263 JE 0x5e1271 */
    s3_instruction(c, 0x005e1265u, 6u, 0xbf68040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6804u);  /* 005e1265 MOV ECX,dword ptr [0xbf6804] */
    s3_instruction(c, 0x005e126bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e126b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e126cu, 5u, 0xffffde31e8ull, 0x0ull);
    {   /* 005e126c CALL 0x5df0a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1271u);
        CALL_FN(005df0a2);
    }
    s3_verify_return(c, 0x005e1271u);
L_005e1271: ;
    s3_instruction(c, 0x005e1271u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1271 MOV EAX,ESI */
    s3_instruction(c, 0x005e1273u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1273 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1274u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1274 RET 0x4 */
}
void fn_005e14a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e14a2u, 1u, 0x56ull, 0x0ull);
    {   /* 005e14a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e14a3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e14a3 MOV ESI,ECX */
    s3_instruction(c, 0x005e14a5u, 5u, 0x68ee8ull, 0x0ull);
    {   /* 005e14a5 CALL 0x5e1b38 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e14aau);
        CALL_FN(005e1b38);
    }
    s3_verify_return(c, 0x005e14aau);
    s3_instruction(c, 0x005e14aau, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e14aa TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e14afu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e14bc; }  /* 005e14af JE 0x5e14bc */
    s3_instruction(c, 0x005e14b1u, 1u, 0x56ull, 0x0ull);
    {   /* 005e14b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e14b2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e14b2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e14b7u, 5u, 0xffe21d31e8ull, 0x0ull);
    {   /* 005e14b7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e14bcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e14bcu);
L_005e14bc: ;
    s3_instruction(c, 0x005e14bcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e14bc MOV EAX,ESI */
    s3_instruction(c, 0x005e14beu, 1u, 0x5eull, 0x0ull);
    {   /* 005e14be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e14bfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e14bf RET 0x4 */
}
void fn_005e1780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1780u, 5u, 0xa95b48b8ull, 0x0ull);
    c->r[0] = 0xa95b48u;  /* 005e1780 MOV EAX,0xa95b48 */
    s3_instruction(c, 0x005e1785u, 5u, 0x47f40ee8ull, 0x0ull);
    {   /* 005e1785 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e178au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e178au);
    s3_instruction(c, 0x005e178au, 1u, 0x51ull, 0x0ull);
    {   /* 005e178a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e178bu, 1u, 0x56ull, 0x0ull);
    {   /* 005e178b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e178cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e178c MOV ESI,ECX */
    s3_instruction(c, 0x005e178eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e178e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e1791u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 005e1791 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x005e1794u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e1794 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e179bu, 5u, 0x2be8ull, 0x0ull);
    {   /* 005e179b CALL 0x5e17cb */
        c->r[4] -= 4; wr32(c->r[4], 0x5e17a0u);
        CALL_FN(005e17cb);
    }
    s3_verify_return(c, 0x005e17a0u);
    s3_instruction(c, 0x005e17a0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e17a0 MOV EAX,ESI */
    s3_instruction(c, 0x005e17a2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e17a2 NEG EAX */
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
    s3_instruction(c, 0x005e17a4u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e17a4 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e17a7u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e17a7 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e17a9u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e17a9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e17abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e17ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e17aeu, 6u, 0xaf66b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf66b4u));  /* 005e17ae MOV dword ptr [EAX],0xaf66b4 */
    s3_instruction(c, 0x005e17b4u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005e17b4 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005e17bau, 1u, 0x5eull, 0x0ull);
    {   /* 005e17ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e17bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e17bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e17c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e17c2 LEAVE */
    s3_instruction(c, 0x005e17c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e17c3 RET */
}
void fn_005e17cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e17cbu, 5u, 0xa95b67b8ull, 0x0ull);
    c->r[0] = 0xa95b67u;  /* 005e17cb MOV EAX,0xa95b67 */
    s3_instruction(c, 0x005e17d0u, 5u, 0x47f3c3e8ull, 0x0ull);
    {   /* 005e17d0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e17d5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e17d5u);
    s3_instruction(c, 0x005e17d5u, 1u, 0x51ull, 0x0ull);
    {   /* 005e17d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e17d6u, 1u, 0x56ull, 0x0ull);
    {   /* 005e17d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e17d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e17d7 MOV ESI,ECX */
    s3_instruction(c, 0x005e17d9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e17d9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e17dcu, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 005e17dc LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x005e17dfu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 005e17df MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005e17e6u, 5u, 0xffe24af4e8ull, 0x0ull);
    {   /* 005e17e6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e17ebu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e17ebu);
    s3_instruction(c, 0x005e17ebu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005e17eb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e17efu, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 005e17ef LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x005e17f2u, 6u, 0xaf66b001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf66b0u));  /* 005e17f2 MOV dword ptr [ECX],0xaf66b0 */
    s3_instruction(c, 0x005e17f8u, 5u, 0xffffbad4e8ull, 0x0ull);
    {   /* 005e17f8 CALL 0x5dd2d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e17fdu);
        recomp_call(c, 0x5dd2d1u);
    }
    s3_verify_return(c, 0x005e17fdu);
    s3_instruction(c, 0x005e17fdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005e17fd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1801u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005e1801 MOV ECX,ESI */
    s3_instruction(c, 0x005e1803u, 5u, 0xffe24ad7e8ull, 0x0ull);
    {   /* 005e1803 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1808u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005e1808u);
    s3_instruction(c, 0x005e1808u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e1808 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e180bu, 1u, 0x5eull, 0x0ull);
    {   /* 005e180b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e180cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e180c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e1813u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e1813 LEAVE */
    s3_instruction(c, 0x005e1814u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1814 RET */
}
void fn_005e1b38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1b38u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 005e1b38 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x005e1b3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1b3e RET */
}
void fn_005e1e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1e6cu, 1u, 0x56ull, 0x0ull);
    {   /* 005e1e6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1e6du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1e6d MOV ESI,ECX */
    s3_instruction(c, 0x005e1e6fu, 5u, 0x320e8ull, 0x0ull);
    {   /* 005e1e6f CALL 0x5e2194 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e74u);
        CALL_FN(005e2194);
    }
    s3_verify_return(c, 0x005e1e74u);
    s3_instruction(c, 0x005e1e74u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e1e74 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e1e79u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e1e87; }  /* 005e1e79 JE 0x5e1e87 */
    s3_instruction(c, 0x005e1e7bu, 6u, 0xbf6c280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c28u);  /* 005e1e7b MOV ECX,dword ptr [0xbf6c28] */
    s3_instruction(c, 0x005e1e81u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1e81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1e82u, 5u, 0xffffc8d4e8ull, 0x0ull);
    {   /* 005e1e82 CALL 0x5de75b */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1e87u);
        CALL_FN(005de75b);
    }
    s3_verify_return(c, 0x005e1e87u);
L_005e1e87: ;
    s3_instruction(c, 0x005e1e87u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e1e87 MOV EAX,ESI */
    s3_instruction(c, 0x005e1e89u, 1u, 0x5eull, 0x0ull);
    {   /* 005e1e89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e1e8au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e1e8a RET 0x4 */
}
void fn_005e1ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e1ff8u, 1u, 0x56ull, 0x0ull);
    {   /* 005e1ff8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e1ff9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e1ff9 MOV ESI,ECX */
    s3_instruction(c, 0x005e1ffbu, 5u, 0x4cce8ull, 0x0ull);
    {   /* 005e1ffb CALL 0x5e24cc */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2000u);
        CALL_FN(005e24cc);
    }
    s3_verify_return(c, 0x005e2000u);
    s3_instruction(c, 0x005e2000u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e2000 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2005u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2012; }  /* 005e2005 JE 0x5e2012 */
    s3_instruction(c, 0x005e2007u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2007 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2008u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e2008 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e200du, 5u, 0xffe211dbe8ull, 0x0ull);
    {   /* 005e200d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2012u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e2012u);
L_005e2012: ;
    s3_instruction(c, 0x005e2012u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e2012 MOV EAX,ESI */
    s3_instruction(c, 0x005e2014u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2014 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2015u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e2015 RET 0x4 */
}
void fn_005e2018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2018u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2018 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2019u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e2019 MOV ESI,ECX */
    s3_instruction(c, 0x005e201bu, 5u, 0x4b3e8ull, 0x0ull);
    {   /* 005e201b CALL 0x5e24d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2020u);
        CALL_FN(005e24d3);
    }
    s3_verify_return(c, 0x005e2020u);
    s3_instruction(c, 0x005e2020u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e2020 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2025u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2032; }  /* 005e2025 JE 0x5e2032 */
    s3_instruction(c, 0x005e2027u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2027 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2028u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e2028 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e202du, 5u, 0xffe211bbe8ull, 0x0ull);
    {   /* 005e202d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2032u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e2032u);
L_005e2032: ;
    s3_instruction(c, 0x005e2032u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e2032 MOV EAX,ESI */
    s3_instruction(c, 0x005e2034u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2034 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2035u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e2035 RET 0x4 */
}
void fn_005e2038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2038u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2038 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2039u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e2039 MOV ESI,ECX */
    s3_instruction(c, 0x005e203bu, 5u, 0x49ae8ull, 0x0ull);
    {   /* 005e203b CALL 0x5e24da */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2040u);
        CALL_FN(005e24da);
    }
    s3_verify_return(c, 0x005e2040u);
    s3_instruction(c, 0x005e2040u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e2040 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2045u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2052; }  /* 005e2045 JE 0x5e2052 */
    s3_instruction(c, 0x005e2047u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2047 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2048u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e2048 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e204du, 5u, 0xffe2119be8ull, 0x0ull);
    {   /* 005e204d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2052u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e2052u);
L_005e2052: ;
    s3_instruction(c, 0x005e2052u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e2052 MOV EAX,ESI */
    s3_instruction(c, 0x005e2054u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2054 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2055u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e2055 RET 0x4 */
}
void fn_005e2058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2058u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2058 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2059u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e2059 MOV ESI,ECX */
    s3_instruction(c, 0x005e205bu, 5u, 0x481e8ull, 0x0ull);
    {   /* 005e205b CALL 0x5e24e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2060u);
        CALL_FN(005e24e1);
    }
    s3_verify_return(c, 0x005e2060u);
    s3_instruction(c, 0x005e2060u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e2060 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2065u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2072; }  /* 005e2065 JE 0x5e2072 */
    s3_instruction(c, 0x005e2067u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2067 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2068u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e2068 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e206du, 5u, 0xffe2117be8ull, 0x0ull);
    {   /* 005e206d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2072u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e2072u);
L_005e2072: ;
    s3_instruction(c, 0x005e2072u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e2072 MOV EAX,ESI */
    s3_instruction(c, 0x005e2074u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2074 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2075u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e2075 RET 0x4 */
}
void fn_005e2078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2078u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2078 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2079u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e2079 MOV ESI,ECX */
    s3_instruction(c, 0x005e207bu, 5u, 0x468e8ull, 0x0ull);
    {   /* 005e207b CALL 0x5e24e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2080u);
        CALL_FN(005e24e8);
    }
    s3_verify_return(c, 0x005e2080u);
    s3_instruction(c, 0x005e2080u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e2080 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e2085u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e2092; }  /* 005e2085 JE 0x5e2092 */
    s3_instruction(c, 0x005e2087u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2087 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2088u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e2088 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e208du, 5u, 0xffe2115be8ull, 0x0ull);
    {   /* 005e208d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e2092u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e2092u);
L_005e2092: ;
    s3_instruction(c, 0x005e2092u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e2092 MOV EAX,ESI */
    s3_instruction(c, 0x005e2094u, 1u, 0x5eull, 0x0ull);
    {   /* 005e2094 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e2095u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e2095 RET 0x4 */
}
void fn_005e2098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2098u, 1u, 0x56ull, 0x0ull);
    {   /* 005e2098 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e2099u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e2099 MOV ESI,ECX */
    s3_instruction(c, 0x005e209bu, 5u, 0x44fe8ull, 0x0ull);
    {   /* 005e209b CALL 0x5e24ef */
        c->r[4] -= 4; wr32(c->r[4], 0x5e20a0u);
        CALL_FN(005e24ef);
    }
    s3_verify_return(c, 0x005e20a0u);
    s3_instruction(c, 0x005e20a0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005e20a0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e20a5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e20b2; }  /* 005e20a5 JE 0x5e20b2 */
    s3_instruction(c, 0x005e20a7u, 1u, 0x56ull, 0x0ull);
    {   /* 005e20a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e20a8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005e20a8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005e20adu, 5u, 0xffe2113be8ull, 0x0ull);
    {   /* 005e20ad CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5e20b2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005e20b2u);
L_005e20b2: ;
    s3_instruction(c, 0x005e20b2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005e20b2 MOV EAX,ESI */
    s3_instruction(c, 0x005e20b4u, 1u, 0x5eull, 0x0ull);
    {   /* 005e20b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e20b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005e20b5 RET 0x4 */
}
void fn_005e2194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e2194u, 5u, 0xa95d40b8ull, 0x0ull);
    c->r[0] = 0xa95d40u;  /* 005e2194 MOV EAX,0xa95d40 */
    s3_instruction(c, 0x005e2199u, 5u, 0x47e9fae8ull, 0x0ull);
    {   /* 005e2199 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e219eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e219eu);
    s3_instruction(c, 0x005e219eu, 1u, 0x51ull, 0x0ull);
    {   /* 005e219e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e219fu, 1u, 0x56ull, 0x0ull);
    {   /* 005e219f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e21a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e21a0 MOV ESI,ECX */
    s3_instruction(c, 0x005e21a2u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005e21a2 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005e21a5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005e21a5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e21a9u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005e21a9 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005e21acu, 6u, 0xaf651401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf6514u));  /* 005e21ac MOV dword ptr [ECX],0xaf6514 */
    s3_instruction(c, 0x005e21b2u, 5u, 0xffffb762e8ull, 0x0ull);
    {   /* 005e21b2 CALL 0x5dd919 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e21b7u);
        recomp_call(c, 0x5dd919u);
    }
    s3_verify_return(c, 0x005e21b7u);
    s3_instruction(c, 0x005e21b7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e21b7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e21bau, 6u, 0xaf677006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6770u));  /* 005e21ba MOV dword ptr [ESI],0xaf6770 */
    s3_instruction(c, 0x005e21c0u, 1u, 0x5eull, 0x0ull);
    {   /* 005e21c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e21c1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e21c1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e21c8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e21c8 LEAVE */
    s3_instruction(c, 0x005e21c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e21c9 RET */
}
void fn_005e24cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e24ccu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 005e24cc MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x005e24d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e24d2 RET */
}
void fn_005e24d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e24d3u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 005e24d3 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x005e24d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e24d9 RET */
}
void fn_005e24da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e24dau, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 005e24da MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x005e24e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e24e0 RET */
}
void fn_005e24e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e24e1u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 005e24e1 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x005e24e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e24e7 RET */
}
void fn_005e24e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e24e8u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 005e24e8 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x005e24eeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e24ee RET */
}
void fn_005e24ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e24efu, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 005e24ef MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x005e24f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e24f5 RET */
}
void fn_005e38c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e38c0u, 1u, 0x56ull, 0x0ull);
    {   /* 005e38c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e38c1u, 2u, 0x6aull, 0x0ull);
    {   /* 005e38c1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e38c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005e38c3 MOV ESI,ECX */
    s3_instruction(c, 0x005e38c5u, 5u, 0x2647e8ull, 0x0ull);
    {   /* 005e38c5 CALL 0x5e5f11 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e38cau);
        CALL_FN(005e5f11);
    }
    s3_verify_return(c, 0x005e38cau);
    s3_instruction(c, 0x005e38cau, 1u, 0x59ull, 0x0ull);
    {   /* 005e38ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005e38cbu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 005e38cb MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x005e38cfu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 005e38cf MOV EDX,ECX */
    s3_instruction(c, 0x005e38d1u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 005e38d1 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x005e38d4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005e38d4 NEG EDX */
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
    s3_instruction(c, 0x005e38d6u, 2u, 0xd21bull, 0x0ull);
    {   /* 005e38d6 SBB EDX,EDX */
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
    s3_instruction(c, 0x005e38d8u, 2u, 0xd123ull, 0x0ull);
    {   /* 005e38d8 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e38dau, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 005e38da MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x005e38deu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 005e38de MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x005e38e1u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 005e38e1 MOV EDX,ECX */
    s3_instruction(c, 0x005e38e3u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 005e38e3 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x005e38e6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005e38e6 NEG EDX */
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
    s3_instruction(c, 0x005e38e8u, 2u, 0xd21bull, 0x0ull);
    {   /* 005e38e8 SBB EDX,EDX */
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
    s3_instruction(c, 0x005e38eau, 2u, 0xd123ull, 0x0ull);
    {   /* 005e38ea AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e38ecu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 005e38ec MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x005e38efu, 3u, 0x846ffull, 0x0ull);
    {   /* 005e38ef INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x005e38f2u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 005e38f2 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x005e38f5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005e38f5 NEG EAX */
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
    s3_instruction(c, 0x005e38f7u, 2u, 0xc01bull, 0x0ull);
    {   /* 005e38f7 SBB EAX,EAX */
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
    s3_instruction(c, 0x005e38f9u, 2u, 0xc123ull, 0x0ull);
    {   /* 005e38f9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e38fbu, 1u, 0x5eull, 0x0ull);
    {   /* 005e38fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005e38fcu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005e38fc RET 0x8 */
}
void fn_005e5f11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005e5f11u, 5u, 0xa9616ab8ull, 0x0ull);
    c->r[0] = 0xa9616au;  /* 005e5f11 MOV EAX,0xa9616a */
    s3_instruction(c, 0x005e5f16u, 5u, 0x47ac7de8ull, 0x0ull);
    {   /* 005e5f16 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5f1bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005e5f1bu);
    s3_instruction(c, 0x005e5f1bu, 1u, 0x51ull, 0x0ull);
    {   /* 005e5f1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005e5f1cu, 6u, 0xbf68100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6810u);  /* 005e5f1c MOV ECX,dword ptr [0xbf6810] */
    s3_instruction(c, 0x005e5f22u, 5u, 0x8a9e8ull, 0x0ull);
    {   /* 005e5f22 CALL 0x5e67d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5f27u);
        recomp_call(c, 0x5e67d0u);
    }
    s3_verify_return(c, 0x005e5f27u);
    s3_instruction(c, 0x005e5f27u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005e5f27 MOV ECX,EAX */
    s3_instruction(c, 0x005e5f29u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005e5f29 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005e5f2cu, 2u, 0xc033ull, 0x0ull);
    {   /* 005e5f2c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005e5f2eu, 2u, 0xc83bull, 0x0ull);
    {   /* 005e5f2e CMP ECX,EAX */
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
    s3_instruction(c, 0x005e5f30u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005e5f30 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005e5f33u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005e5f3a; }  /* 005e5f33 JE 0x5e5f3a */
    s3_instruction(c, 0x005e5f35u, 5u, 0x20fe8ull, 0x0ull);
    {   /* 005e5f35 CALL 0x5e6149 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e5f3au);
        recomp_call(c, 0x5e6149u);
    }
    s3_verify_return(c, 0x005e5f3au);
L_005e5f3a: ;
    s3_instruction(c, 0x005e5f3au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e5f3a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005e5f3du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e5f3d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005e5f44u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005e5f44 LEAVE */
    s3_instruction(c, 0x005e5f45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e5f45 RET */
}
void fn_005ea0ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea0edu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea0ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea0eeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea0ee MOV ESI,ECX */
    s3_instruction(c, 0x005ea0f0u, 6u, 0xaf697806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6978u));  /* 005ea0f0 MOV dword ptr [ESI],0xaf6978 */
    s3_instruction(c, 0x005ea0f6u, 5u, 0x64e8ull, 0x0ull);
    {   /* 005ea0f6 CALL 0x5ea15f */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea0fbu);
        CALL_FN(005ea15f);
    }
    s3_verify_return(c, 0x005ea0fbu);
    s3_instruction(c, 0x005ea0fbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ea0fb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea100u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea10d; }  /* 005ea100 JE 0x5ea10d */
    s3_instruction(c, 0x005ea102u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea102 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea103u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ea103 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ea108u, 5u, 0xffe190e0e8ull, 0x0ull);
    {   /* 005ea108 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea10du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ea10du);
L_005ea10d: ;
    s3_instruction(c, 0x005ea10du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ea10d MOV EAX,ESI */
    s3_instruction(c, 0x005ea10fu, 1u, 0x5eull, 0x0ull);
    {   /* 005ea10f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea110u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ea110 RET 0x4 */
}
void fn_005ea113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea113u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea113 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea114u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea114 MOV ESI,ECX */
    s3_instruction(c, 0x005ea116u, 6u, 0xaf697406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6974u));  /* 005ea116 MOV dword ptr [ESI],0xaf6974 */
    s3_instruction(c, 0x005ea11cu, 5u, 0x78e8ull, 0x0ull);
    {   /* 005ea11c CALL 0x5ea199 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea121u);
        CALL_FN(005ea199);
    }
    s3_verify_return(c, 0x005ea121u);
    s3_instruction(c, 0x005ea121u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ea121 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea126u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea133; }  /* 005ea126 JE 0x5ea133 */
    s3_instruction(c, 0x005ea128u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea128 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea129u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ea129 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ea12eu, 5u, 0xffe190bae8ull, 0x0ull);
    {   /* 005ea12e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea133u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ea133u);
L_005ea133: ;
    s3_instruction(c, 0x005ea133u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ea133 MOV EAX,ESI */
    s3_instruction(c, 0x005ea135u, 1u, 0x5eull, 0x0ull);
    {   /* 005ea135 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea136u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ea136 RET 0x4 */
}
void fn_005ea139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea139u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea139 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea13au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea13a MOV ESI,ECX */
    s3_instruction(c, 0x005ea13cu, 6u, 0xaf697006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6970u));  /* 005ea13c MOV dword ptr [ESI],0xaf6970 */
    s3_instruction(c, 0x005ea142u, 5u, 0x8ce8ull, 0x0ull);
    {   /* 005ea142 CALL 0x5ea1d3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea147u);
        CALL_FN(005ea1d3);
    }
    s3_verify_return(c, 0x005ea147u);
    s3_instruction(c, 0x005ea147u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ea147 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea14cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea159; }  /* 005ea14c JE 0x5ea159 */
    s3_instruction(c, 0x005ea14eu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea14e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea14fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ea14f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ea154u, 5u, 0xffe19094e8ull, 0x0ull);
    {   /* 005ea154 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea159u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ea159u);
L_005ea159: ;
    s3_instruction(c, 0x005ea159u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ea159 MOV EAX,ESI */
    s3_instruction(c, 0x005ea15bu, 1u, 0x5eull, 0x0ull);
    {   /* 005ea15b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea15cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ea15c RET 0x4 */
}
void fn_005ea15f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea15fu, 1u, 0x56ull, 0x0ull);
    {   /* 005ea15f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea160u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea160 MOV ESI,ECX */
    s3_instruction(c, 0x005ea162u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 005ea162 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ea165u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ea165 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea167u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea18b; }  /* 005ea167 JE 0x5ea18b */
    s3_instruction(c, 0x005ea169u, 1u, 0x57ull, 0x0ull);
    {   /* 005ea169 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ea16a: ;
    s3_instruction(c, 0x005ea16au, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 005ea16a LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x005ea16du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005ea16d NEG EAX */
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
    s3_instruction(c, 0x005ea16fu, 2u, 0xc01bull, 0x0ull);
    {   /* 005ea16f SBB EAX,EAX */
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
    s3_instruction(c, 0x005ea171u, 2u, 0xc123ull, 0x0ull);
    {   /* 005ea171 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea173u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 005ea173 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005ea176u, 1u, 0x50ull, 0x0ull);
    {   /* 005ea176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea177u, 5u, 0xffe18bb2e8ull, 0x0ull);
    {   /* 005ea177 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea17cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005ea17cu);
    s3_instruction(c, 0x005ea17cu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005ea17c MOV EAX,EDI */
    s3_instruction(c, 0x005ea17eu, 3u, 0x10c783ull, 0x0ull);
    {   /* 005ea17e ADD EDI,0x10 */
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
    s3_instruction(c, 0x005ea181u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005ea181 NEG EAX */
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
    s3_instruction(c, 0x005ea183u, 2u, 0xc01bull, 0x0ull);
    {   /* 005ea183 SBB EAX,EAX */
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
    s3_instruction(c, 0x005ea185u, 2u, 0xc723ull, 0x0ull);
    {   /* 005ea185 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea187u, 1u, 0x59ull, 0x0ull);
    {   /* 005ea187 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ea188u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ea16a; }  /* 005ea188 JNE 0x5ea16a */
    s3_instruction(c, 0x005ea18au, 1u, 0x5full, 0x0ull);
    {   /* 005ea18a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_005ea18b: ;
    s3_instruction(c, 0x005ea18bu, 4u, 0x106683ull, 0x0ull);
    {   /* 005ea18b AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea18fu, 4u, 0xc6683ull, 0x0ull);
    {   /* 005ea18f AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea193u, 4u, 0x86683ull, 0x0ull);
    {   /* 005ea193 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea197u, 1u, 0x5eull, 0x0ull);
    {   /* 005ea197 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea198u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea198 RET */
}
void fn_005ea199(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea199u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea199 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea19au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea19a MOV ESI,ECX */
    s3_instruction(c, 0x005ea19cu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 005ea19c MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ea19fu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ea19f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea1a1u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea1c5; }  /* 005ea1a1 JE 0x5ea1c5 */
    s3_instruction(c, 0x005ea1a3u, 1u, 0x57ull, 0x0ull);
    {   /* 005ea1a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ea1a4: ;
    s3_instruction(c, 0x005ea1a4u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 005ea1a4 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x005ea1a7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005ea1a7 NEG EAX */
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
    s3_instruction(c, 0x005ea1a9u, 2u, 0xc01bull, 0x0ull);
    {   /* 005ea1a9 SBB EAX,EAX */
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
    s3_instruction(c, 0x005ea1abu, 2u, 0xc123ull, 0x0ull);
    {   /* 005ea1ab AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea1adu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 005ea1ad MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005ea1b0u, 1u, 0x50ull, 0x0ull);
    {   /* 005ea1b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea1b1u, 5u, 0xffe18b78e8ull, 0x0ull);
    {   /* 005ea1b1 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea1b6u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005ea1b6u);
    s3_instruction(c, 0x005ea1b6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005ea1b6 MOV EAX,EDI */
    s3_instruction(c, 0x005ea1b8u, 3u, 0x10c783ull, 0x0ull);
    {   /* 005ea1b8 ADD EDI,0x10 */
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
    s3_instruction(c, 0x005ea1bbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005ea1bb NEG EAX */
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
    s3_instruction(c, 0x005ea1bdu, 2u, 0xc01bull, 0x0ull);
    {   /* 005ea1bd SBB EAX,EAX */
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
    s3_instruction(c, 0x005ea1bfu, 2u, 0xc723ull, 0x0ull);
    {   /* 005ea1bf AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea1c1u, 1u, 0x59ull, 0x0ull);
    {   /* 005ea1c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ea1c2u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ea1a4; }  /* 005ea1c2 JNE 0x5ea1a4 */
    s3_instruction(c, 0x005ea1c4u, 1u, 0x5full, 0x0ull);
    {   /* 005ea1c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_005ea1c5: ;
    s3_instruction(c, 0x005ea1c5u, 4u, 0x106683ull, 0x0ull);
    {   /* 005ea1c5 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea1c9u, 4u, 0xc6683ull, 0x0ull);
    {   /* 005ea1c9 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea1cdu, 4u, 0x86683ull, 0x0ull);
    {   /* 005ea1cd AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea1d1u, 1u, 0x5eull, 0x0ull);
    {   /* 005ea1d1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea1d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea1d2 RET */
}
void fn_005ea1d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ea1d3u, 1u, 0x56ull, 0x0ull);
    {   /* 005ea1d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea1d4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ea1d4 MOV ESI,ECX */
    s3_instruction(c, 0x005ea1d6u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 005ea1d6 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ea1d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ea1d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea1dbu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ea1ff; }  /* 005ea1db JE 0x5ea1ff */
    s3_instruction(c, 0x005ea1ddu, 1u, 0x57ull, 0x0ull);
    {   /* 005ea1dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_005ea1de: ;
    s3_instruction(c, 0x005ea1deu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 005ea1de LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x005ea1e1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005ea1e1 NEG EAX */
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
    s3_instruction(c, 0x005ea1e3u, 2u, 0xc01bull, 0x0ull);
    {   /* 005ea1e3 SBB EAX,EAX */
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
    s3_instruction(c, 0x005ea1e5u, 2u, 0xc123ull, 0x0ull);
    {   /* 005ea1e5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea1e7u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 005ea1e7 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005ea1eau, 1u, 0x50ull, 0x0ull);
    {   /* 005ea1ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ea1ebu, 5u, 0xffe18b3ee8ull, 0x0ull);
    {   /* 005ea1eb CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ea1f0u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x005ea1f0u);
    s3_instruction(c, 0x005ea1f0u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005ea1f0 MOV EAX,EDI */
    s3_instruction(c, 0x005ea1f2u, 3u, 0x10c783ull, 0x0ull);
    {   /* 005ea1f2 ADD EDI,0x10 */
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
    s3_instruction(c, 0x005ea1f5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 005ea1f5 NEG EAX */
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
    s3_instruction(c, 0x005ea1f7u, 2u, 0xc01bull, 0x0ull);
    {   /* 005ea1f7 SBB EAX,EAX */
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
    s3_instruction(c, 0x005ea1f9u, 2u, 0xc723ull, 0x0ull);
    {   /* 005ea1f9 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea1fbu, 1u, 0x59ull, 0x0ull);
    {   /* 005ea1fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ea1fcu, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ea1de; }  /* 005ea1fc JNE 0x5ea1de */
    s3_instruction(c, 0x005ea1feu, 1u, 0x5full, 0x0ull);
    {   /* 005ea1fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_005ea1ff: ;
    s3_instruction(c, 0x005ea1ffu, 4u, 0x106683ull, 0x0ull);
    {   /* 005ea1ff AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea203u, 4u, 0xc6683ull, 0x0ull);
    {   /* 005ea203 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea207u, 4u, 0x86683ull, 0x0ull);
    {   /* 005ea207 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ea20bu, 1u, 0x5eull, 0x0ull);
    {   /* 005ea20b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ea20cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ea20c RET */
}
void fn_005ebc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ebc20u, 1u, 0x53ull, 0x0ull);
    {   /* 005ebc20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc21u, 1u, 0x56ull, 0x0ull);
    {   /* 005ebc21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc22u, 1u, 0x57ull, 0x0ull);
    {   /* 005ebc22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc23u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ebc23 MOV ESI,ECX */
    s3_instruction(c, 0x005ebc25u, 2u, 0xff33ull, 0x0ull);
    {   /* 005ebc25 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebc27u, 6u, 0x90be39ull, 0x0ull);
    {   /* 005ebc27 CMP dword ptr [ESI + 0x90],EDI */
        uint32_t ad_ = (c->r[6] + 0x90u);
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
    s3_instruction(c, 0x005ebc2du, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebc75; }  /* 005ebc2d JE 0x5ebc75 */
    s3_instruction(c, 0x005ebc2fu, 4u, 0x14245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x14u));  /* 005ebc2f MOV EBX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x005ebc33u, 1u, 0x53ull, 0x0ull);
    {   /* 005ebc33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc34u, 4u, 0x142474ffull, 0x0ull);
    {   /* 005ebc34 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc38u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 005ebc38 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x005ebc3bu, 5u, 0x80ce8ull, 0x0ull);
    {   /* 005ebc3b CALL 0x5ec44c */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebc40u);
        recomp_call(c, 0x5ec44cu);
    }
    s3_verify_return(c, 0x005ebc40u);
    s3_instruction(c, 0x005ebc40u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ebc40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebc42u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ebc75; }  /* 005ebc42 JE 0x5ebc75 */
    s3_instruction(c, 0x005ebc44u, 6u, 0x90868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x90u));  /* 005ebc44 MOV EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x005ebc4au, 1u, 0x57ull, 0x0ull);
    {   /* 005ebc4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc4bu, 1u, 0x57ull, 0x0ull);
    {   /* 005ebc4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc4cu, 1u, 0x57ull, 0x0ull);
    {   /* 005ebc4c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc4du, 1u, 0x57ull, 0x0ull);
    {   /* 005ebc4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc4eu, 1u, 0x57ull, 0x0ull);
    {   /* 005ebc4e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc4fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebc4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc50u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005ebc50 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005ebc52u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ebc52 MOV ECX,ESI */
    s3_instruction(c, 0x005ebc54u, 3u, 0x3050ffull, 0x0ull);
    {   /* 005ebc54 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebc57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebc57u);
    s3_instruction(c, 0x005ebc57u, 4u, 0x1418448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[3] + 0x14u);  /* 005ebc57 LEA EAX,dword ptr [EAX + EBX*0x1 + 0x14] */
    s3_instruction(c, 0x005ebc5bu, 1u, 0x50ull, 0x0ull);
    {   /* 005ebc5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc5cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 005ebc5c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x005ebc5eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ebc5e MOV ECX,ESI */
    s3_instruction(c, 0x005ebc60u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 005ebc60 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5ebc63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ebc63u);
    s3_instruction(c, 0x005ebc63u, 4u, 0x2c244403ull, 0x0ull);
    {   /* 005ebc63 ADD EAX,dword ptr [ESP + 0x2c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x2cu));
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
    s3_instruction(c, 0x005ebc67u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 005ebc67 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x005ebc6du, 1u, 0x50ull, 0x0ull);
    {   /* 005ebc6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ebc6eu, 5u, 0x309eade8ull, 0x0ull);
    {   /* 005ebc6e CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebc73u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x005ebc73u);
    s3_instruction(c, 0x005ebc73u, 2u, 0xbebull, 0x0ull);
    goto L_005ebc80;  /* 005ebc73 JMP 0x5ebc80 */
L_005ebc75: ;
    s3_instruction(c, 0x005ebc75u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 005ebc75 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x005ebc7bu, 5u, 0x2fb1a3e8ull, 0x0ull);
    {   /* 005ebc7b CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ebc80u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x005ebc80u);
L_005ebc80: ;
    s3_instruction(c, 0x005ebc80u, 1u, 0x5full, 0x0ull);
    {   /* 005ebc80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ebc81u, 1u, 0x5eull, 0x0ull);
    {   /* 005ebc81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ebc82u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ebc82 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ebc84u, 1u, 0x5bull, 0x0ull);
    {   /* 005ebc84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ebc85u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ebc85 RET 0x8 */
}
void fn_005edab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005edab0u, 5u, 0xa96d63b8ull, 0x0ull);
    c->r[0] = 0xa96d63u;  /* 005edab0 MOV EAX,0xa96d63 */
    s3_instruction(c, 0x005edab5u, 5u, 0x4730dee8ull, 0x0ull);
    {   /* 005edab5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edabau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005edabau);
    s3_instruction(c, 0x005edabau, 3u, 0x6cec83ull, 0x0ull);
    {   /* 005edaba SUB ESP,0x6c */
        uint32_t a_ = c->r[4], b_ = 0x6cu;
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
    s3_instruction(c, 0x005edabdu, 1u, 0x53ull, 0x0ull);
    {   /* 005edabd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edabeu, 1u, 0x56ull, 0x0ull);
    {   /* 005edabe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edabfu, 1u, 0x57ull, 0x0ull);
    {   /* 005edabf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edac0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005edac0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edac3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005edac3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edac6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 005edac6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edac8u, 1u, 0x50ull, 0x0ull);
    {   /* 005edac8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edac9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005edac9 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x005edaccu, 5u, 0xfffdb9d0e8ull, 0x0ull);
    {   /* 005edacc CALL 0x5c94a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edad1u);
        recomp_call(c, 0x5c94a1u);
    }
    s3_verify_return(c, 0x005edad1u);
    s3_instruction(c, 0x005edad1u, 1u, 0x59ull, 0x0ull);
    {   /* 005edad1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005edad2u, 1u, 0x59ull, 0x0ull);
    {   /* 005edad2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005edad3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005edad3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edad6u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edad6 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edad8u, 2u, 0x16aull, 0x0ull);
    {   /* 005edad8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edadau, 1u, 0x5full, 0x0ull);
    {   /* 005edada POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005edadbu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005edadb MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005edadeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edae5; }  /* 005edade JE 0x5edae5 */
    s3_instruction(c, 0x005edae0u, 3u, 0x183966ull, 0x0ull);
    {   /* 005edae0 CMP word ptr [EAX],BX */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edae3u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005edb07; }  /* 005edae3 JNE 0x5edb07 */
L_005edae5: ;
    s3_instruction(c, 0x005edae5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005edae5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005edae8u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 005edae8 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x005edaeau, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 005edaea MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x005edaedu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005edaed MOV byte ptr [EBP + -0x4],BL */
L_005edaf0: ;
    s3_instruction(c, 0x005edaf0u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edaf0 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edaf2u, 6u, 0x23a840full, 0x0ull);
    if (c->eflags_zf) { goto L_005edd32; }  /* 005edaf2 JE 0x5edd32 */
    s3_instruction(c, 0x005edaf8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 005edaf8 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x005edafbu, 1u, 0x50ull, 0x0ull);
    {   /* 005edafb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edafcu, 5u, 0xffe158a6e8ull, 0x0ull);
    {   /* 005edafc CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb01u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x005edb01u);
    s3_instruction(c, 0x005edb01u, 1u, 0x59ull, 0x0ull);
    {   /* 005edb01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005edb02u, 5u, 0x22be9ull, 0x0ull);
    goto L_005edd32;  /* 005edb02 JMP 0x5edd32 */
L_005edb07: ;
    s3_instruction(c, 0x005edb07u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 005edb07 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x005edb0cu, 1u, 0x56ull, 0x0ull);
    {   /* 005edb0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb0du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 005edb0d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005edb10u, 5u, 0xffe15470e8ull, 0x0ull);
    {   /* 005edb10 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb15u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005edb15u);
    s3_instruction(c, 0x005edb15u, 1u, 0x56ull, 0x0ull);
    {   /* 005edb15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb16u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 005edb16 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005edb19u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005edb19 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005edb1du, 5u, 0xffe15463e8ull, 0x0ull);
    {   /* 005edb1d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb22u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x005edb22u);
    s3_instruction(c, 0x005edb22u, 1u, 0x53ull, 0x0ull);
    {   /* 005edb22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb23u, 1u, 0x53ull, 0x0ull);
    {   /* 005edb23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb24u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 005edb24 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005edb27u, 1u, 0x50ull, 0x0ull);
    {   /* 005edb27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb28u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005edb28 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005edb2bu, 1u, 0x50ull, 0x0ull);
    {   /* 005edb2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005edb2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edb2fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005edb2f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005edb33u, 5u, 0xffe26b54e8ull, 0x0ull);
    {   /* 005edb33 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb38u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x005edb38u);
    s3_instruction(c, 0x005edb38u, 1u, 0x51ull, 0x0ull);
    {   /* 005edb38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb39u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 005edb39 MOV ECX,ESP */
    s3_instruction(c, 0x005edb3bu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 005edb3b MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x005edb3eu, 1u, 0x50ull, 0x0ull);
    {   /* 005edb3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb3fu, 5u, 0xffe1583ee8ull, 0x0ull);
    {   /* 005edb3f CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb44u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x005edb44u);
    s3_instruction(c, 0x005edb44u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 005edb44 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005edb47u, 1u, 0x50ull, 0x0ull);
    {   /* 005edb47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb48u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005edb48 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005edb4cu, 5u, 0xffe18921e8ull, 0x0ull);
    {   /* 005edb4c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb51u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x005edb51u);
    s3_instruction(c, 0x005edb51u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005edb51 MOV ECX,EAX */
    s3_instruction(c, 0x005edb53u, 5u, 0xffe14b28e8ull, 0x0ull);
    {   /* 005edb53 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb58u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x005edb58u);
    s3_instruction(c, 0x005edb58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005edb58 MOV ECX,EAX */
    s3_instruction(c, 0x005edb5au, 5u, 0xffe15f34e8ull, 0x0ull);
    {   /* 005edb5a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb5fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x005edb5fu);
    s3_instruction(c, 0x005edb5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005edb5f MOV ECX,EAX */
    s3_instruction(c, 0x005edb61u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005edb61 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005edb65u, 5u, 0xffe15748e8ull, 0x0ull);
    {   /* 005edb65 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb6au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005edb6au);
    s3_instruction(c, 0x005edb6au, 2u, 0xc33bull, 0x0ull);
    {   /* 005edb6a CMP EAX,EBX */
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
    s3_instruction(c, 0x005edb6cu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005edb6c MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x005edb6fu, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 005edb6f MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x005edb72u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edb91; }  /* 005edb72 JE 0x5edb91 */
    s3_instruction(c, 0x005edb74u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005edb74 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005edb77u, 1u, 0x50ull, 0x0ull);
    {   /* 005edb77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb78u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005edb78 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005edb7bu, 5u, 0xffe1772de8ull, 0x0ull);
    {   /* 005edb7b CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb80u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005edb80u);
    s3_instruction(c, 0x005edb80u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edb80 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edb82u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005edb91; }  /* 005edb82 JGE 0x5edb91 */
    s3_instruction(c, 0x005edb84u, 5u, 0x800040023dull, 0x0ull);
    {   /* 005edb84 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005edb89u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edb91; }  /* 005edb89 JE 0x5edb91 */
    s3_instruction(c, 0x005edb8bu, 1u, 0x50ull, 0x0ull);
    {   /* 005edb8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb8cu, 5u, 0x472253e8ull, 0x0ull);
    {   /* 005edb8c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb91u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005edb91u);
L_005edb91: ;
    s3_instruction(c, 0x005edb91u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 005edb91 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x005edb94u, 1u, 0x50ull, 0x0ull);
    {   /* 005edb94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edb95u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005edb95 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005edb99u, 5u, 0xffe14d7fe8ull, 0x0ull);
    {   /* 005edb99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5edb9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005edb9eu);
    s3_instruction(c, 0x005edb9eu, 2u, 0xc33bull, 0x0ull);
    {   /* 005edb9e CMP EAX,EBX */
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
    s3_instruction(c, 0x005edba0u, 1u, 0x59ull, 0x0ull);
    {   /* 005edba0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005edba1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005edba9; }  /* 005edba1 JGE 0x5edba9 */
    s3_instruction(c, 0x005edba3u, 1u, 0x50ull, 0x0ull);
    {   /* 005edba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edba4u, 5u, 0x47223be8ull, 0x0ull);
    {   /* 005edba4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edba9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005edba9u);
L_005edba9: ;
    s3_instruction(c, 0x005edba9u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 005edba9 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x005edbacu, 1u, 0x50ull, 0x0ull);
    {   /* 005edbac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edbadu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 005edbad MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x005edbb1u, 5u, 0xffe14d67e8ull, 0x0ull);
    {   /* 005edbb1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5edbb6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005edbb6u);
    s3_instruction(c, 0x005edbb6u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edbb6 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edbb8u, 1u, 0x59ull, 0x0ull);
    {   /* 005edbb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005edbb9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005edbc1; }  /* 005edbb9 JGE 0x5edbc1 */
    s3_instruction(c, 0x005edbbbu, 1u, 0x50ull, 0x0ull);
    {   /* 005edbbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edbbcu, 5u, 0x472223e8ull, 0x0ull);
    {   /* 005edbbc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edbc1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005edbc1u);
L_005edbc1: ;
    s3_instruction(c, 0x005edbc1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 005edbc1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x005edbc4u, 1u, 0x50ull, 0x0ull);
    {   /* 005edbc4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edbc5u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005edbc5 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005edbc9u, 5u, 0xffe14d4fe8ull, 0x0ull);
    {   /* 005edbc9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5edbceu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005edbceu);
    s3_instruction(c, 0x005edbceu, 2u, 0xc33bull, 0x0ull);
    {   /* 005edbce CMP EAX,EBX */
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
    s3_instruction(c, 0x005edbd0u, 1u, 0x59ull, 0x0ull);
    {   /* 005edbd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005edbd1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005edbd9; }  /* 005edbd1 JGE 0x5edbd9 */
    s3_instruction(c, 0x005edbd3u, 1u, 0x50ull, 0x0ull);
    {   /* 005edbd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edbd4u, 5u, 0x47220be8ull, 0x0ull);
    {   /* 005edbd4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edbd9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005edbd9u);
L_005edbd9: ;
    s3_instruction(c, 0x005edbd9u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 005edbd9 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005edbdcu, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005edbf9; }  /* 005edbdc JNE 0x5edbf9 */
    s3_instruction(c, 0x005edbdeu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005edbde MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005edbe1u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005edbe1 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005edbe4u, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 005edbe4 MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x005edbe6u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 005edbe6 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x005edbe9u, 5u, 0xffe14bfbe8ull, 0x0ull);
    {   /* 005edbe9 CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edbeeu);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x005edbeeu);
    s3_instruction(c, 0x005edbeeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005edbee MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edbf1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005edbf1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005edbf4u, 5u, 0xfffffef7e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005edaf0;  /* 005edbf4 JMP 0x5edaf0 */
L_005edbf9: ;
    s3_instruction(c, 0x005edbf9u, 1u, 0x53ull, 0x0ull);
    {   /* 005edbf9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edbfau, 1u, 0x53ull, 0x0ull);
    {   /* 005edbfa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edbfbu, 1u, 0x51ull, 0x0ull);
    {   /* 005edbfb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edbfcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005edbfc MOV EAX,ESP */
    s3_instruction(c, 0x005edbfeu, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 005edbfe MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x005edc01u, 5u, 0x3c168ull, 0x0ull);
    {   /* 005edc01 PUSH 0x3c1 */
        uint32_t v_ = 0x3c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc06u, 1u, 0x50ull, 0x0ull);
    {   /* 005edc06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc07u, 5u, 0x1b0bf9e8ull, 0x0ull);
    {   /* 005edc07 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc0cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005edc0cu);
    s3_instruction(c, 0x005edc0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005edc0c MOV ECX,EAX */
    s3_instruction(c, 0x005edc0eu, 5u, 0xffe1867fe8ull, 0x0ull);
    {   /* 005edc0e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc13u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005edc13u);
    s3_instruction(c, 0x005edc13u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 005edc13 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x005edc16u, 1u, 0x50ull, 0x0ull);
    {   /* 005edc16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc17u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 005edc17 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005edc1au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005edc1a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005edc1eu, 5u, 0xffe14a18e8ull, 0x0ull);
    {   /* 005edc1e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc23u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005edc23u);
    s3_instruction(c, 0x005edc23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005edc23 MOV ECX,EAX */
    s3_instruction(c, 0x005edc25u, 5u, 0xffe15d0be8ull, 0x0ull);
    {   /* 005edc25 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc2au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005edc2au);
    s3_instruction(c, 0x005edc2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005edc2a MOV ECX,EAX */
    s3_instruction(c, 0x005edc2cu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 005edc2c MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x005edc30u, 5u, 0xffe1567de8ull, 0x0ull);
    {   /* 005edc30 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc35u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005edc35u);
    s3_instruction(c, 0x005edc35u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edc35 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edc37u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005edc37 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x005edc3au, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 005edc3a MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x005edc3du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edc5c; }  /* 005edc3d JE 0x5edc5c */
    s3_instruction(c, 0x005edc3fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 005edc3f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005edc42u, 1u, 0x50ull, 0x0ull);
    {   /* 005edc42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc43u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005edc43 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005edc46u, 5u, 0xffe17662e8ull, 0x0ull);
    {   /* 005edc46 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc4bu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005edc4bu);
    s3_instruction(c, 0x005edc4bu, 2u, 0xc33bull, 0x0ull);
    {   /* 005edc4b CMP EAX,EBX */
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
    s3_instruction(c, 0x005edc4du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005edc5c; }  /* 005edc4d JGE 0x5edc5c */
    s3_instruction(c, 0x005edc4fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 005edc4f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005edc54u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edc5c; }  /* 005edc54 JE 0x5edc5c */
    s3_instruction(c, 0x005edc56u, 1u, 0x50ull, 0x0ull);
    {   /* 005edc56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc57u, 5u, 0x472188e8ull, 0x0ull);
    {   /* 005edc57 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc5cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005edc5cu);
L_005edc5c: ;
    s3_instruction(c, 0x005edc5cu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 005edc5c LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x005edc5fu, 1u, 0x50ull, 0x0ull);
    {   /* 005edc5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc60u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005edc60 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005edc64u, 5u, 0xffe14cb4e8ull, 0x0ull);
    {   /* 005edc64 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc69u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005edc69u);
    s3_instruction(c, 0x005edc69u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edc69 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edc6bu, 1u, 0x59ull, 0x0ull);
    {   /* 005edc6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005edc6cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005edc74; }  /* 005edc6c JGE 0x5edc74 */
    s3_instruction(c, 0x005edc6eu, 1u, 0x50ull, 0x0ull);
    {   /* 005edc6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc6fu, 5u, 0x472170e8ull, 0x0ull);
    {   /* 005edc6f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc74u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005edc74u);
L_005edc74: ;
    s3_instruction(c, 0x005edc74u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 005edc74 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x005edc77u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005edc86; }  /* 005edc77 JNE 0x5edc86 */
    s3_instruction(c, 0x005edc79u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005edc79 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005edc7cu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 005edc7c MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x005edc7eu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 005edc7e MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x005edc81u, 5u, 0x90e9ull, 0x0ull);
    goto L_005edd16;  /* 005edc81 JMP 0x5edd16 */
L_005edc86: ;
    s3_instruction(c, 0x005edc86u, 1u, 0x53ull, 0x0ull);
    {   /* 005edc86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc87u, 1u, 0x53ull, 0x0ull);
    {   /* 005edc87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc88u, 1u, 0x51ull, 0x0ull);
    {   /* 005edc88 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc89u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 005edc89 MOV EAX,ESP */
    s3_instruction(c, 0x005edc8bu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 005edc8b MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x005edc8eu, 5u, 0x66e68ull, 0x0ull);
    {   /* 005edc8e PUSH 0x66e */
        uint32_t v_ = 0x66eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc93u, 1u, 0x50ull, 0x0ull);
    {   /* 005edc93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edc94u, 5u, 0x1b0b6ce8ull, 0x0ull);
    {   /* 005edc94 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edc99u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x005edc99u);
    s3_instruction(c, 0x005edc99u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005edc99 MOV ECX,EAX */
    s3_instruction(c, 0x005edc9bu, 5u, 0xffe185f2e8ull, 0x0ull);
    {   /* 005edc9b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edca0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x005edca0u);
    s3_instruction(c, 0x005edca0u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 005edca0 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005edca3u, 1u, 0x50ull, 0x0ull);
    {   /* 005edca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edca4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005edca4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005edca7u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005edca7 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005edcabu, 5u, 0xffe1498be8ull, 0x0ull);
    {   /* 005edcab CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x5edcb0u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x005edcb0u);
    s3_instruction(c, 0x005edcb0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005edcb0 MOV ECX,EAX */
    s3_instruction(c, 0x005edcb2u, 5u, 0xffe15c7ee8ull, 0x0ull);
    {   /* 005edcb2 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edcb7u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005edcb7u);
    s3_instruction(c, 0x005edcb7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005edcb7 MOV ECX,EAX */
    s3_instruction(c, 0x005edcb9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 005edcb9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x005edcbdu, 5u, 0xffe155f0e8ull, 0x0ull);
    {   /* 005edcbd CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edcc2u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x005edcc2u);
    s3_instruction(c, 0x005edcc2u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edcc2 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edcc4u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005edcc4 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005edcc7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 005edcc7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x005edccau, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 005edcca MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x005edcccu, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edcea; }  /* 005edccc JE 0x5edcea */
    s3_instruction(c, 0x005edcceu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005edcce LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005edcd1u, 1u, 0x50ull, 0x0ull);
    {   /* 005edcd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edcd2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005edcd2 MOV ECX,ESI */
    s3_instruction(c, 0x005edcd4u, 5u, 0xffe175d4e8ull, 0x0ull);
    {   /* 005edcd4 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x5edcd9u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x005edcd9u);
    s3_instruction(c, 0x005edcd9u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edcd9 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edcdbu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005edcea; }  /* 005edcdb JGE 0x5edcea */
    s3_instruction(c, 0x005edcddu, 5u, 0x800040023dull, 0x0ull);
    {   /* 005edcdd CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x005edce2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edcea; }  /* 005edce2 JE 0x5edcea */
    s3_instruction(c, 0x005edce4u, 1u, 0x50ull, 0x0ull);
    {   /* 005edce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edce5u, 5u, 0x4720fae8ull, 0x0ull);
    {   /* 005edce5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edceau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005edceau);
L_005edcea: ;
    s3_instruction(c, 0x005edceau, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 005edcea LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x005edcedu, 1u, 0x50ull, 0x0ull);
    {   /* 005edced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edceeu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 005edcee MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x005edcf1u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 005edcf1 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x005edcf5u, 5u, 0xffe14c23e8ull, 0x0ull);
    {   /* 005edcf5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5edcfau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005edcfau);
    s3_instruction(c, 0x005edcfau, 2u, 0xc33bull, 0x0ull);
    {   /* 005edcfa CMP EAX,EBX */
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
    s3_instruction(c, 0x005edcfcu, 1u, 0x59ull, 0x0ull);
    {   /* 005edcfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005edcfdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005edd05; }  /* 005edcfd JGE 0x5edd05 */
    s3_instruction(c, 0x005edcffu, 1u, 0x50ull, 0x0ull);
    {   /* 005edcff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edd00u, 5u, 0x4720dfe8ull, 0x0ull);
    {   /* 005edd00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edd05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005edd05u);
L_005edd05: ;
    s3_instruction(c, 0x005edd05u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005edd05 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005edd08u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edd08 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edd0au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 005edd0a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x005edd0eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edd16; }  /* 005edd0e JE 0x5edd16 */
    s3_instruction(c, 0x005edd10u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005edd10 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005edd12u, 1u, 0x50ull, 0x0ull);
    {   /* 005edd12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edd13u, 3u, 0x851ffull, 0x0ull);
    {   /* 005edd13 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5edd16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005edd16u);
L_005edd16: ;
    s3_instruction(c, 0x005edd16u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005edd16 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005edd19u, 2u, 0xc33bull, 0x0ull);
    {   /* 005edd19 CMP EAX,EBX */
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
    s3_instruction(c, 0x005edd1bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005edd1b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005edd1fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edd27; }  /* 005edd1f JE 0x5edd27 */
    s3_instruction(c, 0x005edd21u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005edd21 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005edd23u, 1u, 0x50ull, 0x0ull);
    {   /* 005edd23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edd24u, 3u, 0x851ffull, 0x0ull);
    {   /* 005edd24 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5edd27u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005edd27u);
L_005edd27: ;
    s3_instruction(c, 0x005edd27u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005edd27 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edd2au, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005edd2a MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005edd2du, 5u, 0xffe1492ce8ull, 0x0ull);
    {   /* 005edd2d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x5edd32u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x005edd32u);
L_005edd32: ;
    s3_instruction(c, 0x005edd32u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005edd32 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005edd35u, 1u, 0x5full, 0x0ull);
    {   /* 005edd35 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005edd36u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005edd36 MOV EAX,ESI */
    s3_instruction(c, 0x005edd38u, 1u, 0x5eull, 0x0ull);
    {   /* 005edd38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005edd39u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005edd39 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005edd40u, 1u, 0x5bull, 0x0ull);
    {   /* 005edd40 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005edd41u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005edd41 LEAVE */
    s3_instruction(c, 0x005edd42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005edd42 RET */
}
void fn_005ede4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ede4eu, 5u, 0xa96dbcb8ull, 0x0ull);
    c->r[0] = 0xa96dbcu;  /* 005ede4e MOV EAX,0xa96dbc */
    s3_instruction(c, 0x005ede53u, 5u, 0x472d40e8ull, 0x0ull);
    {   /* 005ede53 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ede58u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ede58u);
    s3_instruction(c, 0x005ede58u, 3u, 0xcec83ull, 0x0ull);
    {   /* 005ede58 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x005ede5bu, 1u, 0x53ull, 0x0ull);
    {   /* 005ede5b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ede5cu, 1u, 0x56ull, 0x0ull);
    {   /* 005ede5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ede5du, 1u, 0x57ull, 0x0ull);
    {   /* 005ede5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ede5eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ede5e MOV EDI,ECX */
    s3_instruction(c, 0x005ede60u, 2u, 0xf633ull, 0x0ull);
    {   /* 005ede60 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ede62u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 005ede62 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x005ede65u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 005ede65 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x005ede68u, 2u, 0xff6aull, 0x0ull);
    {   /* 005ede68 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ede6au, 3u, 0x875ffull, 0x0ull);
    {   /* 005ede6a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ede6du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005ede6d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ede70u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005ede70 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ede74u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ede74 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ede77u, 5u, 0xffe2679be8ull, 0x0ull);
    {   /* 005ede77 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ede7cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005ede7cu);
    s3_instruction(c, 0x005ede7cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005ede7c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005ede7fu, 1u, 0x50ull, 0x0ull);
    {   /* 005ede7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ede80u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005ede80 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ede83u, 1u, 0x50ull, 0x0ull);
    {   /* 005ede83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ede84u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ede84 MOV ECX,EDI */
    s3_instruction(c, 0x005ede86u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 005ede86 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x005ede8au, 5u, 0x468e8ull, 0x0ull);
    {   /* 005ede8a CALL 0x5ee2f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ede8fu);
        recomp_call(c, 0x5ee2f7u);
    }
    s3_verify_return(c, 0x005ede8fu);
    s3_instruction(c, 0x005ede8fu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005ede8f MOV EBX,EAX */
    s3_instruction(c, 0x005ede91u, 2u, 0xdbf7ull, 0x0ull);
    {   /* 005ede91 NEG EBX */
        uint32_t b_ = c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ede93u, 2u, 0xdb1aull, 0x0ull);
    {   /* 005ede93 SBB BL,BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ede95u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005ede95 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005ede98u, 2u, 0xc3feull, 0x0ull);
    {   /* 005ede98 INC BL */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ede9au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005ede9a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ede9eu, 5u, 0xffe1843ce8ull, 0x0ull);
    {   /* 005ede9e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5edea3u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005edea3u);
    s3_instruction(c, 0x005edea3u, 2u, 0xdb84ull, 0x0ull);
    {   /* 005edea3 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edea5u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edede; }  /* 005edea5 JE 0x5edede */
    s3_instruction(c, 0x005edea7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005edea7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005edeaau, 5u, 0x3d0e8ull, 0x0ull);
    {   /* 005edeaa CALL 0x5ee27f */
        c->r[4] -= 4; wr32(c->r[4], 0x5edeafu);
        CALL_FN(005ee27f);
    }
    s3_verify_return(c, 0x005edeafu);
    s3_instruction(c, 0x005edeafu, 2u, 0xff6aull, 0x0ull);
    {   /* 005edeaf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edeb1u, 3u, 0x875ffull, 0x0ull);
    {   /* 005edeb1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edeb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005edeb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edeb7u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005edeb7 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005edebau, 5u, 0xffe26758e8ull, 0x0ull);
    {   /* 005edeba CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edebfu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005edebfu);
    s3_instruction(c, 0x005edebfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 005edebf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005edec2u, 1u, 0x50ull, 0x0ull);
    {   /* 005edec2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edec3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 005edec3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005edec6u, 1u, 0x50ull, 0x0ull);
    {   /* 005edec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edec7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005edec7 MOV ECX,EDI */
    s3_instruction(c, 0x005edec9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 005edec9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x005edecdu, 5u, 0x479e8ull, 0x0ull);
    {   /* 005edecd CALL 0x5ee34b */
        c->r[4] -= 4; wr32(c->r[4], 0x5eded2u);
        CALL_FN(005ee34b);
    }
    s3_verify_return(c, 0x005eded2u);
    s3_instruction(c, 0x005eded2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005eded2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005eded5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005eded5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005eded9u, 5u, 0xffe18401e8ull, 0x0ull);
    {   /* 005eded9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x5ededeu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x005ededeu);
L_005edede: ;
    s3_instruction(c, 0x005ededeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 005edede MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x005edee1u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 005edee1 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005edee4u, 1u, 0x50ull, 0x0ull);
    {   /* 005edee4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edee5u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 005edee5 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005edee8u, 1u, 0x50ull, 0x0ull);
    {   /* 005edee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edee9u, 5u, 0x64ee8ull, 0x0ull);
    {   /* 005edee9 CALL 0x5ee53c */
        c->r[4] -= 4; wr32(c->r[4], 0x5edeeeu);
        CALL_FN(005ee53c);
    }
    s3_verify_return(c, 0x005edeeeu);
    s3_instruction(c, 0x005edeeeu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 005edeee AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edef2u, 3u, 0xec7539ull, 0x0ull);
    {   /* 005edef2 CMP dword ptr [EBP + -0x14],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edef5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edf03; }  /* 005edef5 JE 0x5edf03 */
    s3_instruction(c, 0x005edef7u, 1u, 0x56ull, 0x0ull);
    {   /* 005edef7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edef8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 005edef8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005edefbu, 5u, 0x3c8e8ull, 0x0ull);
    {   /* 005edefb CALL 0x5ee2c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edf00u);
        recomp_call(c, 0x5ee2c8u);
    }
    s3_verify_return(c, 0x005edf00u);
    s3_instruction(c, 0x005edf00u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 005edf00 MOV dword ptr [EBP + -0x14],ESI */
L_005edf03: ;
    s3_instruction(c, 0x005edf03u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 005edf03 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x005edf06u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005edf06 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edf0au, 1u, 0x5full, 0x0ull);
    {   /* 005edf0a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005edf0bu, 2u, 0xc63bull, 0x0ull);
    {   /* 005edf0b CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edf0du, 1u, 0x5eull, 0x0ull);
    {   /* 005edf0d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005edf0eu, 1u, 0x5bull, 0x0ull);
    {   /* 005edf0e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005edf0fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edf17; }  /* 005edf0f JE 0x5edf17 */
    s3_instruction(c, 0x005edf11u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005edf11 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005edf13u, 1u, 0x50ull, 0x0ull);
    {   /* 005edf13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf14u, 3u, 0x851ffull, 0x0ull);
    {   /* 005edf14 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5edf17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005edf17u);
L_005edf17: ;
    s3_instruction(c, 0x005edf17u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005edf17 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005edf1au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005edf1a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005edf21u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005edf21 LEAVE */
    s3_instruction(c, 0x005edf22u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005edf22 RET 0xc */
}
void fn_005edf25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005edf25u, 5u, 0x55de9ull, 0x0ull);
    c->eip = 0x5edf25u; recomp_jump(c, 0x5ee487u); return;  /* 005edf25 JMP 0x5ee487 */
}
void fn_005edf2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005edf2au, 4u, 0x187983ull, 0x0ull);
    {   /* 005edf2a CMP dword ptr [ECX + 0x18],0x0 */
        uint32_t ad_ = (c->r[1] + 0x18u);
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
    s3_instruction(c, 0x005edf2eu, 1u, 0x56ull, 0x0ull);
    {   /* 005edf2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf2fu, 3u, 0x18718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x18u);  /* 005edf2f LEA ESI,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x005edf32u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005edf53; }  /* 005edf32 JE 0x5edf53 */
    s3_instruction(c, 0x005edf34u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005edf40; }  /* 005edf34 JNE 0x5edf40 */
    s3_instruction(c, 0x005edf36u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 005edf36 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf3bu, 5u, 0x471ea4e8ull, 0x0ull);
    {   /* 005edf3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edf40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005edf40u);
L_005edf40: ;
    s3_instruction(c, 0x005edf40u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 005edf40 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x005edf42u, 5u, 0xffe55eefe8ull, 0x0ull);
    {   /* 005edf42 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edf47u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x005edf47u);
    s3_instruction(c, 0x005edf47u, 2u, 0xc085ull, 0x0ull);
    {   /* 005edf47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005edf49u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005edf53; }  /* 005edf49 JNE 0x5edf53 */
    s3_instruction(c, 0x005edf4bu, 1u, 0x50ull, 0x0ull);
    {   /* 005edf4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005edf4cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005edf4c MOV ECX,ESI */
    s3_instruction(c, 0x005edf4eu, 5u, 0xffe3a7bfe8ull, 0x0ull);
    {   /* 005edf4e CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x5edf53u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x005edf53u);
L_005edf53: ;
    s3_instruction(c, 0x005edf53u, 1u, 0x5eull, 0x0ull);
    {   /* 005edf53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005edf54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005edf54 RET */
}
void fn_005ee27f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee27fu, 1u, 0x56ull, 0x0ull);
    {   /* 005ee27f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee280u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ee280 MOV ESI,ECX */
    s3_instruction(c, 0x005ee282u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005ee282 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005ee286u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee293; }  /* 005ee286 JE 0x5ee293 */
    s3_instruction(c, 0x005ee288u, 2u, 0x6aull, 0x0ull);
    {   /* 005ee288 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee28au, 5u, 0x39e8ull, 0x0ull);
    {   /* 005ee28a CALL 0x5ee2c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee28fu);
        recomp_call(c, 0x5ee2c8u);
    }
    s3_verify_return(c, 0x005ee28fu);
    s3_instruction(c, 0x005ee28fu, 4u, 0x46683ull, 0x0ull);
    {   /* 005ee28f AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee293: ;
    s3_instruction(c, 0x005ee293u, 2u, 0x6aull, 0x0ull);
    {   /* 005ee293 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee295u, 5u, 0x440e8ull, 0x0ull);
    {   /* 005ee295 CALL 0x5ee6da */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee29au);
        CALL_FN(005ee6da);
    }
    s3_verify_return(c, 0x005ee29au);
    s3_instruction(c, 0x005ee29au, 1u, 0x59ull, 0x0ull);
    {   /* 005ee29a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee29bu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 005ee29b MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x005ee2a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ee2a2 MOV ECX,EAX */
    s3_instruction(c, 0x005ee2a4u, 3u, 0x10c083ull, 0x0ull);
    {   /* 005ee2a4 ADD EAX,0x10 */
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
    s3_instruction(c, 0x005ee2a7u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005ee2a7 NEG ECX */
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
    s3_instruction(c, 0x005ee2a9u, 2u, 0xc91bull, 0x0ull);
    {   /* 005ee2a9 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee2abu, 2u, 0xc823ull, 0x0ull);
    {   /* 005ee2ab AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee2adu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 005ee2ad MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x005ee2b0u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee2b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee2b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ee2b1 RET */
}
void fn_005ee34b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee34bu, 5u, 0xa96e26b8ull, 0x0ull);
    c->r[0] = 0xa96e26u;  /* 005ee34b MOV EAX,0xa96e26 */
    s3_instruction(c, 0x005ee350u, 5u, 0x472843e8ull, 0x0ull);
    {   /* 005ee350 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee355u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ee355u);
    s3_instruction(c, 0x005ee355u, 1u, 0x51ull, 0x0ull);
    {   /* 005ee355 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee356u, 1u, 0x53ull, 0x0ull);
    {   /* 005ee356 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee357u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee357 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee358u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ee358 MOV ESI,ECX */
    s3_instruction(c, 0x005ee35au, 4u, 0x47e83ull, 0x0ull);
    {   /* 005ee35a CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005ee35eu, 1u, 0x57ull, 0x0ull);
    {   /* 005ee35e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee35fu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee366; }  /* 005ee35f JNE 0x5ee366 */
    s3_instruction(c, 0x005ee361u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005ee361 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ee364u, 2u, 0xfebull, 0x0ull);
    goto L_005ee375;  /* 005ee364 JMP 0x5ee375 */
L_005ee366: ;
    s3_instruction(c, 0x005ee366u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 005ee366 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ee369u, 3u, 0x14463bull, 0x0ull);
    {   /* 005ee369 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee36cu, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_005ee383; }  /* 005ee36c JBE 0x5ee383 */
    s3_instruction(c, 0x005ee36eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005ee36e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ee371u, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 005ee371 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_005ee375: ;
    s3_instruction(c, 0x005ee375u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee375 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee377u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee383; }  /* 005ee377 JE 0x5ee383 */
    s3_instruction(c, 0x005ee379u, 2u, 0x6aull, 0x0ull);
    {   /* 005ee379 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee37bu, 1u, 0x50ull, 0x0ull);
    {   /* 005ee37b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee37cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ee37c MOV ECX,ESI */
    s3_instruction(c, 0x005ee37eu, 5u, 0x12bfe8ull, 0x0ull);
    {   /* 005ee37e CALL 0x5ef642 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee383u);
        CALL_FN(005ef642);
    }
    s3_verify_return(c, 0x005ee383u);
L_005ee383: ;
    s3_instruction(c, 0x005ee383u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ee383 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ee386u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ee386 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ee388u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ee388 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee38au, 2u, 0xc985ull, 0x0ull);
    {   /* 005ee38a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee38cu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 005ee38c MOV EDX,ECX */
    s3_instruction(c, 0x005ee38eu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee3a5; }  /* 005ee38e JE 0x5ee3a5 */
    s3_instruction(c, 0x005ee390u, 2u, 0x98aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 005ee390 MOV CL,byte ptr [ECX] */
L_005ee392: ;
    s3_instruction(c, 0x005ee392u, 2u, 0xc984ull, 0x0ull);
    {   /* 005ee392 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee394u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee3a5; }  /* 005ee394 JE 0x5ee3a5 */
    s3_instruction(c, 0x005ee396u, 3u, 0xc9be0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int8_t)((uint8_t)c->r[1]);  /* 005ee396 MOVSX ECX,CL */
    s3_instruction(c, 0x005ee399u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 005ee399 SHL EAX,0x5 */
    s3_instruction(c, 0x005ee39cu, 1u, 0x42ull, 0x0ull);
    {   /* 005ee39c INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee39du, 4u, 0x108448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x1u);  /* 005ee39d LEA EAX,dword ptr [EAX + ECX*0x1 + 0x1] */
    s3_instruction(c, 0x005ee3a1u, 2u, 0xa8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[2])) & 0xffu);  /* 005ee3a1 MOV CL,byte ptr [EDX] */
    s3_instruction(c, 0x005ee3a3u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ee392;  /* 005ee3a3 JMP 0x5ee392 */
L_005ee3a5: ;
    s3_instruction(c, 0x005ee3a5u, 2u, 0xd233ull, 0x0ull);
    {   /* 005ee3a5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee3a7u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x5ee3a7u);  /* 005ee3a7 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ee3aau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005ee3aa MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ee3adu, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 005ee3ad MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x005ee3b0u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 005ee3b0 LEA EBX,dword ptr [EAX + EDX*0x4] */
L_005ee3b3: ;
    s3_instruction(c, 0x005ee3b3u, 2u, 0xff85ull, 0x0ull);
    {   /* 005ee3b3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee3b5u, 2u, 0x2974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee3e0; }  /* 005ee3b5 JE 0x5ee3e0 */
    s3_instruction(c, 0x005ee3b7u, 3u, 0x875ffull, 0x0ull);
    {   /* 005ee3b7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee3bau, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 005ee3ba LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x005ee3bdu, 5u, 0xffe85f72e8ull, 0x0ull);
    {   /* 005ee3bd CALL 0x474334 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee3c2u);
        recomp_call(c, 0x474334u);
    }
    s3_verify_return(c, 0x005ee3c2u);
    s3_instruction(c, 0x005ee3c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee3c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee3c4u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee3cb; }  /* 005ee3c4 JNE 0x5ee3cb */
    s3_instruction(c, 0x005ee3c6u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 005ee3c6 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ee3c9u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ee3b3;  /* 005ee3c9 JMP 0x5ee3b3 */
L_005ee3cb: ;
    s3_instruction(c, 0x005ee3cbu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 005ee3cb CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005ee3cfu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee3dc; }  /* 005ee3cf JE 0x5ee3dc */
    s3_instruction(c, 0x005ee3d1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005ee3d1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee3d4u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 005ee3d4 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ee3d7u, 5u, 0x10ffe8ull, 0x0ull);
    {   /* 005ee3d7 CALL 0x5ef4db */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee3dcu);
        recomp_call(c, 0x5ef4dbu);
    }
    s3_verify_return(c, 0x005ee3dcu);
L_005ee3dc: ;
    s3_instruction(c, 0x005ee3dcu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005ee3dc MOV EAX,EDI */
    s3_instruction(c, 0x005ee3deu, 2u, 0x5debull, 0x0ull);
    goto L_005ee43d;  /* 005ee3de JMP 0x5ee43d */
L_005ee3e0: ;
    s3_instruction(c, 0x005ee3e0u, 3u, 0xc46ffull, 0x0ull);
    {   /* 005ee3e0 INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x005ee3e3u, 6u, 0xbf69f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69f0u);  /* 005ee3e3 MOV ECX,dword ptr [0xbf69f0] */
    s3_instruction(c, 0x005ee3e9u, 5u, 0x13eee8ull, 0x0ull);
    {   /* 005ee3e9 CALL 0x5ef7dc */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee3eeu);
        CALL_FN(005ef7dc);
    }
    s3_verify_return(c, 0x005ee3eeu);
    s3_instruction(c, 0x005ee3eeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005ee3ee MOV ESI,EAX */
    s3_instruction(c, 0x005ee3f0u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ee3f0 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ee3f3u, 2u, 0xff33ull, 0x0ull);
    {   /* 005ee3f3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee3f5u, 2u, 0xf73bull, 0x0ull);
    {   /* 005ee3f5 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee3f7u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 005ee3f7 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x005ee3fau, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee423; }  /* 005ee3fa JE 0x5ee423 */
    s3_instruction(c, 0x005ee3fcu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 005ee3fc MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x005ee3feu, 6u, 0xaf6a4c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a4cu));  /* 005ee3fe MOV dword ptr [ESI],0xaf6a4c */
    s3_instruction(c, 0x005ee404u, 3u, 0x875ffull, 0x0ull);
    {   /* 005ee404 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee407u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 005ee407 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ee40au, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005ee40a MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x005ee40du, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 005ee40d MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x005ee411u, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 005ee411 MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x005ee413u, 5u, 0xffe29db1e8ull, 0x0ull);
    {   /* 005ee413 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee418u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x005ee418u);
    s3_instruction(c, 0x005ee418u, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 005ee418 MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x005ee41bu, 6u, 0xaf6a4806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a48u));  /* 005ee41b MOV dword ptr [ESI],0xaf6a48 */
    s3_instruction(c, 0x005ee421u, 2u, 0x2ebull, 0x0ull);
    goto L_005ee425;  /* 005ee421 JMP 0x5ee425 */
L_005ee423: ;
    s3_instruction(c, 0x005ee423u, 2u, 0xf633ull, 0x0ull);
    {   /* 005ee423 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee425: ;
    s3_instruction(c, 0x005ee425u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005ee425 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee429u, 3u, 0xc7d39ull, 0x0ull);
    {   /* 005ee429 CMP dword ptr [EBP + 0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x005ee42cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee439; }  /* 005ee42c JE 0x5ee439 */
    s3_instruction(c, 0x005ee42eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 005ee42e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee431u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005ee431 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ee434u, 5u, 0x10a2e8ull, 0x0ull);
    {   /* 005ee434 CALL 0x5ef4db */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee439u);
        recomp_call(c, 0x5ef4dbu);
    }
    s3_verify_return(c, 0x005ee439u);
L_005ee439: ;
    s3_instruction(c, 0x005ee439u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 005ee439 MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x005ee43bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ee43b MOV EAX,ESI */
L_005ee43d: ;
    s3_instruction(c, 0x005ee43du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ee43d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ee440u, 1u, 0x5full, 0x0ull);
    {   /* 005ee440 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee441u, 1u, 0x5eull, 0x0ull);
    {   /* 005ee441 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee442u, 1u, 0x5bull, 0x0ull);
    {   /* 005ee442 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ee443u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ee443 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ee44au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ee44a LEAVE */
    s3_instruction(c, 0x005ee44bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ee44b RET 0x8 */
}
void fn_005ee53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee53cu, 1u, 0x55ull, 0x0ull);
    {   /* 005ee53c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee53du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005ee53d MOV EBP,ESP */
    s3_instruction(c, 0x005ee53fu, 1u, 0x53ull, 0x0ull);
    {   /* 005ee53f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee540u, 1u, 0x56ull, 0x0ull);
    {   /* 005ee540 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee541u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ee541 MOV ESI,ECX */
    s3_instruction(c, 0x005ee543u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005ee543 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005ee547u, 1u, 0x57ull, 0x0ull);
    {   /* 005ee547 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee548u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ee54f; }  /* 005ee548 JNE 0x5ee54f */
    s3_instruction(c, 0x005ee54au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005ee54a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ee54du, 2u, 0xfebull, 0x0ull);
    goto L_005ee55e;  /* 005ee54d JMP 0x5ee55e */
L_005ee54f: ;
    s3_instruction(c, 0x005ee54fu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 005ee54f MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ee552u, 3u, 0x14463bull, 0x0ull);
    {   /* 005ee552 CMP EAX,dword ptr [ESI + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee555u, 2u, 0x1576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_005ee56c; }  /* 005ee555 JBE 0x5ee56c */
    s3_instruction(c, 0x005ee557u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005ee557 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ee55au, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 005ee55a LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
L_005ee55e: ;
    s3_instruction(c, 0x005ee55eu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee55e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee560u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee56c; }  /* 005ee560 JE 0x5ee56c */
    s3_instruction(c, 0x005ee562u, 2u, 0x6aull, 0x0ull);
    {   /* 005ee562 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee564u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee564 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee565u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ee565 MOV ECX,ESI */
    s3_instruction(c, 0x005ee567u, 5u, 0x11a1e8ull, 0x0ull);
    {   /* 005ee567 CALL 0x5ef70d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee56cu);
        CALL_FN(005ef70d);
    }
    s3_verify_return(c, 0x005ee56cu);
L_005ee56c: ;
    s3_instruction(c, 0x005ee56cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ee56c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ee56fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005ee56f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005ee571u, 2u, 0x56aull, 0x0ull);
    {   /* 005ee571 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee573u, 1u, 0x50ull, 0x0ull);
    {   /* 005ee573 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee574u, 5u, 0x472a8be8ull, 0x0ull);
    {   /* 005ee574 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee579u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x005ee579u);
    s3_instruction(c, 0x005ee579u, 2u, 0xd233ull, 0x0ull);
    {   /* 005ee579 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee57bu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x5ee57bu);  /* 005ee57b DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ee57eu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005ee57e MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ee581u, 3u, 0x903c8bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + c->r[2] * 4u));  /* 005ee581 MOV EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x005ee584u, 2u, 0xff85ull, 0x0ull);
    {   /* 005ee584 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee586u, 1u, 0x59ull, 0x0ull);
    {   /* 005ee586 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee587u, 1u, 0x59ull, 0x0ull);
    {   /* 005ee587 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ee588u, 3u, 0x901c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[2] * 4u);  /* 005ee588 LEA EBX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x005ee58bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee59e; }  /* 005ee58b JE 0x5ee59e */
    s3_instruction(c, 0x005ee58du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ee58d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ee590u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005ee590 MOV EAX,dword ptr [EAX] */
L_005ee592: ;
    s3_instruction(c, 0x005ee592u, 3u, 0x84739ull, 0x0ull);
    {   /* 005ee592 CMP dword ptr [EDI + 0x8],EAX */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee595u, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee5d1; }  /* 005ee595 JE 0x5ee5d1 */
    s3_instruction(c, 0x005ee597u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 005ee597 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x005ee59au, 2u, 0xff85ull, 0x0ull);
    {   /* 005ee59a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee59cu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ee592; }  /* 005ee59c JNE 0x5ee592 */
L_005ee59e: ;
    s3_instruction(c, 0x005ee59eu, 3u, 0xc46ffull, 0x0ull);
    {   /* 005ee59e INC dword ptr [ESI + 0xc] */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x005ee5a1u, 6u, 0xbf67f00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67f0u);  /* 005ee5a1 MOV ECX,dword ptr [0xbf67f0] */
    s3_instruction(c, 0x005ee5a7u, 5u, 0x1281e8ull, 0x0ull);
    {   /* 005ee5a7 CALL 0x5ef82d */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee5acu);
        CALL_FN(005ef82d);
    }
    s3_verify_return(c, 0x005ee5acu);
    s3_instruction(c, 0x005ee5acu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee5ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee5aeu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee5e6; }  /* 005ee5ae JE 0x5ee5e6 */
    s3_instruction(c, 0x005ee5b0u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 005ee5b0 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x005ee5b2u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 005ee5b2 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x005ee5b5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005ee5b5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ee5b8u, 6u, 0xaf6a5400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6a54u));  /* 005ee5b8 MOV dword ptr [EAX],0xaf6a54 */
    s3_instruction(c, 0x005ee5beu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 005ee5be MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x005ee5c0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 005ee5c0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x005ee5c3u, 4u, 0xc6083ull, 0x0ull);
    {   /* 005ee5c3 AND dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee5c7u, 6u, 0xaf6a5000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6a50u));  /* 005ee5c7 MOV dword ptr [EAX],0xaf6a50 */
    s3_instruction(c, 0x005ee5cdu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 005ee5cd MOV ESI,EAX */
    s3_instruction(c, 0x005ee5cfu, 2u, 0x17ebull, 0x0ull);
    goto L_005ee5e8;  /* 005ee5cf JMP 0x5ee5e8 */
L_005ee5d1: ;
    s3_instruction(c, 0x005ee5d1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ee5d1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ee5d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee5d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee5d6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee5e2; }  /* 005ee5d6 JE 0x5ee5e2 */
    s3_instruction(c, 0x005ee5d8u, 2u, 0x30ffull, 0x0ull);
    {   /* 005ee5d8 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee5dau, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 005ee5da LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ee5ddu, 5u, 0xffe141dce8ull, 0x0ull);
    {   /* 005ee5dd CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee5e2u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x005ee5e2u);
L_005ee5e2: ;
    s3_instruction(c, 0x005ee5e2u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 005ee5e2 MOV EAX,EDI */
    s3_instruction(c, 0x005ee5e4u, 2u, 0x17ebull, 0x0ull);
    goto L_005ee5fd;  /* 005ee5e4 JMP 0x5ee5fd */
L_005ee5e6: ;
    s3_instruction(c, 0x005ee5e6u, 2u, 0xf633ull, 0x0ull);
    {   /* 005ee5e6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ee5e8: ;
    s3_instruction(c, 0x005ee5e8u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005ee5e8 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005ee5ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ee5eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee5edu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee5f9; }  /* 005ee5ed JE 0x5ee5f9 */
    s3_instruction(c, 0x005ee5efu, 2u, 0x30ffull, 0x0ull);
    {   /* 005ee5ef PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee5f1u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005ee5f1 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ee5f4u, 5u, 0xffe141c5e8ull, 0x0ull);
    {   /* 005ee5f4 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee5f9u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x005ee5f9u);
L_005ee5f9: ;
    s3_instruction(c, 0x005ee5f9u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 005ee5f9 MOV dword ptr [EBX],ESI */
    s3_instruction(c, 0x005ee5fbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ee5fb MOV EAX,ESI */
L_005ee5fd: ;
    s3_instruction(c, 0x005ee5fdu, 1u, 0x5full, 0x0ull);
    {   /* 005ee5fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ee5feu, 1u, 0x5eull, 0x0ull);
    {   /* 005ee5fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ee5ffu, 1u, 0x5bull, 0x0ull);
    {   /* 005ee5ff POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ee600u, 1u, 0x5dull, 0x0ull);
    {   /* 005ee600 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x005ee601u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ee601 RET 0x8 */
}
void fn_005ee6da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ee6dau, 5u, 0xa96e3ab8ull, 0x0ull);
    c->r[0] = 0xa96e3au;  /* 005ee6da MOV EAX,0xa96e3a */
    s3_instruction(c, 0x005ee6dfu, 5u, 0x4724b4e8ull, 0x0ull);
    {   /* 005ee6df CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee6e4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ee6e4u);
    s3_instruction(c, 0x005ee6e4u, 1u, 0x51ull, 0x0ull);
    {   /* 005ee6e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ee6e5u, 6u, 0xbf67ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67ecu);  /* 005ee6e5 MOV ECX,dword ptr [0xbf67ec] */
    s3_instruction(c, 0x005ee6ebu, 5u, 0x118fe8ull, 0x0ull);
    {   /* 005ee6eb CALL 0x5ef87f */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee6f0u);
        CALL_FN(005ef87f);
    }
    s3_verify_return(c, 0x005ee6f0u);
    s3_instruction(c, 0x005ee6f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ee6f0 MOV ECX,EAX */
    s3_instruction(c, 0x005ee6f2u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 005ee6f2 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x005ee6f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 005ee6f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ee6f7u, 2u, 0xc83bull, 0x0ull);
    {   /* 005ee6f7 CMP ECX,EAX */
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
    s3_instruction(c, 0x005ee6f9u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005ee6f9 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005ee6fcu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ee703; }  /* 005ee6fc JE 0x5ee703 */
    s3_instruction(c, 0x005ee6feu, 5u, 0xc7be8ull, 0x0ull);
    {   /* 005ee6fe CALL 0x5ef37e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ee703u);
        CALL_FN(005ef37e);
    }
    s3_verify_return(c, 0x005ee703u);
L_005ee703: ;
    s3_instruction(c, 0x005ee703u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ee703 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ee706u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ee706 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ee70du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ee70d LEAVE */
    s3_instruction(c, 0x005ee70eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ee70e RET */
}
void fn_005ef37e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef37eu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef37e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef37fu, 2u, 0xc6aull, 0x0ull);
    {   /* 005ef37f PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef381u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef381 MOV ESI,ECX */
    s3_instruction(c, 0x005ef383u, 2u, 0x6aull, 0x0ull);
    {   /* 005ef383 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef385u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef385 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef386u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 005ef386 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x005ef38cu, 5u, 0x471cafe8ull, 0x0ull);
    {   /* 005ef38c CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef391u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005ef391u);
    s3_instruction(c, 0x005ef391u, 7u, 0xaf6a6c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf6a6cu));  /* 005ef391 MOV dword ptr [ESI + 0xc],0xaf6a6c */
    s3_instruction(c, 0x005ef398u, 4u, 0x146683ull, 0x0ull);
    {   /* 005ef398 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef39cu, 4u, 0x1c6683ull, 0x0ull);
    {   /* 005ef39c AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef3a0u, 7u, 0x1f1846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x1fu));  /* 005ef3a0 MOV dword ptr [ESI + 0x18],0x1f */
    s3_instruction(c, 0x005ef3a7u, 7u, 0xaf6a681046c7ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(0xaf6a68u));  /* 005ef3a7 MOV dword ptr [ESI + 0x10],0xaf6a68 */
    s3_instruction(c, 0x005ef3aeu, 7u, 0x642046c7ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(0x64u));  /* 005ef3ae MOV dword ptr [ESI + 0x20],0x64 */
    s3_instruction(c, 0x005ef3b5u, 7u, 0x182446c7ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(0x18u));  /* 005ef3b5 MOV dword ptr [ESI + 0x24],0x18 */
    s3_instruction(c, 0x005ef3bcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 005ef3bc ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x005ef3bfu, 6u, 0xaf6a6406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a64u));  /* 005ef3bf MOV dword ptr [ESI],0xaf6a64 */
    s3_instruction(c, 0x005ef3c5u, 7u, 0xaf6a600c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xaf6a60u));  /* 005ef3c5 MOV dword ptr [ESI + 0xc],0xaf6a60 */
    s3_instruction(c, 0x005ef3ccu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef3cc MOV EAX,ESI */
    s3_instruction(c, 0x005ef3ceu, 1u, 0x5eull, 0x0ull);
    {   /* 005ef3ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef3cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef3cf RET */
}
void fn_005ef3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef3d0u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef3d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef3d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef3d1 MOV ESI,ECX */
    s3_instruction(c, 0x005ef3d3u, 6u, 0xaf6a6806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6a68u));  /* 005ef3d3 MOV dword ptr [ESI],0xaf6a68 */
    s3_instruction(c, 0x005ef3d9u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 005ef3d9 CALL 0x5ef418 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef3deu);
        recomp_call(c, 0x5ef418u);
    }
    s3_verify_return(c, 0x005ef3deu);
    s3_instruction(c, 0x005ef3deu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005ef3de TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef3e3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef3f0; }  /* 005ef3e3 JE 0x5ef3f0 */
    s3_instruction(c, 0x005ef3e5u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef3e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef3e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ef3e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ef3ebu, 5u, 0xffe13dfde8ull, 0x0ull);
    {   /* 005ef3eb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef3f0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ef3f0u);
L_005ef3f0: ;
    s3_instruction(c, 0x005ef3f0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ef3f0 MOV EAX,ESI */
    s3_instruction(c, 0x005ef3f2u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef3f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef3f3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef3f3 RET 0x4 */
}
void fn_005ef625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef625u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005ef625 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005ef628u, 2u, 0xc085ull, 0x0ull);
    {   /* 005ef628 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef62au, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef641; }  /* 005ef62a JE 0x5ef641 */
    s3_instruction(c, 0x005ef62cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005ef62c MOV ECX,EAX */
    s3_instruction(c, 0x005ef62eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 005ef62e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x005ef631u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 005ef631 NEG ECX */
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
    s3_instruction(c, 0x005ef633u, 2u, 0xc91bull, 0x0ull);
    {   /* 005ef633 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef635u, 2u, 0xc823ull, 0x0ull);
    {   /* 005ef635 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef637u, 3u, 0x4c183ull, 0x0ull);
    {   /* 005ef637 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x005ef63au, 1u, 0x51ull, 0x0ull);
    {   /* 005ef63a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef63bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 005ef63b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x5ef641u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005ef641u);
L_005ef641: ;
    s3_instruction(c, 0x005ef641u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef641 RET */
}
static void body_005ef642(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5ef6e2u: goto L_005ef6e2;
    default: break;
    }
    s3_instruction(c, 0x005ef642u, 1u, 0x55ull, 0x0ull);
    {   /* 005ef642 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef643u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005ef643 MOV EBP,ESP */
    s3_instruction(c, 0x005ef645u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef645 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef646u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef646 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef647u, 1u, 0x53ull, 0x0ull);
    {   /* 005ef647 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef648u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 005ef648 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ef64bu, 1u, 0x56ull, 0x0ull);
    {   /* 005ef64b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef64cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef64c MOV ESI,ECX */
    s3_instruction(c, 0x005ef64eu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005ef64e MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ef651u, 2u, 0xc33bull, 0x0ull);
    {   /* 005ef651 CMP EAX,EBX */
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
    s3_instruction(c, 0x005ef653u, 1u, 0x57ull, 0x0ull);
    {   /* 005ef653 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef654u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef660; }  /* 005ef654 JNE 0x5ef660 */
    s3_instruction(c, 0x005ef656u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005ef656 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005ef65au, 6u, 0x82850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef6e2; }  /* 005ef65a JNE 0x5ef6e2 */
L_005ef660: ;
    s3_instruction(c, 0x005ef660u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 005ef660 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ef663u, 3u, 0xc75ffull, 0x0ull);
    {   /* 005ef663 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef666u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 005ef666 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x005ef669u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ef669 MOV ECX,ESI */
    s3_instruction(c, 0x005ef66bu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 005ef66b MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x005ef66eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005ef66e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005ef671u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 005ef671 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x005ef674u, 5u, 0x70e8ull, 0x0ull);
    {   /* 005ef674 CALL 0x5ef6e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef679u);
        CALL_FN(005ef6e9);
    }
    s3_verify_return(c, 0x005ef679u);
    s3_instruction(c, 0x005ef679u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005ef679 MOV EAX,EBX */
    s3_instruction(c, 0x005ef67bu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 005ef67b SHL EAX,0x2 */
    s3_instruction(c, 0x005ef67eu, 1u, 0x50ull, 0x0ull);
    {   /* 005ef67e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef67fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ef67f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ef684u, 5u, 0xffe139dce8ull, 0x0ull);
    {   /* 005ef684 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef689u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005ef689u);
    TAIL_FN2(005ef689); return;
L_005ef6e2: ;
    s3_instruction(c, 0x005ef6e2u, 1u, 0x5full, 0x0ull);
    {   /* 005ef6e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ef6e3u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef6e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef6e4u, 1u, 0x5bull, 0x0ull);
    {   /* 005ef6e4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ef6e5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ef6e5 LEAVE */
    s3_instruction(c, 0x005ef6e6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ef6e6 RET 0x8 */
}
void fn_005ef642(X86 *RECOMP_CTX c) { body_005ef642(c, 0u); }
void fn_005ef6e2(X86 *RECOMP_CTX c) { body_005ef642(c, 0x5ef6e2u); }
void fn_005ef689(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef689u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005ef689 MOV EBX,EAX */
    s3_instruction(c, 0x005ef68bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ef68b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ef68eu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 005ef68e SHL EAX,0x2 */
    s3_instruction(c, 0x005ef691u, 1u, 0x50ull, 0x0ull);
    {   /* 005ef691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef692u, 2u, 0x6aull, 0x0ull);
    {   /* 005ef692 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef694u, 1u, 0x53ull, 0x0ull);
    {   /* 005ef694 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef695u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 005ef695 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x005ef698u, 5u, 0x4719a3e8ull, 0x0ull);
    {   /* 005ef698 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef69du);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005ef69du);
    s3_instruction(c, 0x005ef69du, 3u, 0xcc483ull, 0x0ull);
    {   /* 005ef69d ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x005ef6a0u, 2u, 0xff85ull, 0x0ull);
    {   /* 005ef6a0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef6a2u, 2u, 0x3e74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(005ef6e2); return; }  /* 005ef6a2 JE 0x5ef6e2 */
L_005ef6a4: ;
    s3_instruction(c, 0x005ef6a4u, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 005ef6a4 CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef6a7u, 2u, 0x2c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ef6d5; }  /* 005ef6a7 JAE 0x5ef6d5 */
    s3_instruction(c, 0x005ef6a9u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 005ef6a9 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x005ef6abu, 3u, 0x4c783ull, 0x0ull);
    {   /* 005ef6ab ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x005ef6aeu, 2u, 0xf685ull, 0x0ull);
    {   /* 005ef6ae TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef6b0u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ef6a4; }  /* 005ef6b0 JE 0x5ef6a4 */
L_005ef6b2: ;
    s3_instruction(c, 0x005ef6b2u, 3u, 0x876ffull, 0x0ull);
    {   /* 005ef6b2 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef6b5u, 5u, 0xffe28969e8ull, 0x0ull);
    {   /* 005ef6b5 CALL 0x418023 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef6bau);
        recomp_call(c, 0x418023u);
    }
    s3_verify_return(c, 0x005ef6bau);
    s3_instruction(c, 0x005ef6bau, 2u, 0xd233ull, 0x0ull);
    {   /* 005ef6ba XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef6bcu, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x5ef6bcu);  /* 005ef6bc DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ef6bfu, 1u, 0x59ull, 0x0ull);
    {   /* 005ef6bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ef6c0u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 005ef6c0 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ef6c3u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ef6c3 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef6c5u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 005ef6c5 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x005ef6c8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 005ef6c8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x005ef6cau, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 005ef6ca MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x005ef6cdu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005ef6cd MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x005ef6cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef6cf MOV ESI,ECX */
    s3_instruction(c, 0x005ef6d1u, 2u, 0xdf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ef6b2; }  /* 005ef6d1 JNE 0x5ef6b2 */
    s3_instruction(c, 0x005ef6d3u, 2u, 0xcfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ef6a4;  /* 005ef6d3 JMP 0x5ef6a4 */
L_005ef6d5: ;
    s3_instruction(c, 0x005ef6d5u, 3u, 0xf875ffull, 0x0ull);
    {   /* 005ef6d5 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef6d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ef6d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ef6ddu, 5u, 0xffe13b0be8ull, 0x0ull);
    {   /* 005ef6dd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef6e2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ef6e2u);
    TAIL_FN(005ef6e2); return;
}
void fn_005ef6e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef6e9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005ef6e9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005ef6edu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ef6ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef6efu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef6f4; }  /* 005ef6ef JE 0x5ef6f4 */
    s3_instruction(c, 0x005ef6f1u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 005ef6f1 MOV dword ptr [ECX + 0x10],EAX */
L_005ef6f4: ;
    s3_instruction(c, 0x005ef6f4u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 005ef6f4 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x005ef6f7u, 3u, 0xffc883ull, 0x0ull);
    {   /* 005ef6f7 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef6fau, 2u, 0xd03bull, 0x0ull);
    {   /* 005ef6fa CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef6fcu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef707; }  /* 005ef6fc JE 0x5ef707 */
    s3_instruction(c, 0x005ef6feu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 005ef6fe MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x005ef701u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 005ef701 IMUL EAX,EDX */
    s3_instruction(c, 0x005ef704u, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 005ef704 SHR EAX,0x7 */
L_005ef707: ;
    s3_instruction(c, 0x005ef707u, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 005ef707 MOV dword ptr [ECX + 0x14],EAX */
    s3_instruction(c, 0x005ef70au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef70a RET 0x4 */
}
static void body_005ef70d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x5ef7b1u: goto L_005ef7b1;
    default: break;
    }
    s3_instruction(c, 0x005ef70du, 1u, 0x55ull, 0x0ull);
    {   /* 005ef70d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef70eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 005ef70e MOV EBP,ESP */
    s3_instruction(c, 0x005ef710u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef710 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef711u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef711 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef712u, 1u, 0x53ull, 0x0ull);
    {   /* 005ef712 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef713u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 005ef713 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ef716u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef716 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef717u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef717 MOV ESI,ECX */
    s3_instruction(c, 0x005ef719u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005ef719 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ef71cu, 2u, 0xc33bull, 0x0ull);
    {   /* 005ef71c CMP EAX,EBX */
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
    s3_instruction(c, 0x005ef71eu, 1u, 0x57ull, 0x0ull);
    {   /* 005ef71e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef71fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef72b; }  /* 005ef71f JNE 0x5ef72b */
    s3_instruction(c, 0x005ef721u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005ef721 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x005ef725u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef7b1; }  /* 005ef725 JNE 0x5ef7b1 */
L_005ef72b: ;
    s3_instruction(c, 0x005ef72bu, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 005ef72b MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ef72eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 005ef72e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef731u, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 005ef731 LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x005ef734u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ef734 MOV ECX,ESI */
    s3_instruction(c, 0x005ef736u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 005ef736 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x005ef739u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005ef739 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x005ef73cu, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 005ef73c MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x005ef73fu, 5u, 0x74e8ull, 0x0ull);
    {   /* 005ef73f CALL 0x5ef7b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef744u);
        CALL_FN(005ef7b8);
    }
    s3_verify_return(c, 0x005ef744u);
    s3_instruction(c, 0x005ef744u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 005ef744 MOV EAX,EBX */
    s3_instruction(c, 0x005ef746u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 005ef746 SHL EAX,0x2 */
    s3_instruction(c, 0x005ef749u, 1u, 0x50ull, 0x0ull);
    {   /* 005ef749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef74au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ef74a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ef74fu, 5u, 0xffe13911e8ull, 0x0ull);
    {   /* 005ef74f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef754u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x005ef754u);
    TAIL_FN2(005ef754); return;
L_005ef7b1: ;
    s3_instruction(c, 0x005ef7b1u, 1u, 0x5full, 0x0ull);
    {   /* 005ef7b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ef7b2u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef7b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef7b3u, 1u, 0x5bull, 0x0ull);
    {   /* 005ef7b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005ef7b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ef7b4 LEAVE */
    s3_instruction(c, 0x005ef7b5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005ef7b5 RET 0x8 */
}
void fn_005ef70d(X86 *RECOMP_CTX c) { body_005ef70d(c, 0u); }
void fn_005ef7b1(X86 *RECOMP_CTX c) { body_005ef70d(c, 0x5ef7b1u); }
void fn_005ef754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef754u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 005ef754 MOV EBX,EAX */
    s3_instruction(c, 0x005ef756u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005ef756 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ef759u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 005ef759 SHL EAX,0x2 */
    s3_instruction(c, 0x005ef75cu, 1u, 0x50ull, 0x0ull);
    {   /* 005ef75c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef75du, 2u, 0x6aull, 0x0ull);
    {   /* 005ef75d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef75fu, 1u, 0x53ull, 0x0ull);
    {   /* 005ef75f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef760u, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 005ef760 MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x005ef763u, 5u, 0x4718d8e8ull, 0x0ull);
    {   /* 005ef763 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef768u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x005ef768u);
    s3_instruction(c, 0x005ef768u, 3u, 0xcc483ull, 0x0ull);
    {   /* 005ef768 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x005ef76bu, 2u, 0xff85ull, 0x0ull);
    {   /* 005ef76b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef76du, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(005ef7b1); return; }  /* 005ef76d JE 0x5ef7b1 */
L_005ef76f: ;
    s3_instruction(c, 0x005ef76fu, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 005ef76f CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef772u, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_005ef7a4; }  /* 005ef772 JAE 0x5ef7a4 */
    s3_instruction(c, 0x005ef774u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 005ef774 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x005ef776u, 3u, 0x4c783ull, 0x0ull);
    {   /* 005ef776 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x005ef779u, 2u, 0xf685ull, 0x0ull);
    {   /* 005ef779 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef77bu, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ef76f; }  /* 005ef77b JE 0x5ef76f */
L_005ef77d: ;
    s3_instruction(c, 0x005ef77du, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005ef77d MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x005ef780u, 2u, 0x56aull, 0x0ull);
    {   /* 005ef780 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef782u, 1u, 0x50ull, 0x0ull);
    {   /* 005ef782 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef783u, 5u, 0x47187ce8ull, 0x0ull);
    {   /* 005ef783 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef788u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x005ef788u);
    s3_instruction(c, 0x005ef788u, 2u, 0xd233ull, 0x0ull);
    {   /* 005ef788 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef78au, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x5ef78au);  /* 005ef78a DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005ef78du, 1u, 0x59ull, 0x0ull);
    {   /* 005ef78d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ef78eu, 1u, 0x59ull, 0x0ull);
    {   /* 005ef78e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ef78fu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 005ef78f MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x005ef792u, 2u, 0xc985ull, 0x0ull);
    {   /* 005ef792 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef794u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 005ef794 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x005ef797u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 005ef797 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x005ef799u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 005ef799 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x005ef79cu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005ef79c MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x005ef79eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef79e MOV ESI,ECX */
    s3_instruction(c, 0x005ef7a0u, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005ef77d; }  /* 005ef7a0 JNE 0x5ef77d */
    s3_instruction(c, 0x005ef7a2u, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005ef76f;  /* 005ef7a2 JMP 0x5ef76f */
L_005ef7a4: ;
    s3_instruction(c, 0x005ef7a4u, 3u, 0xf875ffull, 0x0ull);
    {   /* 005ef7a4 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef7a7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005ef7a7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005ef7acu, 5u, 0xffe13a3ce8ull, 0x0ull);
    {   /* 005ef7ac CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef7b1u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005ef7b1u);
    TAIL_FN(005ef7b1); return;
}
void fn_005ef7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef7b8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005ef7b8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005ef7bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 005ef7bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef7beu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef7c3; }  /* 005ef7be JE 0x5ef7c3 */
    s3_instruction(c, 0x005ef7c0u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 005ef7c0 MOV dword ptr [ECX + 0x10],EAX */
L_005ef7c3: ;
    s3_instruction(c, 0x005ef7c3u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 005ef7c3 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x005ef7c6u, 3u, 0xffc883ull, 0x0ull);
    {   /* 005ef7c6 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef7c9u, 2u, 0xd03bull, 0x0ull);
    {   /* 005ef7c9 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef7cbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ef7d6; }  /* 005ef7cb JE 0x5ef7d6 */
    s3_instruction(c, 0x005ef7cdu, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 005ef7cd MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x005ef7d0u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 005ef7d0 IMUL EAX,EDX */
    s3_instruction(c, 0x005ef7d3u, 3u, 0x7e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x7u);  /* 005ef7d3 SHR EAX,0x7 */
L_005ef7d6: ;
    s3_instruction(c, 0x005ef7d6u, 3u, 0x144189ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(c->r[0]));  /* 005ef7d6 MOV dword ptr [ECX + 0x14],EAX */
    s3_instruction(c, 0x005ef7d9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ef7d9 RET 0x4 */
}
void fn_005ef7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef7dcu, 5u, 0xa96ea8b8ull, 0x0ull);
    c->r[0] = 0xa96ea8u;  /* 005ef7dc MOV EAX,0xa96ea8 */
    s3_instruction(c, 0x005ef7e1u, 5u, 0x4713b2e8ull, 0x0ull);
    {   /* 005ef7e1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef7e6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ef7e6u);
    s3_instruction(c, 0x005ef7e6u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef7e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef7e7u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef7e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef7e8u, 1u, 0x57ull, 0x0ull);
    {   /* 005ef7e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef7e9u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ef7e9 MOV EDI,ECX */
    s3_instruction(c, 0x005ef7ebu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005ef7eb LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ef7eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ef7ee MOV ECX,ESI */
    s3_instruction(c, 0x005ef7f0u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ef7f0 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ef7f3u, 5u, 0xffe1396ee8ull, 0x0ull);
    {   /* 005ef7f3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef7f8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005ef7f8u);
    s3_instruction(c, 0x005ef7f8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ef7f8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef7fcu, 3u, 0x14c783ull, 0x0ull);
    {   /* 005ef7fc ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x005ef7ffu, 3u, 0x3f83ull, 0x0ull);
    {   /* 005ef7ff CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x005ef802u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef811; }  /* 005ef802 JNE 0x5ef811 */
    s3_instruction(c, 0x005ef804u, 2u, 0x106aull, 0x0ull);
    {   /* 005ef804 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef806u, 2u, 0x146aull, 0x0ull);
    {   /* 005ef806 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef808u, 5u, 0xffe13989e8ull, 0x0ull);
    {   /* 005ef808 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef80du);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x005ef80du);
    s3_instruction(c, 0x005ef80du, 1u, 0x59ull, 0x0ull);
    {   /* 005ef80d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ef80eu, 1u, 0x59ull, 0x0ull);
    {   /* 005ef80e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ef80fu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005ef80f MOV dword ptr [EDI],EAX */
L_005ef811: ;
    s3_instruction(c, 0x005ef811u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005ef811 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005ef813u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ef813 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ef815u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 005ef815 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x005ef817u, 3u, 0x44effull, 0x0ull);
    {   /* 005ef817 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005ef81au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef81f; }  /* 005ef81a JNE 0x5ef81f */
    s3_instruction(c, 0x005ef81cu, 3u, 0x2683ull, 0x0ull);
    {   /* 005ef81c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ef81f: ;
    s3_instruction(c, 0x005ef81fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ef81f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ef822u, 1u, 0x5full, 0x0ull);
    {   /* 005ef822 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ef823u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef823 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef824u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ef824 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ef82bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ef82b LEAVE */
    s3_instruction(c, 0x005ef82cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef82c RET */
}
void fn_005ef82d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef82du, 5u, 0xa96ebcb8ull, 0x0ull);
    c->r[0] = 0xa96ebcu;  /* 005ef82d MOV EAX,0xa96ebc */
    s3_instruction(c, 0x005ef832u, 5u, 0x471361e8ull, 0x0ull);
    {   /* 005ef832 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef837u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ef837u);
    s3_instruction(c, 0x005ef837u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef837 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef838u, 1u, 0x56ull, 0x0ull);
    {   /* 005ef838 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef839u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ef839 MOV ESI,ECX */
    s3_instruction(c, 0x005ef83bu, 1u, 0x57ull, 0x0ull);
    {   /* 005ef83b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef83cu, 3u, 0xc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xcu);  /* 005ef83c LEA EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005ef83fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 005ef83f MOV ECX,EDI */
    s3_instruction(c, 0x005ef841u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 005ef841 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x005ef844u, 5u, 0xffe1391de8ull, 0x0ull);
    {   /* 005ef844 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef849u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005ef849u);
    s3_instruction(c, 0x005ef849u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ef849 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef84du, 4u, 0x147e83ull, 0x0ull);
    {   /* 005ef84d CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x005ef851u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef861; }  /* 005ef851 JNE 0x5ef861 */
    s3_instruction(c, 0x005ef853u, 2u, 0x106aull, 0x0ull);
    {   /* 005ef853 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef855u, 2u, 0x106aull, 0x0ull);
    {   /* 005ef855 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef857u, 5u, 0xffe1393ae8ull, 0x0ull);
    {   /* 005ef857 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef85cu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x005ef85cu);
    s3_instruction(c, 0x005ef85cu, 1u, 0x59ull, 0x0ull);
    {   /* 005ef85c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ef85du, 1u, 0x59ull, 0x0ull);
    {   /* 005ef85d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ef85eu, 3u, 0x144689ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 005ef85e MOV dword ptr [ESI + 0x14],EAX */
L_005ef861: ;
    s3_instruction(c, 0x005ef861u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 005ef861 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x005ef864u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ef864 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ef866u, 3u, 0x144e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[1]));  /* 005ef866 MOV dword ptr [ESI + 0x14],ECX */
    s3_instruction(c, 0x005ef869u, 3u, 0x44fffull, 0x0ull);
    {   /* 005ef869 DEC dword ptr [EDI + 0x4] */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x005ef86cu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef871; }  /* 005ef86c JNE 0x5ef871 */
    s3_instruction(c, 0x005ef86eu, 3u, 0x2783ull, 0x0ull);
    {   /* 005ef86e AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ef871: ;
    s3_instruction(c, 0x005ef871u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ef871 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ef874u, 1u, 0x5full, 0x0ull);
    {   /* 005ef874 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ef875u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef875 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef876u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ef876 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ef87du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ef87d LEAVE */
    s3_instruction(c, 0x005ef87eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef87e RET */
}
void fn_005ef87f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ef87fu, 5u, 0xa96ed0b8ull, 0x0ull);
    c->r[0] = 0xa96ed0u;  /* 005ef87f MOV EAX,0xa96ed0 */
    s3_instruction(c, 0x005ef884u, 5u, 0x47130fe8ull, 0x0ull);
    {   /* 005ef884 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef889u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x005ef889u);
    s3_instruction(c, 0x005ef889u, 1u, 0x51ull, 0x0ull);
    {   /* 005ef889 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef88au, 1u, 0x56ull, 0x0ull);
    {   /* 005ef88a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef88bu, 1u, 0x57ull, 0x0ull);
    {   /* 005ef88b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef88cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 005ef88c MOV EDI,ECX */
    s3_instruction(c, 0x005ef88eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 005ef88e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x005ef891u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005ef891 MOV ECX,ESI */
    s3_instruction(c, 0x005ef893u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 005ef893 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x005ef896u, 5u, 0xffe138cbe8ull, 0x0ull);
    {   /* 005ef896 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef89bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x005ef89bu);
    s3_instruction(c, 0x005ef89bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 005ef89b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ef89fu, 3u, 0x14c783ull, 0x0ull);
    {   /* 005ef89f ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x005ef8a2u, 3u, 0x3f83ull, 0x0ull);
    {   /* 005ef8a2 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x005ef8a5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef8b4; }  /* 005ef8a5 JNE 0x5ef8b4 */
    s3_instruction(c, 0x005ef8a7u, 2u, 0x106aull, 0x0ull);
    {   /* 005ef8a7 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef8a9u, 2u, 0x286aull, 0x0ull);
    {   /* 005ef8a9 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ef8abu, 5u, 0xffe138e6e8ull, 0x0ull);
    {   /* 005ef8ab CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ef8b0u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x005ef8b0u);
    s3_instruction(c, 0x005ef8b0u, 1u, 0x59ull, 0x0ull);
    {   /* 005ef8b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ef8b1u, 1u, 0x59ull, 0x0ull);
    {   /* 005ef8b1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005ef8b2u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 005ef8b2 MOV dword ptr [EDI],EAX */
L_005ef8b4: ;
    s3_instruction(c, 0x005ef8b4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 005ef8b4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x005ef8b6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005ef8b6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005ef8b8u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 005ef8b8 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x005ef8bau, 3u, 0x44effull, 0x0ull);
    {   /* 005ef8ba DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x005ef8bdu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005ef8c2; }  /* 005ef8bd JNE 0x5ef8c2 */
    s3_instruction(c, 0x005ef8bfu, 3u, 0x2683ull, 0x0ull);
    {   /* 005ef8bf AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005ef8c2: ;
    s3_instruction(c, 0x005ef8c2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005ef8c2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005ef8c5u, 1u, 0x5full, 0x0ull);
    {   /* 005ef8c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005ef8c6u, 1u, 0x5eull, 0x0ull);
    {   /* 005ef8c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ef8c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005ef8c7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005ef8ceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005ef8ce LEAVE */
    s3_instruction(c, 0x005ef8cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ef8cf RET */
}
