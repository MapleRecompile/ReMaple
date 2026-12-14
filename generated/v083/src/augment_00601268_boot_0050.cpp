#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0050483a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050483au, 5u, 0xa87c30b8ull, 0x0ull);
    c->r[0] = 0xa87c30u;  /* 0050483a MOV EAX,0xa87c30 */
    s3_instruction(c, 0x0050483fu, 5u, 0x55c354e8ull, 0x0ull);
    {   /* 0050483f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x504844u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00504844u);
    s3_instruction(c, 0x00504844u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00504844 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00504847u, 1u, 0x53ull, 0x0ull);
    {   /* 00504847 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504848u, 1u, 0x56ull, 0x0ull);
    {   /* 00504848 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504849u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00504849 MOV ESI,ECX */
    s3_instruction(c, 0x0050484bu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0050484b MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0050484eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0050484e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00504850u, 3u, 0x4498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 00504850 MOV ECX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00504853u, 3u, 0xe7508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xffffffe7u);  /* 00504853 LEA EDX,dword ptr [EAX + -0x19] */
    s3_instruction(c, 0x00504856u, 3u, 0xcc5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 00504856 MOV dword ptr [EBP + -0x34],EDX */
    s3_instruction(c, 0x00504859u, 3u, 0xce518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xffffffceu);  /* 00504859 LEA EDX,dword ptr [ECX + -0x32] */
    s3_instruction(c, 0x0050485cu, 1u, 0x57ull, 0x0ull);
    {   /* 0050485c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050485du, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 0050485d MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00504863u, 3u, 0x19c083ull, 0x0ull);
    {   /* 00504863 ADD EAX,0x19 */
        uint32_t a_ = c->r[0], b_ = 0x19u;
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
    s3_instruction(c, 0x00504866u, 3u, 0xac183ull, 0x0ull);
    {   /* 00504866 ADD ECX,0xa */
        uint32_t a_ = c->r[1], b_ = 0xau;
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
    s3_instruction(c, 0x00504869u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00504869 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0050486cu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0050486c MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0050486fu, 3u, 0xd05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[2]));  /* 0050486f MOV dword ptr [EBP + -0x30],EDX */
    s3_instruction(c, 0x00504872u, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 00504872 MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x00504875u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00504875 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00504878u, 5u, 0x4829dae8ull, 0x0ull);
    {   /* 00504878 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x50487du);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0050487du);
    s3_instruction(c, 0x0050487du, 3u, 0x2c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x2cu));  /* 0050487d MOV ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00504880u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00504880 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504882u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00504882 CMP ECX,EBX */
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
    s3_instruction(c, 0x00504884u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00504884 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00504887u, 6u, 0x1c5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00504a52; }  /* 00504887 JE 0x504a52 */
    s3_instruction(c, 0x0050488du, 2u, 0x6ebull, 0x0ull);
    goto L_00504895;  /* 0050488d JMP 0x504895 */
L_0050488f: ;
    s3_instruction(c, 0x0050488fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0050488f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00504892u, 3u, 0xe87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 00504892 MOV EDI,dword ptr [EBP + -0x18] */
L_00504895: ;
    s3_instruction(c, 0x00504895u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00504895 MOV EAX,ECX */
    s3_instruction(c, 0x00504897u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00504897 NEG EAX */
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
    s3_instruction(c, 0x00504899u, 2u, 0xc01bull, 0x0ull);
    {   /* 00504899 SBB EAX,EAX */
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
    s3_instruction(c, 0x0050489bu, 3u, 0xf0518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xfffffff0u);  /* 0050489b LEA EDX,dword ptr [ECX + -0x10] */
    s3_instruction(c, 0x0050489eu, 2u, 0xc223ull, 0x0ull);
    {   /* 0050489e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005048a0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 005048a0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005048a3u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 005048a3 MOV EDX,EAX */
    s3_instruction(c, 0x005048a5u, 3u, 0x10c083ull, 0x0ull);
    {   /* 005048a5 ADD EAX,0x10 */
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
    s3_instruction(c, 0x005048a8u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 005048a8 NEG EDX */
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
    s3_instruction(c, 0x005048aau, 2u, 0xd21bull, 0x0ull);
    {   /* 005048aa SBB EDX,EDX */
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
    s3_instruction(c, 0x005048acu, 2u, 0xd023ull, 0x0ull);
    {   /* 005048ac AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005048aeu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 005048ae MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x005048b1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005048b1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005048b4u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 005048b4 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x005048b7u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005048b7 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x005048bau, 5u, 0x403be8ull, 0x0ull);
    {   /* 005048ba CALL 0x5088fa */
        c->r[4] -= 4; wr32(c->r[4], 0x5048bfu);
        recomp_call(c, 0x5088fau);
    }
    s3_verify_return(c, 0x005048bfu);
    s3_instruction(c, 0x005048bfu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 005048bf MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005048c2u, 6u, 0x889839ull, 0x0ull);
    {   /* 005048c2 CMP dword ptr [EAX + 0x88],EBX */
        uint32_t ad_ = (c->r[0] + 0x88u);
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
    s3_instruction(c, 0x005048c8u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005048c8 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x005048cbu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005048de; }  /* 005048cb JNE 0x5048de */
L_005048cd: ;
    s3_instruction(c, 0x005048cdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005048cd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005048d1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005048d1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005048d4u, 5u, 0x403ee8ull, 0x0ull);
    {   /* 005048d4 CALL 0x508917 */
        c->r[4] -= 4; wr32(c->r[4], 0x5048d9u);
        recomp_call(c, 0x508917u);
    }
    s3_verify_return(c, 0x005048d9u);
    s3_instruction(c, 0x005048d9u, 5u, 0x122e9ull, 0x0ull);
    goto L_00504a00;  /* 005048d9 JMP 0x504a00 */
L_005048de: ;
    s3_instruction(c, 0x005048deu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 005048de MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005048e1u, 2u, 0xf33bull, 0x0ull);
    {   /* 005048e1 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005048e3u, 2u, 0xe874ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005048cd; }  /* 005048e3 JE 0x5048cd */
    s3_instruction(c, 0x005048e5u, 3u, 0x305839ull, 0x0ull);
    {   /* 005048e5 CMP dword ptr [EAX + 0x30],EBX */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x005048e8u, 2u, 0x3575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0050491f; }  /* 005048e8 JNE 0x50491f */
    s3_instruction(c, 0x005048eau, 6u, 0x13cb6ffull, 0x0ull);
    {   /* 005048ea PUSH dword ptr [ESI + 0x13c] */
        uint32_t v_ = rd32((c->r[6] + 0x13cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005048f0u, 6u, 0x134868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x134u);  /* 005048f0 LEA EAX,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x005048f6u, 1u, 0x50ull, 0x0ull);
    {   /* 005048f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005048f7u, 5u, 0x4199e8ull, 0x0ull);
    {   /* 005048f7 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x5048fcu);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x005048fcu);
    s3_instruction(c, 0x005048fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 005048fc CMP EAX,EBX */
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
    s3_instruction(c, 0x005048feu, 1u, 0x59ull, 0x0ull);
    {   /* 005048fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005048ffu, 1u, 0x59ull, 0x0ull);
    {   /* 005048ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504900u, 2u, 0xcb74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005048cd; }  /* 00504900 JE 0x5048cd */
    s3_instruction(c, 0x00504902u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00504902 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00504905u, 3u, 0x3470ffull, 0x0ull);
    {   /* 00504905 PUSH dword ptr [EAX + 0x34] */
        uint32_t v_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504908u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00504908 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0050490eu, 5u, 0xd0911e8ull, 0x0ull);
    {   /* 0050490e CALL 0x5d5224 */
        c->r[4] -= 4; wr32(c->r[4], 0x504913u);
        recomp_call(c, 0x5d5224u);
    }
    s3_verify_return(c, 0x00504913u);
    s3_instruction(c, 0x00504913u, 2u, 0xc085ull, 0x0ull);
    {   /* 00504913 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504915u, 2u, 0xb675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005048cd; }  /* 00504915 JNE 0x5048cd */
    s3_instruction(c, 0x00504917u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00504917 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0050491au, 3u, 0x305839ull, 0x0ull);
    {   /* 0050491a CMP dword ptr [EAX + 0x30],EBX */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x0050491du, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504937; }  /* 0050491d JE 0x504937 */
L_0050491f: ;
    s3_instruction(c, 0x0050491fu, 6u, 0x130b6ffull, 0x0ull);
    {   /* 0050491f PUSH dword ptr [ESI + 0x130] */
        uint32_t v_ = rd32((c->r[6] + 0x130u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504925u, 6u, 0x128868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x128u);  /* 00504925 LEA EAX,dword ptr [ESI + 0x128] */
    s3_instruction(c, 0x0050492bu, 1u, 0x50ull, 0x0ull);
    {   /* 0050492b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050492cu, 5u, 0x4164e8ull, 0x0ull);
    {   /* 0050492c CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x504931u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00504931u);
    s3_instruction(c, 0x00504931u, 2u, 0xc33bull, 0x0ull);
    {   /* 00504931 CMP EAX,EBX */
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
    s3_instruction(c, 0x00504933u, 1u, 0x59ull, 0x0ull);
    {   /* 00504933 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504934u, 1u, 0x59ull, 0x0ull);
    {   /* 00504934 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504935u, 2u, 0x9674ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005048cd; }  /* 00504935 JE 0x5048cd */
L_00504937: ;
    s3_instruction(c, 0x00504937u, 6u, 0x148b6ffull, 0x0ull);
    {   /* 00504937 PUSH dword ptr [ESI + 0x148] */
        uint32_t v_ = rd32((c->r[6] + 0x148u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050493du, 6u, 0x140c681ull, 0x0ull);
    {   /* 0050493d ADD ESI,0x140 */
        uint32_t a_ = c->r[6], b_ = 0x140u;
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
    s3_instruction(c, 0x00504943u, 1u, 0x56ull, 0x0ull);
    {   /* 00504943 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504944u, 5u, 0x414ce8ull, 0x0ull);
    {   /* 00504944 CALL 0x508a95 */
        c->r[4] -= 4; wr32(c->r[4], 0x504949u);
        recomp_call(c, 0x508a95u);
    }
    s3_verify_return(c, 0x00504949u);
    s3_instruction(c, 0x00504949u, 1u, 0x59ull, 0x0ull);
    {   /* 00504949 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0050494au, 2u, 0xc33bull, 0x0ull);
    {   /* 0050494a CMP EAX,EBX */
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
    s3_instruction(c, 0x0050494cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0050494c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0050494fu, 1u, 0x59ull, 0x0ull);
    {   /* 0050494f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00504950u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504960; }  /* 00504950 JE 0x504960 */
    s3_instruction(c, 0x00504952u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00504952 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00504955u, 3u, 0x40482bull, 0x0ull);
    {   /* 00504955 SUB ECX,dword ptr [EAX + 0x40] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x40u));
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
    s3_instruction(c, 0x00504958u, 6u, 0x3a98f981ull, 0x0ull);
    {   /* 00504958 CMP ECX,0x3a98 */
        uint32_t a_ = c->r[1], b_ = 0x3a98u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050495eu, 2u, 0x277full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00504987; }  /* 0050495e JG 0x504987 */
L_00504960: ;
    s3_instruction(c, 0x00504960u, 3u, 0x285839ull, 0x0ull);
    {   /* 00504960 CMP dword ptr [EAX + 0x28],EBX */
        uint32_t ad_ = (c->r[0] + 0x28u);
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
    s3_instruction(c, 0x00504963u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504987; }  /* 00504963 JE 0x504987 */
    s3_instruction(c, 0x00504965u, 3u, 0x2c508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x2cu));  /* 00504965 MOV EDX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00504968u, 2u, 0xd33bull, 0x0ull);
    {   /* 00504968 CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050496au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504977; }  /* 0050496a JNE 0x504977 */
    s3_instruction(c, 0x0050496cu, 6u, 0x20a08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x20a0u));  /* 0050496c MOV ECX,dword ptr [EDI + 0x20a0] */
    s3_instruction(c, 0x00504972u, 3u, 0x244839ull, 0x0ull);
    {   /* 00504972 CMP dword ptr [EAX + 0x24],ECX */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504975u, 2u, 0x7575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005049ec; }  /* 00504975 JNE 0x5049ec */
L_00504977: ;
    s3_instruction(c, 0x00504977u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00504977 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050497au, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504987; }  /* 0050497a JNE 0x504987 */
    s3_instruction(c, 0x0050497cu, 6u, 0x2ed48f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x2ed4u));  /* 0050497c MOV ECX,dword ptr [EDI + 0x2ed4] */
    s3_instruction(c, 0x00504982u, 3u, 0x244839ull, 0x0ull);
    {   /* 00504982 CMP dword ptr [EAX + 0x24],ECX */
        uint32_t ad_ = (c->r[0] + 0x24u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504985u, 2u, 0x6575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005049ec; }  /* 00504985 JNE 0x5049ec */
L_00504987: ;
    s3_instruction(c, 0x00504987u, 3u, 0x1d5838ull, 0x0ull);
    {   /* 00504987 CMP byte ptr [EAX + 0x1d],BL */
        uint32_t ad_ = (c->r[0] + 0x1du);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050498au, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_005049ec; }  /* 0050498a JE 0x5049ec */
    s3_instruction(c, 0x0050498cu, 4u, 0x3487883ull, 0x0ull);
    {   /* 0050498c CMP dword ptr [EAX + 0x48],0x3 */
        uint32_t ad_ = (c->r[0] + 0x48u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504990u, 2u, 0x5a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_005049ec; }  /* 00504990 JNE 0x5049ec */
    s3_instruction(c, 0x00504992u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00504992 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00504995u, 3u, 0x54482bull, 0x0ull);
    {   /* 00504995 SUB ECX,dword ptr [EAX + 0x54] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x54u));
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
    s3_instruction(c, 0x00504998u, 6u, 0xbb8f981ull, 0x0ull);
    {   /* 00504998 CMP ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050499eu, 2u, 0x4c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_005049ec; }  /* 0050499e JL 0x5049ec */
    s3_instruction(c, 0x005049a0u, 3u, 0x68708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x68u);  /* 005049a0 LEA ESI,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x005049a3u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005049a3 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005049a6u, 5u, 0xfff23d92e8ull, 0x0ull);
    {   /* 005049a6 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5049abu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005049abu);
    s3_instruction(c, 0x005049abu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 005049ab MOV ECX,ESI */
    s3_instruction(c, 0x005049adu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 005049ad MOV EDI,EAX */
    s3_instruction(c, 0x005049afu, 5u, 0xfff23d89e8ull, 0x0ull);
    {   /* 005049af CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x5049b4u);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x005049b4u);
    s3_instruction(c, 0x005049b4u, 1u, 0x50ull, 0x0ull);
    {   /* 005049b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005049b5u, 1u, 0x57ull, 0x0ull);
    {   /* 005049b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005049b6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 005049b6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005049b9u, 1u, 0x50ull, 0x0ull);
    {   /* 005049b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005049bau, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 005049ba CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x5049c0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005049c0u);
    s3_instruction(c, 0x005049c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 005049c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005049c2u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005049e3; }  /* 005049c2 JE 0x5049e3 */
    s3_instruction(c, 0x005049c4u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 005049c4 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x005049c7u, 3u, 0x305839ull, 0x0ull);
    {   /* 005049c7 CMP dword ptr [EAX + 0x30],EBX */
        uint32_t ad_ = (c->r[0] + 0x30u);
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
    s3_instruction(c, 0x005049cau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_005049d3; }  /* 005049ca JE 0x5049d3 */
    s3_instruction(c, 0x005049ccu, 5u, 0x7fffffffb8ull, 0x0ull);
    c->r[0] = 0x7fffffffu;  /* 005049cc MOV EAX,0x7fffffff */
    s3_instruction(c, 0x005049d1u, 2u, 0x3ebull, 0x0ull);
    goto L_005049d6;  /* 005049d1 JMP 0x5049d6 */
L_005049d3: ;
    s3_instruction(c, 0x005049d3u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 005049d3 MOV EAX,dword ptr [EAX + 0x34] */
L_005049d6: ;
    s3_instruction(c, 0x005049d6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 005049d6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x005049d9u, 1u, 0x50ull, 0x0ull);
    {   /* 005049d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005049dau, 5u, 0x3c9ae8ull, 0x0ull);
    {   /* 005049da CALL 0x508679 */
        c->r[4] -= 4; wr32(c->r[4], 0x5049dfu);
        recomp_call(c, 0x508679u);
    }
    s3_verify_return(c, 0x005049dfu);
    s3_instruction(c, 0x005049dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 005049df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005049e1u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504a0b; }  /* 005049e1 JE 0x504a0b */
L_005049e3: ;
    s3_instruction(c, 0x005049e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005049e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005049e7u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 005049e7 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x005049eau, 2u, 0x6ebull, 0x0ull);
    goto L_005049f2;  /* 005049ea JMP 0x5049f2 */
L_005049ec: ;
    s3_instruction(c, 0x005049ecu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005049ec OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005049f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 005049f0 CMP EAX,EBX */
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
L_005049f2: ;
    s3_instruction(c, 0x005049f2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504a00; }  /* 005049f2 JE 0x504a00 */
    s3_instruction(c, 0x005049f4u, 1u, 0x53ull, 0x0ull);
    {   /* 005049f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005049f5u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005049f5 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005049f8u, 5u, 0x4002e8ull, 0x0ull);
    {   /* 005049f8 CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x5049fdu);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x005049fdu);
    s3_instruction(c, 0x005049fdu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 005049fd MOV dword ptr [EBP + -0x20],EBX */
L_00504a00: ;
    s3_instruction(c, 0x00504a00u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00504a00 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00504a03u, 6u, 0xfffffe86850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0050488f; }  /* 00504a03 JNE 0x50488f */
    s3_instruction(c, 0x00504a09u, 2u, 0x47ebull, 0x0ull);
    goto L_00504a52;  /* 00504a09 JMP 0x504a52 */
L_00504a0b: ;
    s3_instruction(c, 0x00504a0bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00504a0b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00504a0eu, 3u, 0x305939ull, 0x0ull);
    {   /* 00504a0e CMP dword ptr [ECX + 0x30],EBX */
        uint32_t ad_ = (c->r[1] + 0x30u);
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
    s3_instruction(c, 0x00504a11u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00504a26; }  /* 00504a11 JNE 0x504a26 */
    s3_instruction(c, 0x00504a13u, 3u, 0x3471ffull, 0x0ull);
    {   /* 00504a13 PUSH dword ptr [ECX + 0x34] */
        uint32_t v_ = rd32((c->r[1] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504a16u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 00504a16 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x00504a1cu, 5u, 0xd62b2e8ull, 0x0ull);
    {   /* 00504a1c CALL 0x5dacd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x504a21u);
        recomp_call(c, 0x5dacd3u);
    }
    s3_verify_return(c, 0x00504a21u);
    s3_instruction(c, 0x00504a21u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00504a21 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00504a24u, 2u, 0x2ebull, 0x0ull);
    goto L_00504a28;  /* 00504a24 JMP 0x504a28 */
L_00504a26: ;
    s3_instruction(c, 0x00504a26u, 2u, 0xc033ull, 0x0ull);
    {   /* 00504a26 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00504a28: ;
    s3_instruction(c, 0x00504a28u, 1u, 0x50ull, 0x0ull);
    {   /* 00504a28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504a29u, 3u, 0x2071ffull, 0x0ull);
    {   /* 00504a29 PUSH dword ptr [ECX + 0x20] */
        uint32_t v_ = rd32((c->r[1] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504a2cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00504a2c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00504a2fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00504a2f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504a32u, 5u, 0x201245e8ull, 0x0ull);
    {   /* 00504a32 CALL 0x705c7c */
        c->r[4] -= 4; wr32(c->r[4], 0x504a37u);
        CALL_FN(00705c7c);
    }
    s3_verify_return(c, 0x00504a37u);
    s3_instruction(c, 0x00504a37u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00504a37 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00504a3au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00504a3a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00504a3du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00504a3d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00504a41u, 3u, 0x544889ull, 0x0ull);
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[1]));  /* 00504a41 MOV dword ptr [EAX + 0x54],ECX */
    s3_instruction(c, 0x00504a44u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 00504a44 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00504a47u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00504a52; }  /* 00504a47 JE 0x504a52 */
    s3_instruction(c, 0x00504a49u, 1u, 0x53ull, 0x0ull);
    {   /* 00504a49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00504a4au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00504a4a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00504a4du, 5u, 0x3fade8ull, 0x0ull);
    {   /* 00504a4d CALL 0x5089ff */
        c->r[4] -= 4; wr32(c->r[4], 0x504a52u);
        recomp_call(c, 0x5089ffu);
    }
    s3_verify_return(c, 0x00504a52u);
L_00504a52: ;
    s3_instruction(c, 0x00504a52u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00504a52 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00504a55u, 1u, 0x5full, 0x0ull);
    {   /* 00504a55 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00504a56u, 1u, 0x5eull, 0x0ull);
    {   /* 00504a56 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00504a57u, 1u, 0x5bull, 0x0ull);
    {   /* 00504a57 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00504a58u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00504a58 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00504a5fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00504a5f LEAVE */
    s3_instruction(c, 0x00504a60u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00504a60 RET 0x8 */
}
void fn_0050884c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0050884cu, 1u, 0x56ull, 0x0ull);
    {   /* 0050884c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0050884du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0050884d MOV ESI,ECX */
    s3_instruction(c, 0x0050884fu, 6u, 0xaf374806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf3748u));  /* 0050884f MOV dword ptr [ESI],0xaf3748 */
    s3_instruction(c, 0x00508855u, 5u, 0x8b5e8ull, 0x0ull);
    {   /* 00508855 CALL 0x50910f */
        c->r[4] -= 4; wr32(c->r[4], 0x50885au);
        recomp_call(c, 0x50910fu);
    }
    s3_verify_return(c, 0x0050885au);
    s3_instruction(c, 0x0050885au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0050885a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0050885fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0050886c; }  /* 0050885f JE 0x50886c */
    s3_instruction(c, 0x00508861u, 1u, 0x56ull, 0x0ull);
    {   /* 00508861 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00508862u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00508862 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00508867u, 5u, 0xffefa981e8ull, 0x0ull);
    {   /* 00508867 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x50886cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0050886cu);
L_0050886c: ;
    s3_instruction(c, 0x0050886cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0050886c MOV EAX,ESI */
    s3_instruction(c, 0x0050886eu, 1u, 0x5eull, 0x0ull);
    {   /* 0050886e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0050886fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0050886f RET 0x4 */
}
