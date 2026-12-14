#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007ac913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ac913u, 1u, 0x56ull, 0x0ull);
    {   /* 007ac913 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac914u, 1u, 0x57ull, 0x0ull);
    {   /* 007ac914 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac915u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007ac915 MOV EDI,ECX */
    s3_instruction(c, 0x007ac917u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007ac917 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007ac91au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ac91a MOV ECX,ESI */
    s3_instruction(c, 0x007ac91cu, 5u, 0xffc56845e8ull, 0x0ull);
    {   /* 007ac91c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ac921u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007ac921u);
    s3_instruction(c, 0x007ac921u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007ac921 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007ac924u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007ac924 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007ac928u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007ac928 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007ac92au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007ac92a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007ac92du, 3u, 0x44effull, 0x0ull);
    {   /* 007ac92d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007ac930u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ac935; }  /* 007ac930 JNE 0x7ac935 */
    s3_instruction(c, 0x007ac932u, 3u, 0x2683ull, 0x0ull);
    {   /* 007ac932 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ac935: ;
    s3_instruction(c, 0x007ac935u, 1u, 0x5full, 0x0ull);
    {   /* 007ac935 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ac936u, 1u, 0x5eull, 0x0ull);
    {   /* 007ac936 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ac937u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ac937 RET 0x4 */
}
void fn_007ac992(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ac992u, 1u, 0x56ull, 0x0ull);
    {   /* 007ac992 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac993u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ac993 MOV ESI,ECX */
    s3_instruction(c, 0x007ac995u, 5u, 0x19e8ull, 0x0ull);
    {   /* 007ac995 CALL 0x7ac9b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ac99au);
        CALL_FN(007ac9b3);
    }
    s3_verify_return(c, 0x007ac99au);
    s3_instruction(c, 0x007ac99au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007ac99a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ac99fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ac9ad; }  /* 007ac99f JE 0x7ac9ad */
    s3_instruction(c, 0x007ac9a1u, 6u, 0xbf67c00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67c0u);  /* 007ac9a1 MOV ECX,dword ptr [0xbf67c0] */
    s3_instruction(c, 0x007ac9a7u, 1u, 0x56ull, 0x0ull);
    {   /* 007ac9a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac9a8u, 5u, 0xffffff66e8ull, 0x0ull);
    {   /* 007ac9a8 CALL 0x7ac913 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ac9adu);
        CALL_FN(007ac913);
    }
    s3_verify_return(c, 0x007ac9adu);
L_007ac9ad: ;
    s3_instruction(c, 0x007ac9adu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007ac9ad MOV EAX,ESI */
    s3_instruction(c, 0x007ac9afu, 1u, 0x5eull, 0x0ull);
    {   /* 007ac9af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ac9b0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ac9b0 RET 0x4 */
}
void fn_007ac9b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ac9b3u, 5u, 0xab7bfcb8ull, 0x0ull);
    c->r[0] = 0xab7bfcu;  /* 007ac9b3 MOV EAX,0xab7bfc */
    s3_instruction(c, 0x007ac9b8u, 5u, 0x2b41dbe8ull, 0x0ull);
    {   /* 007ac9b8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ac9bdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ac9bdu);
    s3_instruction(c, 0x007ac9bdu, 1u, 0x51ull, 0x0ull);
    {   /* 007ac9bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac9beu, 1u, 0x56ull, 0x0ull);
    {   /* 007ac9be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac9bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ac9bf MOV ESI,ECX */
    s3_instruction(c, 0x007ac9c1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007ac9c1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007ac9c4u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 007ac9c4 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x007ac9c7u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007ac9c7 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ac9ceu, 5u, 0x2be8ull, 0x0ull);
    {   /* 007ac9ce CALL 0x7ac9fe */
        c->r[4] -= 4; wr32(c->r[4], 0x7ac9d3u);
        CALL_FN(007ac9fe);
    }
    s3_verify_return(c, 0x007ac9d3u);
    s3_instruction(c, 0x007ac9d3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007ac9d3 MOV EAX,ESI */
    s3_instruction(c, 0x007ac9d5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007ac9d5 NEG EAX */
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
    s3_instruction(c, 0x007ac9d7u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 007ac9d7 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x007ac9dau, 2u, 0xc01bull, 0x0ull);
    {   /* 007ac9da SBB EAX,EAX */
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
    s3_instruction(c, 0x007ac9dcu, 2u, 0xc123ull, 0x0ull);
    {   /* 007ac9dc AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ac9deu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ac9de MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ac9e1u, 6u, 0xb372f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb372f8u));  /* 007ac9e1 MOV dword ptr [EAX],0xb372f8 */
    s3_instruction(c, 0x007ac9e7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007ac9e7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007ac9edu, 1u, 0x5eull, 0x0ull);
    {   /* 007ac9ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ac9eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ac9ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ac9f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ac9f5 LEAVE */
    s3_instruction(c, 0x007ac9f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ac9f6 RET */
}
void fn_007ac9fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ac9feu, 1u, 0x56ull, 0x0ull);
    {   /* 007ac9fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ac9ffu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ac9ff MOV ESI,ECX */
    s3_instruction(c, 0x007aca01u, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 007aca01 MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x007aca04u, 2u, 0xc985ull, 0x0ull);
    {   /* 007aca04 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aca06u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007aca11; }  /* 007aca06 JE 0x7aca11 */
    s3_instruction(c, 0x007aca08u, 5u, 0xffc56498e8ull, 0x0ull);
    {   /* 007aca08 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7aca0du);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007aca0du);
    s3_instruction(c, 0x007aca0du, 4u, 0x206683ull, 0x0ull);
    {   /* 007aca0d AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007aca11: ;
    s3_instruction(c, 0x007aca11u, 3u, 0x1c768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x1cu));  /* 007aca11 MOV ESI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x007aca14u, 2u, 0xf685ull, 0x0ull);
    {   /* 007aca14 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aca16u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007aca1e; }  /* 007aca16 JE 0x7aca1e */
    s3_instruction(c, 0x007aca18u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 007aca18 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x007aca1au, 1u, 0x56ull, 0x0ull);
    {   /* 007aca1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aca1bu, 3u, 0x850ffull, 0x0ull);
    {   /* 007aca1b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7aca1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007aca1eu);
L_007aca1e: ;
    s3_instruction(c, 0x007aca1eu, 1u, 0x5eull, 0x0ull);
    {   /* 007aca1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007aca1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007aca1f RET */
}
void fn_007ad88a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ad88au, 1u, 0x56ull, 0x0ull);
    {   /* 007ad88a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad88bu, 1u, 0x57ull, 0x0ull);
    {   /* 007ad88b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ad88cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007ad88c MOV EDI,ECX */
    s3_instruction(c, 0x007ad88eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007ad88e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007ad891u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ad891 MOV ECX,ESI */
    s3_instruction(c, 0x007ad893u, 5u, 0xffc558cee8ull, 0x0ull);
    {   /* 007ad893 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ad898u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007ad898u);
    s3_instruction(c, 0x007ad898u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007ad898 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007ad89bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007ad89b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007ad89fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007ad89f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007ad8a1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007ad8a1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007ad8a4u, 3u, 0x44effull, 0x0ull);
    {   /* 007ad8a4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007ad8a7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ad8ac; }  /* 007ad8a7 JNE 0x7ad8ac */
    s3_instruction(c, 0x007ad8a9u, 3u, 0x2683ull, 0x0ull);
    {   /* 007ad8a9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ad8ac: ;
    s3_instruction(c, 0x007ad8acu, 1u, 0x5full, 0x0ull);
    {   /* 007ad8ac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007ad8adu, 1u, 0x5eull, 0x0ull);
    {   /* 007ad8ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ad8aeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ad8ae RET 0x4 */
}
void fn_007aeb22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aeb22u, 1u, 0x56ull, 0x0ull);
    {   /* 007aeb22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aeb23u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007aeb23 MOV ESI,ECX */
    s3_instruction(c, 0x007aeb25u, 5u, 0x18e8ull, 0x0ull);
    {   /* 007aeb25 CALL 0x7aeb42 */
        c->r[4] -= 4; wr32(c->r[4], 0x7aeb2au);
        CALL_FN(007aeb42);
    }
    s3_verify_return(c, 0x007aeb2au);
    s3_instruction(c, 0x007aeb2au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007aeb2a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aeb2fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007aeb3c; }  /* 007aeb2f JE 0x7aeb3c */
    s3_instruction(c, 0x007aeb31u, 1u, 0x56ull, 0x0ull);
    {   /* 007aeb31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aeb32u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007aeb32 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007aeb37u, 5u, 0xffc546b1e8ull, 0x0ull);
    {   /* 007aeb37 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7aeb3cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007aeb3cu);
L_007aeb3c: ;
    s3_instruction(c, 0x007aeb3cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007aeb3c MOV EAX,ESI */
    s3_instruction(c, 0x007aeb3eu, 1u, 0x5eull, 0x0ull);
    {   /* 007aeb3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007aeb3fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007aeb3f RET 0x4 */
}
void fn_007aeb42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aeb42u, 1u, 0x56ull, 0x0ull);
    {   /* 007aeb42 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aeb43u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007aeb43 MOV ESI,ECX */
    s3_instruction(c, 0x007aeb45u, 3u, 0x744e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x74u));  /* 007aeb45 MOV ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007aeb48u, 2u, 0xc985ull, 0x0ull);
    {   /* 007aeb48 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aeb4au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007aeb55; }  /* 007aeb4a JE 0x7aeb55 */
    s3_instruction(c, 0x007aeb4cu, 5u, 0xffc54354e8ull, 0x0ull);
    {   /* 007aeb4c CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7aeb51u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007aeb51u);
    s3_instruction(c, 0x007aeb51u, 4u, 0x746683ull, 0x0ull);
    {   /* 007aeb51 AND dword ptr [ESI + 0x74],0x0 */
        uint32_t ad_ = (c->r[6] + 0x74u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007aeb55: ;
    s3_instruction(c, 0x007aeb55u, 3u, 0x704e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x70u));  /* 007aeb55 MOV ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x007aeb58u, 2u, 0xc985ull, 0x0ull);
    {   /* 007aeb58 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aeb5au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007aeb65; }  /* 007aeb5a JE 0x7aeb65 */
    s3_instruction(c, 0x007aeb5cu, 5u, 0xffc54344e8ull, 0x0ull);
    {   /* 007aeb5c CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7aeb61u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007aeb61u);
    s3_instruction(c, 0x007aeb61u, 4u, 0x706683ull, 0x0ull);
    {   /* 007aeb61 AND dword ptr [ESI + 0x70],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007aeb65: ;
    s3_instruction(c, 0x007aeb65u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007aeb65 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007aeb6bu, 1u, 0x5eull, 0x0ull);
    {   /* 007aeb6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007aeb6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007aeb6c RET */
}
void fn_007aeba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aeba6u, 1u, 0x56ull, 0x0ull);
    {   /* 007aeba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aeba7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007aeba7 MOV ESI,ECX */
    s3_instruction(c, 0x007aeba9u, 5u, 0x19e8ull, 0x0ull);
    {   /* 007aeba9 CALL 0x7aebc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7aebaeu);
        CALL_FN(007aebc7);
    }
    s3_verify_return(c, 0x007aebaeu);
    s3_instruction(c, 0x007aebaeu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007aebae TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aebb3u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007aebc1; }  /* 007aebb3 JE 0x7aebc1 */
    s3_instruction(c, 0x007aebb5u, 6u, 0xbf67c80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67c8u);  /* 007aebb5 MOV ECX,dword ptr [0xbf67c8] */
    s3_instruction(c, 0x007aebbbu, 1u, 0x56ull, 0x0ull);
    {   /* 007aebbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aebbcu, 5u, 0xffffecc9e8ull, 0x0ull);
    {   /* 007aebbc CALL 0x7ad88a */
        c->r[4] -= 4; wr32(c->r[4], 0x7aebc1u);
        CALL_FN(007ad88a);
    }
    s3_verify_return(c, 0x007aebc1u);
L_007aebc1: ;
    s3_instruction(c, 0x007aebc1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007aebc1 MOV EAX,ESI */
    s3_instruction(c, 0x007aebc3u, 1u, 0x5eull, 0x0ull);
    {   /* 007aebc3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007aebc4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007aebc4 RET 0x4 */
}
void fn_007aebc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007aebc7u, 5u, 0xab7dc8b8ull, 0x0ull);
    c->r[0] = 0xab7dc8u;  /* 007aebc7 MOV EAX,0xab7dc8 */
    s3_instruction(c, 0x007aebccu, 5u, 0x2b1fc7e8ull, 0x0ull);
    {   /* 007aebcc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7aebd1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007aebd1u);
    s3_instruction(c, 0x007aebd1u, 1u, 0x51ull, 0x0ull);
    {   /* 007aebd1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aebd2u, 1u, 0x56ull, 0x0ull);
    {   /* 007aebd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aebd3u, 1u, 0x57ull, 0x0ull);
    {   /* 007aebd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aebd4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007aebd4 MOV EDI,ECX */
    s3_instruction(c, 0x007aebd6u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 007aebd6 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007aebd9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007aebd9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007aebddu, 4u, 0x107f83ull, 0x0ull);
    {   /* 007aebdd CMP dword ptr [EDI + 0x10],0x0 */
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
    s3_instruction(c, 0x007aebe1u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007aebe1 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007aebe4u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007aebf3; }  /* 007aebe4 JE 0x7aebf3 */
    s3_instruction(c, 0x007aebe6u, 2u, 0x6aull, 0x0ull);
    {   /* 007aebe6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007aebe8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007aebe8 MOV ECX,ESI */
    s3_instruction(c, 0x007aebeau, 5u, 0xffffaa30e8ull, 0x0ull);
    {   /* 007aebea CALL 0x7a961f */
        c->r[4] -= 4; wr32(c->r[4], 0x7aebefu);
        recomp_call(c, 0x7a961fu);
    }
    s3_verify_return(c, 0x007aebefu);
    s3_instruction(c, 0x007aebefu, 4u, 0x46683ull, 0x0ull);
    {   /* 007aebef AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007aebf3: ;
    s3_instruction(c, 0x007aebf3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007aebf3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007aebf6u, 6u, 0xb3731807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb37318u));  /* 007aebf6 MOV dword ptr [EDI],0xb37318 */
    s3_instruction(c, 0x007aebfcu, 1u, 0x5full, 0x0ull);
    {   /* 007aebfc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007aebfdu, 1u, 0x5eull, 0x0ull);
    {   /* 007aebfd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007aebfeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007aebfe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007aec05u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007aec05 LEAVE */
    s3_instruction(c, 0x007aec06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007aec06 RET */
}
