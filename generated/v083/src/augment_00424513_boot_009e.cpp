#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009e06c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e06c5u, 6u, 0xbec20c158bull, 0x0ull);
    c->r[2] = rd32(0xbec20cu);  /* 009e06c5 MOV EDX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009e06cbu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009e06cb MOV EAX,ECX */
    s3_instruction(c, 0x009e06cdu, 3u, 0x4c183ull, 0x0ull);
    {   /* 009e06cd ADD ECX,0x4 */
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
    s3_instruction(c, 0x009e06d0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009e06d0 NEG EAX */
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
    s3_instruction(c, 0x009e06d2u, 2u, 0xc01bull, 0x0ull);
    {   /* 009e06d2 SBB EAX,EAX */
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
    s3_instruction(c, 0x009e06d4u, 2u, 0xc123ull, 0x0ull);
    {   /* 009e06d4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e06d6u, 2u, 0xc933ull, 0x0ull);
    {   /* 009e06d6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e06d8u, 6u, 0x888239ull, 0x0ull);
    {   /* 009e06d8 CMP dword ptr [EDX + 0x88],EAX */
        uint32_t ad_ = (c->r[2] + 0x88u);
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
    s3_instruction(c, 0x009e06deu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 009e06de SETE CL */
    s3_instruction(c, 0x009e06e1u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 009e06e1 MOV EAX,ECX */
    s3_instruction(c, 0x009e06e3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009e06e3 RET */
}
void fn_009e3180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009e3180u, 1u, 0x55ull, 0x0ull);
    {   /* 009e3180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e3181u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009e3181 MOV EBP,ESP */
    s3_instruction(c, 0x009e3183u, 7u, 0xbec33c3d83ull, 0x0ull);
    {   /* 009e3183 CMP dword ptr [0xbec33c],0x0 */
        uint32_t ad_ = 0xbec33cu;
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
    s3_instruction(c, 0x009e318au, 1u, 0x56ull, 0x0ull);
    {   /* 009e318a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e318bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009e318b MOV ESI,ECX */
    s3_instruction(c, 0x009e318du, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009e31e7; }  /* 009e318d JE 0x9e31e7 */
    s3_instruction(c, 0x009e318fu, 4u, 0x107d83ull, 0x0ull);
    {   /* 009e318f CMP dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x009e3193u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009e31d6; }  /* 009e3193 JE 0x9e31d6 */
    s3_instruction(c, 0x009e3195u, 7u, 0xdcbe83ull, 0x0ull);
    {   /* 009e3195 CMP dword ptr [ESI + 0xdc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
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
    s3_instruction(c, 0x009e319cu, 1u, 0x53ull, 0x0ull);
    {   /* 009e319c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e319du, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 009e319d MOV EBX,0x80004003 */
    s3_instruction(c, 0x009e31a2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e31aa; }  /* 009e31a2 JNE 0x9e31aa */
    s3_instruction(c, 0x009e31a4u, 1u, 0x53ull, 0x0ull);
    {   /* 009e31a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e31a5u, 5u, 0x7cc3ae8ull, 0x0ull);
    {   /* 009e31a5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e31aau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e31aau);
L_009e31aa: ;
    s3_instruction(c, 0x009e31aau, 6u, 0xdc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xdcu));  /* 009e31aa MOV ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x009e31b0u, 5u, 0xffa20b02e8ull, 0x0ull);
    {   /* 009e31b0 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e31b5u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x009e31b5u);
    s3_instruction(c, 0x009e31b5u, 3u, 0x84529ull, 0x0ull);
    {   /* 009e31b5 SUB dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e31b8u, 7u, 0xdcbe83ull, 0x0ull);
    {   /* 009e31b8 CMP dword ptr [ESI + 0xdc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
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
    s3_instruction(c, 0x009e31bfu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009e31c7; }  /* 009e31bf JNE 0x9e31c7 */
    s3_instruction(c, 0x009e31c1u, 1u, 0x53ull, 0x0ull);
    {   /* 009e31c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e31c2u, 5u, 0x7cc1de8ull, 0x0ull);
    {   /* 009e31c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e31c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009e31c7u);
L_009e31c7: ;
    s3_instruction(c, 0x009e31c7u, 6u, 0xdc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xdcu));  /* 009e31c7 MOV ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x009e31cdu, 5u, 0xffa20b0ce8ull, 0x0ull);
    {   /* 009e31cd CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x9e31d2u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x009e31d2u);
    s3_instruction(c, 0x009e31d2u, 3u, 0xc4529ull, 0x0ull);
    {   /* 009e31d2 SUB dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009e31d5u, 1u, 0x5bull, 0x0ull);
    {   /* 009e31d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_009e31d6: ;
    s3_instruction(c, 0x009e31d6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009e31d6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e31d9u, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 009e31d9 MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x009e31dfu, 3u, 0x875ffull, 0x0ull);
    {   /* 009e31df PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009e31e2u, 5u, 0xffbb76a0e8ull, 0x0ull);
    {   /* 009e31e2 CALL 0x59a887 */
        c->r[4] -= 4; wr32(c->r[4], 0x9e31e7u);
        CALL_FN(0059a887);
    }
    s3_verify_return(c, 0x009e31e7u);
L_009e31e7: ;
    s3_instruction(c, 0x009e31e7u, 1u, 0x5eull, 0x0ull);
    {   /* 009e31e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009e31e8u, 1u, 0x5dull, 0x0ull);
    {   /* 009e31e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009e31e9u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 009e31e9 RET 0xc */
}
