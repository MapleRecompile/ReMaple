#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0067002f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067002fu, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 0067002f CLC */
    s3_instruction(c, 0x00670030u, 7u, 0x50ec75ff00bd82ull, 0x0ull);
    {   /* 00670030 CMP byte ptr [EBP + -0x138a0100],0x50 */
        uint32_t ad_ = (c->r[5] + 0xec75ff00u);
        uint32_t a_ = rd8(ad_), b_ = 0x50u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670037u, 5u, 0x3efdb6e8ull, 0x0ull);
    {   /* 00670037 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x67003cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0067003cu);
    s3_instruction(c, 0x0067003cu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0067003c LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0067003fu, 1u, 0x50ull, 0x0ull);
    {   /* 0067003f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670040u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00670040 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00670044u, 5u, 0xffd928d4e8ull, 0x0ull);
    {   /* 00670044 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x670049u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00670049u);
    s3_instruction(c, 0x00670049u, 2u, 0xc73bull, 0x0ull);
    {   /* 00670049 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067004bu, 1u, 0x59ull, 0x0ull);
    {   /* 0067004b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0067004cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00670054; }  /* 0067004c JGE 0x670054 */
    s3_instruction(c, 0x0067004eu, 1u, 0x50ull, 0x0ull);
    {   /* 0067004e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067004fu, 5u, 0x3efd90e8ull, 0x0ull);
    {   /* 0067004f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x670054u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00670054u);
L_00670054: ;
    s3_instruction(c, 0x00670054u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00670054 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670058u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00670058 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0067005bu, 1u, 0x50ull, 0x0ull);
    {   /* 0067005b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067005cu, 5u, 0xffd928bce8ull, 0x0ull);
    {   /* 0067005c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x670061u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00670061u);
    s3_instruction(c, 0x00670061u, 2u, 0xc73bull, 0x0ull);
    {   /* 00670061 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670063u, 1u, 0x59ull, 0x0ull);
    {   /* 00670063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670064u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067006c; }  /* 00670064 JGE 0x67006c */
    s3_instruction(c, 0x00670066u, 1u, 0x50ull, 0x0ull);
    {   /* 00670066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670067u, 5u, 0x3efd78e8ull, 0x0ull);
    {   /* 00670067 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67006cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067006cu);
L_0067006c: ;
    s3_instruction(c, 0x0067006cu, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067006c CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067006eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067007a; }  /* 0067006e JNE 0x67007a */
    s3_instruction(c, 0x00670070u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670070 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670075u, 5u, 0x3efd6ae8ull, 0x0ull);
    {   /* 00670075 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67007au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067007au);
L_0067007a: ;
    s3_instruction(c, 0x0067007au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067007a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067007cu, 5u, 0xff000000beull, 0x0ull);
    c->r[6] = 0xff000000u;  /* 0067007c MOV ESI,0xff000000 */
    s3_instruction(c, 0x00670081u, 1u, 0x56ull, 0x0ull);
    {   /* 00670081 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670082u, 2u, 0xa6aull, 0x0ull);
    {   /* 00670082 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670084u, 2u, 0x346aull, 0x0ull);
    {   /* 00670084 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670086u, 1u, 0x57ull, 0x0ull);
    {   /* 00670086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670087u, 1u, 0x57ull, 0x0ull);
    {   /* 00670087 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670088u, 5u, 0xffeebd18e8ull, 0x0ull);
    {   /* 00670088 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67008du);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x0067008du);
    s3_instruction(c, 0x0067008du, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067008d CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067008fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067009b; }  /* 0067008f JNE 0x67009b */
    s3_instruction(c, 0x00670091u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670091 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670096u, 5u, 0x3efd49e8ull, 0x0ull);
    {   /* 00670096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67009bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067009bu);
L_0067009b: ;
    s3_instruction(c, 0x0067009bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067009b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067009du, 2u, 0xff6aull, 0x0ull);
    {   /* 0067009d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067009fu, 2u, 0x86aull, 0x0ull);
    {   /* 0067009f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a1u, 2u, 0x326aull, 0x0ull);
    {   /* 006700a1 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a3u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a5u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a7u, 5u, 0xffeebcf9e8ull, 0x0ull);
    {   /* 006700a7 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700acu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700acu);
    s3_instruction(c, 0x006700acu, 1u, 0x56ull, 0x0ull);
    {   /* 006700ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700adu, 2u, 0x66aull, 0x0ull);
    {   /* 006700ad PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700afu, 2u, 0x306aull, 0x0ull);
    {   /* 006700af PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b1u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b3u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700b5 MOV ECX,EBX */
    s3_instruction(c, 0x006700b7u, 5u, 0xffda44bae8ull, 0x0ull);
    {   /* 006700b7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700bcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700bcu);
    s3_instruction(c, 0x006700bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700bc MOV ECX,EAX */
    s3_instruction(c, 0x006700beu, 5u, 0xffeebce2e8ull, 0x0ull);
    {   /* 006700be CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700c3u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700c3u);
    s3_instruction(c, 0x006700c3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006700c3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700c6 MOV ECX,EBX */
    s3_instruction(c, 0x006700c8u, 2u, 0x46aull, 0x0ull);
    {   /* 006700c8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cau, 3u, 0x875ffull, 0x0ull);
    {   /* 006700ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cdu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cfu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700d1u, 5u, 0xffda44a0e8ull, 0x0ull);
    {   /* 006700d1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700d6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700d6u);
    s3_instruction(c, 0x006700d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700d6 MOV ECX,EAX */
    s3_instruction(c, 0x006700d8u, 5u, 0xffeebcc8e8ull, 0x0ull);
    {   /* 006700d8 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700ddu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700ddu);
    s3_instruction(c, 0x006700ddu, 5u, 0xffa0030068ull, 0x0ull);
    {   /* 006700dd PUSH 0xffa00300 */
        uint32_t v_ = 0xffa00300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e2u, 2u, 0x16aull, 0x0ull);
    {   /* 006700e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006700e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700e7 MOV ECX,EBX */
    s3_instruction(c, 0x006700e9u, 2u, 0x66aull, 0x0ull);
    {   /* 006700e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700ebu, 2u, 0x36aull, 0x0ull);
    {   /* 006700eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700edu, 5u, 0xffda4484e8ull, 0x0ull);
    {   /* 006700ed CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700f2u);
    s3_instruction(c, 0x006700f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700f2 MOV ECX,EAX */
    s3_instruction(c, 0x006700f4u, 5u, 0xffeebcace8ull, 0x0ull);
    {   /* 006700f4 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f9u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700f9u);
    s3_instruction(c, 0x006700f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006700f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006700fcu, 1u, 0x5full, 0x0ull);
    {   /* 006700fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006700fdu, 1u, 0x5eull, 0x0ull);
    {   /* 006700fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006700feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006700fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670105u, 1u, 0x5bull, 0x0ull);
    {   /* 00670105 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670106u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670106 LEAVE */
    s3_instruction(c, 0x00670107u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00670107 RET 0x8 */
}
void fn_00670061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670061u, 2u, 0xc73bull, 0x0ull);
    {   /* 00670061 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670063u, 1u, 0x59ull, 0x0ull);
    {   /* 00670063 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00670064u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0067006c; }  /* 00670064 JGE 0x67006c */
    s3_instruction(c, 0x00670066u, 1u, 0x50ull, 0x0ull);
    {   /* 00670066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670067u, 5u, 0x3efd78e8ull, 0x0ull);
    {   /* 00670067 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67006cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067006cu);
L_0067006c: ;
    s3_instruction(c, 0x0067006cu, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067006c CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067006eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067007a; }  /* 0067006e JNE 0x67007a */
    s3_instruction(c, 0x00670070u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670070 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670075u, 5u, 0x3efd6ae8ull, 0x0ull);
    {   /* 00670075 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67007au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067007au);
L_0067007a: ;
    s3_instruction(c, 0x0067007au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067007a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067007cu, 5u, 0xff000000beull, 0x0ull);
    c->r[6] = 0xff000000u;  /* 0067007c MOV ESI,0xff000000 */
    s3_instruction(c, 0x00670081u, 1u, 0x56ull, 0x0ull);
    {   /* 00670081 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670082u, 2u, 0xa6aull, 0x0ull);
    {   /* 00670082 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670084u, 2u, 0x346aull, 0x0ull);
    {   /* 00670084 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670086u, 1u, 0x57ull, 0x0ull);
    {   /* 00670086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670087u, 1u, 0x57ull, 0x0ull);
    {   /* 00670087 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670088u, 5u, 0xffeebd18e8ull, 0x0ull);
    {   /* 00670088 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67008du);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x0067008du);
    s3_instruction(c, 0x0067008du, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067008d CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067008fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067009b; }  /* 0067008f JNE 0x67009b */
    s3_instruction(c, 0x00670091u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670091 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670096u, 5u, 0x3efd49e8ull, 0x0ull);
    {   /* 00670096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67009bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067009bu);
L_0067009b: ;
    s3_instruction(c, 0x0067009bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067009b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067009du, 2u, 0xff6aull, 0x0ull);
    {   /* 0067009d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067009fu, 2u, 0x86aull, 0x0ull);
    {   /* 0067009f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a1u, 2u, 0x326aull, 0x0ull);
    {   /* 006700a1 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a3u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a5u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a7u, 5u, 0xffeebcf9e8ull, 0x0ull);
    {   /* 006700a7 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700acu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700acu);
    s3_instruction(c, 0x006700acu, 1u, 0x56ull, 0x0ull);
    {   /* 006700ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700adu, 2u, 0x66aull, 0x0ull);
    {   /* 006700ad PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700afu, 2u, 0x306aull, 0x0ull);
    {   /* 006700af PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b1u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b3u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700b5 MOV ECX,EBX */
    s3_instruction(c, 0x006700b7u, 5u, 0xffda44bae8ull, 0x0ull);
    {   /* 006700b7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700bcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700bcu);
    s3_instruction(c, 0x006700bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700bc MOV ECX,EAX */
    s3_instruction(c, 0x006700beu, 5u, 0xffeebce2e8ull, 0x0ull);
    {   /* 006700be CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700c3u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700c3u);
    s3_instruction(c, 0x006700c3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006700c3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700c6 MOV ECX,EBX */
    s3_instruction(c, 0x006700c8u, 2u, 0x46aull, 0x0ull);
    {   /* 006700c8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cau, 3u, 0x875ffull, 0x0ull);
    {   /* 006700ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cdu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cfu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700d1u, 5u, 0xffda44a0e8ull, 0x0ull);
    {   /* 006700d1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700d6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700d6u);
    s3_instruction(c, 0x006700d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700d6 MOV ECX,EAX */
    s3_instruction(c, 0x006700d8u, 5u, 0xffeebcc8e8ull, 0x0ull);
    {   /* 006700d8 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700ddu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700ddu);
    s3_instruction(c, 0x006700ddu, 5u, 0xffa0030068ull, 0x0ull);
    {   /* 006700dd PUSH 0xffa00300 */
        uint32_t v_ = 0xffa00300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e2u, 2u, 0x16aull, 0x0ull);
    {   /* 006700e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006700e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700e7 MOV ECX,EBX */
    s3_instruction(c, 0x006700e9u, 2u, 0x66aull, 0x0ull);
    {   /* 006700e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700ebu, 2u, 0x36aull, 0x0ull);
    {   /* 006700eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700edu, 5u, 0xffda4484e8ull, 0x0ull);
    {   /* 006700ed CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700f2u);
    s3_instruction(c, 0x006700f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700f2 MOV ECX,EAX */
    s3_instruction(c, 0x006700f4u, 5u, 0xffeebcace8ull, 0x0ull);
    {   /* 006700f4 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f9u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700f9u);
    s3_instruction(c, 0x006700f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006700f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006700fcu, 1u, 0x5full, 0x0ull);
    {   /* 006700fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006700fdu, 1u, 0x5eull, 0x0ull);
    {   /* 006700fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006700feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006700fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670105u, 1u, 0x5bull, 0x0ull);
    {   /* 00670105 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670106u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670106 LEAVE */
    s3_instruction(c, 0x00670107u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00670107 RET 0x8 */
}
void fn_00670065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670065u, 1u, 0x6ull, 0x0ull);
    {   /* 00670065 PUSH ES */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670066u, 1u, 0x50ull, 0x0ull);
    {   /* 00670066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670067u, 5u, 0x3efd78e8ull, 0x0ull);
    {   /* 00670067 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67006cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067006cu);
    s3_instruction(c, 0x0067006cu, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067006c CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067006eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067007a; }  /* 0067006e JNE 0x67007a */
    s3_instruction(c, 0x00670070u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670070 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670075u, 5u, 0x3efd6ae8ull, 0x0ull);
    {   /* 00670075 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67007au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067007au);
L_0067007a: ;
    s3_instruction(c, 0x0067007au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067007a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067007cu, 5u, 0xff000000beull, 0x0ull);
    c->r[6] = 0xff000000u;  /* 0067007c MOV ESI,0xff000000 */
    s3_instruction(c, 0x00670081u, 1u, 0x56ull, 0x0ull);
    {   /* 00670081 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670082u, 2u, 0xa6aull, 0x0ull);
    {   /* 00670082 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670084u, 2u, 0x346aull, 0x0ull);
    {   /* 00670084 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670086u, 1u, 0x57ull, 0x0ull);
    {   /* 00670086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670087u, 1u, 0x57ull, 0x0ull);
    {   /* 00670087 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670088u, 5u, 0xffeebd18e8ull, 0x0ull);
    {   /* 00670088 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67008du);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x0067008du);
    s3_instruction(c, 0x0067008du, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067008d CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067008fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067009b; }  /* 0067008f JNE 0x67009b */
    s3_instruction(c, 0x00670091u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670091 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670096u, 5u, 0x3efd49e8ull, 0x0ull);
    {   /* 00670096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67009bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067009bu);
L_0067009b: ;
    s3_instruction(c, 0x0067009bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067009b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067009du, 2u, 0xff6aull, 0x0ull);
    {   /* 0067009d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067009fu, 2u, 0x86aull, 0x0ull);
    {   /* 0067009f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a1u, 2u, 0x326aull, 0x0ull);
    {   /* 006700a1 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a3u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a5u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a7u, 5u, 0xffeebcf9e8ull, 0x0ull);
    {   /* 006700a7 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700acu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700acu);
    s3_instruction(c, 0x006700acu, 1u, 0x56ull, 0x0ull);
    {   /* 006700ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700adu, 2u, 0x66aull, 0x0ull);
    {   /* 006700ad PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700afu, 2u, 0x306aull, 0x0ull);
    {   /* 006700af PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b1u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b3u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700b5 MOV ECX,EBX */
    s3_instruction(c, 0x006700b7u, 5u, 0xffda44bae8ull, 0x0ull);
    {   /* 006700b7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700bcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700bcu);
    s3_instruction(c, 0x006700bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700bc MOV ECX,EAX */
    s3_instruction(c, 0x006700beu, 5u, 0xffeebce2e8ull, 0x0ull);
    {   /* 006700be CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700c3u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700c3u);
    s3_instruction(c, 0x006700c3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006700c3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700c6 MOV ECX,EBX */
    s3_instruction(c, 0x006700c8u, 2u, 0x46aull, 0x0ull);
    {   /* 006700c8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cau, 3u, 0x875ffull, 0x0ull);
    {   /* 006700ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cdu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cfu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700d1u, 5u, 0xffda44a0e8ull, 0x0ull);
    {   /* 006700d1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700d6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700d6u);
    s3_instruction(c, 0x006700d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700d6 MOV ECX,EAX */
    s3_instruction(c, 0x006700d8u, 5u, 0xffeebcc8e8ull, 0x0ull);
    {   /* 006700d8 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700ddu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700ddu);
    s3_instruction(c, 0x006700ddu, 5u, 0xffa0030068ull, 0x0ull);
    {   /* 006700dd PUSH 0xffa00300 */
        uint32_t v_ = 0xffa00300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e2u, 2u, 0x16aull, 0x0ull);
    {   /* 006700e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006700e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700e7 MOV ECX,EBX */
    s3_instruction(c, 0x006700e9u, 2u, 0x66aull, 0x0ull);
    {   /* 006700e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700ebu, 2u, 0x36aull, 0x0ull);
    {   /* 006700eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700edu, 5u, 0xffda4484e8ull, 0x0ull);
    {   /* 006700ed CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700f2u);
    s3_instruction(c, 0x006700f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700f2 MOV ECX,EAX */
    s3_instruction(c, 0x006700f4u, 5u, 0xffeebcace8ull, 0x0ull);
    {   /* 006700f4 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f9u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700f9u);
    s3_instruction(c, 0x006700f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006700f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006700fcu, 1u, 0x5full, 0x0ull);
    {   /* 006700fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006700fdu, 1u, 0x5eull, 0x0ull);
    {   /* 006700fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006700feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006700fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670105u, 1u, 0x5bull, 0x0ull);
    {   /* 00670105 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670106u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670106 LEAVE */
    s3_instruction(c, 0x00670107u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00670107 RET 0x8 */
}
void fn_00670069(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670069u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00670069 STD */
    s3_instruction(c, 0x0067006au, 3u, 0x39003eull, 0x0ull);
    {   /* 0067006a ADD byte ptr DS:[ECX],BH */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067006du, 3u, 0xa753bull, 0x0ull);
    {   /* 0067006d CMP ESI,dword ptr [EBP + 0xa] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xau));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670070u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670070 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670075u, 5u, 0x3efd6ae8ull, 0x0ull);
    {   /* 00670075 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67007au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067007au);
    s3_instruction(c, 0x0067007au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067007a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067007cu, 5u, 0xff000000beull, 0x0ull);
    c->r[6] = 0xff000000u;  /* 0067007c MOV ESI,0xff000000 */
    s3_instruction(c, 0x00670081u, 1u, 0x56ull, 0x0ull);
    {   /* 00670081 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670082u, 2u, 0xa6aull, 0x0ull);
    {   /* 00670082 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670084u, 2u, 0x346aull, 0x0ull);
    {   /* 00670084 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670086u, 1u, 0x57ull, 0x0ull);
    {   /* 00670086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670087u, 1u, 0x57ull, 0x0ull);
    {   /* 00670087 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670088u, 5u, 0xffeebd18e8ull, 0x0ull);
    {   /* 00670088 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67008du);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x0067008du);
    s3_instruction(c, 0x0067008du, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067008d CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067008fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067009b; }  /* 0067008f JNE 0x67009b */
    s3_instruction(c, 0x00670091u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670091 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670096u, 5u, 0x3efd49e8ull, 0x0ull);
    {   /* 00670096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67009bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067009bu);
L_0067009b: ;
    s3_instruction(c, 0x0067009bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067009b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067009du, 2u, 0xff6aull, 0x0ull);
    {   /* 0067009d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067009fu, 2u, 0x86aull, 0x0ull);
    {   /* 0067009f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a1u, 2u, 0x326aull, 0x0ull);
    {   /* 006700a1 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a3u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a5u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a7u, 5u, 0xffeebcf9e8ull, 0x0ull);
    {   /* 006700a7 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700acu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700acu);
    s3_instruction(c, 0x006700acu, 1u, 0x56ull, 0x0ull);
    {   /* 006700ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700adu, 2u, 0x66aull, 0x0ull);
    {   /* 006700ad PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700afu, 2u, 0x306aull, 0x0ull);
    {   /* 006700af PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b1u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b3u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700b5 MOV ECX,EBX */
    s3_instruction(c, 0x006700b7u, 5u, 0xffda44bae8ull, 0x0ull);
    {   /* 006700b7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700bcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700bcu);
    s3_instruction(c, 0x006700bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700bc MOV ECX,EAX */
    s3_instruction(c, 0x006700beu, 5u, 0xffeebce2e8ull, 0x0ull);
    {   /* 006700be CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700c3u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700c3u);
    s3_instruction(c, 0x006700c3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006700c3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700c6 MOV ECX,EBX */
    s3_instruction(c, 0x006700c8u, 2u, 0x46aull, 0x0ull);
    {   /* 006700c8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cau, 3u, 0x875ffull, 0x0ull);
    {   /* 006700ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cdu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cfu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700d1u, 5u, 0xffda44a0e8ull, 0x0ull);
    {   /* 006700d1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700d6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700d6u);
    s3_instruction(c, 0x006700d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700d6 MOV ECX,EAX */
    s3_instruction(c, 0x006700d8u, 5u, 0xffeebcc8e8ull, 0x0ull);
    {   /* 006700d8 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700ddu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700ddu);
    s3_instruction(c, 0x006700ddu, 5u, 0xffa0030068ull, 0x0ull);
    {   /* 006700dd PUSH 0xffa00300 */
        uint32_t v_ = 0xffa00300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e2u, 2u, 0x16aull, 0x0ull);
    {   /* 006700e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006700e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700e7 MOV ECX,EBX */
    s3_instruction(c, 0x006700e9u, 2u, 0x66aull, 0x0ull);
    {   /* 006700e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700ebu, 2u, 0x36aull, 0x0ull);
    {   /* 006700eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700edu, 5u, 0xffda4484e8ull, 0x0ull);
    {   /* 006700ed CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700f2u);
    s3_instruction(c, 0x006700f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700f2 MOV ECX,EAX */
    s3_instruction(c, 0x006700f4u, 5u, 0xffeebcace8ull, 0x0ull);
    {   /* 006700f4 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f9u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700f9u);
    s3_instruction(c, 0x006700f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006700f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006700fcu, 1u, 0x5full, 0x0ull);
    {   /* 006700fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006700fdu, 1u, 0x5eull, 0x0ull);
    {   /* 006700fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006700feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006700fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670105u, 1u, 0x5bull, 0x0ull);
    {   /* 00670105 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670106u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670106 LEAVE */
    s3_instruction(c, 0x00670107u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00670107 RET 0x8 */
}
void fn_0067006e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067006eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067007a; }  /* 0067006e JNE 0x67007a */
    s3_instruction(c, 0x00670070u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670070 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670075u, 5u, 0x3efd6ae8ull, 0x0ull);
    {   /* 00670075 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67007au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067007au);
L_0067007a: ;
    s3_instruction(c, 0x0067007au, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067007a MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067007cu, 5u, 0xff000000beull, 0x0ull);
    c->r[6] = 0xff000000u;  /* 0067007c MOV ESI,0xff000000 */
    s3_instruction(c, 0x00670081u, 1u, 0x56ull, 0x0ull);
    {   /* 00670081 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670082u, 2u, 0xa6aull, 0x0ull);
    {   /* 00670082 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670084u, 2u, 0x346aull, 0x0ull);
    {   /* 00670084 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670086u, 1u, 0x57ull, 0x0ull);
    {   /* 00670086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670087u, 1u, 0x57ull, 0x0ull);
    {   /* 00670087 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670088u, 5u, 0xffeebd18e8ull, 0x0ull);
    {   /* 00670088 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67008du);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x0067008du);
    s3_instruction(c, 0x0067008du, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067008d CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067008fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067009b; }  /* 0067008f JNE 0x67009b */
    s3_instruction(c, 0x00670091u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670091 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670096u, 5u, 0x3efd49e8ull, 0x0ull);
    {   /* 00670096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67009bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067009bu);
L_0067009b: ;
    s3_instruction(c, 0x0067009bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067009b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067009du, 2u, 0xff6aull, 0x0ull);
    {   /* 0067009d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067009fu, 2u, 0x86aull, 0x0ull);
    {   /* 0067009f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a1u, 2u, 0x326aull, 0x0ull);
    {   /* 006700a1 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a3u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a5u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a7u, 5u, 0xffeebcf9e8ull, 0x0ull);
    {   /* 006700a7 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700acu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700acu);
    s3_instruction(c, 0x006700acu, 1u, 0x56ull, 0x0ull);
    {   /* 006700ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700adu, 2u, 0x66aull, 0x0ull);
    {   /* 006700ad PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700afu, 2u, 0x306aull, 0x0ull);
    {   /* 006700af PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b1u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b3u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700b5 MOV ECX,EBX */
    s3_instruction(c, 0x006700b7u, 5u, 0xffda44bae8ull, 0x0ull);
    {   /* 006700b7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700bcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700bcu);
    s3_instruction(c, 0x006700bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700bc MOV ECX,EAX */
    s3_instruction(c, 0x006700beu, 5u, 0xffeebce2e8ull, 0x0ull);
    {   /* 006700be CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700c3u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700c3u);
    s3_instruction(c, 0x006700c3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006700c3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700c6 MOV ECX,EBX */
    s3_instruction(c, 0x006700c8u, 2u, 0x46aull, 0x0ull);
    {   /* 006700c8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cau, 3u, 0x875ffull, 0x0ull);
    {   /* 006700ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cdu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cfu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700d1u, 5u, 0xffda44a0e8ull, 0x0ull);
    {   /* 006700d1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700d6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700d6u);
    s3_instruction(c, 0x006700d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700d6 MOV ECX,EAX */
    s3_instruction(c, 0x006700d8u, 5u, 0xffeebcc8e8ull, 0x0ull);
    {   /* 006700d8 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700ddu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700ddu);
    s3_instruction(c, 0x006700ddu, 5u, 0xffa0030068ull, 0x0ull);
    {   /* 006700dd PUSH 0xffa00300 */
        uint32_t v_ = 0xffa00300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e2u, 2u, 0x16aull, 0x0ull);
    {   /* 006700e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006700e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700e7 MOV ECX,EBX */
    s3_instruction(c, 0x006700e9u, 2u, 0x66aull, 0x0ull);
    {   /* 006700e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700ebu, 2u, 0x36aull, 0x0ull);
    {   /* 006700eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700edu, 5u, 0xffda4484e8ull, 0x0ull);
    {   /* 006700ed CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700f2u);
    s3_instruction(c, 0x006700f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700f2 MOV ECX,EAX */
    s3_instruction(c, 0x006700f4u, 5u, 0xffeebcace8ull, 0x0ull);
    {   /* 006700f4 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f9u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700f9u);
    s3_instruction(c, 0x006700f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006700f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006700fcu, 1u, 0x5full, 0x0ull);
    {   /* 006700fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006700fdu, 1u, 0x5eull, 0x0ull);
    {   /* 006700fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006700feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006700fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670105u, 1u, 0x5bull, 0x0ull);
    {   /* 00670105 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670106u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670106 LEAVE */
    s3_instruction(c, 0x00670107u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00670107 RET 0x8 */
}
void fn_00670072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670072u, 1u, 0x40ull, 0x0ull);
    {   /* 00670072 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670073u, 6u, 0x3efd6ae88000ull, 0x0ull);
    {   /* 00670073 ADD byte ptr [EAX + 0x3efd6ae8],AL */
        uint32_t ad_ = (c->r[0] + 0x3efd6ae8u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670079u, 6u, 0xbe0b8b00ull, 0x0ull);
    {   /* 00670079 ADD byte ptr [EBX + 0xbe0b],CL */
        uint32_t ad_ = (c->r[3] + 0xbe0bu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067007fu, 2u, 0xff00ull, 0x0ull);
    {   /* 0067007f ADD BH,BH */
        uint32_t a_ = (uint8_t)(c->r[3] >> 8), b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670081u, 1u, 0x56ull, 0x0ull);
    {   /* 00670081 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670082u, 2u, 0xa6aull, 0x0ull);
    {   /* 00670082 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670084u, 2u, 0x346aull, 0x0ull);
    {   /* 00670084 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670086u, 1u, 0x57ull, 0x0ull);
    {   /* 00670086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670087u, 1u, 0x57ull, 0x0ull);
    {   /* 00670087 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670088u, 5u, 0xffeebd18e8ull, 0x0ull);
    {   /* 00670088 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67008du);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x0067008du);
    s3_instruction(c, 0x0067008du, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067008d CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067008fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067009b; }  /* 0067008f JNE 0x67009b */
    s3_instruction(c, 0x00670091u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670091 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670096u, 5u, 0x3efd49e8ull, 0x0ull);
    {   /* 00670096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67009bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067009bu);
L_0067009b: ;
    s3_instruction(c, 0x0067009bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067009b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067009du, 2u, 0xff6aull, 0x0ull);
    {   /* 0067009d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067009fu, 2u, 0x86aull, 0x0ull);
    {   /* 0067009f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a1u, 2u, 0x326aull, 0x0ull);
    {   /* 006700a1 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a3u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a5u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a7u, 5u, 0xffeebcf9e8ull, 0x0ull);
    {   /* 006700a7 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700acu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700acu);
    s3_instruction(c, 0x006700acu, 1u, 0x56ull, 0x0ull);
    {   /* 006700ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700adu, 2u, 0x66aull, 0x0ull);
    {   /* 006700ad PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700afu, 2u, 0x306aull, 0x0ull);
    {   /* 006700af PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b1u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b3u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700b5 MOV ECX,EBX */
    s3_instruction(c, 0x006700b7u, 5u, 0xffda44bae8ull, 0x0ull);
    {   /* 006700b7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700bcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700bcu);
    s3_instruction(c, 0x006700bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700bc MOV ECX,EAX */
    s3_instruction(c, 0x006700beu, 5u, 0xffeebce2e8ull, 0x0ull);
    {   /* 006700be CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700c3u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700c3u);
    s3_instruction(c, 0x006700c3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006700c3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700c6 MOV ECX,EBX */
    s3_instruction(c, 0x006700c8u, 2u, 0x46aull, 0x0ull);
    {   /* 006700c8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cau, 3u, 0x875ffull, 0x0ull);
    {   /* 006700ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cdu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cfu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700d1u, 5u, 0xffda44a0e8ull, 0x0ull);
    {   /* 006700d1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700d6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700d6u);
    s3_instruction(c, 0x006700d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700d6 MOV ECX,EAX */
    s3_instruction(c, 0x006700d8u, 5u, 0xffeebcc8e8ull, 0x0ull);
    {   /* 006700d8 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700ddu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700ddu);
    s3_instruction(c, 0x006700ddu, 5u, 0xffa0030068ull, 0x0ull);
    {   /* 006700dd PUSH 0xffa00300 */
        uint32_t v_ = 0xffa00300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e2u, 2u, 0x16aull, 0x0ull);
    {   /* 006700e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006700e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700e7 MOV ECX,EBX */
    s3_instruction(c, 0x006700e9u, 2u, 0x66aull, 0x0ull);
    {   /* 006700e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700ebu, 2u, 0x36aull, 0x0ull);
    {   /* 006700eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700edu, 5u, 0xffda4484e8ull, 0x0ull);
    {   /* 006700ed CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700f2u);
    s3_instruction(c, 0x006700f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700f2 MOV ECX,EAX */
    s3_instruction(c, 0x006700f4u, 5u, 0xffeebcace8ull, 0x0ull);
    {   /* 006700f4 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f9u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700f9u);
    s3_instruction(c, 0x006700f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006700f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006700fcu, 1u, 0x5full, 0x0ull);
    {   /* 006700fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006700fdu, 1u, 0x5eull, 0x0ull);
    {   /* 006700fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006700feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006700fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670105u, 1u, 0x5bull, 0x0ull);
    {   /* 00670105 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670106u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670106 LEAVE */
    s3_instruction(c, 0x00670107u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00670107 RET 0x8 */
}
void fn_00670073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00670073u, 6u, 0x3efd6ae88000ull, 0x0ull);
    {   /* 00670073 ADD byte ptr [EAX + 0x3efd6ae8],AL */
        uint32_t ad_ = (c->r[0] + 0x3efd6ae8u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670079u, 6u, 0xbe0b8b00ull, 0x0ull);
    {   /* 00670079 ADD byte ptr [EBX + 0xbe0b],CL */
        uint32_t ad_ = (c->r[3] + 0xbe0bu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067007fu, 2u, 0xff00ull, 0x0ull);
    {   /* 0067007f ADD BH,BH */
        uint32_t a_ = (uint8_t)(c->r[3] >> 8), b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00670081u, 1u, 0x56ull, 0x0ull);
    {   /* 00670081 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670082u, 2u, 0xa6aull, 0x0ull);
    {   /* 00670082 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670084u, 2u, 0x346aull, 0x0ull);
    {   /* 00670084 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670086u, 1u, 0x57ull, 0x0ull);
    {   /* 00670086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670087u, 1u, 0x57ull, 0x0ull);
    {   /* 00670087 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670088u, 5u, 0xffeebd18e8ull, 0x0ull);
    {   /* 00670088 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x67008du);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x0067008du);
    s3_instruction(c, 0x0067008du, 2u, 0x3b39ull, 0x0ull);
    {   /* 0067008d CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0067008fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0067009b; }  /* 0067008f JNE 0x67009b */
    s3_instruction(c, 0x00670091u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00670091 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00670096u, 5u, 0x3efd49e8ull, 0x0ull);
    {   /* 00670096 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x67009bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0067009bu);
L_0067009b: ;
    s3_instruction(c, 0x0067009bu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0067009b MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0067009du, 2u, 0xff6aull, 0x0ull);
    {   /* 0067009d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067009fu, 2u, 0x86aull, 0x0ull);
    {   /* 0067009f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a1u, 2u, 0x326aull, 0x0ull);
    {   /* 006700a1 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a3u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a5u, 2u, 0x16aull, 0x0ull);
    {   /* 006700a5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700a7u, 5u, 0xffeebcf9e8ull, 0x0ull);
    {   /* 006700a7 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700acu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700acu);
    s3_instruction(c, 0x006700acu, 1u, 0x56ull, 0x0ull);
    {   /* 006700ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700adu, 2u, 0x66aull, 0x0ull);
    {   /* 006700ad PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700afu, 2u, 0x306aull, 0x0ull);
    {   /* 006700af PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b1u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b3u, 2u, 0x26aull, 0x0ull);
    {   /* 006700b3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700b5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700b5 MOV ECX,EBX */
    s3_instruction(c, 0x006700b7u, 5u, 0xffda44bae8ull, 0x0ull);
    {   /* 006700b7 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700bcu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700bcu);
    s3_instruction(c, 0x006700bcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700bc MOV ECX,EAX */
    s3_instruction(c, 0x006700beu, 5u, 0xffeebce2e8ull, 0x0ull);
    {   /* 006700be CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700c3u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700c3u);
    s3_instruction(c, 0x006700c3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006700c3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700c6u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700c6 MOV ECX,EBX */
    s3_instruction(c, 0x006700c8u, 2u, 0x46aull, 0x0ull);
    {   /* 006700c8 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cau, 3u, 0x875ffull, 0x0ull);
    {   /* 006700ca PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cdu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cd PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700cfu, 2u, 0x36aull, 0x0ull);
    {   /* 006700cf PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700d1u, 5u, 0xffda44a0e8ull, 0x0ull);
    {   /* 006700d1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700d6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700d6u);
    s3_instruction(c, 0x006700d6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700d6 MOV ECX,EAX */
    s3_instruction(c, 0x006700d8u, 5u, 0xffeebcc8e8ull, 0x0ull);
    {   /* 006700d8 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700ddu);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700ddu);
    s3_instruction(c, 0x006700ddu, 5u, 0xffa0030068ull, 0x0ull);
    {   /* 006700dd PUSH 0xffa00300 */
        uint32_t v_ = 0xffa00300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e2u, 2u, 0x16aull, 0x0ull);
    {   /* 006700e2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006700e4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700e7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006700e7 MOV ECX,EBX */
    s3_instruction(c, 0x006700e9u, 2u, 0x66aull, 0x0ull);
    {   /* 006700e9 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700ebu, 2u, 0x36aull, 0x0ull);
    {   /* 006700eb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006700edu, 5u, 0xffda4484e8ull, 0x0ull);
    {   /* 006700ed CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x006700f2u);
    s3_instruction(c, 0x006700f2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006700f2 MOV ECX,EAX */
    s3_instruction(c, 0x006700f4u, 5u, 0xffeebcace8ull, 0x0ull);
    {   /* 006700f4 CALL 0x55bda5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6700f9u);
        recomp_call(c, 0x55bda5u);
    }
    s3_verify_return(c, 0x006700f9u);
    s3_instruction(c, 0x006700f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006700f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006700fcu, 1u, 0x5full, 0x0ull);
    {   /* 006700fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006700fdu, 1u, 0x5eull, 0x0ull);
    {   /* 006700fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006700feu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006700fe MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00670105u, 1u, 0x5bull, 0x0ull);
    {   /* 00670105 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00670106u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00670106 LEAVE */
    s3_instruction(c, 0x00670107u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00670107 RET 0x8 */
}
void fn_006754bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006754bcu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 006754bc TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006754c1u, 1u, 0x56ull, 0x0ull);
    {   /* 006754c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006754c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006754c2 MOV ESI,ECX */
    s3_instruction(c, 0x006754c4u, 6u, 0xaf830c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf830cu));  /* 006754c4 MOV dword ptr [ESI],0xaf830c */
    s3_instruction(c, 0x006754cau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006754d8; }  /* 006754ca JE 0x6754d8 */
    s3_instruction(c, 0x006754ccu, 6u, 0xbf67cc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67ccu);  /* 006754cc MOV ECX,dword ptr [0xbf67cc] */
    s3_instruction(c, 0x006754d2u, 1u, 0x56ull, 0x0ull);
    {   /* 006754d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006754d3u, 5u, 0xffffe371e8ull, 0x0ull);
    {   /* 006754d3 CALL 0x673849 */
        c->r[4] -= 4; wr32(c->r[4], 0x6754d8u);
        recomp_call(c, 0x673849u);
    }
    s3_verify_return(c, 0x006754d8u);
L_006754d8: ;
    s3_instruction(c, 0x006754d8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006754d8 MOV EAX,ESI */
    s3_instruction(c, 0x006754dau, 1u, 0x5eull, 0x0ull);
    {   /* 006754da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006754dbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006754db RET 0x4 */
}
void fn_00675588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00675588u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00675588 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067558du, 1u, 0x56ull, 0x0ull);
    {   /* 0067558d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067558eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067558e MOV ESI,ECX */
    s3_instruction(c, 0x00675590u, 6u, 0xaf831406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8314u));  /* 00675590 MOV dword ptr [ESI],0xaf8314 */
    s3_instruction(c, 0x00675596u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006755a4; }  /* 00675596 JE 0x6755a4 */
    s3_instruction(c, 0x00675598u, 6u, 0xbf67d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67d0u);  /* 00675598 MOV ECX,dword ptr [0xbf67d0] */
    s3_instruction(c, 0x0067559eu, 1u, 0x56ull, 0x0ull);
    {   /* 0067559e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067559fu, 5u, 0xffffe239e8ull, 0x0ull);
    {   /* 0067559f CALL 0x6737dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6755a4u);
        recomp_call(c, 0x6737ddu);
    }
    s3_verify_return(c, 0x006755a4u);
L_006755a4: ;
    s3_instruction(c, 0x006755a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006755a4 MOV EAX,ESI */
    s3_instruction(c, 0x006755a6u, 1u, 0x5eull, 0x0ull);
    {   /* 006755a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006755a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006755a7 RET 0x4 */
}
void fn_00676d69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00676d69u, 6u, 0xbf0b00b918ull, 0x0ull);
    {   /* 00676d69 SBB byte ptr [ECX + 0xbf0b00],BH */
        uint32_t ad_ = (c->r[1] + 0xbf0b00u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00676d6fu, 5u, 0xffd8c2f1e8ull, 0x0ull);
    {   /* 00676d6f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x676d74u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00676d74u);
    c->eip = 0x676d6fu; recomp_jump(c, 0x676d74u); return;
}
void fn_00677541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677541u, 7u, 0xc300bf69c4a3c0ull, 0x0ull);
    {   /* 00677541 SHL byte ptr [EBX + 0xbf69c4],0xc3 */
        uint32_t ad_ = (c->r[3] + 0xbf69c4u);
        wr8(ad_, (uint8_t)(shl8_f(c, rd8(ad_), 0xc3u)));
    }
    c->eip = 0x677541u; recomp_jump(c, 0x677548u); return;
}
void fn_00677a65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677a65u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00677a65 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677a6au, 1u, 0x56ull, 0x0ull);
    {   /* 00677a6a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677a6bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677a6b MOV ESI,ECX */
    s3_instruction(c, 0x00677a6du, 6u, 0xaf832406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8324u));  /* 00677a6d MOV dword ptr [ESI],0xaf8324 */
    s3_instruction(c, 0x00677a73u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677a81; }  /* 00677a73 JE 0x677a81 */
    s3_instruction(c, 0x00677a75u, 6u, 0xbf694c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf694cu);  /* 00677a75 MOV ECX,dword ptr [0xbf694c] */
    s3_instruction(c, 0x00677a7bu, 1u, 0x56ull, 0x0ull);
    {   /* 00677a7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677a7cu, 5u, 0xfffffd03e8ull, 0x0ull);
    {   /* 00677a7c CALL 0x677784 */
        c->r[4] -= 4; wr32(c->r[4], 0x677a81u);
        recomp_call(c, 0x677784u);
    }
    s3_verify_return(c, 0x00677a81u);
L_00677a81: ;
    s3_instruction(c, 0x00677a81u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677a81 MOV EAX,ESI */
    s3_instruction(c, 0x00677a83u, 1u, 0x5eull, 0x0ull);
    {   /* 00677a83 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677a84u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677a84 RET 0x4 */
}
void fn_00677abd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677abdu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00677abd TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677ac2u, 1u, 0x56ull, 0x0ull);
    {   /* 00677ac2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677ac3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677ac3 MOV ESI,ECX */
    s3_instruction(c, 0x00677ac5u, 6u, 0xaf833006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8330u));  /* 00677ac5 MOV dword ptr [ESI],0xaf8330 */
    s3_instruction(c, 0x00677acbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677ad9; }  /* 00677acb JE 0x677ad9 */
    s3_instruction(c, 0x00677acdu, 6u, 0xbf69480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6948u);  /* 00677acd MOV ECX,dword ptr [0xbf6948] */
    s3_instruction(c, 0x00677ad3u, 1u, 0x56ull, 0x0ull);
    {   /* 00677ad3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677ad4u, 5u, 0xfffffd17e8ull, 0x0ull);
    {   /* 00677ad4 CALL 0x6777f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x677ad9u);
        recomp_call(c, 0x6777f0u);
    }
    s3_verify_return(c, 0x00677ad9u);
L_00677ad9: ;
    s3_instruction(c, 0x00677ad9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677ad9 MOV EAX,ESI */
    s3_instruction(c, 0x00677adbu, 1u, 0x5eull, 0x0ull);
    {   /* 00677adb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677adcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677adc RET 0x4 */
}
void fn_00677b0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677b0du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00677b0d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677b12u, 1u, 0x56ull, 0x0ull);
    {   /* 00677b12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677b13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677b13 MOV ESI,ECX */
    s3_instruction(c, 0x00677b15u, 6u, 0xaf833c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf833cu));  /* 00677b15 MOV dword ptr [ESI],0xaf833c */
    s3_instruction(c, 0x00677b1bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677b29; }  /* 00677b1b JE 0x677b29 */
    s3_instruction(c, 0x00677b1du, 6u, 0xbf69440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6944u);  /* 00677b1d MOV ECX,dword ptr [0xbf6944] */
    s3_instruction(c, 0x00677b23u, 1u, 0x56ull, 0x0ull);
    {   /* 00677b23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677b24u, 5u, 0xfffffd33e8ull, 0x0ull);
    {   /* 00677b24 CALL 0x67785c */
        c->r[4] -= 4; wr32(c->r[4], 0x677b29u);
        recomp_call(c, 0x67785cu);
    }
    s3_verify_return(c, 0x00677b29u);
L_00677b29: ;
    s3_instruction(c, 0x00677b29u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677b29 MOV EAX,ESI */
    s3_instruction(c, 0x00677b2bu, 1u, 0x5eull, 0x0ull);
    {   /* 00677b2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677b2cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677b2c RET 0x4 */
}
void fn_00677b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677b5du, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00677b5d TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677b62u, 1u, 0x56ull, 0x0ull);
    {   /* 00677b62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677b63u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677b63 MOV ESI,ECX */
    s3_instruction(c, 0x00677b65u, 6u, 0xaf834806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8348u));  /* 00677b65 MOV dword ptr [ESI],0xaf8348 */
    s3_instruction(c, 0x00677b6bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677b79; }  /* 00677b6b JE 0x677b79 */
    s3_instruction(c, 0x00677b6du, 6u, 0xbf69400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6940u);  /* 00677b6d MOV ECX,dword ptr [0xbf6940] */
    s3_instruction(c, 0x00677b73u, 1u, 0x56ull, 0x0ull);
    {   /* 00677b73 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677b74u, 5u, 0xfffffd4fe8ull, 0x0ull);
    {   /* 00677b74 CALL 0x6778c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x677b79u);
        recomp_call(c, 0x6778c8u);
    }
    s3_verify_return(c, 0x00677b79u);
L_00677b79: ;
    s3_instruction(c, 0x00677b79u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677b79 MOV EAX,ESI */
    s3_instruction(c, 0x00677b7bu, 1u, 0x5eull, 0x0ull);
    {   /* 00677b7b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677b7cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677b7c RET 0x4 */
}
void fn_00677bb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677bb1u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00677bb1 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677bb6u, 1u, 0x56ull, 0x0ull);
    {   /* 00677bb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677bb7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677bb7 MOV ESI,ECX */
    s3_instruction(c, 0x00677bb9u, 6u, 0xaf835406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8354u));  /* 00677bb9 MOV dword ptr [ESI],0xaf8354 */
    s3_instruction(c, 0x00677bbfu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677bcd; }  /* 00677bbf JE 0x677bcd */
    s3_instruction(c, 0x00677bc1u, 6u, 0xbf693c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf693cu);  /* 00677bc1 MOV ECX,dword ptr [0xbf693c] */
    s3_instruction(c, 0x00677bc7u, 1u, 0x56ull, 0x0ull);
    {   /* 00677bc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677bc8u, 5u, 0xfffffd67e8ull, 0x0ull);
    {   /* 00677bc8 CALL 0x677934 */
        c->r[4] -= 4; wr32(c->r[4], 0x677bcdu);
        recomp_call(c, 0x677934u);
    }
    s3_verify_return(c, 0x00677bcdu);
L_00677bcd: ;
    s3_instruction(c, 0x00677bcdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677bcd MOV EAX,ESI */
    s3_instruction(c, 0x00677bcfu, 1u, 0x5eull, 0x0ull);
    {   /* 00677bcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677bd0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677bd0 RET 0x4 */
}
void fn_00677c01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677c01u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00677c01 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677c06u, 1u, 0x56ull, 0x0ull);
    {   /* 00677c06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c07u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677c07 MOV ESI,ECX */
    s3_instruction(c, 0x00677c09u, 6u, 0xaf836006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8360u));  /* 00677c09 MOV dword ptr [ESI],0xaf8360 */
    s3_instruction(c, 0x00677c0fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677c1d; }  /* 00677c0f JE 0x677c1d */
    s3_instruction(c, 0x00677c11u, 6u, 0xbf69380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6938u);  /* 00677c11 MOV ECX,dword ptr [0xbf6938] */
    s3_instruction(c, 0x00677c17u, 1u, 0x56ull, 0x0ull);
    {   /* 00677c17 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c18u, 5u, 0xfffffd83e8ull, 0x0ull);
    {   /* 00677c18 CALL 0x6779a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x677c1du);
        recomp_call(c, 0x6779a0u);
    }
    s3_verify_return(c, 0x00677c1du);
L_00677c1d: ;
    s3_instruction(c, 0x00677c1du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677c1d MOV EAX,ESI */
    s3_instruction(c, 0x00677c1fu, 1u, 0x5eull, 0x0ull);
    {   /* 00677c1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677c20u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677c20 RET 0x4 */
}
void fn_00677c55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00677c55u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00677c55 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00677c5au, 1u, 0x56ull, 0x0ull);
    {   /* 00677c5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c5bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00677c5b MOV ESI,ECX */
    s3_instruction(c, 0x00677c5du, 6u, 0xaf836c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf836cu));  /* 00677c5d MOV dword ptr [ESI],0xaf836c */
    s3_instruction(c, 0x00677c63u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00677c71; }  /* 00677c63 JE 0x677c71 */
    s3_instruction(c, 0x00677c65u, 6u, 0xbf69340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6934u);  /* 00677c65 MOV ECX,dword ptr [0xbf6934] */
    s3_instruction(c, 0x00677c6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00677c6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00677c6cu, 5u, 0xfffffd9be8ull, 0x0ull);
    {   /* 00677c6c CALL 0x677a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x677c71u);
        recomp_call(c, 0x677a0cu);
    }
    s3_verify_return(c, 0x00677c71u);
L_00677c71: ;
    s3_instruction(c, 0x00677c71u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00677c71 MOV EAX,ESI */
    s3_instruction(c, 0x00677c73u, 1u, 0x5eull, 0x0ull);
    {   /* 00677c73 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00677c74u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00677c74 RET 0x4 */
}
void fn_00678124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678124u, 3u, 0xce983ull, 0x0ull);
    {   /* 00678124 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00678127u, 5u, 0xffffd3b2e9ull, 0x0ull);
    c->eip = 0x678127u; recomp_jump(c, 0x6754deu); return;  /* 00678127 JMP 0x6754de */
}
void fn_0067812c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067812cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0067812c SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0067812fu, 5u, 0xfffffc09e9ull, 0x0ull);
    c->eip = 0x67812fu; recomp_jump(c, 0x677d3du); return;  /* 0067812f JMP 0x677d3d */
}
void fn_00678134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678134u, 3u, 0xce983ull, 0x0ull);
    {   /* 00678134 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00678137u, 5u, 0xfffffbe0e9ull, 0x0ull);
    c->eip = 0x678137u; recomp_jump(c, 0x677d1cu); return;  /* 00678137 JMP 0x677d1c */
}
void fn_0067813c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067813cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0067813c SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0067813fu, 5u, 0xfffffb54e9ull, 0x0ull);
    c->eip = 0x67813fu; recomp_jump(c, 0x677c98u); return;  /* 0067813f JMP 0x677c98 */
}
void fn_00678144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678144u, 3u, 0xce983ull, 0x0ull);
    {   /* 00678144 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00678147u, 5u, 0xfffffb6de9ull, 0x0ull);
    c->eip = 0x678147u; recomp_jump(c, 0x677cb9u); return;  /* 00678147 JMP 0x677cb9 */
}
void fn_0067814c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067814cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0067814c SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0067814fu, 5u, 0xfffffb86e9ull, 0x0ull);
    c->eip = 0x67814fu; recomp_jump(c, 0x677cdau); return;  /* 0067814f JMP 0x677cda */
}
void fn_00678154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00678154u, 3u, 0xce983ull, 0x0ull);
    {   /* 00678154 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x00678157u, 5u, 0xfffffb9fe9ull, 0x0ull);
    c->eip = 0x678157u; recomp_jump(c, 0x677cfbu); return;  /* 00678157 JMP 0x677cfb */
}
void fn_0067815c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067815cu, 3u, 0xce983ull, 0x0ull);
    {   /* 0067815c SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0067815fu, 5u, 0xfffffb13e9ull, 0x0ull);
    c->eip = 0x67815fu; recomp_jump(c, 0x677c77u); return;  /* 0067815f JMP 0x677c77 */
}
void fn_0067cbb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cbb6u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0067cbb6 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0067cbbbu, 1u, 0x56ull, 0x0ull);
    {   /* 0067cbbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cbbcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0067cbbc MOV ESI,ECX */
    s3_instruction(c, 0x0067cbbeu, 6u, 0xaf838806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8388u));  /* 0067cbbe MOV dword ptr [ESI],0xaf8388 */
    s3_instruction(c, 0x0067cbc4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0067cbd2; }  /* 0067cbc4 JE 0x67cbd2 */
    s3_instruction(c, 0x0067cbc6u, 6u, 0xbf69300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6930u);  /* 0067cbc6 MOV ECX,dword ptr [0xbf6930] */
    s3_instruction(c, 0x0067cbccu, 1u, 0x56ull, 0x0ull);
    {   /* 0067cbcc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0067cbcdu, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 0067cbcd CALL 0x67cb5d */
        c->r[4] -= 4; wr32(c->r[4], 0x67cbd2u);
        recomp_call(c, 0x67cb5du);
    }
    s3_verify_return(c, 0x0067cbd2u);
L_0067cbd2: ;
    s3_instruction(c, 0x0067cbd2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0067cbd2 MOV EAX,ESI */
    s3_instruction(c, 0x0067cbd4u, 1u, 0x5eull, 0x0ull);
    {   /* 0067cbd4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0067cbd5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067cbd5 RET 0x4 */
}
void fn_0067cc95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0067cc95u, 3u, 0xce983ull, 0x0ull);
    {   /* 0067cc95 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0067cc98u, 5u, 0xffffff3be9ull, 0x0ull);
    c->eip = 0x67cc98u; recomp_jump(c, 0x67cbd8u); return;  /* 0067cc98 JMP 0x67cbd8 */
}
