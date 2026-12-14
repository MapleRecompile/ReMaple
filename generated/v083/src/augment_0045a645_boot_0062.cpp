#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0062034a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0062034au, 5u, 0xa9b476b8ull, 0x0ull);
    c->r[0] = 0xa9b476u;  /* 0062034a MOV EAX,0xa9b476 */
    s3_instruction(c, 0x0062034fu, 5u, 0x440844e8ull, 0x0ull);
    {   /* 0062034f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x620354u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00620354u);
    s3_instruction(c, 0x00620354u, 1u, 0x51ull, 0x0ull);
    {   /* 00620354 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620355u, 1u, 0x56ull, 0x0ull);
    {   /* 00620355 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620356u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00620356 MOV ESI,ECX */
    s3_instruction(c, 0x00620358u, 1u, 0x57ull, 0x0ull);
    {   /* 00620358 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620359u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00620359 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0062035cu, 5u, 0xffecd69be8ull, 0x0ull);
    {   /* 0062035c CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x620361u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x00620361u);
    s3_instruction(c, 0x00620361u, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 00620361 LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x00620364u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00620364 MOV ECX,EAX */
    s3_instruction(c, 0x00620366u, 2u, 0xff33ull, 0x0ull);
    {   /* 00620366 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620368u, 3u, 0x83c083ull, 0x0ull);
    {   /* 00620368 ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x0062036bu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0062036b NEG ECX */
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
    s3_instruction(c, 0x0062036du, 2u, 0xc91bull, 0x0ull);
    {   /* 0062036d SBB ECX,ECX */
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
    s3_instruction(c, 0x0062036fu, 2u, 0xc823ull, 0x0ull);
    {   /* 0062036f AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00620371u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00620371 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00620374u, 6u, 0xbeda600d89ull, 0x0ull);
    wr32(0xbeda60u, (uint32_t)(c->r[1]));  /* 00620374 MOV dword ptr [0xbeda60],ECX */
    s3_instruction(c, 0x0062037au, 5u, 0x41456968ull, 0x0ull);
    {   /* 0062037a PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062037fu, 5u, 0x46341468ull, 0x0ull);
    {   /* 0062037f PUSH 0x463414 */
        uint32_t v_ = 0x463414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620384u, 2u, 0x26aull, 0x0ull);
    {   /* 00620384 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620386u, 2u, 0x46aull, 0x0ull);
    {   /* 00620386 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00620388u, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 00620388 LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0062038eu, 1u, 0x50ull, 0x0ull);
    {   /* 0062038e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062038fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0062038f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00620393u, 5u, 0x4416a6e8ull, 0x0ull);
    {   /* 00620393 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x620398u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00620398u);
    s3_instruction(c, 0x00620398u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 00620398 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x0062039eu, 6u, 0x9cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0062039e MOV dword ptr [ESI + 0x9c],EDI */
    s3_instruction(c, 0x006203a4u, 6u, 0xa4be89ull, 0x0ull);
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 006203a4 MOV dword ptr [ESI + 0xa4],EDI */
    s3_instruction(c, 0x006203aau, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 006203aa MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x006203b0u, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 006203b0 MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x006203b6u, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 006203b6 MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x006203bcu, 6u, 0xc4be89ull, 0x0ull);
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 006203bc MOV dword ptr [ESI + 0xc4],EDI */
    s3_instruction(c, 0x006203c2u, 6u, 0xccbe89ull, 0x0ull);
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[7]));  /* 006203c2 MOV dword ptr [ESI + 0xcc],EDI */
    s3_instruction(c, 0x006203c8u, 6u, 0xd4be89ull, 0x0ull);
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[7]));  /* 006203c8 MOV dword ptr [ESI + 0xd4],EDI */
    s3_instruction(c, 0x006203ceu, 6u, 0xd88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd8u);  /* 006203ce LEA ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x006203d4u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006203d4 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006203d8u, 5u, 0x2c45d8e8ull, 0x0ull);
    {   /* 006203d8 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6203ddu);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x006203ddu);
    s3_instruction(c, 0x006203ddu, 3u, 0x875ffull, 0x0ull);
    {   /* 006203dd PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006203e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006203e0 MOV ECX,ESI */
    s3_instruction(c, 0x006203e2u, 1u, 0x57ull, 0x0ull);
    {   /* 006203e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006203e3u, 5u, 0xc001adb068ull, 0x0ull);
    {   /* 006203e3 PUSH 0xc001adb0 */
        uint32_t v_ = 0xc001adb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006203e8u, 5u, 0xb468ull, 0x0ull);
    {   /* 006203e8 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006203edu, 5u, 0x14a68ull, 0x0ull);
    {   /* 006203ed PUSH 0x14a */
        uint32_t v_ = 0x14au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006203f2u, 2u, 0xb06aull, 0x0ull);
    {   /* 006203f2 PUSH -0x50 */
        uint32_t v_ = 0xffffffb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006203f4u, 2u, 0xa6aull, 0x0ull);
    {   /* 006203f4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006203f6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006203f6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006203fau, 6u, 0xaf794006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7940u));  /* 006203fa MOV dword ptr [ESI],0xaf7940 */
    s3_instruction(c, 0x00620400u, 7u, 0xaf78f40446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf78f4u));  /* 00620400 MOV dword ptr [ESI + 0x4],0xaf78f4 */
    TAIL_FN(00620407); return;
}
void fn_00620407(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00620407u, 7u, 0xaf78f00846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf78f0u));  /* 00620407 MOV dword ptr [ESI + 0x8],0xaf78f0 */
    s3_instruction(c, 0x0062040eu, 5u, 0xffecd681e8ull, 0x0ull);
    {   /* 0062040e CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x620413u);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x00620413u);
    s3_instruction(c, 0x00620413u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00620413 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00620416u, 1u, 0x5full, 0x0ull);
    {   /* 00620416 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00620417u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00620417 MOV EAX,ESI */
    s3_instruction(c, 0x00620419u, 1u, 0x5eull, 0x0ull);
    {   /* 00620419 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062041au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062041a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00620421u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00620421 LEAVE */
    s3_instruction(c, 0x00620422u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00620422 RET 0x4 */
}
void fn_006246ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006246ceu, 5u, 0xa9b9a8b8ull, 0x0ull);
    c->r[0] = 0xa9b9a8u;  /* 006246ce MOV EAX,0xa9b9a8 */
    s3_instruction(c, 0x006246d3u, 5u, 0x43c4c0e8ull, 0x0ull);
    {   /* 006246d3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6246d8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006246d8u);
    s3_instruction(c, 0x006246d8u, 1u, 0x51ull, 0x0ull);
    {   /* 006246d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006246d9u, 1u, 0x56ull, 0x0ull);
    {   /* 006246d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006246dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006246da MOV ESI,ECX */
    s3_instruction(c, 0x006246dcu, 1u, 0x57ull, 0x0ull);
    {   /* 006246dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006246ddu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006246dd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006246e0u, 5u, 0xffec9317e8ull, 0x0ull);
    {   /* 006246e0 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x6246e5u);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x006246e5u);
    s3_instruction(c, 0x006246e5u, 3u, 0x7d468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x7du);  /* 006246e5 LEA EAX,dword ptr [ESI + 0x7d] */
    s3_instruction(c, 0x006246e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006246e8 MOV ECX,EAX */
    s3_instruction(c, 0x006246eau, 2u, 0xff33ull, 0x0ull);
    {   /* 006246ea XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006246ecu, 3u, 0x83c083ull, 0x0ull);
    {   /* 006246ec ADD EAX,-0x7d */
        uint32_t a_ = c->r[0], b_ = 0xffffff83u;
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
    s3_instruction(c, 0x006246efu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006246ef NEG ECX */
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
    s3_instruction(c, 0x006246f1u, 2u, 0xc91bull, 0x0ull);
    {   /* 006246f1 SBB ECX,ECX */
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
    s3_instruction(c, 0x006246f3u, 2u, 0xc823ull, 0x0ull);
    {   /* 006246f3 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006246f5u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006246f5 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006246f8u, 6u, 0xbeda5c0d89ull, 0x0ull);
    wr32(0xbeda5cu, (uint32_t)(c->r[1]));  /* 006246f8 MOV dword ptr [0xbeda5c],ECX */
    s3_instruction(c, 0x006246feu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 006246fe PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624703u, 5u, 0x47391d68ull, 0x0ull);
    {   /* 00624703 PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624708u, 2u, 0x1e6aull, 0x0ull);
    {   /* 00624708 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062470au, 2u, 0x86aull, 0x0ull);
    {   /* 0062470a PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062470cu, 6u, 0x8c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8cu);  /* 0062470c LEA EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00624712u, 1u, 0x50ull, 0x0ull);
    {   /* 00624712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624713u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00624713 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00624717u, 5u, 0x43d322e8ull, 0x0ull);
    {   /* 00624717 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x62471cu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x0062471cu);
    s3_instruction(c, 0x0062471cu, 6u, 0x17cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x17cu), (uint32_t)(c->r[7]));  /* 0062471c MOV dword ptr [ESI + 0x17c],EDI */
    s3_instruction(c, 0x00624722u, 6u, 0x180be89ull, 0x0ull);
    wr32((c->r[6] + 0x180u), (uint32_t)(c->r[7]));  /* 00624722 MOV dword ptr [ESI + 0x180],EDI */
    s3_instruction(c, 0x00624728u, 6u, 0x188be89ull, 0x0ull);
    wr32((c->r[6] + 0x188u), (uint32_t)(c->r[7]));  /* 00624728 MOV dword ptr [ESI + 0x188],EDI */
    s3_instruction(c, 0x0062472eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0062472e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624731u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00624731 MOV ECX,ESI */
    s3_instruction(c, 0x00624733u, 1u, 0x57ull, 0x0ull);
    {   /* 00624733 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624734u, 2u, 0xa6aull, 0x0ull);
    {   /* 00624734 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624736u, 2u, 0x646aull, 0x0ull);
    {   /* 00624736 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624738u, 5u, 0x19068ull, 0x0ull);
    {   /* 00624738 PUSH 0x190 */
        uint32_t v_ = 0x190u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0062473du, 5u, 0xfffffcdc68ull, 0x0ull);
    {   /* 0062473d PUSH 0xfffffcdc */
        uint32_t v_ = 0xfffffcdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624742u, 5u, 0xffffff7468ull, 0x0ull);
    {   /* 00624742 PUSH 0xffffff74 */
        uint32_t v_ = 0xffffff74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00624747u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00624747 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0062474bu, 6u, 0xaf7a9006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7a90u));  /* 0062474b MOV dword ptr [ESI],0xaf7a90 */
    s3_instruction(c, 0x00624751u, 7u, 0xaf7a440446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf7a44u));  /* 00624751 MOV dword ptr [ESI + 0x4],0xaf7a44 */
    s3_instruction(c, 0x00624758u, 7u, 0xaf7a400846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7a40u));  /* 00624758 MOV dword ptr [ESI + 0x8],0xaf7a40 */
    s3_instruction(c, 0x0062475fu, 5u, 0xffec9330e8ull, 0x0ull);
    {   /* 0062475f CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x624764u);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x00624764u);
    s3_instruction(c, 0x00624764u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00624764 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00624767u, 1u, 0x5full, 0x0ull);
    {   /* 00624767 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00624768u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00624768 MOV EAX,ESI */
    s3_instruction(c, 0x0062476au, 1u, 0x5eull, 0x0ull);
    {   /* 0062476a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0062476bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0062476b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00624772u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00624772 LEAVE */
    s3_instruction(c, 0x00624773u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00624773 RET 0x4 */
}
