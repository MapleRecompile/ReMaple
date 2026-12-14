#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0075173f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0075173fu, 5u, 0xab30cab8ull, 0x0ull);
    c->r[0] = 0xab30cau;  /* 0075173f MOV EAX,0xab30ca */
    s3_instruction(c, 0x00751744u, 5u, 0x30f44fe8ull, 0x0ull);
    {   /* 00751744 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x751749u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00751749u);
    s3_instruction(c, 0x00751749u, 1u, 0x51ull, 0x0ull);
    {   /* 00751749 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075174au, 6u, 0xbf68e40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68e4u);  /* 0075174a MOV ECX,dword ptr [0xbf68e4] */
    s3_instruction(c, 0x00751750u, 5u, 0x200e8ull, 0x0ull);
    {   /* 00751750 CALL 0x751955 */
        c->r[4] -= 4; wr32(c->r[4], 0x751755u);
        CALL_FN(00751955);
    }
    s3_verify_return(c, 0x00751755u);
    s3_instruction(c, 0x00751755u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00751755 MOV ECX,EAX */
    s3_instruction(c, 0x00751757u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00751757 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0075175au, 2u, 0xc033ull, 0x0ull);
    {   /* 0075175a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0075175cu, 2u, 0xc83bull, 0x0ull);
    {   /* 0075175c CMP ECX,EAX */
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
    s3_instruction(c, 0x0075175eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0075175e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00751761u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00751768; }  /* 00751761 JE 0x751768 */
    s3_instruction(c, 0x00751763u, 5u, 0x93e8ull, 0x0ull);
    {   /* 00751763 CALL 0x7517fb */
        c->r[4] -= 4; wr32(c->r[4], 0x751768u);
        CALL_FN(007517fb);
    }
    s3_verify_return(c, 0x00751768u);
L_00751768: ;
    s3_instruction(c, 0x00751768u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00751768 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0075176bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0075176b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00751772u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00751772 LEAVE */
    s3_instruction(c, 0x00751773u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00751773 RET */
}
void fn_007517fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007517fbu, 1u, 0x56ull, 0x0ull);
    {   /* 007517fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007517fcu, 2u, 0xc6aull, 0x0ull);
    {   /* 007517fc PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007517feu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007517fe MOV ESI,ECX */
    s3_instruction(c, 0x00751800u, 2u, 0x6aull, 0x0ull);
    {   /* 00751800 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751802u, 1u, 0x56ull, 0x0ull);
    {   /* 00751802 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751803u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00751803 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00751809u, 5u, 0x30f832e8ull, 0x0ull);
    {   /* 00751809 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x75180eu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0075180eu);
    s3_instruction(c, 0x0075180eu, 7u, 0xafe0800c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafe080u));  /* 0075180e MOV dword ptr [ESI + 0xc],0xafe080 */
    s3_instruction(c, 0x00751815u, 4u, 0x146683ull, 0x0ull);
    {   /* 00751815 AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00751819u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00751819 ADD ESP,0xc */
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
    s3_instruction(c, 0x0075181cu, 6u, 0xafe07c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafe07cu));  /* 0075181c MOV dword ptr [ESI],0xafe07c */
    s3_instruction(c, 0x00751822u, 7u, 0xafe0780c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafe078u));  /* 00751822 MOV dword ptr [ESI + 0xc],0xafe078 */
    s3_instruction(c, 0x00751829u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00751829 MOV EAX,ESI */
    s3_instruction(c, 0x0075182bu, 1u, 0x5eull, 0x0ull);
    {   /* 0075182b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075182cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0075182c RET */
}
void fn_00751955(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00751955u, 5u, 0xab3118b8ull, 0x0ull);
    c->r[0] = 0xab3118u;  /* 00751955 MOV EAX,0xab3118 */
    s3_instruction(c, 0x0075195au, 5u, 0x30f239e8ull, 0x0ull);
    {   /* 0075195a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x75195fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0075195fu);
    s3_instruction(c, 0x0075195fu, 1u, 0x51ull, 0x0ull);
    {   /* 0075195f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751960u, 1u, 0x56ull, 0x0ull);
    {   /* 00751960 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751961u, 1u, 0x57ull, 0x0ull);
    {   /* 00751961 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751962u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00751962 MOV EDI,ECX */
    s3_instruction(c, 0x00751964u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00751964 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00751967u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00751967 MOV ECX,ESI */
    s3_instruction(c, 0x00751969u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00751969 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0075196cu, 5u, 0xffcb17f5e8ull, 0x0ull);
    {   /* 0075196c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x751971u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00751971u);
    s3_instruction(c, 0x00751971u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00751971 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00751975u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00751975 ADD EDI,0x14 */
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
    s3_instruction(c, 0x00751978u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00751978 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x0075197bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0075198a; }  /* 0075197b JNE 0x75198a */
    s3_instruction(c, 0x0075197du, 2u, 0x106aull, 0x0ull);
    {   /* 0075197d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0075197fu, 2u, 0x186aull, 0x0ull);
    {   /* 0075197f PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00751981u, 5u, 0xffcb1810e8ull, 0x0ull);
    {   /* 00751981 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x751986u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00751986u);
    s3_instruction(c, 0x00751986u, 1u, 0x59ull, 0x0ull);
    {   /* 00751986 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00751987u, 1u, 0x59ull, 0x0ull);
    {   /* 00751987 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00751988u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00751988 MOV dword ptr [EDI],EAX */
L_0075198a: ;
    s3_instruction(c, 0x0075198au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0075198a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0075198cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0075198c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0075198eu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0075198e MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00751990u, 3u, 0x44effull, 0x0ull);
    {   /* 00751990 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00751993u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00751998; }  /* 00751993 JNE 0x751998 */
    s3_instruction(c, 0x00751995u, 3u, 0x2683ull, 0x0ull);
    {   /* 00751995 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00751998: ;
    s3_instruction(c, 0x00751998u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00751998 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0075199bu, 1u, 0x5full, 0x0ull);
    {   /* 0075199b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0075199cu, 1u, 0x5eull, 0x0ull);
    {   /* 0075199c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0075199du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0075199d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007519a4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007519a4 LEAVE */
    s3_instruction(c, 0x007519a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007519a5 RET */
}
