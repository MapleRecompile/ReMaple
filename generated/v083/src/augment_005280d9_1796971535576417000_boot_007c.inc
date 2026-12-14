#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007c1ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1ad4u, 1u, 0x56ull, 0x0ull);
    {   /* 007c1ad4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1ad5u, 2u, 0xc6aull, 0x0ull);
    {   /* 007c1ad5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1ad7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c1ad7 MOV ESI,ECX */
    s3_instruction(c, 0x007c1ad9u, 2u, 0x6aull, 0x0ull);
    {   /* 007c1ad9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1adbu, 1u, 0x56ull, 0x0ull);
    {   /* 007c1adb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1adcu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 007c1adc MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x007c1ae2u, 5u, 0x29f559e8ull, 0x0ull);
    {   /* 007c1ae2 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1ae7u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x007c1ae7u);
    s3_instruction(c, 0x007c1ae7u, 7u, 0xb373e40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb373e4u));  /* 007c1ae7 MOV dword ptr [ESI + 0xc],0xb373e4 */
    s3_instruction(c, 0x007c1aeeu, 4u, 0x146683ull, 0x0ull);
    {   /* 007c1aee AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1af2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007c1af2 ADD ESP,0xc */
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
    s3_instruction(c, 0x007c1af5u, 6u, 0xb373e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb373e0u));  /* 007c1af5 MOV dword ptr [ESI],0xb373e0 */
    s3_instruction(c, 0x007c1afbu, 7u, 0xb373dc0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb373dcu));  /* 007c1afb MOV dword ptr [ESI + 0xc],0xb373dc */
    s3_instruction(c, 0x007c1b02u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007c1b02 MOV EAX,ESI */
    s3_instruction(c, 0x007c1b04u, 1u, 0x5eull, 0x0ull);
    {   /* 007c1b04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c1b05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c1b05 RET */
}
void fn_007c1ba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c1ba4u, 5u, 0xab8978b8ull, 0x0ull);
    c->r[0] = 0xab8978u;  /* 007c1ba4 MOV EAX,0xab8978 */
    s3_instruction(c, 0x007c1ba9u, 5u, 0x29efeae8ull, 0x0ull);
    {   /* 007c1ba9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1baeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c1baeu);
    s3_instruction(c, 0x007c1baeu, 1u, 0x51ull, 0x0ull);
    {   /* 007c1bae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1bafu, 1u, 0x56ull, 0x0ull);
    {   /* 007c1baf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1bb0u, 1u, 0x57ull, 0x0ull);
    {   /* 007c1bb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1bb1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007c1bb1 MOV EDI,ECX */
    s3_instruction(c, 0x007c1bb3u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007c1bb3 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007c1bb6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c1bb6 MOV ECX,ESI */
    s3_instruction(c, 0x007c1bb8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007c1bb8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007c1bbbu, 5u, 0xffc415a6e8ull, 0x0ull);
    {   /* 007c1bbb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1bc0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007c1bc0u);
    s3_instruction(c, 0x007c1bc0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c1bc0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c1bc4u, 3u, 0x14c783ull, 0x0ull);
    {   /* 007c1bc4 ADD EDI,0x14 */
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
    s3_instruction(c, 0x007c1bc7u, 3u, 0x3f83ull, 0x0ull);
    {   /* 007c1bc7 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x007c1bcau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c1bd9; }  /* 007c1bca JNE 0x7c1bd9 */
    s3_instruction(c, 0x007c1bccu, 2u, 0x106aull, 0x0ull);
    {   /* 007c1bcc PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1bceu, 2u, 0x186aull, 0x0ull);
    {   /* 007c1bce PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c1bd0u, 5u, 0xffc415c1e8ull, 0x0ull);
    {   /* 007c1bd0 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c1bd5u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x007c1bd5u);
    s3_instruction(c, 0x007c1bd5u, 1u, 0x59ull, 0x0ull);
    {   /* 007c1bd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c1bd6u, 1u, 0x59ull, 0x0ull);
    {   /* 007c1bd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007c1bd7u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 007c1bd7 MOV dword ptr [EDI],EAX */
L_007c1bd9: ;
    s3_instruction(c, 0x007c1bd9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007c1bd9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007c1bdbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c1bdb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c1bddu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 007c1bdd MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x007c1bdfu, 3u, 0x44effull, 0x0ull);
    {   /* 007c1bdf DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007c1be2u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007c1be7; }  /* 007c1be2 JNE 0x7c1be7 */
    s3_instruction(c, 0x007c1be4u, 3u, 0x2683ull, 0x0ull);
    {   /* 007c1be4 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c1be7: ;
    s3_instruction(c, 0x007c1be7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c1be7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c1beau, 1u, 0x5full, 0x0ull);
    {   /* 007c1bea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007c1bebu, 1u, 0x5eull, 0x0ull);
    {   /* 007c1beb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c1becu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c1bec MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c1bf3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c1bf3 LEAVE */
    s3_instruction(c, 0x007c1bf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c1bf4 RET */
}
void fn_007c4f2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007c4f2bu, 5u, 0xab8db8b8ull, 0x0ull);
    c->r[0] = 0xab8db8u;  /* 007c4f2b MOV EAX,0xab8db8 */
    s3_instruction(c, 0x007c4f30u, 5u, 0x29bc63e8ull, 0x0ull);
    {   /* 007c4f30 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c4f35u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007c4f35u);
    s3_instruction(c, 0x007c4f35u, 1u, 0x51ull, 0x0ull);
    {   /* 007c4f35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c4f36u, 1u, 0x56ull, 0x0ull);
    {   /* 007c4f36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c4f37u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007c4f37 MOV ESI,ECX */
    s3_instruction(c, 0x007c4f39u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007c4f39 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007c4f3cu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 007c4f3c MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x007c4f3fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007c4f3f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c4f43u, 2u, 0xc085ull, 0x0ull);
    {   /* 007c4f43 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c4f45u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c4f4d; }  /* 007c4f45 JE 0x7c4f4d */
    s3_instruction(c, 0x007c4f47u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007c4f47 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007c4f49u, 1u, 0x50ull, 0x0ull);
    {   /* 007c4f49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c4f4au, 3u, 0x851ffull, 0x0ull);
    {   /* 007c4f4a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7c4f4du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007c4f4du);
L_007c4f4d: ;
    s3_instruction(c, 0x007c4f4du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007c4f4d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007c4f51u, 4u, 0x47e83ull, 0x0ull);
    {   /* 007c4f51 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007c4f55u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007c4f64; }  /* 007c4f55 JE 0x7c4f64 */
    s3_instruction(c, 0x007c4f57u, 2u, 0x6aull, 0x0ull);
    {   /* 007c4f57 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007c4f59u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007c4f59 MOV ECX,ESI */
    s3_instruction(c, 0x007c4f5bu, 5u, 0xffc63af0e8ull, 0x0ull);
    {   /* 007c4f5b CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x7c4f60u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x007c4f60u);
    s3_instruction(c, 0x007c4f60u, 4u, 0x46683ull, 0x0ull);
    {   /* 007c4f60 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007c4f64: ;
    s3_instruction(c, 0x007c4f64u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007c4f64 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007c4f67u, 1u, 0x5eull, 0x0ull);
    {   /* 007c4f67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007c4f68u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007c4f68 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007c4f6fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007c4f6f LEAVE */
    s3_instruction(c, 0x007c4f70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007c4f70 RET */
}
