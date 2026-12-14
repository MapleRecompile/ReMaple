#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_105402c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105402c0u, 1u, 0x55ull, 0x0ull);
    {   /* 105402c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105402c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 105402c1 MOV EBP,ESP */
    s3_instruction(c, 0x105402c3u, 5u, 0x1057e0f8b9ull, 0x0ull);
    c->r[1] = 0x1057e0f8u;  /* 105402c3 MOV ECX,0x1057e0f8 */
    s3_instruction(c, 0x105402c8u, 5u, 0xffed62b3e8ull, 0x0ull);
    {   /* 105402c8 CALL 0x10416580 */
        c->r[4] -= 4; wr32(c->r[4], 0x105402cdu);
        CALL_FN(10416580);
    }
    s3_verify_return(c, 0x105402cdu);
    s3_instruction(c, 0x105402cdu, 5u, 0x105405f068ull, 0x0ull);
    {   /* 105402cd PUSH 0x105405f0 */
        uint32_t v_ = 0x105405f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105402d2u, 5u, 0xfffd7b69e8ull, 0x0ull);
    {   /* 105402d2 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x105402d7u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x105402d7u);
    s3_instruction(c, 0x105402d7u, 3u, 0x4c483ull, 0x0ull);
    {   /* 105402d7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x105402dau, 1u, 0x5dull, 0x0ull);
    {   /* 105402da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x105402dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105402db RET */
}
void fn_105402e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105402e0u, 1u, 0x55ull, 0x0ull);
    {   /* 105402e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105402e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 105402e1 MOV EBP,ESP */
    s3_instruction(c, 0x105402e3u, 5u, 0x10544e7068ull, 0x0ull);
    {   /* 105402e3 PUSH 0x10544e70 */
        uint32_t v_ = 0x10544e70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105402e8u, 5u, 0x1057e90cb9ull, 0x0ull);
    c->r[1] = 0x1057e90cu;  /* 105402e8 MOV ECX,0x1057e90c */
    s3_instruction(c, 0x105402edu, 5u, 0xffef4eeee8ull, 0x0ull);
    {   /* 105402ed CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x105402f2u);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x105402f2u);
    s3_instruction(c, 0x105402f2u, 5u, 0x1054085068ull, 0x0ull);
    {   /* 105402f2 PUSH 0x10540850 */
        uint32_t v_ = 0x10540850u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105402f7u, 5u, 0xfffd7b44e8ull, 0x0ull);
    {   /* 105402f7 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x105402fcu);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x105402fcu);
    s3_instruction(c, 0x105402fcu, 3u, 0x4c483ull, 0x0ull);
    {   /* 105402fc ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x105402ffu, 1u, 0x5dull, 0x0ull);
    {   /* 105402ff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10540300u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540300 RET */
}
void fn_10540310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540310u, 1u, 0x55ull, 0x0ull);
    {   /* 10540310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540311u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540311 MOV EBP,ESP */
    s3_instruction(c, 0x10540313u, 5u, 0x10544e8868ull, 0x0ull);
    {   /* 10540313 PUSH 0x10544e88 */
        uint32_t v_ = 0x10544e88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540318u, 5u, 0x1057e910b9ull, 0x0ull);
    c->r[1] = 0x1057e910u;  /* 10540318 MOV ECX,0x1057e910 */
    s3_instruction(c, 0x1054031du, 5u, 0xffef4ebee8ull, 0x0ull);
    {   /* 1054031d CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540322u);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x10540322u);
    s3_instruction(c, 0x10540322u, 5u, 0x1054086068ull, 0x0ull);
    {   /* 10540322 PUSH 0x10540860 */
        uint32_t v_ = 0x10540860u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540327u, 5u, 0xfffd7b14e8ull, 0x0ull);
    {   /* 10540327 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1054032cu);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1054032cu);
    s3_instruction(c, 0x1054032cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1054032c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1054032fu, 1u, 0x5dull, 0x0ull);
    {   /* 1054032f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10540330u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540330 RET */
}
void fn_10540340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540340u, 1u, 0x55ull, 0x0ull);
    {   /* 10540340 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540341u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540341 MOV EBP,ESP */
    s3_instruction(c, 0x10540343u, 5u, 0x10544ea468ull, 0x0ull);
    {   /* 10540343 PUSH 0x10544ea4 */
        uint32_t v_ = 0x10544ea4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540348u, 5u, 0x1057e914b9ull, 0x0ull);
    c->r[1] = 0x1057e914u;  /* 10540348 MOV ECX,0x1057e914 */
    s3_instruction(c, 0x1054034du, 5u, 0xffef4e8ee8ull, 0x0ull);
    {   /* 1054034d CALL 0x104351e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540352u);
        CALL_FN(104351e0);
    }
    s3_verify_return(c, 0x10540352u);
    s3_instruction(c, 0x10540352u, 5u, 0x1054087068ull, 0x0ull);
    {   /* 10540352 PUSH 0x10540870 */
        uint32_t v_ = 0x10540870u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540357u, 5u, 0xfffd7ae4e8ull, 0x0ull);
    {   /* 10540357 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1054035cu);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1054035cu);
    s3_instruction(c, 0x1054035cu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1054035c ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1054035fu, 1u, 0x5dull, 0x0ull);
    {   /* 1054035f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10540360u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540360 RET */
}
void fn_10540370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540370u, 1u, 0x55ull, 0x0ull);
    {   /* 10540370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540371u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540371 MOV EBP,ESP */
    s3_instruction(c, 0x10540373u, 5u, 0x1072b5f868ull, 0x0ull);
    {   /* 10540373 PUSH 0x1072b5f8 */
        uint32_t v_ = 0x1072b5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540378u, 5u, 0x1044f01068ull, 0x0ull);
    {   /* 10540378 PUSH 0x1044f010 */
        uint32_t v_ = 0x1044f010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1054037du, 5u, 0x1057e954b9ull, 0x0ull);
    c->r[1] = 0x1057e954u;  /* 1054037d MOV ECX,0x1057e954 */
    s3_instruction(c, 0x10540382u, 5u, 0xfff9e879e8ull, 0x0ull);
    {   /* 10540382 CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540387u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x10540387u);
    s3_instruction(c, 0x10540387u, 1u, 0x5dull, 0x0ull);
    {   /* 10540387 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10540388u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540388 RET */
}
void fn_10540390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540390u, 1u, 0x55ull, 0x0ull);
    {   /* 10540390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540391u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540391 MOV EBP,ESP */
    s3_instruction(c, 0x10540393u, 5u, 0x1072b5f868ull, 0x0ull);
    {   /* 10540393 PUSH 0x1072b5f8 */
        uint32_t v_ = 0x1072b5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540398u, 5u, 0x1044f14068ull, 0x0ull);
    {   /* 10540398 PUSH 0x1044f140 */
        uint32_t v_ = 0x1044f140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1054039du, 5u, 0x1057e95cb9ull, 0x0ull);
    c->r[1] = 0x1057e95cu;  /* 1054039d MOV ECX,0x1057e95c */
    s3_instruction(c, 0x105403a2u, 5u, 0xfff9e859e8ull, 0x0ull);
    {   /* 105403a2 CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x105403a7u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x105403a7u);
    s3_instruction(c, 0x105403a7u, 1u, 0x5dull, 0x0ull);
    {   /* 105403a7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x105403a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105403a8 RET */
}
void fn_105403b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105403b0u, 1u, 0x55ull, 0x0ull);
    {   /* 105403b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105403b1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 105403b1 MOV EBP,ESP */
    s3_instruction(c, 0x105403b3u, 5u, 0x1072b5f868ull, 0x0ull);
    {   /* 105403b3 PUSH 0x1072b5f8 */
        uint32_t v_ = 0x1072b5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105403b8u, 5u, 0x1044f27068ull, 0x0ull);
    {   /* 105403b8 PUSH 0x1044f270 */
        uint32_t v_ = 0x1044f270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105403bdu, 5u, 0x1057e964b9ull, 0x0ull);
    c->r[1] = 0x1057e964u;  /* 105403bd MOV ECX,0x1057e964 */
    s3_instruction(c, 0x105403c2u, 5u, 0xfff9e839e8ull, 0x0ull);
    {   /* 105403c2 CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x105403c7u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x105403c7u);
    s3_instruction(c, 0x105403c7u, 1u, 0x5dull, 0x0ull);
    {   /* 105403c7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x105403c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105403c8 RET */
}
void fn_105403d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105403d0u, 1u, 0x55ull, 0x0ull);
    {   /* 105403d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105403d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 105403d1 MOV EBP,ESP */
    s3_instruction(c, 0x105403d3u, 5u, 0x1072b5f868ull, 0x0ull);
    {   /* 105403d3 PUSH 0x1072b5f8 */
        uint32_t v_ = 0x1072b5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105403d8u, 5u, 0x1044f43068ull, 0x0ull);
    {   /* 105403d8 PUSH 0x1044f430 */
        uint32_t v_ = 0x1044f430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105403ddu, 5u, 0x1057e96cb9ull, 0x0ull);
    c->r[1] = 0x1057e96cu;  /* 105403dd MOV ECX,0x1057e96c */
    s3_instruction(c, 0x105403e2u, 5u, 0xfff9e819e8ull, 0x0ull);
    {   /* 105403e2 CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x105403e7u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x105403e7u);
    s3_instruction(c, 0x105403e7u, 1u, 0x5dull, 0x0ull);
    {   /* 105403e7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x105403e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105403e8 RET */
}
void fn_105403f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105403f0u, 1u, 0x55ull, 0x0ull);
    {   /* 105403f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105403f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 105403f1 MOV EBP,ESP */
    s3_instruction(c, 0x105403f3u, 5u, 0x1072b5f868ull, 0x0ull);
    {   /* 105403f3 PUSH 0x1072b5f8 */
        uint32_t v_ = 0x1072b5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105403f8u, 5u, 0x1044f63068ull, 0x0ull);
    {   /* 105403f8 PUSH 0x1044f630 */
        uint32_t v_ = 0x1044f630u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105403fdu, 5u, 0x1057e974b9ull, 0x0ull);
    c->r[1] = 0x1057e974u;  /* 105403fd MOV ECX,0x1057e974 */
    s3_instruction(c, 0x10540402u, 5u, 0xfff9e7f9e8ull, 0x0ull);
    {   /* 10540402 CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540407u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x10540407u);
    s3_instruction(c, 0x10540407u, 1u, 0x5dull, 0x0ull);
    {   /* 10540407 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10540408u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540408 RET */
}
void fn_10540410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540410u, 1u, 0x55ull, 0x0ull);
    {   /* 10540410 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540411u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540411 MOV EBP,ESP */
    s3_instruction(c, 0x10540413u, 5u, 0x1072b5f868ull, 0x0ull);
    {   /* 10540413 PUSH 0x1072b5f8 */
        uint32_t v_ = 0x1072b5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540418u, 5u, 0x1044f8b068ull, 0x0ull);
    {   /* 10540418 PUSH 0x1044f8b0 */
        uint32_t v_ = 0x1044f8b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1054041du, 5u, 0x1057e97cb9ull, 0x0ull);
    c->r[1] = 0x1057e97cu;  /* 1054041d MOV ECX,0x1057e97c */
    s3_instruction(c, 0x10540422u, 5u, 0xfff9e7d9e8ull, 0x0ull);
    {   /* 10540422 CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540427u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x10540427u);
    s3_instruction(c, 0x10540427u, 1u, 0x5dull, 0x0ull);
    {   /* 10540427 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10540428u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540428 RET */
}
void fn_10540430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540430u, 1u, 0x55ull, 0x0ull);
    {   /* 10540430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540431 MOV EBP,ESP */
    s3_instruction(c, 0x10540433u, 5u, 0x1072b5f868ull, 0x0ull);
    {   /* 10540433 PUSH 0x1072b5f8 */
        uint32_t v_ = 0x1072b5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540438u, 5u, 0x1044fdf068ull, 0x0ull);
    {   /* 10540438 PUSH 0x1044fdf0 */
        uint32_t v_ = 0x1044fdf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1054043du, 5u, 0x1057e984b9ull, 0x0ull);
    c->r[1] = 0x1057e984u;  /* 1054043d MOV ECX,0x1057e984 */
    s3_instruction(c, 0x10540442u, 5u, 0xfff9e7b9e8ull, 0x0ull);
    {   /* 10540442 CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540447u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x10540447u);
    s3_instruction(c, 0x10540447u, 1u, 0x5dull, 0x0ull);
    {   /* 10540447 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10540448u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540448 RET */
}
void fn_10540450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540450u, 1u, 0x55ull, 0x0ull);
    {   /* 10540450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540451u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540451 MOV EBP,ESP */
    s3_instruction(c, 0x10540453u, 5u, 0x1072b5f868ull, 0x0ull);
    {   /* 10540453 PUSH 0x1072b5f8 */
        uint32_t v_ = 0x1072b5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540458u, 5u, 0x1045001068ull, 0x0ull);
    {   /* 10540458 PUSH 0x10450010 */
        uint32_t v_ = 0x10450010u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1054045du, 5u, 0x1057e98cb9ull, 0x0ull);
    c->r[1] = 0x1057e98cu;  /* 1054045d MOV ECX,0x1057e98c */
    s3_instruction(c, 0x10540462u, 5u, 0xfff9e799e8ull, 0x0ull);
    {   /* 10540462 CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540467u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x10540467u);
    s3_instruction(c, 0x10540467u, 1u, 0x5dull, 0x0ull);
    {   /* 10540467 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10540468u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540468 RET */
}
void fn_10540470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540470u, 1u, 0x55ull, 0x0ull);
    {   /* 10540470 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540471u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540471 MOV EBP,ESP */
    s3_instruction(c, 0x10540473u, 5u, 0x1057e9c8b9ull, 0x0ull);
    c->r[1] = 0x1057e9c8u;  /* 10540473 MOV ECX,0x1057e9c8 */
    s3_instruction(c, 0x10540478u, 5u, 0xfff5e9f3e8ull, 0x0ull);
    {   /* 10540478 CALL 0x1049ee70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1054047du);
        CALL_FN(1049ee70);
    }
    s3_verify_return(c, 0x1054047du);
    s3_instruction(c, 0x1054047du, 5u, 0x105408a068ull, 0x0ull);
    {   /* 1054047d PUSH 0x105408a0 */
        uint32_t v_ = 0x105408a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540482u, 5u, 0xfffd79b9e8ull, 0x0ull);
    {   /* 10540482 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540487u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x10540487u);
    s3_instruction(c, 0x10540487u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10540487 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x1054048au, 1u, 0x5dull, 0x0ull);
    {   /* 1054048a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1054048bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1054048b RET */
}
void fn_10540490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540490u, 1u, 0x55ull, 0x0ull);
    {   /* 10540490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540491 MOV EBP,ESP */
    s3_instruction(c, 0x10540493u, 2u, 0x6aull, 0x0ull);
    {   /* 10540493 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540495u, 2u, 0x6aull, 0x0ull);
    {   /* 10540495 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540497u, 5u, 0xfa068ull, 0x0ull);
    {   /* 10540497 PUSH 0xfa0 */
        uint32_t v_ = 0xfa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1054049cu, 5u, 0x105c5eacb9ull, 0x0ull);
    c->r[1] = 0x105c5eacu;  /* 1054049c MOV ECX,0x105c5eac */
    s3_instruction(c, 0x105404a1u, 5u, 0xfff9044ae8ull, 0x0ull);
    {   /* 105404a1 CALL 0x104d08f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x105404a6u);
        CALL_FN(104d08f0);
    }
    s3_verify_return(c, 0x105404a6u);
    s3_instruction(c, 0x105404a6u, 5u, 0x105408f068ull, 0x0ull);
    {   /* 105404a6 PUSH 0x105408f0 */
        uint32_t v_ = 0x105408f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105404abu, 5u, 0xfffd7990e8ull, 0x0ull);
    {   /* 105404ab CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x105404b0u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x105404b0u);
    s3_instruction(c, 0x105404b0u, 3u, 0x4c483ull, 0x0ull);
    {   /* 105404b0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x105404b3u, 1u, 0x5dull, 0x0ull);
    {   /* 105404b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x105404b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105404b4 RET */
}
void fn_105404c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105404c0u, 1u, 0x55ull, 0x0ull);
    {   /* 105404c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105404c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 105404c1 MOV EBP,ESP */
    s3_instruction(c, 0x105404c3u, 5u, 0x1072a848b9ull, 0x0ull);
    c->r[1] = 0x1072a848u;  /* 105404c3 MOV ECX,0x1072a848 */
    s3_instruction(c, 0x105404c8u, 5u, 0xfff9a673e8ull, 0x0ull);
    {   /* 105404c8 CALL 0x104dab40 */
        c->r[4] -= 4; wr32(c->r[4], 0x105404cdu);
        CALL_FN(104dab40);
    }
    s3_verify_return(c, 0x105404cdu);
    s3_instruction(c, 0x105404cdu, 5u, 0x10540ae068ull, 0x0ull);
    {   /* 105404cd PUSH 0x10540ae0 */
        uint32_t v_ = 0x10540ae0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105404d2u, 5u, 0xfffd7969e8ull, 0x0ull);
    {   /* 105404d2 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x105404d7u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x105404d7u);
    s3_instruction(c, 0x105404d7u, 3u, 0x4c483ull, 0x0ull);
    {   /* 105404d7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x105404dau, 1u, 0x5dull, 0x0ull);
    {   /* 105404da POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x105404dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105404db RET */
}
void fn_105404e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x105404e0u, 1u, 0x55ull, 0x0ull);
    {   /* 105404e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105404e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 105404e1 MOV EBP,ESP */
    s3_instruction(c, 0x105404e3u, 5u, 0x1072bef068ull, 0x0ull);
    {   /* 105404e3 PUSH 0x1072bef0 */
        uint32_t v_ = 0x1072bef0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105404e8u, 2u, 0x6aull, 0x0ull);
    {   /* 105404e8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105404eau, 5u, 0x1072b5f8b9ull, 0x0ull);
    c->r[1] = 0x1072b5f8u;  /* 105404ea MOV ECX,0x1072b5f8 */
    s3_instruction(c, 0x105404efu, 5u, 0xfff9e70ce8ull, 0x0ull);
    {   /* 105404ef CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x105404f4u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x105404f4u);
    s3_instruction(c, 0x105404f4u, 1u, 0x5dull, 0x0ull);
    {   /* 105404f4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x105404f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105404f5 RET */
}
void fn_10540500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540500u, 1u, 0x55ull, 0x0ull);
    {   /* 10540500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540501u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10540501 MOV EBP,ESP */
    s3_instruction(c, 0x10540503u, 2u, 0x6aull, 0x0ull);
    {   /* 10540503 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540505u, 2u, 0x6aull, 0x0ull);
    {   /* 10540505 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540507u, 5u, 0x1072bef0b9ull, 0x0ull);
    c->r[1] = 0x1072bef0u;  /* 10540507 MOV ECX,0x1072bef0 */
    s3_instruction(c, 0x1054050cu, 5u, 0xfff9e6efe8ull, 0x0ull);
    {   /* 1054050c CALL 0x104dec00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540511u);
        CALL_FN(104dec00);
    }
    s3_verify_return(c, 0x10540511u);
    s3_instruction(c, 0x10540511u, 1u, 0x5dull, 0x0ull);
    {   /* 10540511 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10540512u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540512 RET */
}
void fn_10540520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540520u, 5u, 0x1072d4d8b8ull, 0x0ull);
    c->r[0] = 0x1072d4d8u;  /* 10540520 MOV EAX,0x1072d4d8 */
    s3_instruction(c, 0x10540525u, 5u, 0x10b9ull, 0x0ull);
    c->r[1] = 0x10u;  /* 10540525 MOV ECX,0x10 */
    s3_instruction(c, 0x1054052au, 2u, 0xd233ull, 0x0ull);
    {   /* 1054052a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1054052cu, 4u, 0x24648dull, 0x0ull);
    c->r[4] = c->r[4];  /* 1054052c LEA ESP,dword ptr [ESP] */
L_10540530: ;
    s3_instruction(c, 0x10540530u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10540530 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10540532u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10540532 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10540535u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10540535 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x10540538u, 1u, 0x49ull, 0x0ull);
    {   /* 10540538 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10540539u, 2u, 0xf575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_10540530; }  /* 10540539 JNE 0x10540530 */
    s3_instruction(c, 0x1054053bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1054053b RET */
}
void fn_1054053c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1054053cu, 6u, 0x1054217c15ffull, 0x0ull);
    {   /* 1054053c CALL dword ptr [0x1054217c] */
        uint32_t t_ = rd32(0x1054217cu);
        c->r[4] -= 4; wr32(c->r[4], 0x10540542u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10540542u);
    s3_instruction(c, 0x10540542u, 5u, 0x1054100a68ull, 0x0ull);
    {   /* 10540542 PUSH 0x1054100a */
        uint32_t v_ = 0x1054100au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540547u, 10u, 0x92781072d55805c7ull, 0x1055ull);
    wr32(0x1072d558u, (uint32_t)(0x10559278u));  /* 10540547 MOV dword ptr [0x1072d558],0x10559278 */
    s3_instruction(c, 0x10540551u, 5u, 0x1072d55ca3ull, 0x0ull);
    wr32(0x1072d55cu, (uint32_t)(c->r[0]));  /* 10540551 MOV dword ptr [0x1072d55c],EAX */
    s3_instruction(c, 0x10540556u, 7u, 0x1072d56005c6ull, 0x0ull);
    wr8(0x1072d560u, (uint8_t)(0x0u));  /* 10540556 MOV byte ptr [0x1072d560],0x0 */
    s3_instruction(c, 0x1054055du, 5u, 0xfffd78dee8ull, 0x0ull);
    {   /* 1054055d CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540562u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x10540562u);
    s3_instruction(c, 0x10540562u, 1u, 0x59ull, 0x0ull);
    {   /* 10540562 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10540563u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10540563 RET */
}
void fn_10540564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540564u, 5u, 0x1072d55868ull, 0x0ull);
    {   /* 10540564 PUSH 0x1072d558 */
        uint32_t v_ = 0x1072d558u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540569u, 5u, 0x1072d564b9ull, 0x0ull);
    c->r[1] = 0x1072d564u;  /* 10540569 MOV ECX,0x1072d564 */
    s3_instruction(c, 0x1054056eu, 5u, 0xfffd5985e8ull, 0x0ull);
    {   /* 1054056e CALL 0x10515ef8 */
        c->r[4] -= 4; wr32(c->r[4], 0x10540573u);
        CALL_FN(10515ef8);
    }
    s3_verify_return(c, 0x10540573u);
    s3_instruction(c, 0x10540573u, 5u, 0x1054101468ull, 0x0ull);
    {   /* 10540573 PUSH 0x10541014 */
        uint32_t v_ = 0x10541014u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10540578u, 5u, 0xfffd78c3e8ull, 0x0ull);
    {   /* 10540578 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1054057du);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x1054057du);
    s3_instruction(c, 0x1054057du, 1u, 0x59ull, 0x0ull);
    {   /* 1054057d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1054057eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1054057e RET */
}
void fn_10540595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10540595u, 5u, 0x1072d580b9ull, 0x0ull);
    c->r[1] = 0x1072d580u;  /* 10540595 MOV ECX,0x1072d580 */
    s3_instruction(c, 0x1054059au, 5u, 0xfffd5c82e8ull, 0x0ull);
    {   /* 1054059a CALL 0x10516221 */
        c->r[4] -= 4; wr32(c->r[4], 0x1054059fu);
        CALL_FN(10516221);
    }
    s3_verify_return(c, 0x1054059fu);
    s3_instruction(c, 0x1054059fu, 5u, 0x1054102968ull, 0x0ull);
    {   /* 1054059f PUSH 0x10541029 */
        uint32_t v_ = 0x10541029u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x105405a4u, 5u, 0xfffd7897e8ull, 0x0ull);
    {   /* 105405a4 CALL 0x10517e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x105405a9u);
        CALL_FN(10517e40);
    }
    s3_verify_return(c, 0x105405a9u);
    s3_instruction(c, 0x105405a9u, 1u, 0x59ull, 0x0ull);
    {   /* 105405a9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x105405aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 105405aa RET */
}
