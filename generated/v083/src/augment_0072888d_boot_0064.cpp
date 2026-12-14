#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00640023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00640023u, 2u, 0xdc39ull, 0x0ull);
    {   /* 00640023 CMP ESP,EBX */
        uint32_t a_ = c->r[4], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640025u, 6u, 0xfc45c6c88bffull, 0x0ull);
    {   /* 00640025 DEC dword ptr [EBX + -0x3ba3938] */
        uint32_t ad_ = (c->r[3] + 0xfc45c6c8u);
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
    s3_instruction(c, 0x0064002bu, 1u, 0xeull, 0x0ull);
    {   /* 0064002b PUSH CS */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064002cu, 5u, 0xffdc3281e8ull, 0x0ull);
    {   /* 0064002c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x640031u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00640031u);
    s3_instruction(c, 0x00640031u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 00640031 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x00640034u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00640034 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00640037u, 1u, 0x50ull, 0x0ull);
    {   /* 00640037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640038u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00640038 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0064003bu, 5u, 0xffdde4e7e8ull, 0x0ull);
    {   /* 0064003b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x640040u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00640040u);
    s3_instruction(c, 0x00640040u, 2u, 0xc33bull, 0x0ull);
    {   /* 00640040 CMP EAX,EBX */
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
    s3_instruction(c, 0x00640042u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640051; }  /* 00640042 JGE 0x640051 */
    s3_instruction(c, 0x00640044u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00640044 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00640049u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00640051; }  /* 00640049 JE 0x640051 */
    s3_instruction(c, 0x0064004bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064004b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064004cu, 5u, 0x41fd93e8ull, 0x0ull);
    {   /* 0064004c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640051u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640051u);
L_00640051: ;
    s3_instruction(c, 0x00640051u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00640051 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00640054u, 1u, 0x50ull, 0x0ull);
    {   /* 00640054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640055u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00640055 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00640059u, 5u, 0xffdc28bfe8ull, 0x0ull);
    {   /* 00640059 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64005eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064005eu);
    s3_instruction(c, 0x0064005eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0064005e CMP EAX,EBX */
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
    s3_instruction(c, 0x00640060u, 1u, 0x59ull, 0x0ull);
    {   /* 00640060 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00640061u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00640069; }  /* 00640061 JGE 0x640069 */
    s3_instruction(c, 0x00640063u, 1u, 0x50ull, 0x0ull);
    {   /* 00640063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640064u, 5u, 0x41fd7be8ull, 0x0ull);
    {   /* 00640064 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x640069u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00640069u);
L_00640069: ;
    s3_instruction(c, 0x00640069u, 1u, 0x53ull, 0x0ull);
    {   /* 00640069 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064006au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0064006a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0064006du, 5u, 0xffdd451ae8ull, 0x0ull);
    {   /* 0064006d CALL 0x41458c */
        c->r[4] -= 4; wr32(c->r[4], 0x640072u);
        recomp_call(c, 0x41458cu);
    }
    s3_verify_return(c, 0x00640072u);
    s3_instruction(c, 0x00640072u, 2u, 0xc084ull, 0x0ull);
    {   /* 00640072 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00640074u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064008a; }  /* 00640074 JNE 0x64008a */
    s3_instruction(c, 0x00640076u, 2u, 0xff6aull, 0x0ull);
    {   /* 00640076 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640078u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00640078 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0064007bu, 5u, 0xffe720ffe8ull, 0x0ull);
    {   /* 0064007b CALL 0x4b217f */
        c->r[4] -= 4; wr32(c->r[4], 0x640080u);
        recomp_call(c, 0x4b217fu);
    }
    s3_verify_return(c, 0x00640080u);
    s3_instruction(c, 0x00640080u, 3u, 0xa475ffull, 0x0ull);
    {   /* 00640080 PUSH dword ptr [EBP + -0x5c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00640083u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00640083 MOV ECX,EAX */
    s3_instruction(c, 0x00640085u, 5u, 0xffdc515be8ull, 0x0ull);
    {   /* 00640085 CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x64008au);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x0064008au);
L_0064008a: ;
    s3_instruction(c, 0x0064008au, 1u, 0x46ull, 0x0ull);
    {   /* 0064008a INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064008bu, 5u, 0xffffff41e9ull, 0x0ull);
    c->eip = 0x64008bu; recomp_jump(c, 0x63ffd1u); return;  /* 0064008b JMP 0x63ffd1 */
}
