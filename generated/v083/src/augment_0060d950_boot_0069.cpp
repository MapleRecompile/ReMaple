#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006906aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006906aau, 7u, 0x81041c7ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(0x8u));  /* 006906aa MOV dword ptr [ECX + 0x10],0x8 */
    s3_instruction(c, 0x006906b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006906b1 RET */
}
void fn_006907e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006907e4u, 1u, 0x55ull, 0x0ull);
    {   /* 006907e4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006907e5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006907e5 MOV EBP,ESP */
    s3_instruction(c, 0x006907e7u, 1u, 0x51ull, 0x0ull);
    {   /* 006907e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006907e8u, 1u, 0x56ull, 0x0ull);
    {   /* 006907e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006907e9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006907e9 MOV ESI,ECX */
    s3_instruction(c, 0x006907ebu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006907eb MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006907edu, 2u, 0xc985ull, 0x0ull);
    {   /* 006907ed TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006907efu, 6u, 0x121840full, 0x0ull);
    if (c->eflags_zf) { goto L_00690916; }  /* 006907ef JE 0x690916 */
    s3_instruction(c, 0x006907f5u, 5u, 0xfffffe06e8ull, 0x0ull);
    {   /* 006907f5 CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6907fau);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x006907fau);
    s3_instruction(c, 0x006907fau, 2u, 0xc085ull, 0x0ull);
    {   /* 006907fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006907fcu, 6u, 0x114840full, 0x0ull);
    if (c->eflags_zf) { goto L_00690916; }  /* 006907fc JE 0x690916 */
    s3_instruction(c, 0x00690802u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00690802 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00690805u, 3u, 0x40f883ull, 0x0ull);
    {   /* 00690805 CMP EAX,0x40 */
        uint32_t a_ = c->r[0], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690808u, 2u, 0x3c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00690846; }  /* 00690808 JAE 0x690846 */
    s3_instruction(c, 0x0069080au, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0069080a MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0069080cu, 3u, 0x2e0c0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((shl8_f(c, (uint8_t)c->r[0], 0x2u)) & 0xffu);  /* 0069080c SHL AL,0x2 */
    s3_instruction(c, 0x0069080fu, 2u, 0x16aull, 0x0ull);
    {   /* 0069080f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690811u, 3u, 0xb4588ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[0]));  /* 00690811 MOV byte ptr [EBP + 0xb],AL */
    s3_instruction(c, 0x00690814u, 5u, 0xfffffef4e8ull, 0x0ull);
    {   /* 00690814 CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x690819u);
        recomp_call(c, 0x69070du);
    }
    s3_verify_return(c, 0x00690819u);
    s3_instruction(c, 0x00690819u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690819 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069081bu, 6u, 0xf5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00690916; }  /* 0069081b JE 0x690916 */
    s3_instruction(c, 0x00690821u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690821 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690823u, 2u, 0x16aull, 0x0ull);
    {   /* 00690823 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690825u, 3u, 0xb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xbu);  /* 00690825 LEA ECX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00690828u, 1u, 0x51ull, 0x0ull);
    {   /* 00690828 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690829u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690829 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0069082cu, 2u, 0x803ull, 0x0ull);
    {   /* 0069082c ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0069082eu, 1u, 0x51ull, 0x0ull);
    {   /* 0069082e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069082fu, 5u, 0x3d03cce8ull, 0x0ull);
    {   /* 0069082f CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690834u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690834u);
    s3_instruction(c, 0x00690834u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690834 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690836u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690836 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690839u, 3u, 0x1040ffull, 0x0ull);
    {   /* 00690839 INC dword ptr [EAX + 0x10] */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x0069083cu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0069083c MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0069083eu, 3u, 0x846ffull, 0x0ull);
    {   /* 0069083e INC dword ptr [ESI + 0x8] */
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
    s3_instruction(c, 0x00690841u, 5u, 0xd0e9ull, 0x0ull);
    goto L_00690916;  /* 00690841 JMP 0x690916 */
L_00690846: ;
    s3_instruction(c, 0x00690846u, 5u, 0x40003dull, 0x0ull);
    {   /* 00690846 CMP EAX,0x4000 */
        uint32_t a_ = c->r[0], b_ = 0x4000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069084bu, 2u, 0x4173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0069088e; }  /* 0069084b JAE 0x69088e */
    s3_instruction(c, 0x0069084du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0069084d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0069084fu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0069084f SHL EAX,0x2 */
    s3_instruction(c, 0x00690852u, 3u, 0x1c883ull, 0x0ull);
    {   /* 00690852 OR EAX,0x1 */
        uint32_t r_ = (c->r[0] | 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690855u, 2u, 0x26aull, 0x0ull);
    {   /* 00690855 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690857u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00690857 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0069085au, 5u, 0xfffffeaee8ull, 0x0ull);
    {   /* 0069085a CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x69085fu);
        recomp_call(c, 0x69070du);
    }
    s3_verify_return(c, 0x0069085fu);
    s3_instruction(c, 0x0069085fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0069085f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690861u, 6u, 0xaf840full, 0x0ull);
    if (c->eflags_zf) { goto L_00690916; }  /* 00690861 JE 0x690916 */
    s3_instruction(c, 0x00690867u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690867 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690869u, 2u, 0x26aull, 0x0ull);
    {   /* 00690869 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069086bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0069086b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0069086eu, 1u, 0x51ull, 0x0ull);
    {   /* 0069086e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069086fu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 0069086f MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690872u, 2u, 0x803ull, 0x0ull);
    {   /* 00690872 ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00690874u, 1u, 0x51ull, 0x0ull);
    {   /* 00690874 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690875u, 5u, 0x3d0386e8ull, 0x0ull);
    {   /* 00690875 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x69087au);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0069087au);
    s3_instruction(c, 0x0069087au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069087a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069087cu, 4u, 0x2104083ull, 0x0ull);
    {   /* 0069087c ADD dword ptr [EAX + 0x10],0x2 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690880u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00690880 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00690882u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690882 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690885u, 4u, 0x2084683ull, 0x0ull);
    {   /* 00690885 ADD dword ptr [ESI + 0x8],0x2 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690889u, 5u, 0x88e9ull, 0x0ull);
    goto L_00690916;  /* 00690889 JMP 0x690916 */
L_0069088e: ;
    s3_instruction(c, 0x0069088eu, 5u, 0x400000003dull, 0x0ull);
    {   /* 0069088e CMP EAX,0x40000000 */
        uint32_t a_ = c->r[0], b_ = 0x40000000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690893u, 2u, 0x2e73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006908c3; }  /* 00690893 JAE 0x6908c3 */
    s3_instruction(c, 0x00690895u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00690895 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00690897u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 00690897 SHL EAX,0x2 */
    s3_instruction(c, 0x0069089au, 3u, 0x2c883ull, 0x0ull);
    {   /* 0069089a OR EAX,0x2 */
        uint32_t r_ = (c->r[0] | 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069089du, 2u, 0x46aull, 0x0ull);
    {   /* 0069089d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069089fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0069089f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006908a2u, 5u, 0xfffffe66e8ull, 0x0ull);
    {   /* 006908a2 CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x6908a7u);
        recomp_call(c, 0x69070du);
    }
    s3_verify_return(c, 0x006908a7u);
    s3_instruction(c, 0x006908a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 006908a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006908a9u, 2u, 0x6b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690916; }  /* 006908a9 JE 0x690916 */
    s3_instruction(c, 0x006908abu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006908ab MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006908adu, 2u, 0x46aull, 0x0ull);
    {   /* 006908ad PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006908afu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006908af LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006908b2u, 1u, 0x51ull, 0x0ull);
    {   /* 006908b2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006908b3u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006908b3 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006908b6u, 2u, 0x803ull, 0x0ull);
    {   /* 006908b6 ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x006908b8u, 1u, 0x51ull, 0x0ull);
    {   /* 006908b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006908b9u, 5u, 0x3d0342e8ull, 0x0ull);
    {   /* 006908b9 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6908beu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x006908beu);
    s3_instruction(c, 0x006908beu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006908be ADD ESP,0xc */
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
    s3_instruction(c, 0x006908c1u, 2u, 0x47ebull, 0x0ull);
    goto L_0069090a;  /* 006908c1 JMP 0x69090a */
L_006908c3: ;
    s3_instruction(c, 0x006908c3u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006908c3 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006908c5u, 2u, 0x56aull, 0x0ull);
    {   /* 006908c5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006908c7u, 4u, 0x30b45c6ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)(0x3u));  /* 006908c7 MOV byte ptr [EBP + 0xb],0x3 */
    s3_instruction(c, 0x006908cbu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006908cb MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006908ceu, 5u, 0xfffffe3ae8ull, 0x0ull);
    {   /* 006908ce CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x6908d3u);
        recomp_call(c, 0x69070du);
    }
    s3_verify_return(c, 0x006908d3u);
    s3_instruction(c, 0x006908d3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006908d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006908d5u, 2u, 0x3f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690916; }  /* 006908d5 JE 0x690916 */
    s3_instruction(c, 0x006908d7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006908d7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006908d9u, 2u, 0x16aull, 0x0ull);
    {   /* 006908d9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006908dbu, 3u, 0xb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xbu);  /* 006908db LEA ECX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x006908deu, 1u, 0x51ull, 0x0ull);
    {   /* 006908de PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006908dfu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006908df MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006908e2u, 2u, 0x803ull, 0x0ull);
    {   /* 006908e2 ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x006908e4u, 1u, 0x51ull, 0x0ull);
    {   /* 006908e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006908e5u, 5u, 0x3d0316e8ull, 0x0ull);
    {   /* 006908e5 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6908eau);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x006908eau);
    s3_instruction(c, 0x006908eau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006908ea MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006908ecu, 3u, 0x1040ffull, 0x0ull);
    {   /* 006908ec INC dword ptr [EAX + 0x10] */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x006908efu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006908ef MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006908f1u, 3u, 0x840ffull, 0x0ull);
    {   /* 006908f1 INC dword ptr [EAX + 0x8] */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x006908f4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006908f4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006908f6u, 2u, 0x46aull, 0x0ull);
    {   /* 006908f6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006908f8u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 006908f8 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006908fbu, 1u, 0x51ull, 0x0ull);
    {   /* 006908fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006908fcu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006908fc MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006908ffu, 2u, 0x803ull, 0x0ull);
    {   /* 006908ff ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00690901u, 1u, 0x51ull, 0x0ull);
    {   /* 00690901 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690902u, 5u, 0x3d02f9e8ull, 0x0ull);
    {   /* 00690902 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690907u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690907u);
    s3_instruction(c, 0x00690907u, 3u, 0x18c483ull, 0x0ull);
    {   /* 00690907 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
L_0069090a: ;
    s3_instruction(c, 0x0069090au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069090a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069090cu, 4u, 0x4104083ull, 0x0ull);
    {   /* 0069090c ADD dword ptr [EAX + 0x10],0x4 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690910u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00690910 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00690912u, 4u, 0x4084683ull, 0x0ull);
    {   /* 00690912 ADD dword ptr [ESI + 0x8],0x4 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690916: ;
    s3_instruction(c, 0x00690916u, 1u, 0x5eull, 0x0ull);
    {   /* 00690916 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690917u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690917 LEAVE */
    s3_instruction(c, 0x00690918u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00690918 RET 0x4 */
}
void fn_0069091b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069091bu, 1u, 0x56ull, 0x0ull);
    {   /* 0069091b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069091cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069091c MOV ESI,ECX */
    s3_instruction(c, 0x0069091eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0069091e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00690920u, 2u, 0xc985ull, 0x0ull);
    {   /* 00690920 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690922u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690950; }  /* 00690922 JE 0x690950 */
    s3_instruction(c, 0x00690924u, 2u, 0x16aull, 0x0ull);
    {   /* 00690924 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690926u, 5u, 0xfffffde2e8ull, 0x0ull);
    {   /* 00690926 CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x69092bu);
        recomp_call(c, 0x69070du);
    }
    s3_verify_return(c, 0x0069092bu);
    s3_instruction(c, 0x0069092bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0069092b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069092du, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690950; }  /* 0069092d JE 0x690950 */
    s3_instruction(c, 0x0069092fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069092f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690931u, 2u, 0x16aull, 0x0ull);
    {   /* 00690931 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690933u, 4u, 0xc244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0xcu);  /* 00690933 LEA ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00690937u, 1u, 0x51ull, 0x0ull);
    {   /* 00690937 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690938u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690938 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0069093bu, 2u, 0x803ull, 0x0ull);
    {   /* 0069093b ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x0069093du, 1u, 0x51ull, 0x0ull);
    {   /* 0069093d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069093eu, 5u, 0x3d02bde8ull, 0x0ull);
    {   /* 0069093e CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690943u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690943u);
    s3_instruction(c, 0x00690943u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690943 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690945u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690945 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690948u, 3u, 0x1040ffull, 0x0ull);
    {   /* 00690948 INC dword ptr [EAX + 0x10] */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x0069094bu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0069094b MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0069094du, 3u, 0x846ffull, 0x0ull);
    {   /* 0069094d INC dword ptr [ESI + 0x8] */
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
L_00690950: ;
    s3_instruction(c, 0x00690950u, 1u, 0x5eull, 0x0ull);
    {   /* 00690950 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690951u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00690951 RET 0x4 */
}
void fn_00690954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690954u, 1u, 0x56ull, 0x0ull);
    {   /* 00690954 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690955u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690955 MOV ESI,ECX */
    s3_instruction(c, 0x00690957u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00690957 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00690959u, 2u, 0xc985ull, 0x0ull);
    {   /* 00690959 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069095bu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069098b; }  /* 0069095b JE 0x69098b */
    s3_instruction(c, 0x0069095du, 2u, 0x26aull, 0x0ull);
    {   /* 0069095d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069095fu, 5u, 0xfffffda9e8ull, 0x0ull);
    {   /* 0069095f CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x690964u);
        recomp_call(c, 0x69070du);
    }
    s3_verify_return(c, 0x00690964u);
    s3_instruction(c, 0x00690964u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690964 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690966u, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069098b; }  /* 00690966 JE 0x69098b */
    s3_instruction(c, 0x00690968u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690968 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069096au, 2u, 0x26aull, 0x0ull);
    {   /* 0069096a PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069096cu, 4u, 0xc244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0xcu);  /* 0069096c LEA ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00690970u, 1u, 0x51ull, 0x0ull);
    {   /* 00690970 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690971u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690971 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690974u, 2u, 0x803ull, 0x0ull);
    {   /* 00690974 ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00690976u, 1u, 0x51ull, 0x0ull);
    {   /* 00690976 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690977u, 5u, 0x3d0284e8ull, 0x0ull);
    {   /* 00690977 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x69097cu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0069097cu);
    s3_instruction(c, 0x0069097cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069097c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069097eu, 4u, 0x2104083ull, 0x0ull);
    {   /* 0069097e ADD dword ptr [EAX + 0x10],0x2 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690982u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00690982 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00690984u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690984 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690987u, 4u, 0x2084683ull, 0x0ull);
    {   /* 00690987 ADD dword ptr [ESI + 0x8],0x2 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069098b: ;
    s3_instruction(c, 0x0069098bu, 1u, 0x5eull, 0x0ull);
    {   /* 0069098b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069098cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069098c RET 0x4 */
}
void fn_006909ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006909cau, 1u, 0x56ull, 0x0ull);
    {   /* 006909ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006909cbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006909cb MOV ESI,ECX */
    s3_instruction(c, 0x006909cdu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006909cd MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006909cfu, 2u, 0xc985ull, 0x0ull);
    {   /* 006909cf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006909d1u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690a01; }  /* 006909d1 JE 0x690a01 */
    s3_instruction(c, 0x006909d3u, 2u, 0x86aull, 0x0ull);
    {   /* 006909d3 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006909d5u, 5u, 0xfffffd33e8ull, 0x0ull);
    {   /* 006909d5 CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x6909dau);
        recomp_call(c, 0x69070du);
    }
    s3_verify_return(c, 0x006909dau);
    s3_instruction(c, 0x006909dau, 2u, 0xc085ull, 0x0ull);
    {   /* 006909da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006909dcu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690a01; }  /* 006909dc JE 0x690a01 */
    s3_instruction(c, 0x006909deu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006909de MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006909e0u, 2u, 0x86aull, 0x0ull);
    {   /* 006909e0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006909e2u, 4u, 0xc244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0xcu);  /* 006909e2 LEA ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006909e6u, 1u, 0x51ull, 0x0ull);
    {   /* 006909e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006909e7u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006909e7 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006909eau, 2u, 0x803ull, 0x0ull);
    {   /* 006909ea ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x006909ecu, 1u, 0x51ull, 0x0ull);
    {   /* 006909ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006909edu, 5u, 0x3d020ee8ull, 0x0ull);
    {   /* 006909ed CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6909f2u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x006909f2u);
    s3_instruction(c, 0x006909f2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006909f2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006909f4u, 4u, 0x8104083ull, 0x0ull);
    {   /* 006909f4 ADD dword ptr [EAX + 0x10],0x8 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006909f8u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 006909f8 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x006909fau, 3u, 0xcc483ull, 0x0ull);
    {   /* 006909fa ADD ESP,0xc */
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
    s3_instruction(c, 0x006909fdu, 4u, 0x8084683ull, 0x0ull);
    {   /* 006909fd ADD dword ptr [ESI + 0x8],0x8 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690a01: ;
    s3_instruction(c, 0x00690a01u, 1u, 0x5eull, 0x0ull);
    {   /* 00690a01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690a02u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00690a02 RET 0x8 */
}
void fn_00690a05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690a05u, 1u, 0x53ull, 0x0ull);
    {   /* 00690a05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a06u, 1u, 0x55ull, 0x0ull);
    {   /* 00690a06 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a07u, 1u, 0x56ull, 0x0ull);
    {   /* 00690a07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a08u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690a08 MOV ESI,ECX */
    s3_instruction(c, 0x00690a0au, 3u, 0x3e83ull, 0x0ull);
    {   /* 00690a0a CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00690a0du, 1u, 0x57ull, 0x0ull);
    {   /* 00690a0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a0eu, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690a5f; }  /* 00690a0e JE 0x690a5f */
    s3_instruction(c, 0x00690a10u, 4u, 0x14246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x14u));  /* 00690a10 MOV EBP,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00690a14u, 2u, 0xed85ull, 0x0ull);
    {   /* 00690a14 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690a16u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690a23; }  /* 00690a16 JE 0x690a23 */
    s3_instruction(c, 0x00690a18u, 1u, 0x55ull, 0x0ull);
    {   /* 00690a18 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a19u, 5u, 0x3d05c9e8ull, 0x0ull);
    {   /* 00690a19 CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x690a1eu);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x00690a1eu);
    s3_instruction(c, 0x00690a1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00690a1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00690a1fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00690a1f MOV EDI,EAX */
    s3_instruction(c, 0x00690a21u, 2u, 0x2ebull, 0x0ull);
    goto L_00690a25;  /* 00690a21 JMP 0x690a25 */
L_00690a23: ;
    s3_instruction(c, 0x00690a23u, 2u, 0xff33ull, 0x0ull);
    {   /* 00690a23 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690a25: ;
    s3_instruction(c, 0x00690a25u, 1u, 0x57ull, 0x0ull);
    {   /* 00690a25 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a26u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00690a26 MOV ECX,ESI */
    s3_instruction(c, 0x00690a28u, 5u, 0xfffffdb7e8ull, 0x0ull);
    {   /* 00690a28 CALL 0x6907e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x690a2du);
        CALL_FN(006907e4);
    }
    s3_verify_return(c, 0x00690a2du);
    s3_instruction(c, 0x00690a2du, 2u, 0xff85ull, 0x0ull);
    {   /* 00690a2d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690a2fu, 2u, 0x2e76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00690a5f; }  /* 00690a2f JBE 0x690a5f */
    s3_instruction(c, 0x00690a31u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00690a31 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00690a33u, 3u, 0x3f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7]);  /* 00690a33 LEA EBX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00690a36u, 1u, 0x53ull, 0x0ull);
    {   /* 00690a36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a37u, 5u, 0xfffffcd1e8ull, 0x0ull);
    {   /* 00690a37 CALL 0x69070d */
        c->r[4] -= 4; wr32(c->r[4], 0x690a3cu);
        recomp_call(c, 0x69070du);
    }
    s3_verify_return(c, 0x00690a3cu);
    s3_instruction(c, 0x00690a3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00690a3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690a3eu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690a5f; }  /* 00690a3e JE 0x690a5f */
    s3_instruction(c, 0x00690a40u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690a40 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690a42u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690a42 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690a45u, 2u, 0x803ull, 0x0ull);
    {   /* 00690a45 ADD ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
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
    s3_instruction(c, 0x00690a47u, 1u, 0x53ull, 0x0ull);
    {   /* 00690a47 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a48u, 1u, 0x55ull, 0x0ull);
    {   /* 00690a48 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a49u, 1u, 0x51ull, 0x0ull);
    {   /* 00690a49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a4au, 5u, 0x3d01b1e8ull, 0x0ull);
    {   /* 00690a4a CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690a4fu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690a4fu);
    s3_instruction(c, 0x00690a4fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690a4f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690a51u, 3u, 0x3f0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7]);  /* 00690a51 LEA ECX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00690a54u, 3u, 0x104801ull, 0x0ull);
    {   /* 00690a54 ADD dword ptr [EAX + 0x10],ECX */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690a57u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00690a57 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00690a59u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690a59 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690a5cu, 3u, 0x84e01ull, 0x0ull);
    {   /* 00690a5c ADD dword ptr [ESI + 0x8],ECX */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690a5f: ;
    s3_instruction(c, 0x00690a5fu, 1u, 0x5full, 0x0ull);
    {   /* 00690a5f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690a60u, 1u, 0x5eull, 0x0ull);
    {   /* 00690a60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690a61u, 1u, 0x5dull, 0x0ull);
    {   /* 00690a61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00690a62u, 1u, 0x5bull, 0x0ull);
    {   /* 00690a62 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00690a63u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00690a63 RET 0x4 */
}
void fn_00690a66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690a66u, 1u, 0x51ull, 0x0ull);
    {   /* 00690a66 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a67u, 1u, 0x53ull, 0x0ull);
    {   /* 00690a67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a68u, 1u, 0x55ull, 0x0ull);
    {   /* 00690a68 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a69u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00690a69 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690a6bu, 4u, 0x10245c39ull, 0x0ull);
    {   /* 00690a6b CMP dword ptr [ESP + 0x10],EBX */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x00690a6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00690a6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a70u, 1u, 0x57ull, 0x0ull);
    {   /* 00690a70 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a71u, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 00690a71 MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x00690a75u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690a83; }  /* 00690a75 JE 0x690a83 */
    s3_instruction(c, 0x00690a77u, 4u, 0x182474ffull, 0x0ull);
    {   /* 00690a77 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a7bu, 5u, 0x3d0a10e8ull, 0x0ull);
    {   /* 00690a7b CALL 0xa61490 */
        c->r[4] -= 4; wr32(c->r[4], 0x690a80u);
        recomp_call(c, 0xa61490u);
    }
    s3_verify_return(c, 0x00690a80u);
    s3_instruction(c, 0x00690a80u, 1u, 0x59ull, 0x0ull);
    {   /* 00690a80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00690a81u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00690a81 MOV EBX,EAX */
L_00690a83: ;
    s3_instruction(c, 0x00690a83u, 3u, 0x17b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x1u);  /* 00690a83 LEA EDI,dword ptr [EBX + 0x1] */
    s3_instruction(c, 0x00690a86u, 3u, 0x3f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7]);  /* 00690a86 LEA EAX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00690a89u, 5u, 0xbf0b00bdull, 0x0ull);
    c->r[5] = 0xbf0b00u;  /* 00690a89 MOV EBP,0xbf0b00 */
    s3_instruction(c, 0x00690a8eu, 1u, 0x50ull, 0x0ull);
    {   /* 00690a8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a8fu, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 00690a8f MOV ECX,EBP */
    s3_instruction(c, 0x00690a91u, 5u, 0xffd725cfe8ull, 0x0ull);
    {   /* 00690a91 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x690a96u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00690a96u);
    TAIL_FN(00690a96); return;
}
void fn_00690a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690a96u, 1u, 0x57ull, 0x0ull);
    {   /* 00690a96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a97u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00690a97 MOV ESI,EAX */
    s3_instruction(c, 0x00690a99u, 1u, 0x56ull, 0x0ull);
    {   /* 00690a99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a9au, 2u, 0xff6aull, 0x0ull);
    {   /* 00690a9a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690a9cu, 4u, 0x242474ffull, 0x0ull);
    {   /* 00690a9c PUSH dword ptr [ESP + 0x24] */
        uint32_t v_ = rd32((c->r[4] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690aa0u, 2u, 0xff33ull, 0x0ull);
    {   /* 00690aa0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690aa2u, 1u, 0x57ull, 0x0ull);
    {   /* 00690aa2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690aa3u, 1u, 0x57ull, 0x0ull);
    {   /* 00690aa3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690aa4u, 6u, 0xaf006015ffull, 0x0ull);
    {   /* 00690aa4 CALL dword ptr [0xaf0060] */
        uint32_t t_ = rd32(0xaf0060u);
        c->r[4] -= 4; wr32(c->r[4], 0x690aaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690aaau);
    s3_instruction(c, 0x00690aaau, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00690aaa MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00690aaeu, 1u, 0x56ull, 0x0ull);
    {   /* 00690aae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690aafu, 4u, 0x5e3c8966ull, 0x0ull);
    wr16((c->r[6] + c->r[3] * 2u), (uint16_t)((uint16_t)c->r[7]));  /* 00690aaf MOV word ptr [ESI + EBX*0x2],DI */
    s3_instruction(c, 0x00690ab3u, 5u, 0xffffff4de8ull, 0x0ull);
    {   /* 00690ab3 CALL 0x690a05 */
        c->r[4] -= 4; wr32(c->r[4], 0x690ab8u);
        CALL_FN(00690a05);
    }
    s3_verify_return(c, 0x00690ab8u);
    s3_instruction(c, 0x00690ab8u, 1u, 0x56ull, 0x0ull);
    {   /* 00690ab8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690ab9u, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 00690ab9 MOV ECX,EBP */
    s3_instruction(c, 0x00690abbu, 5u, 0xffd7272de8ull, 0x0ull);
    {   /* 00690abb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x690ac0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00690ac0u);
    s3_instruction(c, 0x00690ac0u, 1u, 0x5full, 0x0ull);
    {   /* 00690ac0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690ac1u, 1u, 0x5eull, 0x0ull);
    {   /* 00690ac1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690ac2u, 1u, 0x5dull, 0x0ull);
    {   /* 00690ac2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00690ac3u, 1u, 0x5bull, 0x0ull);
    {   /* 00690ac3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00690ac4u, 1u, 0x59ull, 0x0ull);
    {   /* 00690ac4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00690ac5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00690ac5 RET 0x4 */
}
void fn_00690b6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690b6du, 1u, 0x55ull, 0x0ull);
    {   /* 00690b6d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b6eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00690b6e MOV EBP,ESP */
    s3_instruction(c, 0x00690b70u, 1u, 0x51ull, 0x0ull);
    {   /* 00690b70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b71u, 1u, 0x51ull, 0x0ull);
    {   /* 00690b71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b72u, 4u, 0xf86583ull, 0x0ull);
    {   /* 00690b72 AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690b76u, 1u, 0x53ull, 0x0ull);
    {   /* 00690b76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b77u, 1u, 0x56ull, 0x0ull);
    {   /* 00690b77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b78u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690b78 MOV ESI,ECX */
    s3_instruction(c, 0x00690b7au, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00690b7a MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690b7du, 2u, 0xc985ull, 0x0ull);
    {   /* 00690b7d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690b7fu, 1u, 0x57ull, 0x0ull);
    {   /* 00690b7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690b80u, 6u, 0xde840full, 0x0ull);
    if (c->eflags_zf) { goto L_00690c64; }  /* 00690b80 JE 0x690c64 */
    s3_instruction(c, 0x00690b86u, 5u, 0xfffffa75e8ull, 0x0ull);
    {   /* 00690b86 CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x690b8bu);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x00690b8bu);
    s3_instruction(c, 0x00690b8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00690b8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690b8du, 6u, 0xd1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00690c64; }  /* 00690b8d JE 0x690c64 */
    s3_instruction(c, 0x00690b93u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690b93 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690b96u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690b96 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690b99u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 00690b99 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00690b9cu, 3u, 0x8c283ull, 0x0ull);
    {   /* 00690b9c ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690b9fu, 3u, 0x1798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x1u);  /* 00690b9f LEA EDI,dword ptr [ECX + 0x1] */
    s3_instruction(c, 0x00690ba2u, 2u, 0xfa3bull, 0x0ull);
    {   /* 00690ba2 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ba4u, 6u, 0xba870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690c64; }  /* 00690ba4 JA 0x690c64 */
    s3_instruction(c, 0x00690baau, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 00690baa MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x00690bacu, 2u, 0xf903ull, 0x0ull);
    {   /* 00690bac ADD EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x00690baeu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00690bae XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690bb0u, 2u, 0x1f8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 00690bb0 MOV BL,byte ptr [EDI] */
    s3_instruction(c, 0x00690bb2u, 3u, 0x3e383ull, 0x0ull);
    {   /* 00690bb2 AND EBX,0x3 */
        uint32_t r_ = (c->r[3] & 0x3u) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690bb5u, 3u, 0xeb83ull, 0x0ull);
    {   /* 00690bb5 SUB EBX,0x0 */
        uint32_t a_ = c->r[3], b_ = 0x0u;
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
    s3_instruction(c, 0x00690bb8u, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_00690c40; }  /* 00690bb8 JE 0x690c40 */
    s3_instruction(c, 0x00690bbeu, 1u, 0x4bull, 0x0ull);
    {   /* 00690bbe DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690bbfu, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690c12; }  /* 00690bbf JE 0x690c12 */
    s3_instruction(c, 0x00690bc1u, 1u, 0x4bull, 0x0ull);
    {   /* 00690bc1 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690bc2u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690bef; }  /* 00690bc2 JE 0x690bef */
    s3_instruction(c, 0x00690bc4u, 1u, 0x4bull, 0x0ull);
    {   /* 00690bc4 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690bc5u, 6u, 0x99850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00690c64; }  /* 00690bc5 JNE 0x690c64 */
    s3_instruction(c, 0x00690bcbu, 3u, 0x5c183ull, 0x0ull);
    {   /* 00690bcb ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x00690bceu, 2u, 0xca3bull, 0x0ull);
    {   /* 00690bce CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690bd0u, 6u, 0x8e870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690c64; }  /* 00690bd0 JA 0x690c64 */
    s3_instruction(c, 0x00690bd6u, 2u, 0x46aull, 0x0ull);
    {   /* 00690bd6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690bd8u, 1u, 0x47ull, 0x0ull);
    {   /* 00690bd8 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690bd9u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00690bd9 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00690bdcu, 1u, 0x57ull, 0x0ull);
    {   /* 00690bdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690bddu, 1u, 0x50ull, 0x0ull);
    {   /* 00690bdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690bdeu, 5u, 0x3d001de8ull, 0x0ull);
    {   /* 00690bde CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690be3u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690be3u);
    s3_instruction(c, 0x00690be3u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00690be3 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690be6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690be6 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690be9u, 4u, 0x5104683ull, 0x0ull);
    {   /* 00690be9 ADD dword ptr [ESI + 0x10],0x5 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690bedu, 2u, 0x75ebull, 0x0ull);
    goto L_00690c64;  /* 00690bed JMP 0x690c64 */
L_00690bef: ;
    s3_instruction(c, 0x00690befu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00690bef ADD ECX,0x4 */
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
    s3_instruction(c, 0x00690bf2u, 2u, 0xca3bull, 0x0ull);
    {   /* 00690bf2 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690bf4u, 2u, 0x6e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690c64; }  /* 00690bf4 JA 0x690c64 */
    s3_instruction(c, 0x00690bf6u, 2u, 0x46aull, 0x0ull);
    {   /* 00690bf6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690bf8u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00690bf8 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00690bfbu, 1u, 0x57ull, 0x0ull);
    {   /* 00690bfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690bfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00690bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690bfdu, 5u, 0x3cfffee8ull, 0x0ull);
    {   /* 00690bfd CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690c02u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690c02u);
    s3_instruction(c, 0x00690c02u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00690c02 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690c05u, 4u, 0x2f86dc1ull, 0x0ull);
    {   /* 00690c05 SHR dword ptr [EBP + -0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        wr32(ad_, (uint32_t)(shr32_f(c, rd32(ad_), 0x2u)));
    }
    s3_instruction(c, 0x00690c09u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690c09 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690c0cu, 4u, 0x4104683ull, 0x0ull);
    {   /* 00690c0c ADD dword ptr [ESI + 0x10],0x4 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690c10u, 2u, 0x52ebull, 0x0ull);
    goto L_00690c64;  /* 00690c10 JMP 0x690c64 */
L_00690c12: ;
    s3_instruction(c, 0x00690c12u, 3u, 0x2c183ull, 0x0ull);
    {   /* 00690c12 ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x00690c15u, 2u, 0xca3bull, 0x0ull);
    {   /* 00690c15 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690c17u, 2u, 0x4b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690c64; }  /* 00690c17 JA 0x690c64 */
    s3_instruction(c, 0x00690c19u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00690c19 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00690c1bu, 3u, 0x104803ull, 0x0ull);
    {   /* 00690c1b ADD ECX,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x10u));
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
    s3_instruction(c, 0x00690c1eu, 2u, 0x26aull, 0x0ull);
    {   /* 00690c1e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c20u, 1u, 0x51ull, 0x0ull);
    {   /* 00690c20 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c21u, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 00690c21 LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x00690c24u, 1u, 0x50ull, 0x0ull);
    {   /* 00690c24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c25u, 5u, 0x3cffd6e8ull, 0x0ull);
    {   /* 00690c25 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690c2au);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690c2au);
    s3_instruction(c, 0x00690c2au, 4u, 0xfe45b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffffeu)));  /* 00690c2a MOVZX EAX,word ptr [EBP + -0x2] */
    s3_instruction(c, 0x00690c2eu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00690c2e MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690c31u, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 00690c31 SHR EAX,0x2 */
    s3_instruction(c, 0x00690c34u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690c34 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690c37u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00690c37 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00690c3au, 4u, 0x2104683ull, 0x0ull);
    {   /* 00690c3a ADD dword ptr [ESI + 0x10],0x2 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690c3eu, 2u, 0x24ebull, 0x0ull);
    goto L_00690c64;  /* 00690c3e JMP 0x690c64 */
L_00690c40: ;
    s3_instruction(c, 0x00690c40u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00690c40 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00690c42u, 3u, 0x104803ull, 0x0ull);
    {   /* 00690c42 ADD ECX,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x10u));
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
    s3_instruction(c, 0x00690c45u, 2u, 0x16aull, 0x0ull);
    {   /* 00690c45 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c47u, 1u, 0x51ull, 0x0ull);
    {   /* 00690c47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c48u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 00690c48 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x00690c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00690c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c4cu, 5u, 0x3cffafe8ull, 0x0ull);
    {   /* 00690c4c CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690c51u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690c51u);
    s3_instruction(c, 0x00690c51u, 4u, 0xff45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffffu)));  /* 00690c51 MOVZX EAX,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x00690c55u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00690c55 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690c58u, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 00690c58 SHR EAX,0x2 */
    s3_instruction(c, 0x00690c5bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690c5b ADD ESP,0xc */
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
    s3_instruction(c, 0x00690c5eu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00690c5e MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00690c61u, 3u, 0x1046ffull, 0x0ull);
    {   /* 00690c61 INC dword ptr [ESI + 0x10] */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
L_00690c64: ;
    s3_instruction(c, 0x00690c64u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00690c64 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00690c67u, 1u, 0x5full, 0x0ull);
    {   /* 00690c67 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690c68u, 1u, 0x5eull, 0x0ull);
    {   /* 00690c68 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690c69u, 1u, 0x5bull, 0x0ull);
    {   /* 00690c69 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00690c6au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690c6a LEAVE */
    s3_instruction(c, 0x00690c6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690c6b RET */
}
void fn_00690c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690c6cu, 1u, 0x55ull, 0x0ull);
    {   /* 00690c6c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c6du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00690c6d MOV EBP,ESP */
    s3_instruction(c, 0x00690c6fu, 1u, 0x51ull, 0x0ull);
    {   /* 00690c6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c70u, 4u, 0xff6580ull, 0x0ull);
    {   /* 00690c70 AND byte ptr [EBP + -0x1],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffffu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690c74u, 1u, 0x56ull, 0x0ull);
    {   /* 00690c74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c75u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690c75 MOV ESI,ECX */
    s3_instruction(c, 0x00690c77u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00690c77 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690c7au, 2u, 0xc985ull, 0x0ull);
    {   /* 00690c7a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690c7cu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690cb5; }  /* 00690c7c JE 0x690cb5 */
    s3_instruction(c, 0x00690c7eu, 5u, 0xfffff97de8ull, 0x0ull);
    {   /* 00690c7e CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x690c83u);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x00690c83u);
    s3_instruction(c, 0x00690c83u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690c83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690c85u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690cb5; }  /* 00690c85 JE 0x690cb5 */
    s3_instruction(c, 0x00690c87u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690c87 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690c8au, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690c8a MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690c8du, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 00690c8d MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00690c90u, 1u, 0x57ull, 0x0ull);
    {   /* 00690c90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690c91u, 3u, 0x1798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x1u);  /* 00690c91 LEA EDI,dword ptr [ECX + 0x1] */
    s3_instruction(c, 0x00690c94u, 3u, 0x8c283ull, 0x0ull);
    {   /* 00690c94 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690c97u, 2u, 0xfa3bull, 0x0ull);
    {   /* 00690c97 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690c99u, 1u, 0x5full, 0x0ull);
    {   /* 00690c99 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690c9au, 2u, 0x1977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690cb5; }  /* 00690c9a JA 0x690cb5 */
    s3_instruction(c, 0x00690c9cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00690c9c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00690c9eu, 2u, 0xc103ull, 0x0ull);
    {   /* 00690c9e ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00690ca0u, 2u, 0x16aull, 0x0ull);
    {   /* 00690ca0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690ca2u, 1u, 0x50ull, 0x0ull);
    {   /* 00690ca2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690ca3u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 00690ca3 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x00690ca6u, 1u, 0x50ull, 0x0ull);
    {   /* 00690ca6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690ca7u, 5u, 0x3cff54e8ull, 0x0ull);
    {   /* 00690ca7 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690cacu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690cacu);
    s3_instruction(c, 0x00690cacu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690cac MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690cafu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690caf ADD ESP,0xc */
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
    s3_instruction(c, 0x00690cb2u, 3u, 0x1040ffull, 0x0ull);
    {   /* 00690cb2 INC dword ptr [EAX + 0x10] */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
L_00690cb5: ;
    s3_instruction(c, 0x00690cb5u, 3u, 0xff458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 00690cb5 MOV AL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x00690cb8u, 1u, 0x5eull, 0x0ull);
    {   /* 00690cb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690cb9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690cb9 LEAVE */
    s3_instruction(c, 0x00690cbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690cba RET */
}
void fn_00690cbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690cbbu, 1u, 0x55ull, 0x0ull);
    {   /* 00690cbb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690cbcu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00690cbc MOV EBP,ESP */
    s3_instruction(c, 0x00690cbeu, 1u, 0x51ull, 0x0ull);
    {   /* 00690cbe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690cbfu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00690cbf AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690cc3u, 1u, 0x56ull, 0x0ull);
    {   /* 00690cc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690cc4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690cc4 MOV ESI,ECX */
    s3_instruction(c, 0x00690cc6u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00690cc6 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690cc9u, 2u, 0xc985ull, 0x0ull);
    {   /* 00690cc9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ccbu, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690d05; }  /* 00690ccb JE 0x690d05 */
    s3_instruction(c, 0x00690ccdu, 5u, 0xfffff92ee8ull, 0x0ull);
    {   /* 00690ccd CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x690cd2u);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x00690cd2u);
    s3_instruction(c, 0x00690cd2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690cd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690cd4u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690d05; }  /* 00690cd4 JE 0x690d05 */
    s3_instruction(c, 0x00690cd6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690cd6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690cd9u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690cd9 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690cdcu, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 00690cdc MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00690cdfu, 1u, 0x57ull, 0x0ull);
    {   /* 00690cdf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690ce0u, 3u, 0x2798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x2u);  /* 00690ce0 LEA EDI,dword ptr [ECX + 0x2] */
    s3_instruction(c, 0x00690ce3u, 3u, 0x8c283ull, 0x0ull);
    {   /* 00690ce3 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ce6u, 2u, 0xfa3bull, 0x0ull);
    {   /* 00690ce6 CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ce8u, 1u, 0x5full, 0x0ull);
    {   /* 00690ce8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690ce9u, 2u, 0x1a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690d05; }  /* 00690ce9 JA 0x690d05 */
    s3_instruction(c, 0x00690cebu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00690ceb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00690cedu, 2u, 0xc103ull, 0x0ull);
    {   /* 00690ced ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00690cefu, 2u, 0x26aull, 0x0ull);
    {   /* 00690cef PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690cf1u, 1u, 0x50ull, 0x0ull);
    {   /* 00690cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690cf2u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00690cf2 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00690cf5u, 1u, 0x50ull, 0x0ull);
    {   /* 00690cf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690cf6u, 5u, 0x3cff05e8ull, 0x0ull);
    {   /* 00690cf6 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690cfbu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690cfbu);
    s3_instruction(c, 0x00690cfbu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690cfb MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690cfeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690cfe ADD ESP,0xc */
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
    s3_instruction(c, 0x00690d01u, 4u, 0x2104083ull, 0x0ull);
    {   /* 00690d01 ADD dword ptr [EAX + 0x10],0x2 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690d05: ;
    s3_instruction(c, 0x00690d05u, 4u, 0xfc458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffffcu))) & 0xffffu);  /* 00690d05 MOV AX,word ptr [EBP + -0x4] */
    s3_instruction(c, 0x00690d09u, 1u, 0x5eull, 0x0ull);
    {   /* 00690d09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690d0au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690d0a LEAVE */
    s3_instruction(c, 0x00690d0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690d0b RET */
}
void fn_00690d5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690d5cu, 1u, 0x55ull, 0x0ull);
    {   /* 00690d5c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d5du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00690d5d MOV EBP,ESP */
    s3_instruction(c, 0x00690d5fu, 1u, 0x51ull, 0x0ull);
    {   /* 00690d5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d60u, 1u, 0x51ull, 0x0ull);
    {   /* 00690d60 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d61u, 4u, 0xf86583ull, 0x0ull);
    {   /* 00690d61 AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d65u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00690d65 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d69u, 1u, 0x56ull, 0x0ull);
    {   /* 00690d69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690d6a MOV ESI,ECX */
    s3_instruction(c, 0x00690d6cu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00690d6c MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690d6fu, 2u, 0xc985ull, 0x0ull);
    {   /* 00690d6f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d71u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690dab; }  /* 00690d71 JE 0x690dab */
    s3_instruction(c, 0x00690d73u, 5u, 0xfffff888e8ull, 0x0ull);
    {   /* 00690d73 CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x690d78u);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x00690d78u);
    s3_instruction(c, 0x00690d78u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690d78 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d7au, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690dab; }  /* 00690d7a JE 0x690dab */
    s3_instruction(c, 0x00690d7cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690d7c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690d7fu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690d7f MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690d82u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 00690d82 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00690d85u, 1u, 0x57ull, 0x0ull);
    {   /* 00690d85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d86u, 3u, 0x8798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x8u);  /* 00690d86 LEA EDI,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00690d89u, 3u, 0x8c283ull, 0x0ull);
    {   /* 00690d89 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d8cu, 2u, 0xfa3bull, 0x0ull);
    {   /* 00690d8c CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690d8eu, 1u, 0x5full, 0x0ull);
    {   /* 00690d8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690d8fu, 2u, 0x1a77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690dab; }  /* 00690d8f JA 0x690dab */
    s3_instruction(c, 0x00690d91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00690d91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00690d93u, 2u, 0xc103ull, 0x0ull);
    {   /* 00690d93 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00690d95u, 2u, 0x86aull, 0x0ull);
    {   /* 00690d95 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d97u, 1u, 0x50ull, 0x0ull);
    {   /* 00690d97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d98u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00690d98 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00690d9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00690d9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690d9cu, 5u, 0x3cfe5fe8ull, 0x0ull);
    {   /* 00690d9c CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690da1u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690da1u);
    s3_instruction(c, 0x00690da1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690da1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690da4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690da4 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690da7u, 4u, 0x8104083ull, 0x0ull);
    {   /* 00690da7 ADD dword ptr [EAX + 0x10],0x8 */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690dab: ;
    s3_instruction(c, 0x00690dabu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00690dab MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00690daeu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00690dae MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00690db1u, 1u, 0x5eull, 0x0ull);
    {   /* 00690db1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690db2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690db2 LEAVE */
    s3_instruction(c, 0x00690db3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690db3 RET */
}
void fn_00690e52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690e52u, 1u, 0x55ull, 0x0ull);
    {   /* 00690e52 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e53u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00690e53 MOV EBP,ESP */
    s3_instruction(c, 0x00690e55u, 1u, 0x51ull, 0x0ull);
    {   /* 00690e55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e56u, 1u, 0x53ull, 0x0ull);
    {   /* 00690e56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e57u, 1u, 0x56ull, 0x0ull);
    {   /* 00690e57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e58u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690e58 MOV ESI,ECX */
    s3_instruction(c, 0x00690e5au, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00690e5a MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690e5du, 2u, 0xc985ull, 0x0ull);
    {   /* 00690e5d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690e5fu, 1u, 0x57ull, 0x0ull);
    {   /* 00690e5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690e60u, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690edf; }  /* 00690e60 JE 0x690edf */
    s3_instruction(c, 0x00690e62u, 5u, 0xfffff799e8ull, 0x0ull);
    {   /* 00690e62 CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x690e67u);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x00690e67u);
    s3_instruction(c, 0x00690e67u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690e67 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690e69u, 2u, 0x7474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690edf; }  /* 00690e69 JE 0x690edf */
    s3_instruction(c, 0x00690e6bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690e6b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690e6du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00690e6d MOV ECX,ESI */
    s3_instruction(c, 0x00690e6fu, 2u, 0x10ffull, 0x0ull);
    {   /* 00690e6f CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x690e71u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690e71u);
    s3_instruction(c, 0x00690e71u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00690e71 MOV ECX,EAX */
    s3_instruction(c, 0x00690e73u, 2u, 0xc985ull, 0x0ull);
    {   /* 00690e73 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690e75u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00690e75 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00690e78u, 2u, 0x5876ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00690ed2; }  /* 00690e78 JBE 0x690ed2 */
    s3_instruction(c, 0x00690e7au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690e7a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690e7du, 3u, 0x8588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x8u));  /* 00690e7d MOV EBX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00690e80u, 3u, 0x93c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[1]);  /* 00690e80 LEA EDI,dword ptr [ECX + ECX*0x1] */
    s3_instruction(c, 0x00690e83u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690e83 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690e86u, 3u, 0x39148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[7]);  /* 00690e86 LEA EDX,dword ptr [ECX + EDI*0x1] */
    s3_instruction(c, 0x00690e89u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00690e89 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690e8cu, 2u, 0xd33bull, 0x0ull);
    {   /* 00690e8c CMP EDX,EBX */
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
    s3_instruction(c, 0x00690e8eu, 2u, 0x4277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00690ed2; }  /* 00690e8e JA 0x690ed2 */
    s3_instruction(c, 0x00690e90u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 00690e90 MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00690e93u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00690e93 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690e95u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00690e95 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00690e98u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690ea0; }  /* 00690e98 JE 0x690ea0 */
    s3_instruction(c, 0x00690e9au, 2u, 0xd33bull, 0x0ull);
    {   /* 00690e9a CMP EDX,EBX */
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
    s3_instruction(c, 0x00690e9cu, 2u, 0x272ull, 0x0ull);
    if (c->eflags_cf) { goto L_00690ea0; }  /* 00690e9c JB 0x690ea0 */
    s3_instruction(c, 0x00690e9eu, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00690e9e MOV EDX,EBX */
L_00690ea0: ;
    s3_instruction(c, 0x00690ea0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00690ea0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00690ea2u, 2u, 0xd203ull, 0x0ull);
    {   /* 00690ea2 ADD EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ea4u, 1u, 0x52ull, 0x0ull);
    {   /* 00690ea4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690ea5u, 2u, 0xc103ull, 0x0ull);
    {   /* 00690ea5 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00690ea7u, 1u, 0x50ull, 0x0ull);
    {   /* 00690ea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690ea8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00690ea8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690eabu, 5u, 0x3cfd50e8ull, 0x0ull);
    {   /* 00690eab CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x690eb0u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00690eb0u);
    s3_instruction(c, 0x00690eb0u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690eb0 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690eb3u, 3u, 0x107801ull, 0x0ull);
    {   /* 00690eb3 ADD dword ptr [EAX + 0x10],EDI */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690eb6u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00690eb6 ADD ESP,0xc */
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
    s3_instruction(c, 0x00690eb9u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00690eb9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ebbu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690ec5; }  /* 00690ebb JE 0x690ec5 */
    s3_instruction(c, 0x00690ebdu, 3u, 0xff438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xffffffffu);  /* 00690ebd LEA EAX,dword ptr [EBX + -0x1] */
    s3_instruction(c, 0x00690ec0u, 3u, 0xfc4539ull, 0x0ull);
    {   /* 00690ec0 CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00690ec3u, 2u, 0x373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00690ec8; }  /* 00690ec3 JAE 0x690ec8 */
L_00690ec5: ;
    s3_instruction(c, 0x00690ec5u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00690ec5 MOV EAX,dword ptr [EBP + -0x4] */
L_00690ec8: ;
    s3_instruction(c, 0x00690ec8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00690ec8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00690ecbu, 5u, 0x41248366ull, 0x0ull);
    {   /* 00690ecb AND word ptr [ECX + EAX*0x2],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 2u);
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ed0u, 2u, 0xdebull, 0x0ull);
    goto L_00690edf;  /* 00690ed0 JMP 0x690edf */
L_00690ed2: ;
    s3_instruction(c, 0x00690ed2u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 00690ed2 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00690ed6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00690edf; }  /* 00690ed6 JNE 0x690edf */
    s3_instruction(c, 0x00690ed8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00690ed8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00690edbu, 4u, 0x208366ull, 0x0ull);
    {   /* 00690edb AND word ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690edf: ;
    s3_instruction(c, 0x00690edfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00690edf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00690ee2u, 1u, 0x5full, 0x0ull);
    {   /* 00690ee2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690ee3u, 1u, 0x5eull, 0x0ull);
    {   /* 00690ee3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690ee4u, 1u, 0x5bull, 0x0ull);
    {   /* 00690ee4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00690ee5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690ee5 LEAVE */
    s3_instruction(c, 0x00690ee6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00690ee6 RET 0x8 */
}
void fn_00690ee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690ee9u, 1u, 0x55ull, 0x0ull);
    {   /* 00690ee9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690eeau, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00690eea MOV EBP,ESP */
    s3_instruction(c, 0x00690eecu, 1u, 0x51ull, 0x0ull);
    {   /* 00690eec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690eedu, 1u, 0x53ull, 0x0ull);
    {   /* 00690eed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690eeeu, 1u, 0x56ull, 0x0ull);
    {   /* 00690eee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690eefu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690eef MOV ESI,ECX */
    s3_instruction(c, 0x00690ef1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690ef1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690ef3u, 3u, 0x1850ffull, 0x0ull);
    {   /* 00690ef3 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x690ef6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690ef6u);
    s3_instruction(c, 0x00690ef6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00690ef6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ef8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00690ef8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00690efau, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00690efa MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00690efdu, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690f57; }  /* 00690efd JE 0x690f57 */
    s3_instruction(c, 0x00690effu, 1u, 0x57ull, 0x0ull);
    {   /* 00690eff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f00u, 1u, 0x50ull, 0x0ull);
    {   /* 00690f00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f01u, 5u, 0x3d00e1e8ull, 0x0ull);
    {   /* 00690f01 CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x690f06u);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x00690f06u);
    s3_instruction(c, 0x00690f06u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00690f06 MOV EDI,EAX */
    s3_instruction(c, 0x00690f08u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00690f08 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00690f0bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00690f0b CMP EAX,EBX */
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
    s3_instruction(c, 0x00690f0du, 1u, 0x59ull, 0x0ull);
    {   /* 00690f0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00690f0eu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690f1f; }  /* 00690f0e JE 0x690f1f */
    s3_instruction(c, 0x00690f10u, 1u, 0x50ull, 0x0ull);
    {   /* 00690f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f11u, 1u, 0x53ull, 0x0ull);
    {   /* 00690f11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f12u, 6u, 0xaf009815ffull, 0x0ull);
    {   /* 00690f12 CALL dword ptr [0xaf0098] */
        uint32_t t_ = rd32(0xaf0098u);
        c->r[4] -= 4; wr32(c->r[4], 0x690f18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690f18u);
    s3_instruction(c, 0x00690f18u, 1u, 0x50ull, 0x0ull);
    {   /* 00690f18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f19u, 6u, 0xaf009c15ffull, 0x0ull);
    {   /* 00690f19 CALL dword ptr [0xaf009c] */
        uint32_t t_ = rd32(0xaf009cu);
        c->r[4] -= 4; wr32(c->r[4], 0x690f1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690f1fu);
L_00690f1f: ;
    s3_instruction(c, 0x00690f1fu, 4u, 0x23f448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[7] + 0x2u);  /* 00690f1f LEA EAX,dword ptr [EDI + EDI*0x1 + 0x2] */
    s3_instruction(c, 0x00690f23u, 1u, 0x50ull, 0x0ull);
    {   /* 00690f23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f24u, 1u, 0x53ull, 0x0ull);
    {   /* 00690f24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f25u, 6u, 0xaf009815ffull, 0x0ull);
    {   /* 00690f25 CALL dword ptr [0xaf0098] */
        uint32_t t_ = rd32(0xaf0098u);
        c->r[4] -= 4; wr32(c->r[4], 0x690f2bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690f2bu);
    s3_instruction(c, 0x00690f2bu, 1u, 0x50ull, 0x0ull);
    {   /* 00690f2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f2cu, 6u, 0xaf009415ffull, 0x0ull);
    {   /* 00690f2c CALL dword ptr [0xaf0094] */
        uint32_t t_ = rd32(0xaf0094u);
        c->r[4] -= 4; wr32(c->r[4], 0x690f32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690f32u);
    s3_instruction(c, 0x00690f32u, 1u, 0x53ull, 0x0ull);
    {   /* 00690f32 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f33u, 1u, 0x53ull, 0x0ull);
    {   /* 00690f33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f34u, 4u, 0x23f4c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7] + 0x2u);  /* 00690f34 LEA ECX,dword ptr [EDI + EDI*0x1 + 0x2] */
    s3_instruction(c, 0x00690f38u, 1u, 0x51ull, 0x0ull);
    {   /* 00690f38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f39u, 1u, 0x50ull, 0x0ull);
    {   /* 00690f39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f3au, 2u, 0xff6aull, 0x0ull);
    {   /* 00690f3a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f3cu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00690f3c PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f3fu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00690f3f MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00690f42u, 1u, 0x53ull, 0x0ull);
    {   /* 00690f42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f43u, 1u, 0x53ull, 0x0ull);
    {   /* 00690f43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f44u, 6u, 0xaf00a015ffull, 0x0ull);
    {   /* 00690f44 CALL dword ptr [0xaf00a0] */
        uint32_t t_ = rd32(0xaf00a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x690f4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690f4au);
    s3_instruction(c, 0x00690f4au, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00690f4a MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00690f4du, 4u, 0x1785c88ull, 0x0ull);
    wr8((c->r[0] + c->r[7] * 2u + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00690f4d MOV byte ptr [EAX + EDI*0x2 + 0x1],BL */
    s3_instruction(c, 0x00690f51u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00690f51 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00690f54u, 1u, 0x5full, 0x0ull);
    {   /* 00690f54 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690f55u, 2u, 0x2ebull, 0x0ull);
    goto L_00690f59;  /* 00690f55 JMP 0x690f59 */
L_00690f57: ;
    s3_instruction(c, 0x00690f57u, 2u, 0xc033ull, 0x0ull);
    {   /* 00690f57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690f59: ;
    s3_instruction(c, 0x00690f59u, 1u, 0x5eull, 0x0ull);
    {   /* 00690f59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690f5au, 1u, 0x5bull, 0x0ull);
    {   /* 00690f5a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00690f5bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690f5b LEAVE */
    s3_instruction(c, 0x00690f5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00690f5c RET */
}
void fn_00690f5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690f5du, 1u, 0x55ull, 0x0ull);
    {   /* 00690f5d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f5eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00690f5e MOV EBP,ESP */
    s3_instruction(c, 0x00690f60u, 1u, 0x51ull, 0x0ull);
    {   /* 00690f60 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f61u, 1u, 0x51ull, 0x0ull);
    {   /* 00690f61 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f62u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00690f62 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00690f64u, 1u, 0x53ull, 0x0ull);
    {   /* 00690f64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f65u, 3u, 0x1850ffull, 0x0ull);
    {   /* 00690f65 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x690f68u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690f68u);
    s3_instruction(c, 0x00690f68u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00690f68 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690f6au, 2u, 0xc33bull, 0x0ull);
    {   /* 00690f6a CMP EAX,EBX */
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
    s3_instruction(c, 0x00690f6cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00690f6c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00690f6fu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690fb1; }  /* 00690f6f JE 0x690fb1 */
    s3_instruction(c, 0x00690f71u, 1u, 0x56ull, 0x0ull);
    {   /* 00690f71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f72u, 1u, 0x57ull, 0x0ull);
    {   /* 00690f72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f73u, 1u, 0x50ull, 0x0ull);
    {   /* 00690f73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f74u, 5u, 0x3d006ee8ull, 0x0ull);
    {   /* 00690f74 CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x690f79u);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x00690f79u);
    s3_instruction(c, 0x00690f79u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00690f79 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00690f7cu, 2u, 0xf33bull, 0x0ull);
    {   /* 00690f7c CMP ESI,EBX */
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
    s3_instruction(c, 0x00690f7eu, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00690f7e MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00690f81u, 1u, 0x59ull, 0x0ull);
    {   /* 00690f81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00690f82u, 4u, 0x100448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] + 0x1u);  /* 00690f82 LEA EAX,dword ptr [EAX + EAX*0x1 + 0x1] */
    s3_instruction(c, 0x00690f86u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690f8a; }  /* 00690f86 JE 0x690f8a */
    s3_instruction(c, 0x00690f88u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00690f88 MOV EAX,ESI */
L_00690f8a: ;
    s3_instruction(c, 0x00690f8au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00690f8a MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00690f8du, 1u, 0x53ull, 0x0ull);
    {   /* 00690f8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f8eu, 1u, 0x53ull, 0x0ull);
    {   /* 00690f8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00690f8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f90u, 1u, 0x57ull, 0x0ull);
    {   /* 00690f90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f91u, 2u, 0xff6aull, 0x0ull);
    {   /* 00690f91 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f93u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00690f93 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f96u, 1u, 0x53ull, 0x0ull);
    {   /* 00690f96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f97u, 1u, 0x53ull, 0x0ull);
    {   /* 00690f97 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690f98u, 6u, 0xaf00a015ffull, 0x0ull);
    {   /* 00690f98 CALL dword ptr [0xaf00a0] */
        uint32_t t_ = rd32(0xaf00a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x690f9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690f9eu);
    s3_instruction(c, 0x00690f9eu, 2u, 0xf33bull, 0x0ull);
    {   /* 00690f9e CMP ESI,EBX */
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
    s3_instruction(c, 0x00690fa0u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00690fa0 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00690fa3u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00690fa8; }  /* 00690fa3 JE 0x690fa8 */
    s3_instruction(c, 0x00690fa5u, 3u, 0xff468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 00690fa5 LEA EAX,dword ptr [ESI + -0x1] */
L_00690fa8: ;
    s3_instruction(c, 0x00690fa8u, 3u, 0x381c88ull, 0x0ull);
    wr8((c->r[0] + c->r[7]), (uint8_t)((uint8_t)c->r[3]));  /* 00690fa8 MOV byte ptr [EAX + EDI*0x1],BL */
    s3_instruction(c, 0x00690fabu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00690fab MOV EAX,EDI */
    s3_instruction(c, 0x00690fadu, 1u, 0x5full, 0x0ull);
    {   /* 00690fad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00690faeu, 1u, 0x5eull, 0x0ull);
    {   /* 00690fae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00690fafu, 2u, 0x2ebull, 0x0ull);
    goto L_00690fb3;  /* 00690faf JMP 0x690fb3 */
L_00690fb1: ;
    s3_instruction(c, 0x00690fb1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00690fb1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00690fb3: ;
    s3_instruction(c, 0x00690fb3u, 1u, 0x5bull, 0x0ull);
    {   /* 00690fb3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00690fb4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00690fb4 LEAVE */
    s3_instruction(c, 0x00690fb5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00690fb5 RET 0x8 */
}
void fn_00690fcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00690fcdu, 1u, 0x55ull, 0x0ull);
    {   /* 00690fcd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690fceu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00690fce MOV EBP,ESP */
    s3_instruction(c, 0x00690fd0u, 1u, 0x51ull, 0x0ull);
    {   /* 00690fd0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690fd1u, 1u, 0x53ull, 0x0ull);
    {   /* 00690fd1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690fd2u, 1u, 0x56ull, 0x0ull);
    {   /* 00690fd2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690fd3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00690fd3 MOV ESI,ECX */
    s3_instruction(c, 0x00690fd5u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00690fd5 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690fd8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00690fd8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690fdau, 2u, 0xc985ull, 0x0ull);
    {   /* 00690fda TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690fdcu, 1u, 0x57ull, 0x0ull);
    {   /* 00690fdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00690fddu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00690fdd MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00690fe0u, 2u, 0x5874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069103a; }  /* 00690fe0 JE 0x69103a */
    s3_instruction(c, 0x00690fe2u, 5u, 0xfffff619e8ull, 0x0ull);
    {   /* 00690fe2 CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x690fe7u);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x00690fe7u);
    s3_instruction(c, 0x00690fe7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00690fe7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690fe9u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069103a; }  /* 00690fe9 JE 0x69103a */
    s3_instruction(c, 0x00690febu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00690feb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00690fedu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00690fed MOV ECX,ESI */
    s3_instruction(c, 0x00690fefu, 2u, 0x10ffull, 0x0ull);
    {   /* 00690fef CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x690ff1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00690ff1u);
    s3_instruction(c, 0x00690ff1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00690ff1 MOV EDI,EAX */
    s3_instruction(c, 0x00690ff3u, 2u, 0xff85ull, 0x0ull);
    {   /* 00690ff3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00690ff5u, 2u, 0x4376ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0069103a; }  /* 00690ff5 JBE 0x69103a */
    s3_instruction(c, 0x00690ff7u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00690ff7 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00690ffau, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00690ffa MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00690ffdu, 3u, 0x8588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x8u));  /* 00690ffd MOV EBX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00691000u, 3u, 0x39148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[7]);  /* 00691000 LEA EDX,dword ptr [ECX + EDI*0x1] */
    s3_instruction(c, 0x00691003u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00691003 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691006u, 2u, 0xd33bull, 0x0ull);
    {   /* 00691006 CMP EDX,EBX */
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
    s3_instruction(c, 0x00691008u, 2u, 0x2d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00691037; }  /* 00691008 JA 0x691037 */
    s3_instruction(c, 0x0069100au, 4u, 0xc7d83ull, 0x0ull);
    {   /* 0069100a CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x0069100eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691014; }  /* 0069100e JNE 0x691014 */
    s3_instruction(c, 0x00691010u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00691010 MOV EBX,EDI */
    s3_instruction(c, 0x00691012u, 2u, 0xaebull, 0x0ull);
    goto L_0069101e;  /* 00691012 JMP 0x69101e */
L_00691014: ;
    s3_instruction(c, 0x00691014u, 3u, 0xc7d3bull, 0x0ull);
    {   /* 00691014 CMP EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691017u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00691017 MOV EBX,EDI */
    s3_instruction(c, 0x00691019u, 2u, 0x372ull, 0x0ull);
    if (c->eflags_cf) { goto L_0069101e; }  /* 00691019 JB 0x69101e */
    s3_instruction(c, 0x0069101bu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0069101b MOV EBX,dword ptr [EBP + 0xc] */
L_0069101e: ;
    s3_instruction(c, 0x0069101eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0069101e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00691020u, 1u, 0x53ull, 0x0ull);
    {   /* 00691020 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691021u, 2u, 0xc103ull, 0x0ull);
    {   /* 00691021 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00691023u, 1u, 0x50ull, 0x0ull);
    {   /* 00691023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691024u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691024 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691027u, 5u, 0x3cfbd4e8ull, 0x0ull);
    {   /* 00691027 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x69102cu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0069102cu);
    s3_instruction(c, 0x0069102cu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0069102c MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0069102fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0069102f ADD ESP,0xc */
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
    s3_instruction(c, 0x00691032u, 3u, 0x107801ull, 0x0ull);
    {   /* 00691032 ADD dword ptr [EAX + 0x10],EDI */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691035u, 2u, 0x3ebull, 0x0ull);
    goto L_0069103a;  /* 00691035 JMP 0x69103a */
L_00691037: ;
    s3_instruction(c, 0x00691037u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 00691037 MOV EBX,dword ptr [EBP + -0x4] */
L_0069103a: ;
    s3_instruction(c, 0x0069103au, 1u, 0x5full, 0x0ull);
    {   /* 0069103a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069103bu, 1u, 0x5eull, 0x0ull);
    {   /* 0069103b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069103cu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0069103c MOV EAX,EBX */
    s3_instruction(c, 0x0069103eu, 1u, 0x5bull, 0x0ull);
    {   /* 0069103e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069103fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0069103f LEAVE */
    s3_instruction(c, 0x00691040u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691040 RET 0x8 */
}
void fn_00691184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691184u, 1u, 0x55ull, 0x0ull);
    {   /* 00691184 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691185u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00691185 MOV EBP,ESP */
    s3_instruction(c, 0x00691187u, 1u, 0x51ull, 0x0ull);
    {   /* 00691187 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691188u, 1u, 0x51ull, 0x0ull);
    {   /* 00691188 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691189u, 4u, 0xf86583ull, 0x0ull);
    {   /* 00691189 AND dword ptr [EBP + -0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069118du, 1u, 0x53ull, 0x0ull);
    {   /* 0069118d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069118eu, 1u, 0x56ull, 0x0ull);
    {   /* 0069118e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069118fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069118f MOV ESI,ECX */
    s3_instruction(c, 0x00691191u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00691191 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00691194u, 2u, 0xc985ull, 0x0ull);
    {   /* 00691194 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691196u, 1u, 0x57ull, 0x0ull);
    {   /* 00691196 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691197u, 6u, 0x106840full, 0x0ull);
    if (c->eflags_zf) { goto L_006912a3; }  /* 00691197 JE 0x6912a3 */
    s3_instruction(c, 0x0069119du, 5u, 0xfffff45ee8ull, 0x0ull);
    {   /* 0069119d CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6911a2u);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x006911a2u);
    s3_instruction(c, 0x006911a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006911a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006911a4u, 6u, 0xf9840full, 0x0ull);
    if (c->eflags_zf) { goto L_006912a3; }  /* 006911a4 JE 0x6912a3 */
    s3_instruction(c, 0x006911aau, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 006911aa MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x006911adu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 006911ad MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x006911b0u, 3u, 0x81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1]);  /* 006911b0 LEA EBX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x006911b3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006911b3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006911b6u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006911b6 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006911b9u, 3u, 0x1798dull, 0x0ull);
    c->r[7] = (c->r[1] + 0x1u);  /* 006911b9 LEA EDI,dword ptr [ECX + 0x1] */
    s3_instruction(c, 0x006911bcu, 2u, 0xfb3bull, 0x0ull);
    {   /* 006911bc CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006911beu, 6u, 0xdf870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006912a3; }  /* 006911be JA 0x6912a3 */
    s3_instruction(c, 0x006911c4u, 3u, 0x8508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 006911c4 MOV EDX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006911c7u, 3u, 0x8c283ull, 0x0ull);
    {   /* 006911c7 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006911cau, 2u, 0xfa3bull, 0x0ull);
    {   /* 006911ca CMP EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006911ccu, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 006911cc MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x006911cfu, 6u, 0xce870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006912a3; }  /* 006911cf JA 0x6912a3 */
    s3_instruction(c, 0x006911d5u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 006911d5 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x006911d7u, 3u, 0xa3c8dull, 0x0ull);
    c->r[7] = (c->r[2] + c->r[1]);  /* 006911d7 LEA EDI,dword ptr [EDX + ECX*0x1] */
    s3_instruction(c, 0x006911dau, 2u, 0xd233ull, 0x0ull);
    {   /* 006911da XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006911dcu, 2u, 0x178aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 006911dc MOV DL,byte ptr [EDI] */
    s3_instruction(c, 0x006911deu, 3u, 0x3e283ull, 0x0ull);
    {   /* 006911de AND EDX,0x3 */
        uint32_t r_ = (c->r[2] & 0x3u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006911e1u, 3u, 0xea83ull, 0x0ull);
    {   /* 006911e1 SUB EDX,0x0 */
        uint32_t a_ = c->r[2], b_ = 0x0u;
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
    s3_instruction(c, 0x006911e4u, 6u, 0x95840full, 0x0ull);
    if (c->eflags_zf) { goto L_0069127f; }  /* 006911e4 JE 0x69127f */
    s3_instruction(c, 0x006911eau, 1u, 0x4aull, 0x0ull);
    {   /* 006911ea DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006911ebu, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069124c; }  /* 006911eb JE 0x69124c */
    s3_instruction(c, 0x006911edu, 1u, 0x4aull, 0x0ull);
    {   /* 006911ed DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006911eeu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00691224; }  /* 006911ee JE 0x691224 */
    s3_instruction(c, 0x006911f0u, 1u, 0x4aull, 0x0ull);
    {   /* 006911f0 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006911f1u, 6u, 0xac850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006912a3; }  /* 006911f1 JNE 0x6912a3 */
    s3_instruction(c, 0x006911f7u, 3u, 0x5418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x5u);  /* 006911f7 LEA EAX,dword ptr [ECX + 0x5] */
    s3_instruction(c, 0x006911fau, 2u, 0xc33bull, 0x0ull);
    {   /* 006911fa CMP EAX,EBX */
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
    s3_instruction(c, 0x006911fcu, 6u, 0xa1870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006912a3; }  /* 006911fc JA 0x6912a3 */
    s3_instruction(c, 0x00691202u, 3u, 0xfc453bull, 0x0ull);
    {   /* 00691202 CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691205u, 6u, 0x98870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006912a3; }  /* 00691205 JA 0x6912a3 */
    s3_instruction(c, 0x0069120bu, 2u, 0x46aull, 0x0ull);
    {   /* 0069120b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069120du, 1u, 0x47ull, 0x0ull);
    {   /* 0069120d INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069120eu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0069120e LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00691211u, 1u, 0x57ull, 0x0ull);
    {   /* 00691211 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691212u, 1u, 0x50ull, 0x0ull);
    {   /* 00691212 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691213u, 5u, 0x3cf9e8e8ull, 0x0ull);
    {   /* 00691213 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x691218u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00691218u);
    s3_instruction(c, 0x00691218u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00691218 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0069121bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0069121b ADD ESP,0xc */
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
    s3_instruction(c, 0x0069121eu, 4u, 0x5104683ull, 0x0ull);
    {   /* 0069121e ADD dword ptr [ESI + 0x10],0x5 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691222u, 2u, 0x7febull, 0x0ull);
    goto L_006912a3;  /* 00691222 JMP 0x6912a3 */
L_00691224: ;
    s3_instruction(c, 0x00691224u, 3u, 0x4418dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x4u);  /* 00691224 LEA EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00691227u, 2u, 0xc33bull, 0x0ull);
    {   /* 00691227 CMP EAX,EBX */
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
    s3_instruction(c, 0x00691229u, 2u, 0x7877ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006912a3; }  /* 00691229 JA 0x6912a3 */
    s3_instruction(c, 0x0069122bu, 3u, 0xfc453bull, 0x0ull);
    {   /* 0069122b CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069122eu, 2u, 0x7377ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006912a3; }  /* 0069122e JA 0x6912a3 */
    s3_instruction(c, 0x00691230u, 2u, 0x46aull, 0x0ull);
    {   /* 00691230 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691232u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00691232 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00691235u, 1u, 0x57ull, 0x0ull);
    {   /* 00691235 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691236u, 1u, 0x50ull, 0x0ull);
    {   /* 00691236 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691237u, 5u, 0x3cf9c4e8ull, 0x0ull);
    {   /* 00691237 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x69123cu);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0069123cu);
    s3_instruction(c, 0x0069123cu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0069123c MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0069123fu, 4u, 0x2f86dc1ull, 0x0ull);
    {   /* 0069123f SHR dword ptr [EBP + -0x8],0x2 */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
        wr32(ad_, (uint32_t)(shr32_f(c, rd32(ad_), 0x2u)));
    }
    s3_instruction(c, 0x00691243u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00691243 ADD ESP,0xc */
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
    s3_instruction(c, 0x00691246u, 4u, 0x4104683ull, 0x0ull);
    {   /* 00691246 ADD dword ptr [ESI + 0x10],0x4 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069124au, 2u, 0x57ebull, 0x0ull);
    goto L_006912a3;  /* 0069124a JMP 0x6912a3 */
L_0069124c: ;
    s3_instruction(c, 0x0069124cu, 3u, 0x2c183ull, 0x0ull);
    {   /* 0069124c ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x0069124fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0069124f CMP ECX,EBX */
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
    s3_instruction(c, 0x00691251u, 2u, 0x5077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006912a3; }  /* 00691251 JA 0x6912a3 */
    s3_instruction(c, 0x00691253u, 3u, 0xfc4d3bull, 0x0ull);
    {   /* 00691253 CMP ECX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691256u, 2u, 0x4b77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006912a3; }  /* 00691256 JA 0x6912a3 */
    s3_instruction(c, 0x00691258u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00691258 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0069125au, 3u, 0x104803ull, 0x0ull);
    {   /* 0069125a ADD ECX,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x10u));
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
    s3_instruction(c, 0x0069125du, 2u, 0x26aull, 0x0ull);
    {   /* 0069125d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069125fu, 1u, 0x51ull, 0x0ull);
    {   /* 0069125f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691260u, 3u, 0xfe458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffeu);  /* 00691260 LEA EAX,dword ptr [EBP + -0x2] */
    s3_instruction(c, 0x00691263u, 1u, 0x50ull, 0x0ull);
    {   /* 00691263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691264u, 5u, 0x3cf997e8ull, 0x0ull);
    {   /* 00691264 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x691269u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00691269u);
    s3_instruction(c, 0x00691269u, 4u, 0xfe45b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffffeu)));  /* 00691269 MOVZX EAX,word ptr [EBP + -0x2] */
    s3_instruction(c, 0x0069126du, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0069126d MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00691270u, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 00691270 SHR EAX,0x2 */
    s3_instruction(c, 0x00691273u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00691273 ADD ESP,0xc */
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
    s3_instruction(c, 0x00691276u, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00691276 MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x00691279u, 4u, 0x2104683ull, 0x0ull);
    {   /* 00691279 ADD dword ptr [ESI + 0x10],0x2 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069127du, 2u, 0x24ebull, 0x0ull);
    goto L_006912a3;  /* 0069127d JMP 0x6912a3 */
L_0069127f: ;
    s3_instruction(c, 0x0069127fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0069127f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00691281u, 3u, 0x104803ull, 0x0ull);
    {   /* 00691281 ADD ECX,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x10u));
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
    s3_instruction(c, 0x00691284u, 2u, 0x16aull, 0x0ull);
    {   /* 00691284 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691286u, 1u, 0x51ull, 0x0ull);
    {   /* 00691286 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691287u, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 00691287 LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x0069128au, 1u, 0x50ull, 0x0ull);
    {   /* 0069128a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069128bu, 5u, 0x3cf970e8ull, 0x0ull);
    {   /* 0069128b CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x691290u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00691290u);
    s3_instruction(c, 0x00691290u, 4u, 0xff45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffffu)));  /* 00691290 MOVZX EAX,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x00691294u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00691294 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00691297u, 3u, 0x2e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x2u);  /* 00691297 SHR EAX,0x2 */
    s3_instruction(c, 0x0069129au, 3u, 0xcc483ull, 0x0ull);
    {   /* 0069129a ADD ESP,0xc */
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
    s3_instruction(c, 0x0069129du, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0069129d MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x006912a0u, 3u, 0x1046ffull, 0x0ull);
    {   /* 006912a0 INC dword ptr [ESI + 0x10] */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
L_006912a3: ;
    s3_instruction(c, 0x006912a3u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006912a3 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006912a6u, 1u, 0x5full, 0x0ull);
    {   /* 006912a6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006912a7u, 1u, 0x5eull, 0x0ull);
    {   /* 006912a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006912a8u, 1u, 0x5bull, 0x0ull);
    {   /* 006912a8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006912a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006912a9 LEAVE */
    s3_instruction(c, 0x006912aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006912aa RET */
}
void fn_006913c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006913c1u, 1u, 0x55ull, 0x0ull);
    {   /* 006913c1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006913c2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006913c2 MOV EBP,ESP */
    s3_instruction(c, 0x006913c4u, 1u, 0x51ull, 0x0ull);
    {   /* 006913c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006913c5u, 1u, 0x53ull, 0x0ull);
    {   /* 006913c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006913c6u, 1u, 0x56ull, 0x0ull);
    {   /* 006913c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006913c7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006913c7 MOV ESI,ECX */
    s3_instruction(c, 0x006913c9u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006913c9 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006913ccu, 2u, 0xc985ull, 0x0ull);
    {   /* 006913cc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006913ceu, 1u, 0x57ull, 0x0ull);
    {   /* 006913ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006913cfu, 6u, 0x80840full, 0x0ull);
    if (c->eflags_zf) { goto L_00691455; }  /* 006913cf JE 0x691455 */
    s3_instruction(c, 0x006913d5u, 5u, 0xfffff226e8ull, 0x0ull);
    {   /* 006913d5 CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6913dau);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x006913dau);
    s3_instruction(c, 0x006913dau, 2u, 0xc085ull, 0x0ull);
    {   /* 006913da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006913dcu, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00691455; }  /* 006913dc JE 0x691455 */
    s3_instruction(c, 0x006913deu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006913de MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006913e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006913e0 MOV ECX,ESI */
    s3_instruction(c, 0x006913e2u, 2u, 0x10ffull, 0x0ull);
    {   /* 006913e2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6913e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006913e4u);
    s3_instruction(c, 0x006913e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006913e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006913e6u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006913e6 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006913e9u, 2u, 0x6476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0069144f; }  /* 006913e9 JBE 0x69144f */
    s3_instruction(c, 0x006913ebu, 3u, 0x1c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 006913eb MOV EDX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x006913eeu, 3u, 0x105603ull, 0x0ull);
    {   /* 006913ee ADD EDX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006913f1u, 3u, 0x3c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[0]);  /* 006913f1 LEA EDI,dword ptr [EAX + EAX*0x1] */
    s3_instruction(c, 0x006913f4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006913f4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006913f7u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006913f7 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006913fau, 2u, 0xd703ull, 0x0ull);
    {   /* 006913fa ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006913fcu, 2u, 0xca3bull, 0x0ull);
    {   /* 006913fc CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006913feu, 2u, 0x4f77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0069144f; }  /* 006913fe JA 0x69144f */
    s3_instruction(c, 0x00691400u, 3u, 0x8588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x8u));  /* 00691400 MOV EBX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00691403u, 3u, 0x39148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[7]);  /* 00691403 LEA EDX,dword ptr [ECX + EDI*0x1] */
    s3_instruction(c, 0x00691406u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00691406 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691409u, 2u, 0xd33bull, 0x0ull);
    {   /* 00691409 CMP EDX,EBX */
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
    s3_instruction(c, 0x0069140bu, 2u, 0x4277ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0069144f; }  /* 0069140b JA 0x69144f */
    s3_instruction(c, 0x0069140du, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0069140d MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00691410u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00691410 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691412u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 00691412 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00691415u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069141d; }  /* 00691415 JE 0x69141d */
    s3_instruction(c, 0x00691417u, 2u, 0xd33bull, 0x0ull);
    {   /* 00691417 CMP EDX,EBX */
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
    s3_instruction(c, 0x00691419u, 2u, 0x272ull, 0x0ull);
    if (c->eflags_cf) { goto L_0069141d; }  /* 00691419 JB 0x69141d */
    s3_instruction(c, 0x0069141bu, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 0069141b MOV EDX,EBX */
L_0069141d: ;
    s3_instruction(c, 0x0069141du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0069141d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0069141fu, 2u, 0xd203ull, 0x0ull);
    {   /* 0069141f ADD EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691421u, 1u, 0x52ull, 0x0ull);
    {   /* 00691421 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691422u, 2u, 0xc103ull, 0x0ull);
    {   /* 00691422 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00691424u, 1u, 0x50ull, 0x0ull);
    {   /* 00691424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691425u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691425 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691428u, 5u, 0x3cf7d3e8ull, 0x0ull);
    {   /* 00691428 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x69142du);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0069142du);
    s3_instruction(c, 0x0069142du, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0069142d MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00691430u, 3u, 0x107e01ull, 0x0ull);
    {   /* 00691430 ADD dword ptr [ESI + 0x10],EDI */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691433u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00691433 ADD ESP,0xc */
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
    s3_instruction(c, 0x00691436u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00691436 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691438u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00691442; }  /* 00691438 JE 0x691442 */
    s3_instruction(c, 0x0069143au, 3u, 0xff438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xffffffffu);  /* 0069143a LEA EAX,dword ptr [EBX + -0x1] */
    s3_instruction(c, 0x0069143du, 3u, 0xfc4539ull, 0x0ull);
    {   /* 0069143d CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00691440u, 2u, 0x373ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00691445; }  /* 00691440 JAE 0x691445 */
L_00691442: ;
    s3_instruction(c, 0x00691442u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00691442 MOV EAX,dword ptr [EBP + -0x4] */
L_00691445: ;
    s3_instruction(c, 0x00691445u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00691445 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00691448u, 5u, 0x41248366ull, 0x0ull);
    {   /* 00691448 AND word ptr [ECX + EAX*0x2],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 2u);
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069144du, 2u, 0xdebull, 0x0ull);
    goto L_0069145c;  /* 0069144d JMP 0x69145c */
L_0069144f: ;
    s3_instruction(c, 0x0069144fu, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 0069144f CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00691453u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069145c; }  /* 00691453 JNE 0x69145c */
L_00691455: ;
    s3_instruction(c, 0x00691455u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00691455 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00691458u, 4u, 0x208366ull, 0x0ull);
    {   /* 00691458 AND word ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd16(ad_) & 0x0u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069145c: ;
    s3_instruction(c, 0x0069145cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0069145c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0069145fu, 1u, 0x5full, 0x0ull);
    {   /* 0069145f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00691460u, 1u, 0x5eull, 0x0ull);
    {   /* 00691460 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691461u, 1u, 0x5bull, 0x0ull);
    {   /* 00691461 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00691462u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00691462 LEAVE */
    s3_instruction(c, 0x00691463u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691463 RET 0x8 */
}
void fn_00691466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691466u, 1u, 0x55ull, 0x0ull);
    {   /* 00691466 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691467u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00691467 MOV EBP,ESP */
    s3_instruction(c, 0x00691469u, 1u, 0x51ull, 0x0ull);
    {   /* 00691469 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069146au, 1u, 0x53ull, 0x0ull);
    {   /* 0069146a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069146bu, 1u, 0x56ull, 0x0ull);
    {   /* 0069146b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069146cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069146c MOV ESI,ECX */
    s3_instruction(c, 0x0069146eu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0069146e MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00691471u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00691471 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691473u, 2u, 0xc985ull, 0x0ull);
    {   /* 00691473 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691475u, 1u, 0x57ull, 0x0ull);
    {   /* 00691475 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691476u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00691476 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00691479u, 2u, 0x6474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006914df; }  /* 00691479 JE 0x6914df */
    s3_instruction(c, 0x0069147bu, 5u, 0xfffff180e8ull, 0x0ull);
    {   /* 0069147b CALL 0x690600 */
        c->r[4] -= 4; wr32(c->r[4], 0x691480u);
        recomp_call(c, 0x690600u);
    }
    s3_verify_return(c, 0x00691480u);
    s3_instruction(c, 0x00691480u, 2u, 0xc085ull, 0x0ull);
    {   /* 00691480 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691482u, 2u, 0x5b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006914df; }  /* 00691482 JE 0x6914df */
    s3_instruction(c, 0x00691484u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691484 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691486u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691486 MOV ECX,ESI */
    s3_instruction(c, 0x00691488u, 2u, 0x10ffull, 0x0ull);
    {   /* 00691488 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x69148au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069148au);
    s3_instruction(c, 0x0069148au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0069148a MOV EDI,EAX */
    s3_instruction(c, 0x0069148cu, 2u, 0xff85ull, 0x0ull);
    {   /* 0069148c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069148eu, 2u, 0x4f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_006914df; }  /* 0069148e JBE 0x6914df */
    s3_instruction(c, 0x00691490u, 3u, 0x1c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x1cu));  /* 00691490 MOV EDX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00691493u, 3u, 0x105603ull, 0x0ull);
    {   /* 00691493 ADD EDX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691496u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00691496 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00691499u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00691499 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0069149cu, 2u, 0xd703ull, 0x0ull);
    {   /* 0069149c ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069149eu, 2u, 0xca3bull, 0x0ull);
    {   /* 0069149e CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006914a0u, 2u, 0x3d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006914df; }  /* 006914a0 JA 0x6914df */
    s3_instruction(c, 0x006914a2u, 3u, 0x8588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x8u));  /* 006914a2 MOV EBX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x006914a5u, 3u, 0x39148dull, 0x0ull);
    c->r[2] = (c->r[1] + c->r[7]);  /* 006914a5 LEA EDX,dword ptr [ECX + EDI*0x1] */
    s3_instruction(c, 0x006914a8u, 3u, 0x8c383ull, 0x0ull);
    {   /* 006914a8 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006914abu, 2u, 0xd33bull, 0x0ull);
    {   /* 006914ab CMP EDX,EBX */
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
    s3_instruction(c, 0x006914adu, 2u, 0x2d77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006914dc; }  /* 006914ad JA 0x6914dc */
    s3_instruction(c, 0x006914afu, 4u, 0xc7d83ull, 0x0ull);
    {   /* 006914af CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x006914b3u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006914b9; }  /* 006914b3 JNE 0x6914b9 */
    s3_instruction(c, 0x006914b5u, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 006914b5 MOV EBX,EDI */
    s3_instruction(c, 0x006914b7u, 2u, 0xaebull, 0x0ull);
    goto L_006914c3;  /* 006914b7 JMP 0x6914c3 */
L_006914b9: ;
    s3_instruction(c, 0x006914b9u, 3u, 0xc7d3bull, 0x0ull);
    {   /* 006914b9 CMP EDI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006914bcu, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 006914bc MOV EBX,EDI */
    s3_instruction(c, 0x006914beu, 2u, 0x372ull, 0x0ull);
    if (c->eflags_cf) { goto L_006914c3; }  /* 006914be JB 0x6914c3 */
    s3_instruction(c, 0x006914c0u, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 006914c0 MOV EBX,dword ptr [EBP + 0xc] */
L_006914c3: ;
    s3_instruction(c, 0x006914c3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006914c3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006914c5u, 1u, 0x53ull, 0x0ull);
    {   /* 006914c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006914c6u, 2u, 0xc103ull, 0x0ull);
    {   /* 006914c6 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006914c8u, 1u, 0x50ull, 0x0ull);
    {   /* 006914c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006914c9u, 3u, 0x875ffull, 0x0ull);
    {   /* 006914c9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006914ccu, 5u, 0x3cf72fe8ull, 0x0ull);
    {   /* 006914cc CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6914d1u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x006914d1u);
    s3_instruction(c, 0x006914d1u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 006914d1 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006914d4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006914d4 ADD ESP,0xc */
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
    s3_instruction(c, 0x006914d7u, 3u, 0x107e01ull, 0x0ull);
    {   /* 006914d7 ADD dword ptr [ESI + 0x10],EDI */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006914dau, 2u, 0x3ebull, 0x0ull);
    goto L_006914df;  /* 006914da JMP 0x6914df */
L_006914dc: ;
    s3_instruction(c, 0x006914dcu, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 006914dc MOV EBX,dword ptr [EBP + -0x4] */
L_006914df: ;
    s3_instruction(c, 0x006914dfu, 1u, 0x5full, 0x0ull);
    {   /* 006914df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006914e0u, 1u, 0x5eull, 0x0ull);
    {   /* 006914e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006914e1u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006914e1 MOV EAX,EBX */
    s3_instruction(c, 0x006914e3u, 1u, 0x5bull, 0x0ull);
    {   /* 006914e3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006914e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006914e4 LEAVE */
    s3_instruction(c, 0x006914e5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006914e5 RET 0x8 */
}
void fn_00691528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691528u, 5u, 0xaa3a2cb8ull, 0x0ull);
    c->r[0] = 0xaa3a2cu;  /* 00691528 MOV EAX,0xaa3a2c */
    s3_instruction(c, 0x0069152du, 5u, 0x3cf666e8ull, 0x0ull);
    {   /* 0069152d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x691532u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00691532u);
    s3_instruction(c, 0x00691532u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00691532 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00691535u, 1u, 0x56ull, 0x0ull);
    {   /* 00691535 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691536u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691536 MOV ESI,ECX */
    s3_instruction(c, 0x00691538u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00691538 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0069153bu, 5u, 0xfffff09ce8ull, 0x0ull);
    {   /* 0069153b CALL 0x6905dc */
        c->r[4] -= 4; wr32(c->r[4], 0x691540u);
        recomp_call(c, 0x6905dcu);
    }
    s3_verify_return(c, 0x00691540u);
    s3_instruction(c, 0x00691540u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00691540 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00691543u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00691543 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00691545u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00691545 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691549u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00691549 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0069154cu, 1u, 0x52ull, 0x0ull);
    {   /* 0069154c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069154du, 3u, 0x850ffull, 0x0ull);
    {   /* 0069154d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x691550u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691550u);
    s3_instruction(c, 0x00691550u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00691550 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00691553u, 5u, 0xfffff152e8ull, 0x0ull);
    {   /* 00691553 CALL 0x6906aa */
        c->r[4] -= 4; wr32(c->r[4], 0x691558u);
        CALL_FN(006906aa);
    }
    s3_verify_return(c, 0x00691558u);
    s3_instruction(c, 0x00691558u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691558 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069155au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0069155a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0069155du, 1u, 0x51ull, 0x0ull);
    {   /* 0069155d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069155eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069155e MOV ECX,ESI */
    s3_instruction(c, 0x00691560u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00691560 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x691563u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691563u);
    s3_instruction(c, 0x00691563u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00691563 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691567u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00691567 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0069156au, 5u, 0xfffff08ce8ull, 0x0ull);
    {   /* 0069156a CALL 0x6905fb */
        c->r[4] -= 4; wr32(c->r[4], 0x69156fu);
        recomp_call(c, 0x6905fbu);
    }
    s3_verify_return(c, 0x0069156fu);
    s3_instruction(c, 0x0069156fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0069156f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00691572u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691572 MOV EAX,ESI */
    s3_instruction(c, 0x00691574u, 1u, 0x5eull, 0x0ull);
    {   /* 00691574 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691575u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00691575 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0069157cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0069157c LEAVE */
    s3_instruction(c, 0x0069157du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069157d RET 0x4 */
}
void fn_00691802(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691802u, 1u, 0x56ull, 0x0ull);
    {   /* 00691802 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691803u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691803 MOV ESI,ECX */
    s3_instruction(c, 0x00691805u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00691805 CALL 0x691822 */
        c->r[4] -= 4; wr32(c->r[4], 0x69180au);
        CALL_FN(00691822);
    }
    s3_verify_return(c, 0x0069180au);
    s3_instruction(c, 0x0069180au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0069180a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069180fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0069181c; }  /* 0069180f JE 0x69181c */
    s3_instruction(c, 0x00691811u, 1u, 0x56ull, 0x0ull);
    {   /* 00691811 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691812u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00691812 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00691817u, 5u, 0xffd719d1e8ull, 0x0ull);
    {   /* 00691817 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x69181cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0069181cu);
L_0069181c: ;
    s3_instruction(c, 0x0069181cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069181c MOV EAX,ESI */
    s3_instruction(c, 0x0069181eu, 1u, 0x5eull, 0x0ull);
    {   /* 0069181e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069181fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069181f RET 0x4 */
}
void fn_00691822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691822u, 6u, 0xaf864801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8648u));  /* 00691822 MOV dword ptr [ECX],0xaf8648 */
    s3_instruction(c, 0x00691828u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691828 RET */
}
void fn_00691829(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691829u, 5u, 0xaa3a40b8ull, 0x0ull);
    c->r[0] = 0xaa3a40u;  /* 00691829 MOV EAX,0xaa3a40 */
    s3_instruction(c, 0x0069182eu, 5u, 0x3cf365e8ull, 0x0ull);
    {   /* 0069182e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x691833u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00691833u);
    s3_instruction(c, 0x00691833u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00691833 SUB ESP,0xc */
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
    s3_instruction(c, 0x00691836u, 1u, 0x56ull, 0x0ull);
    {   /* 00691836 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691837u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691837 MOV ESI,ECX */
    s3_instruction(c, 0x00691839u, 1u, 0x56ull, 0x0ull);
    {   /* 00691839 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069183au, 3u, 0x875ffull, 0x0ull);
    {   /* 0069183a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069183du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0069183d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00691840u, 5u, 0xfffff7fee8ull, 0x0ull);
    {   /* 00691840 CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x691845u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00691845u);
    s3_instruction(c, 0x00691845u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691845 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691848u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00691848 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069184cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0069184c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0069184fu, 1u, 0x50ull, 0x0ull);
    {   /* 0069184f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691850u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691850 MOV ECX,ESI */
    s3_instruction(c, 0x00691852u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00691852 CALL 0x691893 */
        c->r[4] -= 4; wr32(c->r[4], 0x691857u);
        CALL_FN(00691893);
    }
    s3_verify_return(c, 0x00691857u);
    s3_instruction(c, 0x00691857u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00691857 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069185bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0069185b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0069185eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0069185e MOV ESI,EAX */
    s3_instruction(c, 0x00691860u, 5u, 0xfffff82be8ull, 0x0ull);
    {   /* 00691860 CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x691865u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00691865u);
    s3_instruction(c, 0x00691865u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00691865 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00691868u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691868 MOV EAX,ESI */
    s3_instruction(c, 0x0069186au, 1u, 0x5eull, 0x0ull);
    {   /* 0069186a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069186bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0069186b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00691872u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00691872 LEAVE */
    s3_instruction(c, 0x00691873u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691873 RET 0x4 */
}
void fn_00691876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691876u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00691876 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069187au, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069187a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069187eu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069188b; }  /* 0069187e JNE 0x69188b */
    s3_instruction(c, 0x00691880u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00691880 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691884u, 5u, 0xae8ull, 0x0ull);
    {   /* 00691884 CALL 0x691893 */
        c->r[4] -= 4; wr32(c->r[4], 0x691889u);
        CALL_FN(00691893);
    }
    s3_verify_return(c, 0x00691889u);
    s3_instruction(c, 0x00691889u, 2u, 0x5ebull, 0x0ull);
    goto L_00691890;  /* 00691889 JMP 0x691890 */
L_0069188b: ;
    s3_instruction(c, 0x0069188bu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 0069188b CALL 0x691829 */
        c->r[4] -= 4; wr32(c->r[4], 0x691890u);
        CALL_FN(00691829);
    }
    s3_verify_return(c, 0x00691890u);
L_00691890: ;
    s3_instruction(c, 0x00691890u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691890 RET 0x8 */
}
void fn_00691893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691893u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00691893 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00691897u, 2u, 0x6aull, 0x0ull);
    {   /* 00691897 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691899u, 5u, 0xfffff07de8ull, 0x0ull);
    {   /* 00691899 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x69189eu);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x0069189eu);
    s3_instruction(c, 0x0069189eu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 0069189e MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006918a2u, 2u, 0x6aull, 0x0ull);
    {   /* 006918a2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006918a4u, 5u, 0xfffff0e6e8ull, 0x0ull);
    {   /* 006918a4 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6918a9u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x006918a9u);
    s3_instruction(c, 0x006918a9u, 2u, 0x16aull, 0x0ull);
    {   /* 006918a9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006918abu, 1u, 0x58ull, 0x0ull);
    {   /* 006918ab POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006918acu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006918ac RET 0x8 */
}
void fn_006918af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006918afu, 5u, 0xaa3a54b8ull, 0x0ull);
    c->r[0] = 0xaa3a54u;  /* 006918af MOV EAX,0xaa3a54 */
    s3_instruction(c, 0x006918b4u, 5u, 0x3cf2dfe8ull, 0x0ull);
    {   /* 006918b4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6918b9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006918b9u);
    s3_instruction(c, 0x006918b9u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 006918b9 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x006918bcu, 1u, 0x56ull, 0x0ull);
    {   /* 006918bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006918bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006918bd MOV ESI,ECX */
    s3_instruction(c, 0x006918bfu, 1u, 0x56ull, 0x0ull);
    {   /* 006918bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006918c0u, 3u, 0x875ffull, 0x0ull);
    {   /* 006918c0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006918c3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006918c3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006918c6u, 5u, 0xfffff82be8ull, 0x0ull);
    {   /* 006918c6 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6918cbu);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x006918cbu);
    s3_instruction(c, 0x006918cbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006918cb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006918cfu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 006918cf CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006918d3u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006918d9; }  /* 006918d3 JNE 0x6918d9 */
    s3_instruction(c, 0x006918d5u, 2u, 0xf633ull, 0x0ull);
    {   /* 006918d5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006918d7u, 2u, 0x10ebull, 0x0ull);
    goto L_006918e9;  /* 006918d7 JMP 0x6918e9 */
L_006918d9: ;
    s3_instruction(c, 0x006918d9u, 3u, 0x875ffull, 0x0ull);
    {   /* 006918d9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006918dcu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006918dc LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006918dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006918df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006918e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006918e0 MOV ECX,ESI */
    s3_instruction(c, 0x006918e2u, 5u, 0x39e8ull, 0x0ull);
    {   /* 006918e2 CALL 0x691920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6918e7u);
        CALL_FN(00691920);
    }
    s3_verify_return(c, 0x006918e7u);
    s3_instruction(c, 0x006918e7u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006918e7 MOV ESI,EAX */
L_006918e9: ;
    s3_instruction(c, 0x006918e9u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006918e9 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006918ecu, 5u, 0xfffff865e8ull, 0x0ull);
    {   /* 006918ec CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x6918f1u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x006918f1u);
    s3_instruction(c, 0x006918f1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006918f1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006918f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006918f4 MOV EAX,ESI */
    s3_instruction(c, 0x006918f6u, 1u, 0x5eull, 0x0ull);
    {   /* 006918f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006918f7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006918f7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006918feu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006918fe LEAVE */
    s3_instruction(c, 0x006918ffu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006918ff RET 0x4 */
}
void fn_00691902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691902u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00691902 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00691906u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00691906 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069190au, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069190a PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069190eu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691917; }  /* 0069190e JNE 0x691917 */
    s3_instruction(c, 0x00691910u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00691910 CALL 0x6918af */
        c->r[4] -= 4; wr32(c->r[4], 0x691915u);
        CALL_FN(006918af);
    }
    s3_verify_return(c, 0x00691915u);
    s3_instruction(c, 0x00691915u, 2u, 0x6ebull, 0x0ull);
    goto L_0069191d;  /* 00691915 JMP 0x69191d */
L_00691917: ;
    s3_instruction(c, 0x00691917u, 1u, 0x50ull, 0x0ull);
    {   /* 00691917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691918u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00691918 CALL 0x691920 */
        c->r[4] -= 4; wr32(c->r[4], 0x69191du);
        CALL_FN(00691920);
    }
    s3_verify_return(c, 0x0069191du);
L_0069191d: ;
    s3_instruction(c, 0x0069191du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069191d RET 0x8 */
}
void fn_00691920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691920u, 1u, 0x56ull, 0x0ull);
    {   /* 00691920 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691921u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00691921 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00691925u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691925 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691927u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691927 MOV ECX,ESI */
    s3_instruction(c, 0x00691929u, 3u, 0x450ffull, 0x0ull);
    {   /* 00691929 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x69192cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069192cu);
    s3_instruction(c, 0x0069192cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069192c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069192eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069192e MOV ECX,ESI */
    s3_instruction(c, 0x00691930u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00691930 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x691933u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691933u);
    s3_instruction(c, 0x00691933u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00691933 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00691936u, 1u, 0x5eull, 0x0ull);
    {   /* 00691936 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691937u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691937 RET 0x8 */
}
void fn_0069194f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069194fu, 1u, 0x56ull, 0x0ull);
    {   /* 0069194f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691950u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691950 MOV ESI,ECX */
    s3_instruction(c, 0x00691952u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00691952 CALL 0x69196f */
        c->r[4] -= 4; wr32(c->r[4], 0x691957u);
        CALL_FN(0069196f);
    }
    s3_verify_return(c, 0x00691957u);
    s3_instruction(c, 0x00691957u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00691957 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069195cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00691969; }  /* 0069195c JE 0x691969 */
    s3_instruction(c, 0x0069195eu, 1u, 0x56ull, 0x0ull);
    {   /* 0069195e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069195fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0069195f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00691964u, 5u, 0xffd71884e8ull, 0x0ull);
    {   /* 00691964 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x691969u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00691969u);
L_00691969: ;
    s3_instruction(c, 0x00691969u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691969 MOV EAX,ESI */
    s3_instruction(c, 0x0069196bu, 1u, 0x5eull, 0x0ull);
    {   /* 0069196b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069196cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069196c RET 0x4 */
}
void fn_0069196f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069196fu, 6u, 0xaf864801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8648u));  /* 0069196f MOV dword ptr [ECX],0xaf8648 */
    s3_instruction(c, 0x00691975u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691975 RET */
}
void fn_0069197b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069197bu, 5u, 0xaa3a68b8ull, 0x0ull);
    c->r[0] = 0xaa3a68u;  /* 0069197b MOV EAX,0xaa3a68 */
    s3_instruction(c, 0x00691980u, 5u, 0x3cf213e8ull, 0x0ull);
    {   /* 00691980 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x691985u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00691985u);
    s3_instruction(c, 0x00691985u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00691985 SUB ESP,0xc */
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
    s3_instruction(c, 0x00691988u, 1u, 0x56ull, 0x0ull);
    {   /* 00691988 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691989u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691989 MOV ESI,ECX */
    s3_instruction(c, 0x0069198bu, 1u, 0x56ull, 0x0ull);
    {   /* 0069198b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069198cu, 3u, 0x875ffull, 0x0ull);
    {   /* 0069198c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069198fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0069198f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00691992u, 5u, 0xfffff6ace8ull, 0x0ull);
    {   /* 00691992 CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x691997u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00691997u);
    s3_instruction(c, 0x00691997u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691997 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069199au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0069199a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069199eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0069199e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006919a1u, 1u, 0x50ull, 0x0ull);
    {   /* 006919a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006919a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006919a2 MOV ECX,ESI */
    s3_instruction(c, 0x006919a4u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 006919a4 CALL 0x6919e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6919a9u);
        CALL_FN(006919e5);
    }
    s3_verify_return(c, 0x006919a9u);
    s3_instruction(c, 0x006919a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006919a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006919adu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006919ad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006919b0u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006919b0 MOV ESI,EAX */
    s3_instruction(c, 0x006919b2u, 5u, 0xfffff6d9e8ull, 0x0ull);
    {   /* 006919b2 CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x6919b7u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x006919b7u);
    s3_instruction(c, 0x006919b7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006919b7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006919bau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006919ba MOV EAX,ESI */
    s3_instruction(c, 0x006919bcu, 1u, 0x5eull, 0x0ull);
    {   /* 006919bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006919bdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006919bd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006919c4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006919c4 LEAVE */
    s3_instruction(c, 0x006919c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006919c5 RET 0x4 */
}
void fn_006919e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006919e5u, 1u, 0x53ull, 0x0ull);
    {   /* 006919e5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006919e6u, 1u, 0x56ull, 0x0ull);
    {   /* 006919e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006919e7u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 006919e7 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006919ebu, 1u, 0x57ull, 0x0ull);
    {   /* 006919eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006919ecu, 4u, 0x142474ffull, 0x0ull);
    {   /* 006919ec PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006919f0u, 1u, 0x56ull, 0x0ull);
    {   /* 006919f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006919f1u, 5u, 0xfffffe80e8ull, 0x0ull);
    {   /* 006919f1 CALL 0x691876 */
        c->r[4] -= 4; wr32(c->r[4], 0x6919f6u);
        CALL_FN(00691876);
    }
    s3_verify_return(c, 0x006919f6u);
    s3_instruction(c, 0x006919f6u, 2u, 0xff33ull, 0x0ull);
    {   /* 006919f6 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006919f8u, 1u, 0x57ull, 0x0ull);
    {   /* 006919f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006919f9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006919f9 MOV ECX,ESI */
    s3_instruction(c, 0x006919fbu, 5u, 0xffffef1be8ull, 0x0ull);
    {   /* 006919fb CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x691a00u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00691a00u);
    s3_instruction(c, 0x00691a00u, 1u, 0x57ull, 0x0ull);
    {   /* 00691a00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a01u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691a01 MOV ECX,ESI */
    s3_instruction(c, 0x00691a03u, 5u, 0xffffef4ce8ull, 0x0ull);
    {   /* 00691a03 CALL 0x690954 */
        c->r[4] -= 4; wr32(c->r[4], 0x691a08u);
        CALL_FN(00690954);
    }
    s3_verify_return(c, 0x00691a08u);
    s3_instruction(c, 0x00691a08u, 1u, 0x57ull, 0x0ull);
    {   /* 00691a08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a09u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691a09 MOV ECX,ESI */
    s3_instruction(c, 0x00691a0bu, 5u, 0xffffef44e8ull, 0x0ull);
    {   /* 00691a0b CALL 0x690954 */
        c->r[4] -= 4; wr32(c->r[4], 0x691a10u);
        CALL_FN(00690954);
    }
    s3_verify_return(c, 0x00691a10u);
    s3_instruction(c, 0x00691a10u, 2u, 0x266aull, 0x0ull);
    {   /* 00691a10 PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a12u, 1u, 0x5bull, 0x0ull);
    {   /* 00691a12 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00691a13: ;
    s3_instruction(c, 0x00691a13u, 1u, 0x57ull, 0x0ull);
    {   /* 00691a13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a14u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691a14 MOV ECX,ESI */
    s3_instruction(c, 0x00691a16u, 5u, 0xffffef74e8ull, 0x0ull);
    {   /* 00691a16 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x691a1bu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00691a1bu);
    s3_instruction(c, 0x00691a1bu, 1u, 0x57ull, 0x0ull);
    {   /* 00691a1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a1cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691a1c MOV ECX,ESI */
    s3_instruction(c, 0x00691a1eu, 5u, 0xffffef6ce8ull, 0x0ull);
    {   /* 00691a1e CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x691a23u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00691a23u);
    s3_instruction(c, 0x00691a23u, 1u, 0x4bull, 0x0ull);
    {   /* 00691a23 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691a24u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00691a13; }  /* 00691a24 JNE 0x691a13 */
    s3_instruction(c, 0x00691a26u, 2u, 0x16aull, 0x0ull);
    {   /* 00691a26 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a28u, 1u, 0x58ull, 0x0ull);
    {   /* 00691a28 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00691a29u, 1u, 0x5full, 0x0ull);
    {   /* 00691a29 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00691a2au, 1u, 0x5eull, 0x0ull);
    {   /* 00691a2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691a2bu, 1u, 0x5bull, 0x0ull);
    {   /* 00691a2b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00691a2cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691a2c RET 0x8 */
}
void fn_00691a2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691a2fu, 5u, 0xaa3a7cb8ull, 0x0ull);
    c->r[0] = 0xaa3a7cu;  /* 00691a2f MOV EAX,0xaa3a7c */
    s3_instruction(c, 0x00691a34u, 5u, 0x3cf15fe8ull, 0x0ull);
    {   /* 00691a34 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x691a39u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00691a39u);
    s3_instruction(c, 0x00691a39u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00691a39 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00691a3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00691a3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a3du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691a3d MOV ESI,ECX */
    s3_instruction(c, 0x00691a3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00691a3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a40u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691a40 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a43u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00691a43 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00691a46u, 5u, 0xfffff6abe8ull, 0x0ull);
    {   /* 00691a46 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x691a4bu);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00691a4bu);
    s3_instruction(c, 0x00691a4bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00691a4b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691a4fu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00691a4f CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00691a53u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691a59; }  /* 00691a53 JNE 0x691a59 */
    s3_instruction(c, 0x00691a55u, 2u, 0xf633ull, 0x0ull);
    {   /* 00691a55 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691a57u, 2u, 0x10ebull, 0x0ull);
    goto L_00691a69;  /* 00691a57 JMP 0x691a69 */
L_00691a59: ;
    s3_instruction(c, 0x00691a59u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691a59 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a5cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00691a5c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00691a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00691a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691a60u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691a60 MOV ECX,ESI */
    s3_instruction(c, 0x00691a62u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00691a62 CALL 0x691aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x691a67u);
        CALL_FN(00691aa0);
    }
    s3_verify_return(c, 0x00691a67u);
    s3_instruction(c, 0x00691a67u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00691a67 MOV ESI,EAX */
L_00691a69: ;
    s3_instruction(c, 0x00691a69u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00691a69 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00691a6cu, 5u, 0xfffff6e5e8ull, 0x0ull);
    {   /* 00691a6c CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x691a71u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00691a71u);
    s3_instruction(c, 0x00691a71u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00691a71 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00691a74u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691a74 MOV EAX,ESI */
    s3_instruction(c, 0x00691a76u, 1u, 0x5eull, 0x0ull);
    {   /* 00691a76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691a77u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00691a77 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00691a7eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00691a7e LEAVE */
    s3_instruction(c, 0x00691a7fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691a7f RET 0x4 */
}
void fn_00691aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691aa0u, 1u, 0x56ull, 0x0ull);
    {   /* 00691aa0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691aa1u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00691aa1 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00691aa5u, 1u, 0x57ull, 0x0ull);
    {   /* 00691aa5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691aa6u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00691aa6 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691aaau, 1u, 0x56ull, 0x0ull);
    {   /* 00691aaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691aabu, 5u, 0xfffffe52e8ull, 0x0ull);
    {   /* 00691aab CALL 0x691902 */
        c->r[4] -= 4; wr32(c->r[4], 0x691ab0u);
        CALL_FN(00691902);
    }
    s3_verify_return(c, 0x00691ab0u);
    s3_instruction(c, 0x00691ab0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691ab0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691ab2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691ab2 MOV ECX,ESI */
    s3_instruction(c, 0x00691ab4u, 3u, 0x450ffull, 0x0ull);
    {   /* 00691ab4 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x691ab7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691ab7u);
    s3_instruction(c, 0x00691ab7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691ab7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691ab9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691ab9 MOV ECX,ESI */
    s3_instruction(c, 0x00691abbu, 3u, 0x850ffull, 0x0ull);
    {   /* 00691abb CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x691abeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691abeu);
    s3_instruction(c, 0x00691abeu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691abe MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691ac0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691ac0 MOV ECX,ESI */
    s3_instruction(c, 0x00691ac2u, 3u, 0x850ffull, 0x0ull);
    {   /* 00691ac2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x691ac5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691ac5u);
    s3_instruction(c, 0x00691ac5u, 2u, 0x266aull, 0x0ull);
    {   /* 00691ac5 PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ac7u, 1u, 0x5full, 0x0ull);
    {   /* 00691ac7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00691ac8: ;
    s3_instruction(c, 0x00691ac8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691ac8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691acau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691aca MOV ECX,ESI */
    s3_instruction(c, 0x00691accu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00691acc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x691acfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691acfu);
    s3_instruction(c, 0x00691acfu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691acf MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691ad1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691ad1 MOV ECX,ESI */
    s3_instruction(c, 0x00691ad3u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00691ad3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x691ad6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691ad6u);
    s3_instruction(c, 0x00691ad6u, 1u, 0x4full, 0x0ull);
    {   /* 00691ad6 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691ad7u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00691ac8; }  /* 00691ad7 JNE 0x691ac8 */
    s3_instruction(c, 0x00691ad9u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00691ad9 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00691adcu, 1u, 0x5full, 0x0ull);
    {   /* 00691adc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00691addu, 1u, 0x5eull, 0x0ull);
    {   /* 00691add POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691adeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691ade RET 0x8 */
}
void fn_00691b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691b34u, 1u, 0x56ull, 0x0ull);
    {   /* 00691b34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b35u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691b35 MOV ESI,ECX */
    s3_instruction(c, 0x00691b37u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00691b37 CALL 0x691b54 */
        c->r[4] -= 4; wr32(c->r[4], 0x691b3cu);
        CALL_FN(00691b54);
    }
    s3_verify_return(c, 0x00691b3cu);
    s3_instruction(c, 0x00691b3cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00691b3c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691b41u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00691b4e; }  /* 00691b41 JE 0x691b4e */
    s3_instruction(c, 0x00691b43u, 1u, 0x56ull, 0x0ull);
    {   /* 00691b43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b44u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00691b44 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00691b49u, 5u, 0xffd7169fe8ull, 0x0ull);
    {   /* 00691b49 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x691b4eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00691b4eu);
L_00691b4e: ;
    s3_instruction(c, 0x00691b4eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691b4e MOV EAX,ESI */
    s3_instruction(c, 0x00691b50u, 1u, 0x5eull, 0x0ull);
    {   /* 00691b50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691b51u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691b51 RET 0x4 */
}
void fn_00691b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691b54u, 6u, 0xaf864801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8648u));  /* 00691b54 MOV dword ptr [ECX],0xaf8648 */
    s3_instruction(c, 0x00691b5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691b5a RET */
}
void fn_00691b5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691b5bu, 5u, 0xaa3a90b8ull, 0x0ull);
    c->r[0] = 0xaa3a90u;  /* 00691b5b MOV EAX,0xaa3a90 */
    s3_instruction(c, 0x00691b60u, 5u, 0x3cf033e8ull, 0x0ull);
    {   /* 00691b60 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x691b65u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00691b65u);
    s3_instruction(c, 0x00691b65u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00691b65 SUB ESP,0xc */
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
    s3_instruction(c, 0x00691b68u, 1u, 0x56ull, 0x0ull);
    {   /* 00691b68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b69u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691b69 MOV ESI,ECX */
    s3_instruction(c, 0x00691b6bu, 1u, 0x56ull, 0x0ull);
    {   /* 00691b6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b6cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00691b6c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b6fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00691b6f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00691b72u, 5u, 0xfffff4cce8ull, 0x0ull);
    {   /* 00691b72 CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x691b77u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00691b77u);
    s3_instruction(c, 0x00691b77u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691b77 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b7au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00691b7a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691b7eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00691b7e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00691b81u, 1u, 0x50ull, 0x0ull);
    {   /* 00691b81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691b82u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691b82 MOV ECX,ESI */
    s3_instruction(c, 0x00691b84u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00691b84 CALL 0x691bc5 */
        c->r[4] -= 4; wr32(c->r[4], 0x691b89u);
        CALL_FN(00691bc5);
    }
    s3_verify_return(c, 0x00691b89u);
    s3_instruction(c, 0x00691b89u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00691b89 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691b8du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00691b8d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00691b90u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00691b90 MOV ESI,EAX */
    s3_instruction(c, 0x00691b92u, 5u, 0xfffff4f9e8ull, 0x0ull);
    {   /* 00691b92 CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x691b97u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00691b97u);
    s3_instruction(c, 0x00691b97u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00691b97 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00691b9au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691b9a MOV EAX,ESI */
    s3_instruction(c, 0x00691b9cu, 1u, 0x5eull, 0x0ull);
    {   /* 00691b9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691b9du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00691b9d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00691ba4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00691ba4 LEAVE */
    s3_instruction(c, 0x00691ba5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691ba5 RET 0x4 */
}
void fn_00691ba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691ba8u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00691ba8 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691bacu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00691bac PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691bb0u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691bbd; }  /* 00691bb0 JNE 0x691bbd */
    s3_instruction(c, 0x00691bb2u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00691bb2 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691bb6u, 5u, 0xae8ull, 0x0ull);
    {   /* 00691bb6 CALL 0x691bc5 */
        c->r[4] -= 4; wr32(c->r[4], 0x691bbbu);
        CALL_FN(00691bc5);
    }
    s3_verify_return(c, 0x00691bbbu);
    s3_instruction(c, 0x00691bbbu, 2u, 0x5ebull, 0x0ull);
    goto L_00691bc2;  /* 00691bbb JMP 0x691bc2 */
L_00691bbd: ;
    s3_instruction(c, 0x00691bbdu, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00691bbd CALL 0x691b5b */
        c->r[4] -= 4; wr32(c->r[4], 0x691bc2u);
        CALL_FN(00691b5b);
    }
    s3_verify_return(c, 0x00691bc2u);
L_00691bc2: ;
    s3_instruction(c, 0x00691bc2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691bc2 RET 0x8 */
}
void fn_00691bc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691bc5u, 1u, 0x56ull, 0x0ull);
    {   /* 00691bc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691bc6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691bc6 MOV ESI,ECX */
    s3_instruction(c, 0x00691bc8u, 1u, 0x57ull, 0x0ull);
    {   /* 00691bc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691bc9u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00691bc9 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00691bcdu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00691bcd LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00691bd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00691bd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691bd1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691bd1 MOV ECX,EDI */
    s3_instruction(c, 0x00691bd3u, 5u, 0xffffee8ee8ull, 0x0ull);
    {   /* 00691bd3 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x691bd8u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00691bd8u);
    s3_instruction(c, 0x00691bd8u, 3u, 0x2c76ffull, 0x0ull);
    {   /* 00691bd8 PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691bdbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691bdb MOV ECX,EDI */
    s3_instruction(c, 0x00691bddu, 3u, 0x2876ffull, 0x0ull);
    {   /* 00691bdd PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691be0u, 5u, 0xffffede5e8ull, 0x0ull);
    {   /* 00691be0 CALL 0x6909ca */
        c->r[4] -= 4; wr32(c->r[4], 0x691be5u);
        CALL_FN(006909ca);
    }
    s3_verify_return(c, 0x00691be5u);
    s3_instruction(c, 0x00691be5u, 3u, 0x3076ffull, 0x0ull);
    {   /* 00691be5 PUSH dword ptr [ESI + 0x30] */
        uint32_t v_ = rd32((c->r[6] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691be8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691be8 MOV ECX,EDI */
    s3_instruction(c, 0x00691beau, 5u, 0xffffeda0e8ull, 0x0ull);
    {   /* 00691bea CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x691befu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00691befu);
    s3_instruction(c, 0x00691befu, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 00691bef LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00691bf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00691bf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691bf3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691bf3 MOV ECX,EDI */
    s3_instruction(c, 0x00691bf5u, 5u, 0xffffee6ce8ull, 0x0ull);
    {   /* 00691bf5 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x691bfau);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00691bfau);
    s3_instruction(c, 0x00691bfau, 3u, 0x7476ffull, 0x0ull);
    {   /* 00691bfa PUSH dword ptr [ESI + 0x74] */
        uint32_t v_ = rd32((c->r[6] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691bfdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691bfd MOV ECX,EDI */
    s3_instruction(c, 0x00691bffu, 5u, 0xffffed8be8ull, 0x0ull);
    {   /* 00691bff CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x691c04u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00691c04u);
    s3_instruction(c, 0x00691c04u, 3u, 0x7876ffull, 0x0ull);
    {   /* 00691c04 PUSH dword ptr [ESI + 0x78] */
        uint32_t v_ = rd32((c->r[6] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c07u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691c07 MOV ECX,EDI */
    s3_instruction(c, 0x00691c09u, 5u, 0xffffed81e8ull, 0x0ull);
    {   /* 00691c09 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x691c0eu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00691c0eu);
    s3_instruction(c, 0x00691c0eu, 3u, 0x7c76ffull, 0x0ull);
    {   /* 00691c0e PUSH dword ptr [ESI + 0x7c] */
        uint32_t v_ = rd32((c->r[6] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c11u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691c11 MOV ECX,EDI */
    s3_instruction(c, 0x00691c13u, 5u, 0xffffed77e8ull, 0x0ull);
    {   /* 00691c13 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x691c18u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00691c18u);
    s3_instruction(c, 0x00691c18u, 2u, 0xc033ull, 0x0ull);
    {   /* 00691c18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691c1au, 7u, 0x80868b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x80u))) & 0xffffu);  /* 00691c1a MOV AX,word ptr [ESI + 0x80] */
    s3_instruction(c, 0x00691c21u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691c21 MOV ECX,EDI */
    s3_instruction(c, 0x00691c23u, 1u, 0x50ull, 0x0ull);
    {   /* 00691c23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c24u, 5u, 0xffffed2be8ull, 0x0ull);
    {   /* 00691c24 CALL 0x690954 */
        c->r[4] -= 4; wr32(c->r[4], 0x691c29u);
        CALL_FN(00690954);
    }
    s3_verify_return(c, 0x00691c29u);
    s3_instruction(c, 0x00691c29u, 2u, 0x16aull, 0x0ull);
    {   /* 00691c29 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c2bu, 1u, 0x58ull, 0x0ull);
    {   /* 00691c2b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00691c2cu, 1u, 0x5full, 0x0ull);
    {   /* 00691c2c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00691c2du, 1u, 0x5eull, 0x0ull);
    {   /* 00691c2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691c2eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691c2e RET 0x8 */
}
void fn_00691c31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691c31u, 5u, 0xaa3aa4b8ull, 0x0ull);
    c->r[0] = 0xaa3aa4u;  /* 00691c31 MOV EAX,0xaa3aa4 */
    s3_instruction(c, 0x00691c36u, 5u, 0x3cef5de8ull, 0x0ull);
    {   /* 00691c36 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x691c3bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00691c3bu);
    s3_instruction(c, 0x00691c3bu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00691c3b SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00691c3eu, 1u, 0x56ull, 0x0ull);
    {   /* 00691c3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c3fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691c3f MOV ESI,ECX */
    s3_instruction(c, 0x00691c41u, 1u, 0x56ull, 0x0ull);
    {   /* 00691c41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c42u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691c42 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c45u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00691c45 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00691c48u, 5u, 0xfffff4a9e8ull, 0x0ull);
    {   /* 00691c48 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x691c4du);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00691c4du);
    s3_instruction(c, 0x00691c4du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00691c4d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691c51u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00691c51 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00691c55u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691c5b; }  /* 00691c55 JNE 0x691c5b */
    s3_instruction(c, 0x00691c57u, 2u, 0xf633ull, 0x0ull);
    {   /* 00691c57 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691c59u, 2u, 0x10ebull, 0x0ull);
    goto L_00691c6b;  /* 00691c59 JMP 0x691c6b */
L_00691c5b: ;
    s3_instruction(c, 0x00691c5bu, 3u, 0x875ffull, 0x0ull);
    {   /* 00691c5b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c5eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00691c5e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00691c61u, 1u, 0x50ull, 0x0ull);
    {   /* 00691c61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c62u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691c62 MOV ECX,ESI */
    s3_instruction(c, 0x00691c64u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00691c64 CALL 0x691ca2 */
        c->r[4] -= 4; wr32(c->r[4], 0x691c69u);
        CALL_FN(00691ca2);
    }
    s3_verify_return(c, 0x00691c69u);
    s3_instruction(c, 0x00691c69u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00691c69 MOV ESI,EAX */
L_00691c6b: ;
    s3_instruction(c, 0x00691c6bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00691c6b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00691c6eu, 5u, 0xfffff4e3e8ull, 0x0ull);
    {   /* 00691c6e CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x691c73u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00691c73u);
    s3_instruction(c, 0x00691c73u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00691c73 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00691c76u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691c76 MOV EAX,ESI */
    s3_instruction(c, 0x00691c78u, 1u, 0x5eull, 0x0ull);
    {   /* 00691c78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691c79u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00691c79 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00691c80u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00691c80 LEAVE */
    s3_instruction(c, 0x00691c81u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691c81 RET 0x4 */
}
void fn_00691c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691c84u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00691c84 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00691c88u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00691c88 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691c8cu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00691c8c PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c90u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691c99; }  /* 00691c90 JNE 0x691c99 */
    s3_instruction(c, 0x00691c92u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00691c92 CALL 0x691c31 */
        c->r[4] -= 4; wr32(c->r[4], 0x691c97u);
        CALL_FN(00691c31);
    }
    s3_verify_return(c, 0x00691c97u);
    s3_instruction(c, 0x00691c97u, 2u, 0x6ebull, 0x0ull);
    goto L_00691c9f;  /* 00691c97 JMP 0x691c9f */
L_00691c99: ;
    s3_instruction(c, 0x00691c99u, 1u, 0x50ull, 0x0ull);
    {   /* 00691c99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691c9au, 5u, 0x3e8ull, 0x0ull);
    {   /* 00691c9a CALL 0x691ca2 */
        c->r[4] -= 4; wr32(c->r[4], 0x691c9fu);
        CALL_FN(00691ca2);
    }
    s3_verify_return(c, 0x00691c9fu);
L_00691c9f: ;
    s3_instruction(c, 0x00691c9fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691c9f RET 0x8 */
}
void fn_00691ca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691ca2u, 1u, 0x56ull, 0x0ull);
    {   /* 00691ca2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ca3u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00691ca3 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00691ca7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691ca7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691ca9u, 1u, 0x57ull, 0x0ull);
    {   /* 00691ca9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691caau, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00691caa MOV EDI,ECX */
    s3_instruction(c, 0x00691cacu, 2u, 0x206aull, 0x0ull);
    {   /* 00691cac PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691caeu, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 00691cae LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00691cb1u, 1u, 0x51ull, 0x0ull);
    {   /* 00691cb1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691cb2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691cb2 MOV ECX,ESI */
    s3_instruction(c, 0x00691cb4u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00691cb4 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x691cb7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691cb7u);
    s3_instruction(c, 0x00691cb7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691cb7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691cb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691cb9 MOV ECX,ESI */
    s3_instruction(c, 0x00691cbbu, 3u, 0x1050ffull, 0x0ull);
    {   /* 00691cbb CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x691cbeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691cbeu);
    s3_instruction(c, 0x00691cbeu, 3u, 0x284789ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 00691cbe MOV dword ptr [EDI + 0x28],EAX */
    s3_instruction(c, 0x00691cc1u, 3u, 0x2c5789ull, 0x0ull);
    wr32((c->r[7] + 0x2cu), (uint32_t)(c->r[2]));  /* 00691cc1 MOV dword ptr [EDI + 0x2c],EDX */
    s3_instruction(c, 0x00691cc4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691cc4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691cc6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691cc6 MOV ECX,ESI */
    s3_instruction(c, 0x00691cc8u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00691cc8 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x691ccbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691ccbu);
    s3_instruction(c, 0x00691ccbu, 2u, 0x406aull, 0x0ull);
    {   /* 00691ccb PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ccdu, 3u, 0x344f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x34u);  /* 00691ccd LEA ECX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x00691cd0u, 3u, 0x304789ull, 0x0ull);
    wr32((c->r[7] + 0x30u), (uint32_t)(c->r[0]));  /* 00691cd0 MOV dword ptr [EDI + 0x30],EAX */
    s3_instruction(c, 0x00691cd3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691cd3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691cd5u, 1u, 0x51ull, 0x0ull);
    {   /* 00691cd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691cd6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691cd6 MOV ECX,ESI */
    s3_instruction(c, 0x00691cd8u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00691cd8 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x691cdbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691cdbu);
    s3_instruction(c, 0x00691cdbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691cdb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691cddu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691cdd MOV ECX,ESI */
    s3_instruction(c, 0x00691cdfu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00691cdf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x691ce2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691ce2u);
    s3_instruction(c, 0x00691ce2u, 3u, 0x744789ull, 0x0ull);
    wr32((c->r[7] + 0x74u), (uint32_t)(c->r[0]));  /* 00691ce2 MOV dword ptr [EDI + 0x74],EAX */
    s3_instruction(c, 0x00691ce5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691ce5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691ce7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691ce7 MOV ECX,ESI */
    s3_instruction(c, 0x00691ce9u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00691ce9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x691cecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691cecu);
    s3_instruction(c, 0x00691cecu, 3u, 0x784789ull, 0x0ull);
    wr32((c->r[7] + 0x78u), (uint32_t)(c->r[0]));  /* 00691cec MOV dword ptr [EDI + 0x78],EAX */
    s3_instruction(c, 0x00691cefu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691cef MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691cf1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691cf1 MOV ECX,ESI */
    s3_instruction(c, 0x00691cf3u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00691cf3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x691cf6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691cf6u);
    s3_instruction(c, 0x00691cf6u, 3u, 0x7c4789ull, 0x0ull);
    wr32((c->r[7] + 0x7cu), (uint32_t)(c->r[0]));  /* 00691cf6 MOV dword ptr [EDI + 0x7c],EAX */
    s3_instruction(c, 0x00691cf9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00691cf9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00691cfbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691cfb MOV ECX,ESI */
    s3_instruction(c, 0x00691cfdu, 3u, 0x850ffull, 0x0ull);
    {   /* 00691cfd CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x691d00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691d00u);
    s3_instruction(c, 0x00691d00u, 7u, 0x80878966ull, 0x0ull);
    wr16((c->r[7] + 0x80u), (uint16_t)((uint16_t)c->r[0]));  /* 00691d00 MOV word ptr [EDI + 0x80],AX */
    s3_instruction(c, 0x00691d07u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00691d07 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00691d0au, 1u, 0x5full, 0x0ull);
    {   /* 00691d0a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00691d0bu, 1u, 0x5eull, 0x0ull);
    {   /* 00691d0b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691d0cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691d0c RET 0x8 */
}
void fn_00691d0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691d0fu, 1u, 0x56ull, 0x0ull);
    {   /* 00691d0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d10u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691d10 MOV ESI,ECX */
    s3_instruction(c, 0x00691d12u, 5u, 0xfffffdcae8ull, 0x0ull);
    {   /* 00691d12 CALL 0x691ae1 */
        c->r[4] -= 4; wr32(c->r[4], 0x691d17u);
        recomp_call(c, 0x691ae1u);
    }
    s3_verify_return(c, 0x00691d17u);
    s3_instruction(c, 0x00691d17u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00691d17 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00691d1du, 5u, 0xfffffac5e8ull, 0x0ull);
    {   /* 00691d1d CALL 0x6917e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x691d22u);
        recomp_call(c, 0x6917e7u);
    }
    s3_verify_return(c, 0x00691d22u);
    s3_instruction(c, 0x00691d22u, 3u, 0x646feull, 0x0ull);
    {   /* 00691d22 INC byte ptr [ESI + 0x6] */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691d25u, 2u, 0x106aull, 0x0ull);
    {   /* 00691d25 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d27u, 6u, 0x90868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x90u);  /* 00691d27 LEA EAX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00691d2du, 2u, 0x6aull, 0x0ull);
    {   /* 00691d2d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00691d2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d30u, 6u, 0xaf86c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf86c8u));  /* 00691d30 MOV dword ptr [ESI],0xaf86c8 */
    s3_instruction(c, 0x00691d36u, 5u, 0x3cf305e8ull, 0x0ull);
    {   /* 00691d36 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x691d3bu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00691d3bu);
    s3_instruction(c, 0x00691d3bu, 7u, 0xa0a680ull, 0x0ull);
    {   /* 00691d3b AND byte ptr [ESI + 0xa0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xa0u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691d42u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00691d42 ADD ESP,0xc */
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
    s3_instruction(c, 0x00691d45u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691d45 MOV EAX,ESI */
    s3_instruction(c, 0x00691d47u, 1u, 0x5eull, 0x0ull);
    {   /* 00691d47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691d48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691d48 RET */
}
void fn_00691d49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691d49u, 1u, 0x56ull, 0x0ull);
    {   /* 00691d49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d4au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691d4a MOV ESI,ECX */
    s3_instruction(c, 0x00691d4cu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00691d4c CALL 0x691d69 */
        c->r[4] -= 4; wr32(c->r[4], 0x691d51u);
        CALL_FN(00691d69);
    }
    s3_verify_return(c, 0x00691d51u);
    s3_instruction(c, 0x00691d51u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00691d51 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691d56u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00691d63; }  /* 00691d56 JE 0x691d63 */
    s3_instruction(c, 0x00691d58u, 1u, 0x56ull, 0x0ull);
    {   /* 00691d58 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d59u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00691d59 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00691d5eu, 5u, 0xffd7148ae8ull, 0x0ull);
    {   /* 00691d5e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x691d63u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00691d63u);
L_00691d63: ;
    s3_instruction(c, 0x00691d63u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691d63 MOV EAX,ESI */
    s3_instruction(c, 0x00691d65u, 1u, 0x5eull, 0x0ull);
    {   /* 00691d65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691d66u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691d66 RET 0x4 */
}
void fn_00691d69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691d69u, 5u, 0xaf8648b8ull, 0x0ull);
    c->r[0] = 0xaf8648u;  /* 00691d69 MOV EAX,0xaf8648 */
    s3_instruction(c, 0x00691d6eu, 6u, 0x888189ull, 0x0ull);
    wr32((c->r[1] + 0x88u), (uint32_t)(c->r[0]));  /* 00691d6e MOV dword ptr [ECX + 0x88],EAX */
    s3_instruction(c, 0x00691d74u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00691d74 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00691d76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691d76 RET */
}
void fn_00691d77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691d77u, 5u, 0xaa3ab8b8ull, 0x0ull);
    c->r[0] = 0xaa3ab8u;  /* 00691d77 MOV EAX,0xaa3ab8 */
    s3_instruction(c, 0x00691d7cu, 5u, 0x3cee17e8ull, 0x0ull);
    {   /* 00691d7c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x691d81u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00691d81u);
    s3_instruction(c, 0x00691d81u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00691d81 SUB ESP,0xc */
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
    s3_instruction(c, 0x00691d84u, 1u, 0x56ull, 0x0ull);
    {   /* 00691d84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d85u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691d85 MOV ESI,ECX */
    s3_instruction(c, 0x00691d87u, 1u, 0x56ull, 0x0ull);
    {   /* 00691d87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d88u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691d88 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d8bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00691d8b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00691d8eu, 5u, 0xfffff2b0e8ull, 0x0ull);
    {   /* 00691d8e CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x691d93u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00691d93u);
    s3_instruction(c, 0x00691d93u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691d93 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d96u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00691d96 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691d9au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00691d9a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00691d9du, 1u, 0x50ull, 0x0ull);
    {   /* 00691d9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691d9eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691d9e MOV ECX,ESI */
    s3_instruction(c, 0x00691da0u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00691da0 CALL 0x691de1 */
        c->r[4] -= 4; wr32(c->r[4], 0x691da5u);
        CALL_FN(00691de1);
    }
    s3_verify_return(c, 0x00691da5u);
    s3_instruction(c, 0x00691da5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00691da5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691da9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00691da9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00691dacu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00691dac MOV ESI,EAX */
    s3_instruction(c, 0x00691daeu, 5u, 0xfffff2dde8ull, 0x0ull);
    {   /* 00691dae CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x691db3u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00691db3u);
    s3_instruction(c, 0x00691db3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00691db3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00691db6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691db6 MOV EAX,ESI */
    s3_instruction(c, 0x00691db8u, 1u, 0x5eull, 0x0ull);
    {   /* 00691db8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691db9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00691db9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00691dc0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00691dc0 LEAVE */
    s3_instruction(c, 0x00691dc1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691dc1 RET 0x4 */
}
void fn_00691dc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691dc4u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00691dc4 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691dc8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00691dc8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691dccu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691dd9; }  /* 00691dcc JNE 0x691dd9 */
    s3_instruction(c, 0x00691dceu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00691dce PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691dd2u, 5u, 0xae8ull, 0x0ull);
    {   /* 00691dd2 CALL 0x691de1 */
        c->r[4] -= 4; wr32(c->r[4], 0x691dd7u);
        CALL_FN(00691de1);
    }
    s3_verify_return(c, 0x00691dd7u);
    s3_instruction(c, 0x00691dd7u, 2u, 0x5ebull, 0x0ull);
    goto L_00691dde;  /* 00691dd7 JMP 0x691dde */
L_00691dd9: ;
    s3_instruction(c, 0x00691dd9u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00691dd9 CALL 0x691d77 */
        c->r[4] -= 4; wr32(c->r[4], 0x691ddeu);
        CALL_FN(00691d77);
    }
    s3_verify_return(c, 0x00691ddeu);
L_00691dde: ;
    s3_instruction(c, 0x00691ddeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691dde RET 0x8 */
}
void fn_00691de1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691de1u, 1u, 0x56ull, 0x0ull);
    {   /* 00691de1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691de2u, 1u, 0x57ull, 0x0ull);
    {   /* 00691de2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691de3u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00691de3 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691de7u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00691de7 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00691debu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691deb MOV ESI,ECX */
    s3_instruction(c, 0x00691dedu, 1u, 0x57ull, 0x0ull);
    {   /* 00691ded PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691deeu, 5u, 0xfffffdb5e8ull, 0x0ull);
    {   /* 00691dee CALL 0x691ba8 */
        c->r[4] -= 4; wr32(c->r[4], 0x691df3u);
        CALL_FN(00691ba8);
    }
    s3_verify_return(c, 0x00691df3u);
    s3_instruction(c, 0x00691df3u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00691df3 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691df8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691df8 MOV ECX,EDI */
    s3_instruction(c, 0x00691dfau, 5u, 0xffffec67e8ull, 0x0ull);
    {   /* 00691dfa CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x691dffu);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00691dffu);
    s3_instruction(c, 0x00691dffu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00691dff PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e03u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 00691e03 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00691e09u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00691e09 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00691e0fu, 3u, 0x850ffull, 0x0ull);
    {   /* 00691e0f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x691e12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691e12u);
    s3_instruction(c, 0x00691e12u, 4u, 0x2067e80ull, 0x0ull);
    {   /* 00691e12 CMP byte ptr [ESI + 0x6],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691e16u, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691e57; }  /* 00691e16 JNE 0x691e57 */
    s3_instruction(c, 0x00691e18u, 7u, 0x9086b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[6] + 0x90u)));  /* 00691e18 MOVZX EAX,word ptr [ESI + 0x90] */
    s3_instruction(c, 0x00691e1fu, 1u, 0x50ull, 0x0ull);
    {   /* 00691e1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e20u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691e20 MOV ECX,EDI */
    s3_instruction(c, 0x00691e22u, 5u, 0xffffeb68e8ull, 0x0ull);
    {   /* 00691e22 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x691e27u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00691e27u);
    s3_instruction(c, 0x00691e27u, 2u, 0xc033ull, 0x0ull);
    {   /* 00691e27 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691e29u, 6u, 0x92868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x92u))) & 0xffu);  /* 00691e29 MOV AL,byte ptr [ESI + 0x92] */
    s3_instruction(c, 0x00691e2fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691e2f MOV ECX,EDI */
    s3_instruction(c, 0x00691e31u, 1u, 0x50ull, 0x0ull);
    {   /* 00691e31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e32u, 5u, 0xffffeae4e8ull, 0x0ull);
    {   /* 00691e32 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x691e37u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00691e37u);
    s3_instruction(c, 0x00691e37u, 2u, 0xc033ull, 0x0ull);
    {   /* 00691e37 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691e39u, 6u, 0x96868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x96u))) & 0xffu);  /* 00691e39 MOV AL,byte ptr [ESI + 0x96] */
    s3_instruction(c, 0x00691e3fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691e3f MOV ECX,EDI */
    s3_instruction(c, 0x00691e41u, 1u, 0x50ull, 0x0ull);
    {   /* 00691e41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e42u, 5u, 0xffffead4e8ull, 0x0ull);
    {   /* 00691e42 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x691e47u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00691e47u);
    s3_instruction(c, 0x00691e47u, 2u, 0xc033ull, 0x0ull);
    {   /* 00691e47 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691e49u, 6u, 0xa0868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0xa0u))) & 0xffu);  /* 00691e49 MOV AL,byte ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00691e4fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691e4f MOV ECX,EDI */
    s3_instruction(c, 0x00691e51u, 1u, 0x50ull, 0x0ull);
    {   /* 00691e51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e52u, 5u, 0xffffeac4e8ull, 0x0ull);
    {   /* 00691e52 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x691e57u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00691e57u);
L_00691e57: ;
    s3_instruction(c, 0x00691e57u, 2u, 0x16aull, 0x0ull);
    {   /* 00691e57 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e59u, 1u, 0x58ull, 0x0ull);
    {   /* 00691e59 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00691e5au, 1u, 0x5full, 0x0ull);
    {   /* 00691e5a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00691e5bu, 1u, 0x5eull, 0x0ull);
    {   /* 00691e5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691e5cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691e5c RET 0x8 */
}
void fn_00691e5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691e5fu, 5u, 0xaa3accb8ull, 0x0ull);
    c->r[0] = 0xaa3accu;  /* 00691e5f MOV EAX,0xaa3acc */
    s3_instruction(c, 0x00691e64u, 5u, 0x3ced2fe8ull, 0x0ull);
    {   /* 00691e64 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x691e69u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00691e69u);
    s3_instruction(c, 0x00691e69u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00691e69 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00691e6cu, 1u, 0x56ull, 0x0ull);
    {   /* 00691e6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e6du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691e6d MOV ESI,ECX */
    s3_instruction(c, 0x00691e6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00691e6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e70u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691e70 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e73u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00691e73 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00691e76u, 5u, 0xfffff27be8ull, 0x0ull);
    {   /* 00691e76 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x691e7bu);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00691e7bu);
    s3_instruction(c, 0x00691e7bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00691e7b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691e7fu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00691e7f CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00691e83u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691e89; }  /* 00691e83 JNE 0x691e89 */
    s3_instruction(c, 0x00691e85u, 2u, 0xf633ull, 0x0ull);
    {   /* 00691e85 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691e87u, 2u, 0x10ebull, 0x0ull);
    goto L_00691e99;  /* 00691e87 JMP 0x691e99 */
L_00691e89: ;
    s3_instruction(c, 0x00691e89u, 3u, 0x875ffull, 0x0ull);
    {   /* 00691e89 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e8cu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00691e8c LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00691e8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00691e8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691e90u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00691e90 MOV ECX,ESI */
    s3_instruction(c, 0x00691e92u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00691e92 CALL 0x691ed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x691e97u);
        CALL_FN(00691ed0);
    }
    s3_verify_return(c, 0x00691e97u);
    s3_instruction(c, 0x00691e97u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00691e97 MOV ESI,EAX */
L_00691e99: ;
    s3_instruction(c, 0x00691e99u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00691e99 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00691e9cu, 5u, 0xfffff2b5e8ull, 0x0ull);
    {   /* 00691e9c CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x691ea1u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00691ea1u);
    s3_instruction(c, 0x00691ea1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00691ea1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00691ea4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691ea4 MOV EAX,ESI */
    s3_instruction(c, 0x00691ea6u, 1u, 0x5eull, 0x0ull);
    {   /* 00691ea6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691ea7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00691ea7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00691eaeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00691eae LEAVE */
    s3_instruction(c, 0x00691eafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691eaf RET 0x4 */
}
void fn_00691eb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691eb2u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00691eb2 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00691eb6u, 4u, 0x2187880ull, 0x0ull);
    {   /* 00691eb6 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691ebau, 4u, 0x82474ffull, 0x0ull);
    {   /* 00691eba PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ebeu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691ec7; }  /* 00691ebe JNE 0x691ec7 */
    s3_instruction(c, 0x00691ec0u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00691ec0 CALL 0x691e5f */
        c->r[4] -= 4; wr32(c->r[4], 0x691ec5u);
        CALL_FN(00691e5f);
    }
    s3_verify_return(c, 0x00691ec5u);
    s3_instruction(c, 0x00691ec5u, 2u, 0x6ebull, 0x0ull);
    goto L_00691ecd;  /* 00691ec5 JMP 0x691ecd */
L_00691ec7: ;
    s3_instruction(c, 0x00691ec7u, 1u, 0x50ull, 0x0ull);
    {   /* 00691ec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ec8u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00691ec8 CALL 0x691ed0 */
        c->r[4] -= 4; wr32(c->r[4], 0x691ecdu);
        CALL_FN(00691ed0);
    }
    s3_verify_return(c, 0x00691ecdu);
L_00691ecd: ;
    s3_instruction(c, 0x00691ecdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691ecd RET 0x8 */
}
void fn_00691ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691ed0u, 1u, 0x55ull, 0x0ull);
    {   /* 00691ed0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ed1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00691ed1 MOV EBP,ESP */
    s3_instruction(c, 0x00691ed3u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00691ed3 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00691ed6u, 1u, 0x56ull, 0x0ull);
    {   /* 00691ed6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ed7u, 1u, 0x57ull, 0x0ull);
    {   /* 00691ed7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ed8u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00691ed8 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691edbu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00691edb MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00691edeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691ede MOV ESI,ECX */
    s3_instruction(c, 0x00691ee0u, 1u, 0x57ull, 0x0ull);
    {   /* 00691ee0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ee1u, 5u, 0xfffffd9ee8ull, 0x0ull);
    {   /* 00691ee1 CALL 0x691c84 */
        c->r[4] -= 4; wr32(c->r[4], 0x691ee6u);
        CALL_FN(00691c84);
    }
    s3_verify_return(c, 0x00691ee6u);
    s3_instruction(c, 0x00691ee6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00691ee6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00691ee8u, 2u, 0x206aull, 0x0ull);
    {   /* 00691ee8 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691eeau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00691eea LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00691eedu, 1u, 0x51ull, 0x0ull);
    {   /* 00691eed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691eeeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691eee MOV ECX,EDI */
    s3_instruction(c, 0x00691ef0u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00691ef0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x691ef3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691ef3u);
    s3_instruction(c, 0x00691ef3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00691ef3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691ef6u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 00691ef6 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00691efcu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00691efc LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00691f02u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00691f02 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x691f05u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691f05u);
    s3_instruction(c, 0x00691f05u, 4u, 0x2067e80ull, 0x0ull);
    {   /* 00691f05 CMP byte ptr [ESI + 0x6],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691f09u, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00691f4a; }  /* 00691f09 JNE 0x691f4a */
    s3_instruction(c, 0x00691f0bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00691f0b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00691f0du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691f0d MOV ECX,EDI */
    s3_instruction(c, 0x00691f0fu, 3u, 0xc50ffull, 0x0ull);
    {   /* 00691f0f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x691f12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691f12u);
    s3_instruction(c, 0x00691f12u, 7u, 0x90868966ull, 0x0ull);
    wr16((c->r[6] + 0x90u), (uint16_t)((uint16_t)c->r[0]));  /* 00691f12 MOV word ptr [ESI + 0x90],AX */
    s3_instruction(c, 0x00691f19u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00691f19 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00691f1bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691f1b MOV ECX,EDI */
    s3_instruction(c, 0x00691f1du, 3u, 0x450ffull, 0x0ull);
    {   /* 00691f1d CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x691f20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691f20u);
    s3_instruction(c, 0x00691f20u, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 00691f20 MOVZX AX,AL */
    s3_instruction(c, 0x00691f24u, 7u, 0x92868966ull, 0x0ull);
    wr16((c->r[6] + 0x92u), (uint16_t)((uint16_t)c->r[0]));  /* 00691f24 MOV word ptr [ESI + 0x92],AX */
    s3_instruction(c, 0x00691f2bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00691f2b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00691f2du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691f2d MOV ECX,EDI */
    s3_instruction(c, 0x00691f2fu, 3u, 0x450ffull, 0x0ull);
    {   /* 00691f2f CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x691f32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691f32u);
    s3_instruction(c, 0x00691f32u, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 00691f32 MOVZX AX,AL */
    s3_instruction(c, 0x00691f36u, 7u, 0x96868966ull, 0x0ull);
    wr16((c->r[6] + 0x96u), (uint16_t)((uint16_t)c->r[0]));  /* 00691f36 MOV word ptr [ESI + 0x96],AX */
    s3_instruction(c, 0x00691f3du, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00691f3d MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00691f3fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00691f3f MOV ECX,EDI */
    s3_instruction(c, 0x00691f41u, 3u, 0x450ffull, 0x0ull);
    {   /* 00691f41 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x691f44u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00691f44u);
    s3_instruction(c, 0x00691f44u, 6u, 0xa08688ull, 0x0ull);
    wr8((c->r[6] + 0xa0u), (uint8_t)((uint8_t)c->r[0]));  /* 00691f44 MOV byte ptr [ESI + 0xa0],AL */
L_00691f4a: ;
    s3_instruction(c, 0x00691f4au, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 00691f4a MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00691f4du, 1u, 0x5full, 0x0ull);
    {   /* 00691f4d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00691f4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00691f4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691f4fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00691f4f LEAVE */
    s3_instruction(c, 0x00691f50u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00691f50 RET 0x8 */
}
void fn_00691fcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691fcfu, 1u, 0x56ull, 0x0ull);
    {   /* 00691fcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691fd0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00691fd0 MOV ESI,ECX */
    s3_instruction(c, 0x00691fd2u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00691fd2 CALL 0x691fef */
        c->r[4] -= 4; wr32(c->r[4], 0x691fd7u);
        CALL_FN(00691fef);
    }
    s3_verify_return(c, 0x00691fd7u);
    s3_instruction(c, 0x00691fd7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00691fd7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00691fdcu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00691fe9; }  /* 00691fdc JE 0x691fe9 */
    s3_instruction(c, 0x00691fdeu, 1u, 0x56ull, 0x0ull);
    {   /* 00691fde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00691fdfu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00691fdf MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00691fe4u, 5u, 0xffd71204e8ull, 0x0ull);
    {   /* 00691fe4 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x691fe9u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00691fe9u);
L_00691fe9: ;
    s3_instruction(c, 0x00691fe9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00691fe9 MOV EAX,ESI */
    s3_instruction(c, 0x00691febu, 1u, 0x5eull, 0x0ull);
    {   /* 00691feb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00691fecu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00691fec RET 0x4 */
}
void fn_00691fef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691fefu, 6u, 0xaf864801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8648u));  /* 00691fef MOV dword ptr [ECX],0xaf8648 */
    s3_instruction(c, 0x00691ff5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00691ff5 RET */
}
void fn_00691ff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00691ff6u, 5u, 0xaa3ae0b8ull, 0x0ull);
    c->r[0] = 0xaa3ae0u;  /* 00691ff6 MOV EAX,0xaa3ae0 */
    s3_instruction(c, 0x00691ffbu, 5u, 0x3ceb98e8ull, 0x0ull);
    {   /* 00691ffb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692000u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692000u);
    s3_instruction(c, 0x00692000u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00692000 SUB ESP,0xc */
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
    s3_instruction(c, 0x00692003u, 1u, 0x56ull, 0x0ull);
    {   /* 00692003 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692004u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692004 MOV ESI,ECX */
    s3_instruction(c, 0x00692006u, 1u, 0x56ull, 0x0ull);
    {   /* 00692006 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692007u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692007 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069200au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0069200a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0069200du, 5u, 0xfffff031e8ull, 0x0ull);
    {   /* 0069200d CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x692012u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00692012u);
    s3_instruction(c, 0x00692012u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692012 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692015u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692015 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692019u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00692019 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0069201cu, 1u, 0x50ull, 0x0ull);
    {   /* 0069201c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069201du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069201d MOV ECX,ESI */
    s3_instruction(c, 0x0069201fu, 5u, 0x3ce8ull, 0x0ull);
    {   /* 0069201f CALL 0x692060 */
        c->r[4] -= 4; wr32(c->r[4], 0x692024u);
        CALL_FN(00692060);
    }
    s3_verify_return(c, 0x00692024u);
    s3_instruction(c, 0x00692024u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00692024 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692028u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00692028 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0069202bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0069202b MOV ESI,EAX */
    s3_instruction(c, 0x0069202du, 5u, 0xfffff05ee8ull, 0x0ull);
    {   /* 0069202d CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x692032u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00692032u);
    s3_instruction(c, 0x00692032u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692032 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692035u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692035 MOV EAX,ESI */
    s3_instruction(c, 0x00692037u, 1u, 0x5eull, 0x0ull);
    {   /* 00692037 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692038u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692038 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0069203fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0069203f LEAVE */
    s3_instruction(c, 0x00692040u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692040 RET 0x4 */
}
void fn_00692060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692060u, 1u, 0x56ull, 0x0ull);
    {   /* 00692060 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692061u, 1u, 0x57ull, 0x0ull);
    {   /* 00692061 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692062u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00692062 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00692066u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692066 MOV ESI,ECX */
    s3_instruction(c, 0x00692068u, 3u, 0xc76ffull, 0x0ull);
    {   /* 00692068 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069206bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069206b MOV ECX,EDI */
    s3_instruction(c, 0x0069206du, 3u, 0x876ffull, 0x0ull);
    {   /* 0069206d PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692070u, 5u, 0xffffe955e8ull, 0x0ull);
    {   /* 00692070 CALL 0x6909ca */
        c->r[4] -= 4; wr32(c->r[4], 0x692075u);
        CALL_FN(006909ca);
    }
    s3_verify_return(c, 0x00692075u);
    s3_instruction(c, 0x00692075u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00692075 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692078u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692078 MOV ECX,EDI */
    s3_instruction(c, 0x0069207au, 5u, 0xffffe910e8ull, 0x0ull);
    {   /* 0069207a CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x69207fu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x0069207fu);
    s3_instruction(c, 0x0069207fu, 3u, 0x1476ffull, 0x0ull);
    {   /* 0069207f PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692082u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692082 MOV ECX,EDI */
    s3_instruction(c, 0x00692084u, 5u, 0xffffe906e8ull, 0x0ull);
    {   /* 00692084 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692089u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692089u);
    s3_instruction(c, 0x00692089u, 3u, 0x1876ffull, 0x0ull);
    {   /* 00692089 PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069208cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069208c MOV ECX,EDI */
    s3_instruction(c, 0x0069208eu, 5u, 0xffffe8fce8ull, 0x0ull);
    {   /* 0069208e CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692093u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692093u);
    s3_instruction(c, 0x00692093u, 3u, 0x1c76ffull, 0x0ull);
    {   /* 00692093 PUSH dword ptr [ESI + 0x1c] */
        uint32_t v_ = rd32((c->r[6] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692096u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692096 MOV ECX,EDI */
    s3_instruction(c, 0x00692098u, 5u, 0xffffe8f2e8ull, 0x0ull);
    {   /* 00692098 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x69209du);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x0069209du);
    s3_instruction(c, 0x0069209du, 3u, 0x20468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x20u);  /* 0069209d LEA EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x006920a0u, 1u, 0x50ull, 0x0ull);
    {   /* 006920a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006920a1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006920a1 MOV ECX,EDI */
    s3_instruction(c, 0x006920a3u, 5u, 0xffffe9bee8ull, 0x0ull);
    {   /* 006920a3 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6920a8u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006920a8u);
    s3_instruction(c, 0x006920a8u, 3u, 0x40468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x40u);  /* 006920a8 LEA EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x006920abu, 1u, 0x50ull, 0x0ull);
    {   /* 006920ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006920acu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006920ac MOV ECX,EDI */
    s3_instruction(c, 0x006920aeu, 5u, 0xffffe9b3e8ull, 0x0ull);
    {   /* 006920ae CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6920b3u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006920b3u);
    s3_instruction(c, 0x006920b3u, 6u, 0x548b6ffull, 0x0ull);
    {   /* 006920b3 PUSH dword ptr [ESI + 0x548] */
        uint32_t v_ = rd32((c->r[6] + 0x548u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006920b9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006920b9 MOV ECX,EDI */
    s3_instruction(c, 0x006920bbu, 5u, 0xffffe8cfe8ull, 0x0ull);
    {   /* 006920bb CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6920c0u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x006920c0u);
    s3_instruction(c, 0x006920c0u, 6u, 0x54cb6ffull, 0x0ull);
    {   /* 006920c0 PUSH dword ptr [ESI + 0x54c] */
        uint32_t v_ = rd32((c->r[6] + 0x54cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006920c6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006920c6 MOV ECX,EDI */
    s3_instruction(c, 0x006920c8u, 5u, 0xffffe8c2e8ull, 0x0ull);
    {   /* 006920c8 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6920cdu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x006920cdu);
    s3_instruction(c, 0x006920cdu, 6u, 0x550b6ffull, 0x0ull);
    {   /* 006920cd PUSH dword ptr [ESI + 0x550] */
        uint32_t v_ = rd32((c->r[6] + 0x550u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006920d3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006920d3 MOV ECX,EDI */
    s3_instruction(c, 0x006920d5u, 5u, 0xffffe8b5e8ull, 0x0ull);
    {   /* 006920d5 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6920dau);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x006920dau);
    s3_instruction(c, 0x006920dau, 6u, 0x140868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x140u);  /* 006920da LEA EAX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x006920e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006920e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006920e1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006920e1 MOV ECX,EDI */
    s3_instruction(c, 0x006920e3u, 5u, 0xffffe97ee8ull, 0x0ull);
    {   /* 006920e3 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6920e8u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006920e8u);
    s3_instruction(c, 0x006920e8u, 6u, 0x528c681ull, 0x0ull);
    {   /* 006920e8 ADD ESI,0x528 */
        uint32_t a_ = c->r[6], b_ = 0x528u;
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
    s3_instruction(c, 0x006920eeu, 1u, 0x56ull, 0x0ull);
    {   /* 006920ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006920efu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006920ef MOV ECX,EDI */
    s3_instruction(c, 0x006920f1u, 5u, 0xffffe970e8ull, 0x0ull);
    {   /* 006920f1 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6920f6u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006920f6u);
    s3_instruction(c, 0x006920f6u, 2u, 0x16aull, 0x0ull);
    {   /* 006920f6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006920f8u, 1u, 0x58ull, 0x0ull);
    {   /* 006920f8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006920f9u, 1u, 0x5full, 0x0ull);
    {   /* 006920f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006920fau, 1u, 0x5eull, 0x0ull);
    {   /* 006920fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006920fbu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006920fb RET 0x8 */
}
void fn_006920fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006920feu, 5u, 0xaa3af4b8ull, 0x0ull);
    c->r[0] = 0xaa3af4u;  /* 006920fe MOV EAX,0xaa3af4 */
    s3_instruction(c, 0x00692103u, 5u, 0x3cea90e8ull, 0x0ull);
    {   /* 00692103 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692108u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692108u);
    s3_instruction(c, 0x00692108u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00692108 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x0069210bu, 1u, 0x56ull, 0x0ull);
    {   /* 0069210b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069210cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069210c MOV ESI,ECX */
    s3_instruction(c, 0x0069210eu, 1u, 0x56ull, 0x0ull);
    {   /* 0069210e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069210fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0069210f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692112u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00692112 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692115u, 5u, 0xffffefdce8ull, 0x0ull);
    {   /* 00692115 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x69211au);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x0069211au);
    s3_instruction(c, 0x0069211au, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0069211a AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069211eu, 4u, 0xe87d83ull, 0x0ull);
    {   /* 0069211e CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00692122u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692128; }  /* 00692122 JNE 0x692128 */
    s3_instruction(c, 0x00692124u, 2u, 0xf633ull, 0x0ull);
    {   /* 00692124 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692126u, 2u, 0x10ebull, 0x0ull);
    goto L_00692138;  /* 00692126 JMP 0x692138 */
L_00692128: ;
    s3_instruction(c, 0x00692128u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692128 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069212bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0069212b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0069212eu, 1u, 0x50ull, 0x0ull);
    {   /* 0069212e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069212fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069212f MOV ECX,ESI */
    s3_instruction(c, 0x00692131u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00692131 CALL 0x69216f */
        c->r[4] -= 4; wr32(c->r[4], 0x692136u);
        CALL_FN(0069216f);
    }
    s3_verify_return(c, 0x00692136u);
    s3_instruction(c, 0x00692136u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00692136 MOV ESI,EAX */
L_00692138: ;
    s3_instruction(c, 0x00692138u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00692138 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0069213bu, 5u, 0xfffff016e8ull, 0x0ull);
    {   /* 0069213b CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x692140u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00692140u);
    s3_instruction(c, 0x00692140u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692140 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692143u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692143 MOV EAX,ESI */
    s3_instruction(c, 0x00692145u, 1u, 0x5eull, 0x0ull);
    {   /* 00692145 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692146u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692146 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0069214du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0069214d LEAVE */
    s3_instruction(c, 0x0069214eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069214e RET 0x4 */
}
void fn_0069216f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069216fu, 1u, 0x56ull, 0x0ull);
    {   /* 0069216f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692170u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00692170 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00692174u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692174 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692176u, 1u, 0x57ull, 0x0ull);
    {   /* 00692176 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692177u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00692177 MOV EDI,ECX */
    s3_instruction(c, 0x00692179u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692179 MOV ECX,ESI */
    s3_instruction(c, 0x0069217bu, 3u, 0x1050ffull, 0x0ull);
    {   /* 0069217b CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x69217eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069217eu);
    s3_instruction(c, 0x0069217eu, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 0069217e MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x00692181u, 3u, 0xc5789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[2]));  /* 00692181 MOV dword ptr [EDI + 0xc],EDX */
    s3_instruction(c, 0x00692184u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692184 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692186u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692186 MOV ECX,ESI */
    s3_instruction(c, 0x00692188u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692188 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x69218bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069218bu);
    s3_instruction(c, 0x0069218bu, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 0069218b MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x0069218eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069218e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692190u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692190 MOV ECX,ESI */
    s3_instruction(c, 0x00692192u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692192 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x692195u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692195u);
    s3_instruction(c, 0x00692195u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00692195 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00692198u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692198 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069219au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069219a MOV ECX,ESI */
    s3_instruction(c, 0x0069219cu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0069219c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x69219fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069219fu);
    s3_instruction(c, 0x0069219fu, 3u, 0x184789ull, 0x0ull);
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[0]));  /* 0069219f MOV dword ptr [EDI + 0x18],EAX */
    s3_instruction(c, 0x006921a2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006921a2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006921a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006921a4 MOV ECX,ESI */
    s3_instruction(c, 0x006921a6u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006921a6 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6921a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006921a9u);
    s3_instruction(c, 0x006921a9u, 2u, 0x206aull, 0x0ull);
    {   /* 006921a9 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006921abu, 3u, 0x204f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x20u);  /* 006921ab LEA ECX,dword ptr [EDI + 0x20] */
    s3_instruction(c, 0x006921aeu, 3u, 0x1c4789ull, 0x0ull);
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[0]));  /* 006921ae MOV dword ptr [EDI + 0x1c],EAX */
    s3_instruction(c, 0x006921b1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006921b1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006921b3u, 1u, 0x51ull, 0x0ull);
    {   /* 006921b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006921b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006921b4 MOV ECX,ESI */
    s3_instruction(c, 0x006921b6u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006921b6 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6921b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006921b9u);
    s3_instruction(c, 0x006921b9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006921b9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006921bbu, 5u, 0x10068ull, 0x0ull);
    {   /* 006921bb PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006921c0u, 3u, 0x404f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x40u);  /* 006921c0 LEA ECX,dword ptr [EDI + 0x40] */
    s3_instruction(c, 0x006921c3u, 1u, 0x51ull, 0x0ull);
    {   /* 006921c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006921c4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006921c4 MOV ECX,ESI */
    s3_instruction(c, 0x006921c6u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006921c6 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6921c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006921c9u);
    s3_instruction(c, 0x006921c9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006921c9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006921cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006921cb MOV ECX,ESI */
    s3_instruction(c, 0x006921cdu, 3u, 0xc50ffull, 0x0ull);
    {   /* 006921cd CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6921d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006921d0u);
    s3_instruction(c, 0x006921d0u, 6u, 0x5488789ull, 0x0ull);
    wr32((c->r[7] + 0x548u), (uint32_t)(c->r[0]));  /* 006921d0 MOV dword ptr [EDI + 0x548],EAX */
    s3_instruction(c, 0x006921d6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006921d6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006921d8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006921d8 MOV ECX,ESI */
    s3_instruction(c, 0x006921dau, 3u, 0xc50ffull, 0x0ull);
    {   /* 006921da CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6921ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006921ddu);
    s3_instruction(c, 0x006921ddu, 6u, 0x54c8789ull, 0x0ull);
    wr32((c->r[7] + 0x54cu), (uint32_t)(c->r[0]));  /* 006921dd MOV dword ptr [EDI + 0x54c],EAX */
    s3_instruction(c, 0x006921e3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006921e3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006921e5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006921e5 MOV ECX,ESI */
    s3_instruction(c, 0x006921e7u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006921e7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6921eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006921eau);
    s3_instruction(c, 0x006921eau, 5u, 0x3e868ull, 0x0ull);
    {   /* 006921ea PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006921efu, 6u, 0x1408f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x140u);  /* 006921ef LEA ECX,dword ptr [EDI + 0x140] */
    s3_instruction(c, 0x006921f5u, 6u, 0x5508789ull, 0x0ull);
    wr32((c->r[7] + 0x550u), (uint32_t)(c->r[0]));  /* 006921f5 MOV dword ptr [EDI + 0x550],EAX */
    s3_instruction(c, 0x006921fbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006921fb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006921fdu, 1u, 0x51ull, 0x0ull);
    {   /* 006921fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006921feu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006921fe MOV ECX,ESI */
    s3_instruction(c, 0x00692200u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692200 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692203u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692203u);
    s3_instruction(c, 0x00692203u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692203 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692205u, 2u, 0x206aull, 0x0ull);
    {   /* 00692205 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692207u, 6u, 0x528c781ull, 0x0ull);
    {   /* 00692207 ADD EDI,0x528 */
        uint32_t a_ = c->r[7], b_ = 0x528u;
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
    s3_instruction(c, 0x0069220du, 1u, 0x57ull, 0x0ull);
    {   /* 0069220d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069220eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069220e MOV ECX,ESI */
    s3_instruction(c, 0x00692210u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692210 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692213u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692213u);
    s3_instruction(c, 0x00692213u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00692213 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00692216u, 1u, 0x5full, 0x0ull);
    {   /* 00692216 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00692217u, 1u, 0x5eull, 0x0ull);
    {   /* 00692217 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692218u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692218 RET 0x8 */
}
void fn_0069221b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069221bu, 1u, 0x56ull, 0x0ull);
    {   /* 0069221b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069221cu, 1u, 0x57ull, 0x0ull);
    {   /* 0069221c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069221du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069221d MOV ESI,ECX */
    s3_instruction(c, 0x0069221fu, 5u, 0xfffffaebe8ull, 0x0ull);
    {   /* 0069221f CALL 0x691d0f */
        c->r[4] -= 4; wr32(c->r[4], 0x692224u);
        CALL_FN(00691d0f);
    }
    s3_verify_return(c, 0x00692224u);
    s3_instruction(c, 0x00692224u, 3u, 0x646feull, 0x0ull);
    {   /* 00692224 INC byte ptr [ESI + 0x6] */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692227u, 2u, 0xff33ull, 0x0ull);
    {   /* 00692227 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692229u, 2u, 0x206aull, 0x0ull);
    {   /* 00692229 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069222bu, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 0069222b LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00692231u, 1u, 0x57ull, 0x0ull);
    {   /* 00692231 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692232u, 1u, 0x50ull, 0x0ull);
    {   /* 00692232 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692233u, 6u, 0xaf870806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8708u));  /* 00692233 MOV dword ptr [ESI],0xaf8708 */
    s3_instruction(c, 0x00692239u, 6u, 0xb0be89ull, 0x0ull);
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 00692239 MOV dword ptr [ESI + 0xb0],EDI */
    s3_instruction(c, 0x0069223fu, 6u, 0xb4be89ull, 0x0ull);
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 0069223f MOV dword ptr [ESI + 0xb4],EDI */
    s3_instruction(c, 0x00692245u, 6u, 0xb8be89ull, 0x0ull);
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 00692245 MOV dword ptr [ESI + 0xb8],EDI */
    s3_instruction(c, 0x0069224bu, 6u, 0xbcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 0069224b MOV dword ptr [ESI + 0xbc],EDI */
    s3_instruction(c, 0x00692251u, 5u, 0x3cedeae8ull, 0x0ull);
    {   /* 00692251 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x692256u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00692256u);
    s3_instruction(c, 0x00692256u, 5u, 0x10068ull, 0x0ull);
    {   /* 00692256 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069225bu, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 0069225b LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x00692261u, 1u, 0x57ull, 0x0ull);
    {   /* 00692261 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692262u, 1u, 0x50ull, 0x0ull);
    {   /* 00692262 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692263u, 5u, 0x3cedd8e8ull, 0x0ull);
    {   /* 00692263 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x692268u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00692268u);
    s3_instruction(c, 0x00692268u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00692268 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069226du, 6u, 0x1e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1e0u);  /* 0069226d LEA EAX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x00692273u, 1u, 0x57ull, 0x0ull);
    {   /* 00692273 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692274u, 1u, 0x50ull, 0x0ull);
    {   /* 00692274 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692275u, 5u, 0x3cedc6e8ull, 0x0ull);
    {   /* 00692275 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x69227au);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0069227au);
    s3_instruction(c, 0x0069227au, 2u, 0x206aull, 0x0ull);
    {   /* 0069227a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069227cu, 6u, 0x5c8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5c8u);  /* 0069227c LEA EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x00692282u, 1u, 0x57ull, 0x0ull);
    {   /* 00692282 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692283u, 1u, 0x50ull, 0x0ull);
    {   /* 00692283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692284u, 5u, 0x3cedb7e8ull, 0x0ull);
    {   /* 00692284 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x692289u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00692289u);
    s3_instruction(c, 0x00692289u, 3u, 0x30c483ull, 0x0ull);
    {   /* 00692289 ADD ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x0069228cu, 6u, 0x5e8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5e8u), (uint32_t)(c->r[7]));  /* 0069228c MOV dword ptr [ESI + 0x5e8],EDI */
    s3_instruction(c, 0x00692292u, 6u, 0x5ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5ecu), (uint32_t)(c->r[7]));  /* 00692292 MOV dword ptr [ESI + 0x5ec],EDI */
    s3_instruction(c, 0x00692298u, 1u, 0x5full, 0x0ull);
    {   /* 00692298 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00692299u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692299 MOV EAX,ESI */
    s3_instruction(c, 0x0069229bu, 1u, 0x5eull, 0x0ull);
    {   /* 0069229b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069229cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069229c RET */
}
void fn_0069229d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069229du, 1u, 0x56ull, 0x0ull);
    {   /* 0069229d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069229eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069229e MOV ESI,ECX */
    s3_instruction(c, 0x006922a0u, 5u, 0x18e8ull, 0x0ull);
    {   /* 006922a0 CALL 0x6922bd */
        c->r[4] -= 4; wr32(c->r[4], 0x6922a5u);
        CALL_FN(006922bd);
    }
    s3_verify_return(c, 0x006922a5u);
    s3_instruction(c, 0x006922a5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006922a5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006922aau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006922b7; }  /* 006922aa JE 0x6922b7 */
    s3_instruction(c, 0x006922acu, 1u, 0x56ull, 0x0ull);
    {   /* 006922ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006922adu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006922ad MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006922b2u, 5u, 0xffd70f36e8ull, 0x0ull);
    {   /* 006922b2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6922b7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006922b7u);
L_006922b7: ;
    s3_instruction(c, 0x006922b7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006922b7 MOV EAX,ESI */
    s3_instruction(c, 0x006922b9u, 1u, 0x5eull, 0x0ull);
    {   /* 006922b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006922bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006922ba RET 0x4 */
}
void fn_006922bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006922bdu, 5u, 0xaf8648b8ull, 0x0ull);
    c->r[0] = 0xaf8648u;  /* 006922bd MOV EAX,0xaf8648 */
    s3_instruction(c, 0x006922c2u, 6u, 0x888189ull, 0x0ull);
    wr32((c->r[1] + 0x88u), (uint32_t)(c->r[0]));  /* 006922c2 MOV dword ptr [ECX + 0x88],EAX */
    s3_instruction(c, 0x006922c8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006922c8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x006922cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006922ca RET */
}
void fn_006922cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006922cbu, 5u, 0xaa3b08b8ull, 0x0ull);
    c->r[0] = 0xaa3b08u;  /* 006922cb MOV EAX,0xaa3b08 */
    s3_instruction(c, 0x006922d0u, 5u, 0x3ce8c3e8ull, 0x0ull);
    {   /* 006922d0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6922d5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006922d5u);
    s3_instruction(c, 0x006922d5u, 3u, 0xcec83ull, 0x0ull);
    {   /* 006922d5 SUB ESP,0xc */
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
    s3_instruction(c, 0x006922d8u, 1u, 0x56ull, 0x0ull);
    {   /* 006922d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006922d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006922d9 MOV ESI,ECX */
    s3_instruction(c, 0x006922dbu, 1u, 0x56ull, 0x0ull);
    {   /* 006922db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006922dcu, 3u, 0x875ffull, 0x0ull);
    {   /* 006922dc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006922dfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006922df LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006922e2u, 5u, 0xffffed5ce8ull, 0x0ull);
    {   /* 006922e2 CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x6922e7u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x006922e7u);
    s3_instruction(c, 0x006922e7u, 3u, 0x875ffull, 0x0ull);
    {   /* 006922e7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006922eau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006922ea AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006922eeu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006922ee LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006922f1u, 1u, 0x50ull, 0x0ull);
    {   /* 006922f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006922f2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006922f2 MOV ECX,ESI */
    s3_instruction(c, 0x006922f4u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 006922f4 CALL 0x692335 */
        c->r[4] -= 4; wr32(c->r[4], 0x6922f9u);
        CALL_FN(00692335);
    }
    s3_verify_return(c, 0x006922f9u);
    s3_instruction(c, 0x006922f9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006922f9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006922fdu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006922fd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692300u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00692300 MOV ESI,EAX */
    s3_instruction(c, 0x00692302u, 5u, 0xffffed89e8ull, 0x0ull);
    {   /* 00692302 CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x692307u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00692307u);
    s3_instruction(c, 0x00692307u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692307 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0069230au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069230a MOV EAX,ESI */
    s3_instruction(c, 0x0069230cu, 1u, 0x5eull, 0x0ull);
    {   /* 0069230c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069230du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0069230d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00692314u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00692314 LEAVE */
    s3_instruction(c, 0x00692315u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692315 RET 0x4 */
}
void fn_00692335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692335u, 1u, 0x56ull, 0x0ull);
    {   /* 00692335 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692336u, 1u, 0x57ull, 0x0ull);
    {   /* 00692336 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692337u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00692337 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069233bu, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 0069233b MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0069233fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069233f MOV ESI,ECX */
    s3_instruction(c, 0x00692341u, 1u, 0x57ull, 0x0ull);
    {   /* 00692341 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692342u, 5u, 0xfffffa7de8ull, 0x0ull);
    {   /* 00692342 CALL 0x691dc4 */
        c->r[4] -= 4; wr32(c->r[4], 0x692347u);
        CALL_FN(00691dc4);
    }
    s3_verify_return(c, 0x00692347u);
    s3_instruction(c, 0x00692347u, 6u, 0xacb6ffull, 0x0ull);
    {   /* 00692347 PUSH dword ptr [ESI + 0xac] */
        uint32_t v_ = rd32((c->r[6] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069234du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069234d MOV ECX,EDI */
    s3_instruction(c, 0x0069234fu, 6u, 0xa8b6ffull, 0x0ull);
    {   /* 0069234f PUSH dword ptr [ESI + 0xa8] */
        uint32_t v_ = rd32((c->r[6] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692355u, 5u, 0xffffe670e8ull, 0x0ull);
    {   /* 00692355 CALL 0x6909ca */
        c->r[4] -= 4; wr32(c->r[4], 0x69235au);
        CALL_FN(006909ca);
    }
    s3_verify_return(c, 0x0069235au);
    s3_instruction(c, 0x0069235au, 6u, 0xb0b6ffull, 0x0ull);
    {   /* 0069235a PUSH dword ptr [ESI + 0xb0] */
        uint32_t v_ = rd32((c->r[6] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692360u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692360 MOV ECX,EDI */
    s3_instruction(c, 0x00692362u, 5u, 0xffffe628e8ull, 0x0ull);
    {   /* 00692362 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692367u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692367u);
    s3_instruction(c, 0x00692367u, 6u, 0xb4b6ffull, 0x0ull);
    {   /* 00692367 PUSH dword ptr [ESI + 0xb4] */
        uint32_t v_ = rd32((c->r[6] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069236du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069236d MOV ECX,EDI */
    s3_instruction(c, 0x0069236fu, 5u, 0xffffe61be8ull, 0x0ull);
    {   /* 0069236f CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692374u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692374u);
    s3_instruction(c, 0x00692374u, 6u, 0xb8b6ffull, 0x0ull);
    {   /* 00692374 PUSH dword ptr [ESI + 0xb8] */
        uint32_t v_ = rd32((c->r[6] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069237au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069237a MOV ECX,EDI */
    s3_instruction(c, 0x0069237cu, 5u, 0xffffe60ee8ull, 0x0ull);
    {   /* 0069237c CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692381u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692381u);
    s3_instruction(c, 0x00692381u, 6u, 0xbcb6ffull, 0x0ull);
    {   /* 00692381 PUSH dword ptr [ESI + 0xbc] */
        uint32_t v_ = rd32((c->r[6] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692387u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692387 MOV ECX,EDI */
    s3_instruction(c, 0x00692389u, 5u, 0xffffe601e8ull, 0x0ull);
    {   /* 00692389 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x69238eu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x0069238eu);
    s3_instruction(c, 0x0069238eu, 6u, 0xc0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc0u);  /* 0069238e LEA EAX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00692394u, 1u, 0x50ull, 0x0ull);
    {   /* 00692394 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692395u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692395 MOV ECX,EDI */
    s3_instruction(c, 0x00692397u, 5u, 0xffffe6cae8ull, 0x0ull);
    {   /* 00692397 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x69239cu);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x0069239cu);
    s3_instruction(c, 0x0069239cu, 6u, 0xe0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xe0u);  /* 0069239c LEA EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x006923a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006923a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006923a3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006923a3 MOV ECX,EDI */
    s3_instruction(c, 0x006923a5u, 5u, 0xffffe6bce8ull, 0x0ull);
    {   /* 006923a5 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6923aau);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006923aau);
    s3_instruction(c, 0x006923aau, 2u, 0xc033ull, 0x0ull);
    {   /* 006923aa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006923acu, 6u, 0x5e8868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x5e8u))) & 0xffu);  /* 006923ac MOV AL,byte ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x006923b2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006923b2 MOV ECX,EDI */
    s3_instruction(c, 0x006923b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006923b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006923b5u, 5u, 0xffffe561e8ull, 0x0ull);
    {   /* 006923b5 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x6923bau);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x006923bau);
    s3_instruction(c, 0x006923bau, 6u, 0x5ecb6ffull, 0x0ull);
    {   /* 006923ba PUSH dword ptr [ESI + 0x5ec] */
        uint32_t v_ = rd32((c->r[6] + 0x5ecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006923c0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006923c0 MOV ECX,EDI */
    s3_instruction(c, 0x006923c2u, 5u, 0xffffe5c8e8ull, 0x0ull);
    {   /* 006923c2 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6923c7u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x006923c7u);
    s3_instruction(c, 0x006923c7u, 7u, 0x9086b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[6] + 0x90u)));  /* 006923c7 MOVZX EAX,word ptr [ESI + 0x90] */
    s3_instruction(c, 0x006923ceu, 1u, 0x50ull, 0x0ull);
    {   /* 006923ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006923cfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006923cf MOV ECX,EDI */
    s3_instruction(c, 0x006923d1u, 5u, 0xffffe5b9e8ull, 0x0ull);
    {   /* 006923d1 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6923d6u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x006923d6u);
    s3_instruction(c, 0x006923d6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006923d6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006923d8u, 6u, 0x92868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x92u))) & 0xffu);  /* 006923d8 MOV AL,byte ptr [ESI + 0x92] */
    s3_instruction(c, 0x006923deu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006923de MOV ECX,EDI */
    s3_instruction(c, 0x006923e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006923e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006923e1u, 5u, 0xffffe535e8ull, 0x0ull);
    {   /* 006923e1 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x6923e6u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x006923e6u);
    s3_instruction(c, 0x006923e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006923e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006923e8u, 6u, 0x96868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x96u))) & 0xffu);  /* 006923e8 MOV AL,byte ptr [ESI + 0x96] */
    s3_instruction(c, 0x006923eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006923ee MOV ECX,EDI */
    s3_instruction(c, 0x006923f0u, 1u, 0x50ull, 0x0ull);
    {   /* 006923f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006923f1u, 5u, 0xffffe525e8ull, 0x0ull);
    {   /* 006923f1 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x6923f6u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x006923f6u);
    s3_instruction(c, 0x006923f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006923f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006923f8u, 6u, 0xa0868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0xa0u))) & 0xffu);  /* 006923f8 MOV AL,byte ptr [ESI + 0xa0] */
    s3_instruction(c, 0x006923feu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006923fe MOV ECX,EDI */
    s3_instruction(c, 0x00692400u, 1u, 0x50ull, 0x0ull);
    {   /* 00692400 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692401u, 5u, 0xffffe515e8ull, 0x0ull);
    {   /* 00692401 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x692406u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00692406u);
    s3_instruction(c, 0x00692406u, 6u, 0x1e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1e0u);  /* 00692406 LEA EAX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x0069240cu, 1u, 0x50ull, 0x0ull);
    {   /* 0069240c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069240du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069240d MOV ECX,EDI */
    s3_instruction(c, 0x0069240fu, 5u, 0xffffe652e8ull, 0x0ull);
    {   /* 0069240f CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x692414u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00692414u);
    s3_instruction(c, 0x00692414u, 6u, 0x5c8c681ull, 0x0ull);
    {   /* 00692414 ADD ESI,0x5c8 */
        uint32_t a_ = c->r[6], b_ = 0x5c8u;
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
    s3_instruction(c, 0x0069241au, 1u, 0x56ull, 0x0ull);
    {   /* 0069241a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069241bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069241b MOV ECX,EDI */
    s3_instruction(c, 0x0069241du, 5u, 0xffffe644e8ull, 0x0ull);
    {   /* 0069241d CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x692422u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00692422u);
    s3_instruction(c, 0x00692422u, 2u, 0x16aull, 0x0ull);
    {   /* 00692422 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692424u, 1u, 0x58ull, 0x0ull);
    {   /* 00692424 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00692425u, 1u, 0x5full, 0x0ull);
    {   /* 00692425 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00692426u, 1u, 0x5eull, 0x0ull);
    {   /* 00692426 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692427u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692427 RET 0x8 */
}
void fn_0069242a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069242au, 5u, 0xaa3b1cb8ull, 0x0ull);
    c->r[0] = 0xaa3b1cu;  /* 0069242a MOV EAX,0xaa3b1c */
    s3_instruction(c, 0x0069242fu, 5u, 0x3ce764e8ull, 0x0ull);
    {   /* 0069242f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692434u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692434u);
    s3_instruction(c, 0x00692434u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00692434 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00692437u, 1u, 0x56ull, 0x0ull);
    {   /* 00692437 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692438u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692438 MOV ESI,ECX */
    s3_instruction(c, 0x0069243au, 1u, 0x56ull, 0x0ull);
    {   /* 0069243a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069243bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0069243b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069243eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0069243e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692441u, 5u, 0xffffecb0e8ull, 0x0ull);
    {   /* 00692441 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x692446u);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00692446u);
    s3_instruction(c, 0x00692446u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692446 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069244au, 4u, 0xe87d83ull, 0x0ull);
    {   /* 0069244a CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0069244eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692454; }  /* 0069244e JNE 0x692454 */
    s3_instruction(c, 0x00692450u, 2u, 0xf633ull, 0x0ull);
    {   /* 00692450 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692452u, 2u, 0x10ebull, 0x0ull);
    goto L_00692464;  /* 00692452 JMP 0x692464 */
L_00692454: ;
    s3_instruction(c, 0x00692454u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692454 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692457u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00692457 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0069245au, 1u, 0x50ull, 0x0ull);
    {   /* 0069245a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069245bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069245b MOV ECX,ESI */
    s3_instruction(c, 0x0069245du, 5u, 0x39e8ull, 0x0ull);
    {   /* 0069245d CALL 0x69249b */
        c->r[4] -= 4; wr32(c->r[4], 0x692462u);
        CALL_FN(0069249b);
    }
    s3_verify_return(c, 0x00692462u);
    s3_instruction(c, 0x00692462u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00692462 MOV ESI,EAX */
L_00692464: ;
    s3_instruction(c, 0x00692464u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00692464 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692467u, 5u, 0xffffeceae8ull, 0x0ull);
    {   /* 00692467 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x69246cu);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x0069246cu);
    s3_instruction(c, 0x0069246cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0069246c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0069246fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069246f MOV EAX,ESI */
    s3_instruction(c, 0x00692471u, 1u, 0x5eull, 0x0ull);
    {   /* 00692471 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692472u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692472 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00692479u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00692479 LEAVE */
    s3_instruction(c, 0x0069247au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069247a RET 0x4 */
}
void fn_0069249b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069249bu, 1u, 0x56ull, 0x0ull);
    {   /* 0069249b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069249cu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0069249c MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006924a0u, 1u, 0x57ull, 0x0ull);
    {   /* 006924a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006924a1u, 4u, 0x102474ffull, 0x0ull);
    {   /* 006924a1 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006924a5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006924a5 MOV EDI,ECX */
    s3_instruction(c, 0x006924a7u, 1u, 0x56ull, 0x0ull);
    {   /* 006924a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006924a8u, 5u, 0xfffffa05e8ull, 0x0ull);
    {   /* 006924a8 CALL 0x691eb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6924adu);
        CALL_FN(00691eb2);
    }
    s3_verify_return(c, 0x006924adu);
    s3_instruction(c, 0x006924adu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006924ad MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006924afu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006924af MOV ECX,ESI */
    s3_instruction(c, 0x006924b1u, 3u, 0x1050ffull, 0x0ull);
    {   /* 006924b1 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6924b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006924b4u);
    s3_instruction(c, 0x006924b4u, 6u, 0xa88789ull, 0x0ull);
    wr32((c->r[7] + 0xa8u), (uint32_t)(c->r[0]));  /* 006924b4 MOV dword ptr [EDI + 0xa8],EAX */
    s3_instruction(c, 0x006924bau, 6u, 0xac9789ull, 0x0ull);
    wr32((c->r[7] + 0xacu), (uint32_t)(c->r[2]));  /* 006924ba MOV dword ptr [EDI + 0xac],EDX */
    s3_instruction(c, 0x006924c0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006924c0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006924c2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006924c2 MOV ECX,ESI */
    s3_instruction(c, 0x006924c4u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006924c4 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6924c7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006924c7u);
    s3_instruction(c, 0x006924c7u, 6u, 0xb08789ull, 0x0ull);
    wr32((c->r[7] + 0xb0u), (uint32_t)(c->r[0]));  /* 006924c7 MOV dword ptr [EDI + 0xb0],EAX */
    s3_instruction(c, 0x006924cdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006924cd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006924cfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006924cf MOV ECX,ESI */
    s3_instruction(c, 0x006924d1u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006924d1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6924d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006924d4u);
    s3_instruction(c, 0x006924d4u, 6u, 0xb48789ull, 0x0ull);
    wr32((c->r[7] + 0xb4u), (uint32_t)(c->r[0]));  /* 006924d4 MOV dword ptr [EDI + 0xb4],EAX */
    s3_instruction(c, 0x006924dau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006924da MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006924dcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006924dc MOV ECX,ESI */
    s3_instruction(c, 0x006924deu, 3u, 0xc50ffull, 0x0ull);
    {   /* 006924de CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6924e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006924e1u);
    s3_instruction(c, 0x006924e1u, 6u, 0xb88789ull, 0x0ull);
    wr32((c->r[7] + 0xb8u), (uint32_t)(c->r[0]));  /* 006924e1 MOV dword ptr [EDI + 0xb8],EAX */
    s3_instruction(c, 0x006924e7u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006924e7 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006924e9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006924e9 MOV ECX,ESI */
    s3_instruction(c, 0x006924ebu, 3u, 0xc50ffull, 0x0ull);
    {   /* 006924eb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6924eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006924eeu);
    s3_instruction(c, 0x006924eeu, 2u, 0x206aull, 0x0ull);
    {   /* 006924ee PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006924f0u, 6u, 0xc08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xc0u);  /* 006924f0 LEA ECX,dword ptr [EDI + 0xc0] */
    s3_instruction(c, 0x006924f6u, 6u, 0xbc8789ull, 0x0ull);
    wr32((c->r[7] + 0xbcu), (uint32_t)(c->r[0]));  /* 006924f6 MOV dword ptr [EDI + 0xbc],EAX */
    s3_instruction(c, 0x006924fcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006924fc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006924feu, 1u, 0x51ull, 0x0ull);
    {   /* 006924fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006924ffu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006924ff MOV ECX,ESI */
    s3_instruction(c, 0x00692501u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692501 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692504u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692504u);
    s3_instruction(c, 0x00692504u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692504 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692506u, 5u, 0x10068ull, 0x0ull);
    {   /* 00692506 PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069250bu, 6u, 0xe08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xe0u);  /* 0069250b LEA ECX,dword ptr [EDI + 0xe0] */
    s3_instruction(c, 0x00692511u, 1u, 0x51ull, 0x0ull);
    {   /* 00692511 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692512u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692512 MOV ECX,ESI */
    s3_instruction(c, 0x00692514u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692514 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692517u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692517u);
    s3_instruction(c, 0x00692517u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692517 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692519u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692519 MOV ECX,ESI */
    s3_instruction(c, 0x0069251bu, 3u, 0x450ffull, 0x0ull);
    {   /* 0069251b CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x69251eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069251eu);
    s3_instruction(c, 0x0069251eu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0069251e MOVZX EAX,AL */
    s3_instruction(c, 0x00692521u, 6u, 0x5e88789ull, 0x0ull);
    wr32((c->r[7] + 0x5e8u), (uint32_t)(c->r[0]));  /* 00692521 MOV dword ptr [EDI + 0x5e8],EAX */
    s3_instruction(c, 0x00692527u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692527 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692529u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692529 MOV ECX,ESI */
    s3_instruction(c, 0x0069252bu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0069252b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x69252eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069252eu);
    s3_instruction(c, 0x0069252eu, 6u, 0x5ec8789ull, 0x0ull);
    wr32((c->r[7] + 0x5ecu), (uint32_t)(c->r[0]));  /* 0069252e MOV dword ptr [EDI + 0x5ec],EAX */
    s3_instruction(c, 0x00692534u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692534 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692536u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692536 MOV ECX,ESI */
    s3_instruction(c, 0x00692538u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692538 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x69253bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069253bu);
    s3_instruction(c, 0x0069253bu, 7u, 0x90878966ull, 0x0ull);
    wr16((c->r[7] + 0x90u), (uint16_t)((uint16_t)c->r[0]));  /* 0069253b MOV word ptr [EDI + 0x90],AX */
    s3_instruction(c, 0x00692542u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692542 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692544u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692544 MOV ECX,ESI */
    s3_instruction(c, 0x00692546u, 3u, 0x450ffull, 0x0ull);
    {   /* 00692546 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x692549u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692549u);
    s3_instruction(c, 0x00692549u, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 00692549 MOVZX AX,AL */
    s3_instruction(c, 0x0069254du, 7u, 0x92878966ull, 0x0ull);
    wr16((c->r[7] + 0x92u), (uint16_t)((uint16_t)c->r[0]));  /* 0069254d MOV word ptr [EDI + 0x92],AX */
    s3_instruction(c, 0x00692554u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692554 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692556u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692556 MOV ECX,ESI */
    s3_instruction(c, 0x00692558u, 3u, 0x450ffull, 0x0ull);
    {   /* 00692558 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x69255bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069255bu);
    s3_instruction(c, 0x0069255bu, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 0069255b MOVZX AX,AL */
    s3_instruction(c, 0x0069255fu, 7u, 0x96878966ull, 0x0ull);
    wr16((c->r[7] + 0x96u), (uint16_t)((uint16_t)c->r[0]));  /* 0069255f MOV word ptr [EDI + 0x96],AX */
    s3_instruction(c, 0x00692566u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692566 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692568u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692568 MOV ECX,ESI */
    s3_instruction(c, 0x0069256au, 3u, 0x450ffull, 0x0ull);
    {   /* 0069256a CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x69256du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069256du);
    s3_instruction(c, 0x0069256du, 5u, 0x3e868ull, 0x0ull);
    {   /* 0069256d PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692572u, 6u, 0x1e08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x1e0u);  /* 00692572 LEA ECX,dword ptr [EDI + 0x1e0] */
    s3_instruction(c, 0x00692578u, 6u, 0xa08788ull, 0x0ull);
    wr8((c->r[7] + 0xa0u), (uint8_t)((uint8_t)c->r[0]));  /* 00692578 MOV byte ptr [EDI + 0xa0],AL */
    s3_instruction(c, 0x0069257eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069257e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692580u, 1u, 0x51ull, 0x0ull);
    {   /* 00692580 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692581u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692581 MOV ECX,ESI */
    s3_instruction(c, 0x00692583u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692583 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692586u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692586u);
    s3_instruction(c, 0x00692586u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692586 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692588u, 2u, 0x206aull, 0x0ull);
    {   /* 00692588 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069258au, 6u, 0x5c8c781ull, 0x0ull);
    {   /* 0069258a ADD EDI,0x5c8 */
        uint32_t a_ = c->r[7], b_ = 0x5c8u;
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
    s3_instruction(c, 0x00692590u, 1u, 0x57ull, 0x0ull);
    {   /* 00692590 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692591u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692591 MOV ECX,ESI */
    s3_instruction(c, 0x00692593u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692593 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692596u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692596u);
    s3_instruction(c, 0x00692596u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00692596 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00692599u, 1u, 0x5full, 0x0ull);
    {   /* 00692599 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069259au, 1u, 0x5eull, 0x0ull);
    {   /* 0069259a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069259bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069259b RET 0x8 */
}
void fn_00692696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692696u, 1u, 0x56ull, 0x0ull);
    {   /* 00692696 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692697u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692697 MOV ESI,ECX */
    s3_instruction(c, 0x00692699u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00692699 CALL 0x6926b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x69269eu);
        CALL_FN(006926b6);
    }
    s3_verify_return(c, 0x0069269eu);
    s3_instruction(c, 0x0069269eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0069269e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006926a3u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006926b0; }  /* 006926a3 JE 0x6926b0 */
    s3_instruction(c, 0x006926a5u, 1u, 0x56ull, 0x0ull);
    {   /* 006926a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006926a6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006926a6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006926abu, 5u, 0xffd70b3de8ull, 0x0ull);
    {   /* 006926ab CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6926b0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006926b0u);
L_006926b0: ;
    s3_instruction(c, 0x006926b0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006926b0 MOV EAX,ESI */
    s3_instruction(c, 0x006926b2u, 1u, 0x5eull, 0x0ull);
    {   /* 006926b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006926b3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006926b3 RET 0x4 */
}
void fn_006926b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006926b6u, 5u, 0xaf8648b8ull, 0x0ull);
    c->r[0] = 0xaf8648u;  /* 006926b6 MOV EAX,0xaf8648 */
    s3_instruction(c, 0x006926bbu, 6u, 0x18c8189ull, 0x0ull);
    wr32((c->r[1] + 0x18cu), (uint32_t)(c->r[0]));  /* 006926bb MOV dword ptr [ECX + 0x18c],EAX */
    s3_instruction(c, 0x006926c1u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006926c1 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x006926c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006926c3 RET */
}
void fn_006926c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006926c4u, 5u, 0xaa3b30b8ull, 0x0ull);
    c->r[0] = 0xaa3b30u;  /* 006926c4 MOV EAX,0xaa3b30 */
    s3_instruction(c, 0x006926c9u, 5u, 0x3ce4cae8ull, 0x0ull);
    {   /* 006926c9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6926ceu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006926ceu);
    s3_instruction(c, 0x006926ceu, 3u, 0xcec83ull, 0x0ull);
    {   /* 006926ce SUB ESP,0xc */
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
    s3_instruction(c, 0x006926d1u, 1u, 0x56ull, 0x0ull);
    {   /* 006926d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006926d2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006926d2 MOV ESI,ECX */
    s3_instruction(c, 0x006926d4u, 1u, 0x56ull, 0x0ull);
    {   /* 006926d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006926d5u, 3u, 0x875ffull, 0x0ull);
    {   /* 006926d5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006926d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006926d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006926dbu, 5u, 0xffffe963e8ull, 0x0ull);
    {   /* 006926db CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x6926e0u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x006926e0u);
    s3_instruction(c, 0x006926e0u, 3u, 0x875ffull, 0x0ull);
    {   /* 006926e0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006926e3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006926e3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006926e7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006926e7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006926eau, 1u, 0x50ull, 0x0ull);
    {   /* 006926ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006926ebu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006926eb MOV ECX,ESI */
    s3_instruction(c, 0x006926edu, 5u, 0x3ce8ull, 0x0ull);
    {   /* 006926ed CALL 0x69272e */
        c->r[4] -= 4; wr32(c->r[4], 0x6926f2u);
        CALL_FN(0069272e);
    }
    s3_verify_return(c, 0x006926f2u);
    s3_instruction(c, 0x006926f2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006926f2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006926f6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006926f6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006926f9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006926f9 MOV ESI,EAX */
    s3_instruction(c, 0x006926fbu, 5u, 0xffffe990e8ull, 0x0ull);
    {   /* 006926fb CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x692700u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00692700u);
    s3_instruction(c, 0x00692700u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692700 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692703u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692703 MOV EAX,ESI */
    s3_instruction(c, 0x00692705u, 1u, 0x5eull, 0x0ull);
    {   /* 00692705 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692706u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692706 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0069270du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0069270d LEAVE */
    s3_instruction(c, 0x0069270eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069270e RET 0x4 */
}
void fn_00692711(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692711u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00692711 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692715u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692715 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692719u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692726; }  /* 00692719 JNE 0x692726 */
    s3_instruction(c, 0x0069271bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 0069271b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069271fu, 5u, 0xae8ull, 0x0ull);
    {   /* 0069271f CALL 0x69272e */
        c->r[4] -= 4; wr32(c->r[4], 0x692724u);
        CALL_FN(0069272e);
    }
    s3_verify_return(c, 0x00692724u);
    s3_instruction(c, 0x00692724u, 2u, 0x5ebull, 0x0ull);
    goto L_0069272b;  /* 00692724 JMP 0x69272b */
L_00692726: ;
    s3_instruction(c, 0x00692726u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00692726 CALL 0x6926c4 */
        c->r[4] -= 4; wr32(c->r[4], 0x69272bu);
        CALL_FN(006926c4);
    }
    s3_verify_return(c, 0x0069272bu);
L_0069272b: ;
    s3_instruction(c, 0x0069272bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069272b RET 0x8 */
}
void fn_0069272e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069272eu, 1u, 0x56ull, 0x0ull);
    {   /* 0069272e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069272fu, 1u, 0x57ull, 0x0ull);
    {   /* 0069272f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692730u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00692730 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692734u, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 00692734 MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00692738u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692738 MOV ESI,ECX */
    s3_instruction(c, 0x0069273au, 1u, 0x57ull, 0x0ull);
    {   /* 0069273a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069273bu, 5u, 0xfffff468e8ull, 0x0ull);
    {   /* 0069273b CALL 0x691ba8 */
        c->r[4] -= 4; wr32(c->r[4], 0x692740u);
        CALL_FN(00691ba8);
    }
    s3_verify_return(c, 0x00692740u);
    s3_instruction(c, 0x00692740u, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 00692740 LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00692746u, 1u, 0x50ull, 0x0ull);
    {   /* 00692746 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692747u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692747 MOV ECX,EDI */
    s3_instruction(c, 0x00692749u, 5u, 0xffffe318e8ull, 0x0ull);
    {   /* 00692749 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x69274eu);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x0069274eu);
    s3_instruction(c, 0x0069274eu, 6u, 0xa8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa8u);  /* 0069274e LEA EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00692754u, 1u, 0x50ull, 0x0ull);
    {   /* 00692754 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692755u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692755 MOV ECX,EDI */
    s3_instruction(c, 0x00692757u, 5u, 0xffffe30ae8ull, 0x0ull);
    {   /* 00692757 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x69275cu);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x0069275cu);
    s3_instruction(c, 0x0069275cu, 6u, 0xc8b6ffull, 0x0ull);
    {   /* 0069275c PUSH dword ptr [ESI + 0xc8] */
        uint32_t v_ = rd32((c->r[6] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692762u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692762 MOV ECX,EDI */
    s3_instruction(c, 0x00692764u, 5u, 0xffffe226e8ull, 0x0ull);
    {   /* 00692764 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692769u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692769u);
    s3_instruction(c, 0x00692769u, 2u, 0xc033ull, 0x0ull);
    {   /* 00692769 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069276bu, 6u, 0xcc868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0xccu))) & 0xffu);  /* 0069276b MOV AL,byte ptr [ESI + 0xcc] */
    s3_instruction(c, 0x00692771u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692771 MOV ECX,EDI */
    s3_instruction(c, 0x00692773u, 1u, 0x50ull, 0x0ull);
    {   /* 00692773 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692774u, 5u, 0xffffe1a2e8ull, 0x0ull);
    {   /* 00692774 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x692779u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00692779u);
    s3_instruction(c, 0x00692779u, 6u, 0xd0b6ffull, 0x0ull);
    {   /* 00692779 PUSH dword ptr [ESI + 0xd0] */
        uint32_t v_ = rd32((c->r[6] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069277fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069277f MOV ECX,EDI */
    s3_instruction(c, 0x00692781u, 5u, 0xffffe209e8ull, 0x0ull);
    {   /* 00692781 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692786u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692786u);
    s3_instruction(c, 0x00692786u, 6u, 0xd4b6ffull, 0x0ull);
    {   /* 00692786 PUSH dword ptr [ESI + 0xd4] */
        uint32_t v_ = rd32((c->r[6] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069278cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069278c MOV ECX,EDI */
    s3_instruction(c, 0x0069278eu, 5u, 0xffffe1fce8ull, 0x0ull);
    {   /* 0069278e CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692793u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692793u);
    s3_instruction(c, 0x00692793u, 6u, 0xd8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xd8u);  /* 00692793 LEA EAX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x00692799u, 1u, 0x50ull, 0x0ull);
    {   /* 00692799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069279au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069279a MOV ECX,EDI */
    s3_instruction(c, 0x0069279cu, 5u, 0xffffe2c5e8ull, 0x0ull);
    {   /* 0069279c CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6927a1u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006927a1u);
    s3_instruction(c, 0x006927a1u, 6u, 0xf8b6ffull, 0x0ull);
    {   /* 006927a1 PUSH dword ptr [ESI + 0xf8] */
        uint32_t v_ = rd32((c->r[6] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006927a7u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006927a7 MOV ECX,EDI */
    s3_instruction(c, 0x006927a9u, 5u, 0xffffe1e1e8ull, 0x0ull);
    {   /* 006927a9 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6927aeu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x006927aeu);
    s3_instruction(c, 0x006927aeu, 6u, 0xfc868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfcu);  /* 006927ae LEA EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006927b4u, 1u, 0x50ull, 0x0ull);
    {   /* 006927b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006927b5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006927b5 MOV ECX,EDI */
    s3_instruction(c, 0x006927b7u, 5u, 0xffffe2aae8ull, 0x0ull);
    {   /* 006927b7 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6927bcu);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006927bcu);
    s3_instruction(c, 0x006927bcu, 7u, 0x17c86b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[6] + 0x17cu)));  /* 006927bc MOVZX EAX,word ptr [ESI + 0x17c] */
    s3_instruction(c, 0x006927c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006927c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006927c4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006927c4 MOV ECX,EDI */
    s3_instruction(c, 0x006927c6u, 5u, 0xffffe1c4e8ull, 0x0ull);
    {   /* 006927c6 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6927cbu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x006927cbu);
    s3_instruction(c, 0x006927cbu, 2u, 0xc033ull, 0x0ull);
    {   /* 006927cb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006927cdu, 6u, 0x17e868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x17eu))) & 0xffu);  /* 006927cd MOV AL,byte ptr [ESI + 0x17e] */
    s3_instruction(c, 0x006927d3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006927d3 MOV ECX,EDI */
    s3_instruction(c, 0x006927d5u, 1u, 0x50ull, 0x0ull);
    {   /* 006927d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006927d6u, 5u, 0xffffe140e8ull, 0x0ull);
    {   /* 006927d6 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x6927dbu);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x006927dbu);
    s3_instruction(c, 0x006927dbu, 2u, 0xc033ull, 0x0ull);
    {   /* 006927db XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006927ddu, 6u, 0x182868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x182u))) & 0xffu);  /* 006927dd MOV AL,byte ptr [ESI + 0x182] */
    s3_instruction(c, 0x006927e3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006927e3 MOV ECX,EDI */
    s3_instruction(c, 0x006927e5u, 1u, 0x50ull, 0x0ull);
    {   /* 006927e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006927e6u, 5u, 0xffffe130e8ull, 0x0ull);
    {   /* 006927e6 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x6927ebu);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x006927ebu);
    s3_instruction(c, 0x006927ebu, 4u, 0x102474ffull, 0x0ull);
    {   /* 006927eb PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006927efu, 6u, 0x18c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18cu));  /* 006927ef MOV EAX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x006927f5u, 6u, 0x18c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18cu);  /* 006927f5 LEA ECX,dword ptr [ESI + 0x18c] */
    s3_instruction(c, 0x006927fbu, 3u, 0x850ffull, 0x0ull);
    {   /* 006927fb CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6927feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006927feu);
    s3_instruction(c, 0x006927feu, 2u, 0xc033ull, 0x0ull);
    {   /* 006927fe XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692800u, 6u, 0x194868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x194u))) & 0xffu);  /* 00692800 MOV AL,byte ptr [ESI + 0x194] */
    s3_instruction(c, 0x00692806u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692806 MOV ECX,EDI */
    s3_instruction(c, 0x00692808u, 1u, 0x50ull, 0x0ull);
    {   /* 00692808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692809u, 5u, 0xffffe10de8ull, 0x0ull);
    {   /* 00692809 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x69280eu);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x0069280eu);
    s3_instruction(c, 0x0069280eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069280e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692810u, 6u, 0x198868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x198u))) & 0xffu);  /* 00692810 MOV AL,byte ptr [ESI + 0x198] */
    s3_instruction(c, 0x00692816u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692816 MOV ECX,EDI */
    s3_instruction(c, 0x00692818u, 1u, 0x50ull, 0x0ull);
    {   /* 00692818 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692819u, 5u, 0xffffe0fde8ull, 0x0ull);
    {   /* 00692819 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x69281eu);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x0069281eu);
    s3_instruction(c, 0x0069281eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069281e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692820u, 6u, 0x19c868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x19cu))) & 0xffu);  /* 00692820 MOV AL,byte ptr [ESI + 0x19c] */
    s3_instruction(c, 0x00692826u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692826 MOV ECX,EDI */
    s3_instruction(c, 0x00692828u, 1u, 0x50ull, 0x0ull);
    {   /* 00692828 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692829u, 5u, 0xffffe0ede8ull, 0x0ull);
    {   /* 00692829 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x69282eu);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x0069282eu);
    s3_instruction(c, 0x0069282eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0069282e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692830u, 6u, 0x1a0868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1a0u))) & 0xffu);  /* 00692830 MOV AL,byte ptr [ESI + 0x1a0] */
    s3_instruction(c, 0x00692836u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692836 MOV ECX,EDI */
    s3_instruction(c, 0x00692838u, 1u, 0x50ull, 0x0ull);
    {   /* 00692838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692839u, 5u, 0xffffe0dde8ull, 0x0ull);
    {   /* 00692839 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x69283eu);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x0069283eu);
    s3_instruction(c, 0x0069283eu, 4u, 0x2067e80ull, 0x0ull);
    {   /* 0069283e CMP byte ptr [ESI + 0x6],0x2 */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692842u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692862; }  /* 00692842 JNE 0x692862 */
    s3_instruction(c, 0x00692844u, 2u, 0xc033ull, 0x0ull);
    {   /* 00692844 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692846u, 6u, 0x1a4868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1a4u))) & 0xffu);  /* 00692846 MOV AL,byte ptr [ESI + 0x1a4] */
    s3_instruction(c, 0x0069284cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069284c MOV ECX,EDI */
    s3_instruction(c, 0x0069284eu, 1u, 0x50ull, 0x0ull);
    {   /* 0069284e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069284fu, 5u, 0xffffe0c7e8ull, 0x0ull);
    {   /* 0069284f CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x692854u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00692854u);
    s3_instruction(c, 0x00692854u, 6u, 0x1a5c681ull, 0x0ull);
    {   /* 00692854 ADD ESI,0x1a5 */
        uint32_t a_ = c->r[6], b_ = 0x1a5u;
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
    s3_instruction(c, 0x0069285au, 1u, 0x56ull, 0x0ull);
    {   /* 0069285a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069285bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069285b MOV ECX,EDI */
    s3_instruction(c, 0x0069285du, 5u, 0xffffe204e8ull, 0x0ull);
    {   /* 0069285d CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x692862u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00692862u);
L_00692862: ;
    s3_instruction(c, 0x00692862u, 2u, 0x16aull, 0x0ull);
    {   /* 00692862 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692864u, 1u, 0x58ull, 0x0ull);
    {   /* 00692864 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00692865u, 1u, 0x5full, 0x0ull);
    {   /* 00692865 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00692866u, 1u, 0x5eull, 0x0ull);
    {   /* 00692866 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692867u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692867 RET 0x8 */
}
void fn_0069286a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069286au, 5u, 0xaa3b44b8ull, 0x0ull);
    c->r[0] = 0xaa3b44u;  /* 0069286a MOV EAX,0xaa3b44 */
    s3_instruction(c, 0x0069286fu, 5u, 0x3ce324e8ull, 0x0ull);
    {   /* 0069286f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692874u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692874u);
    s3_instruction(c, 0x00692874u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00692874 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00692877u, 1u, 0x56ull, 0x0ull);
    {   /* 00692877 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692878u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692878 MOV ESI,ECX */
    s3_instruction(c, 0x0069287au, 1u, 0x56ull, 0x0ull);
    {   /* 0069287a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069287bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0069287b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069287eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0069287e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692881u, 5u, 0xffffe870e8ull, 0x0ull);
    {   /* 00692881 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x692886u);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00692886u);
    s3_instruction(c, 0x00692886u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692886 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069288au, 4u, 0xe87d83ull, 0x0ull);
    {   /* 0069288a CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0069288eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692894; }  /* 0069288e JNE 0x692894 */
    s3_instruction(c, 0x00692890u, 2u, 0xf633ull, 0x0ull);
    {   /* 00692890 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692892u, 2u, 0x10ebull, 0x0ull);
    goto L_006928a4;  /* 00692892 JMP 0x6928a4 */
L_00692894: ;
    s3_instruction(c, 0x00692894u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692894 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692897u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00692897 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0069289au, 1u, 0x50ull, 0x0ull);
    {   /* 0069289a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069289bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069289b MOV ECX,ESI */
    s3_instruction(c, 0x0069289du, 5u, 0x39e8ull, 0x0ull);
    {   /* 0069289d CALL 0x6928db */
        c->r[4] -= 4; wr32(c->r[4], 0x6928a2u);
        CALL_FN(006928db);
    }
    s3_verify_return(c, 0x006928a2u);
    s3_instruction(c, 0x006928a2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006928a2 MOV ESI,EAX */
L_006928a4: ;
    s3_instruction(c, 0x006928a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006928a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006928a7u, 5u, 0xffffe8aae8ull, 0x0ull);
    {   /* 006928a7 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x6928acu);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x006928acu);
    s3_instruction(c, 0x006928acu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006928ac MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006928afu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006928af MOV EAX,ESI */
    s3_instruction(c, 0x006928b1u, 1u, 0x5eull, 0x0ull);
    {   /* 006928b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006928b2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006928b2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006928b9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006928b9 LEAVE */
    s3_instruction(c, 0x006928bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006928ba RET 0x4 */
}
void fn_006928bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006928bdu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006928bd MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006928c1u, 4u, 0x2187880ull, 0x0ull);
    {   /* 006928c1 CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006928c5u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006928c5 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006928c9u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006928d2; }  /* 006928c9 JNE 0x6928d2 */
    s3_instruction(c, 0x006928cbu, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 006928cb CALL 0x69286a */
        c->r[4] -= 4; wr32(c->r[4], 0x6928d0u);
        CALL_FN(0069286a);
    }
    s3_verify_return(c, 0x006928d0u);
    s3_instruction(c, 0x006928d0u, 2u, 0x6ebull, 0x0ull);
    goto L_006928d8;  /* 006928d0 JMP 0x6928d8 */
L_006928d2: ;
    s3_instruction(c, 0x006928d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006928d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006928d3u, 5u, 0x3e8ull, 0x0ull);
    {   /* 006928d3 CALL 0x6928db */
        c->r[4] -= 4; wr32(c->r[4], 0x6928d8u);
        CALL_FN(006928db);
    }
    s3_verify_return(c, 0x006928d8u);
L_006928d8: ;
    s3_instruction(c, 0x006928d8u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006928d8 RET 0x8 */
}
void fn_006928db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006928dbu, 1u, 0x56ull, 0x0ull);
    {   /* 006928db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006928dcu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 006928dc MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006928e0u, 1u, 0x57ull, 0x0ull);
    {   /* 006928e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006928e1u, 4u, 0x102474ffull, 0x0ull);
    {   /* 006928e1 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006928e5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006928e5 MOV EDI,ECX */
    s3_instruction(c, 0x006928e7u, 1u, 0x56ull, 0x0ull);
    {   /* 006928e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006928e8u, 5u, 0xfffff397e8ull, 0x0ull);
    {   /* 006928e8 CALL 0x691c84 */
        c->r[4] -= 4; wr32(c->r[4], 0x6928edu);
        CALL_FN(00691c84);
    }
    s3_verify_return(c, 0x006928edu);
    s3_instruction(c, 0x006928edu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006928ed MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006928efu, 2u, 0x206aull, 0x0ull);
    {   /* 006928ef PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006928f1u, 6u, 0x888f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x88u);  /* 006928f1 LEA ECX,dword ptr [EDI + 0x88] */
    s3_instruction(c, 0x006928f7u, 1u, 0x51ull, 0x0ull);
    {   /* 006928f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006928f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006928f8 MOV ECX,ESI */
    s3_instruction(c, 0x006928fau, 3u, 0x2450ffull, 0x0ull);
    {   /* 006928fa CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6928fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006928fdu);
    s3_instruction(c, 0x006928fdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006928fd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006928ffu, 2u, 0x206aull, 0x0ull);
    {   /* 006928ff PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692901u, 6u, 0xa88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xa8u);  /* 00692901 LEA ECX,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x00692907u, 1u, 0x51ull, 0x0ull);
    {   /* 00692907 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692908u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692908 MOV ECX,ESI */
    s3_instruction(c, 0x0069290au, 3u, 0x2450ffull, 0x0ull);
    {   /* 0069290a CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x69290du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069290du);
    s3_instruction(c, 0x0069290du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069290d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069290fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069290f MOV ECX,ESI */
    s3_instruction(c, 0x00692911u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692911 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x692914u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692914u);
    s3_instruction(c, 0x00692914u, 6u, 0xc88789ull, 0x0ull);
    wr32((c->r[7] + 0xc8u), (uint32_t)(c->r[0]));  /* 00692914 MOV dword ptr [EDI + 0xc8],EAX */
    s3_instruction(c, 0x0069291au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069291a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069291cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069291c MOV ECX,ESI */
    s3_instruction(c, 0x0069291eu, 3u, 0x450ffull, 0x0ull);
    {   /* 0069291e CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x692921u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692921u);
    s3_instruction(c, 0x00692921u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00692921 MOVZX EAX,AL */
    s3_instruction(c, 0x00692924u, 6u, 0xcc8789ull, 0x0ull);
    wr32((c->r[7] + 0xccu), (uint32_t)(c->r[0]));  /* 00692924 MOV dword ptr [EDI + 0xcc],EAX */
    s3_instruction(c, 0x0069292au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069292a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069292cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069292c MOV ECX,ESI */
    s3_instruction(c, 0x0069292eu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0069292e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x692931u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692931u);
    s3_instruction(c, 0x00692931u, 6u, 0xd08789ull, 0x0ull);
    wr32((c->r[7] + 0xd0u), (uint32_t)(c->r[0]));  /* 00692931 MOV dword ptr [EDI + 0xd0],EAX */
    s3_instruction(c, 0x00692937u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692937 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692939u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692939 MOV ECX,ESI */
    s3_instruction(c, 0x0069293bu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0069293b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x69293eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069293eu);
    s3_instruction(c, 0x0069293eu, 2u, 0x206aull, 0x0ull);
    {   /* 0069293e PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692940u, 6u, 0xd88f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd8u);  /* 00692940 LEA ECX,dword ptr [EDI + 0xd8] */
    s3_instruction(c, 0x00692946u, 6u, 0xd48789ull, 0x0ull);
    wr32((c->r[7] + 0xd4u), (uint32_t)(c->r[0]));  /* 00692946 MOV dword ptr [EDI + 0xd4],EAX */
    s3_instruction(c, 0x0069294cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069294c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069294eu, 1u, 0x51ull, 0x0ull);
    {   /* 0069294e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069294fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069294f MOV ECX,ESI */
    s3_instruction(c, 0x00692951u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692951 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692954u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692954u);
    s3_instruction(c, 0x00692954u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692954 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692956u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692956 MOV ECX,ESI */
    s3_instruction(c, 0x00692958u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692958 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x69295bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069295bu);
    s3_instruction(c, 0x0069295bu, 5u, 0x8068ull, 0x0ull);
    {   /* 0069295b PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692960u, 6u, 0xfc8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfcu);  /* 00692960 LEA ECX,dword ptr [EDI + 0xfc] */
    s3_instruction(c, 0x00692966u, 6u, 0xf88789ull, 0x0ull);
    wr32((c->r[7] + 0xf8u), (uint32_t)(c->r[0]));  /* 00692966 MOV dword ptr [EDI + 0xf8],EAX */
    s3_instruction(c, 0x0069296cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069296c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0069296eu, 1u, 0x51ull, 0x0ull);
    {   /* 0069296e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069296fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069296f MOV ECX,ESI */
    s3_instruction(c, 0x00692971u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692971 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692974u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692974u);
    s3_instruction(c, 0x00692974u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692974 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692976u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692976 MOV ECX,ESI */
    s3_instruction(c, 0x00692978u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692978 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x69297bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069297bu);
    s3_instruction(c, 0x0069297bu, 7u, 0x17c878966ull, 0x0ull);
    wr16((c->r[7] + 0x17cu), (uint16_t)((uint16_t)c->r[0]));  /* 0069297b MOV word ptr [EDI + 0x17c],AX */
    s3_instruction(c, 0x00692982u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692982 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692984u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692984 MOV ECX,ESI */
    s3_instruction(c, 0x00692986u, 3u, 0x450ffull, 0x0ull);
    {   /* 00692986 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x692989u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692989u);
    s3_instruction(c, 0x00692989u, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 00692989 MOVZX AX,AL */
    s3_instruction(c, 0x0069298du, 7u, 0x17e878966ull, 0x0ull);
    wr16((c->r[7] + 0x17eu), (uint16_t)((uint16_t)c->r[0]));  /* 0069298d MOV word ptr [EDI + 0x17e],AX */
    s3_instruction(c, 0x00692994u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692994 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692996u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692996 MOV ECX,ESI */
    s3_instruction(c, 0x00692998u, 3u, 0x450ffull, 0x0ull);
    {   /* 00692998 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x69299bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069299bu);
    s3_instruction(c, 0x0069299bu, 4u, 0x102474ffull, 0x0ull);
    {   /* 0069299b PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069299fu, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 0069299f MOVZX AX,AL */
    s3_instruction(c, 0x006929a3u, 6u, 0x18c8f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18cu);  /* 006929a3 LEA ECX,dword ptr [EDI + 0x18c] */
    s3_instruction(c, 0x006929a9u, 7u, 0x182878966ull, 0x0ull);
    wr16((c->r[7] + 0x182u), (uint16_t)((uint16_t)c->r[0]));  /* 006929a9 MOV word ptr [EDI + 0x182],AX */
    s3_instruction(c, 0x006929b0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006929b0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006929b2u, 3u, 0x1450ffull, 0x0ull);
    {   /* 006929b2 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x6929b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006929b5u);
    s3_instruction(c, 0x006929b5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006929b5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006929b7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006929b7 MOV ECX,ESI */
    s3_instruction(c, 0x006929b9u, 3u, 0x450ffull, 0x0ull);
    {   /* 006929b9 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6929bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006929bcu);
    s3_instruction(c, 0x006929bcu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006929bc MOVZX EAX,AL */
    s3_instruction(c, 0x006929bfu, 6u, 0x1948789ull, 0x0ull);
    wr32((c->r[7] + 0x194u), (uint32_t)(c->r[0]));  /* 006929bf MOV dword ptr [EDI + 0x194],EAX */
    s3_instruction(c, 0x006929c5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006929c5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006929c7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006929c7 MOV ECX,ESI */
    s3_instruction(c, 0x006929c9u, 3u, 0x450ffull, 0x0ull);
    {   /* 006929c9 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6929ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006929ccu);
    s3_instruction(c, 0x006929ccu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006929cc MOVZX EAX,AL */
    s3_instruction(c, 0x006929cfu, 6u, 0x1988789ull, 0x0ull);
    wr32((c->r[7] + 0x198u), (uint32_t)(c->r[0]));  /* 006929cf MOV dword ptr [EDI + 0x198],EAX */
    s3_instruction(c, 0x006929d5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006929d5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006929d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006929d7 MOV ECX,ESI */
    s3_instruction(c, 0x006929d9u, 3u, 0x450ffull, 0x0ull);
    {   /* 006929d9 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6929dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006929dcu);
    s3_instruction(c, 0x006929dcu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006929dc MOVZX EAX,AL */
    s3_instruction(c, 0x006929dfu, 6u, 0x19c8789ull, 0x0ull);
    wr32((c->r[7] + 0x19cu), (uint32_t)(c->r[0]));  /* 006929df MOV dword ptr [EDI + 0x19c],EAX */
    s3_instruction(c, 0x006929e5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006929e5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006929e7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006929e7 MOV ECX,ESI */
    s3_instruction(c, 0x006929e9u, 3u, 0x450ffull, 0x0ull);
    {   /* 006929e9 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6929ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006929ecu);
    s3_instruction(c, 0x006929ecu, 4u, 0x2067f80ull, 0x0ull);
    {   /* 006929ec CMP byte ptr [EDI + 0x6],0x2 */
        uint32_t ad_ = (c->r[7] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006929f0u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006929f0 MOVZX EAX,AL */
    s3_instruction(c, 0x006929f3u, 6u, 0x1a08789ull, 0x0ull);
    wr32((c->r[7] + 0x1a0u), (uint32_t)(c->r[0]));  /* 006929f3 MOV dword ptr [EDI + 0x1a0],EAX */
    s3_instruction(c, 0x006929f9u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692a18; }  /* 006929f9 JNE 0x692a18 */
    s3_instruction(c, 0x006929fbu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006929fb MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006929fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006929fd MOV ECX,ESI */
    s3_instruction(c, 0x006929ffu, 3u, 0x450ffull, 0x0ull);
    {   /* 006929ff CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x692a02u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692a02u);
    s3_instruction(c, 0x00692a02u, 6u, 0x1a48788ull, 0x0ull);
    wr8((c->r[7] + 0x1a4u), (uint8_t)((uint8_t)c->r[0]));  /* 00692a02 MOV byte ptr [EDI + 0x1a4],AL */
    s3_instruction(c, 0x00692a08u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692a08 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692a0au, 2u, 0x206aull, 0x0ull);
    {   /* 00692a0a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692a0cu, 6u, 0x1a5c781ull, 0x0ull);
    {   /* 00692a0c ADD EDI,0x1a5 */
        uint32_t a_ = c->r[7], b_ = 0x1a5u;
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
    s3_instruction(c, 0x00692a12u, 1u, 0x57ull, 0x0ull);
    {   /* 00692a12 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692a13u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692a13 MOV ECX,ESI */
    s3_instruction(c, 0x00692a15u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692a15 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692a18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692a18u);
L_00692a18: ;
    s3_instruction(c, 0x00692a18u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00692a18 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00692a1bu, 1u, 0x5full, 0x0ull);
    {   /* 00692a1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00692a1cu, 1u, 0x5eull, 0x0ull);
    {   /* 00692a1c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692a1du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692a1d RET 0x8 */
}
void fn_00692a32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692a32u, 1u, 0x56ull, 0x0ull);
    {   /* 00692a32 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692a33u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692a33 MOV ESI,ECX */
    s3_instruction(c, 0x00692a35u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00692a35 CALL 0x692a52 */
        c->r[4] -= 4; wr32(c->r[4], 0x692a3au);
        CALL_FN(00692a52);
    }
    s3_verify_return(c, 0x00692a3au);
    s3_instruction(c, 0x00692a3au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00692a3a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692a3fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00692a4c; }  /* 00692a3f JE 0x692a4c */
    s3_instruction(c, 0x00692a41u, 1u, 0x56ull, 0x0ull);
    {   /* 00692a41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692a42u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00692a42 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00692a47u, 5u, 0xffd707a1e8ull, 0x0ull);
    {   /* 00692a47 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x692a4cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00692a4cu);
L_00692a4c: ;
    s3_instruction(c, 0x00692a4cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692a4c MOV EAX,ESI */
    s3_instruction(c, 0x00692a4eu, 1u, 0x5eull, 0x0ull);
    {   /* 00692a4e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692a4fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692a4f RET 0x4 */
}
void fn_00692a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692a52u, 5u, 0xaf8648b8ull, 0x0ull);
    c->r[0] = 0xaf8648u;  /* 00692a52 MOV EAX,0xaf8648 */
    s3_instruction(c, 0x00692a57u, 6u, 0x18c8189ull, 0x0ull);
    wr32((c->r[1] + 0x18cu), (uint32_t)(c->r[0]));  /* 00692a57 MOV dword ptr [ECX + 0x18c],EAX */
    s3_instruction(c, 0x00692a5du, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00692a5d MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00692a5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00692a5f RET */
}
void fn_00692acd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692acdu, 1u, 0x56ull, 0x0ull);
    {   /* 00692acd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692aceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692ace MOV ESI,ECX */
    s3_instruction(c, 0x00692ad0u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00692ad0 CALL 0x692aed */
        c->r[4] -= 4; wr32(c->r[4], 0x692ad5u);
        CALL_FN(00692aed);
    }
    s3_verify_return(c, 0x00692ad5u);
    s3_instruction(c, 0x00692ad5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00692ad5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692adau, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00692ae7; }  /* 00692ada JE 0x692ae7 */
    s3_instruction(c, 0x00692adcu, 1u, 0x56ull, 0x0ull);
    {   /* 00692adc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692addu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00692add MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00692ae2u, 5u, 0xffd70706e8ull, 0x0ull);
    {   /* 00692ae2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x692ae7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00692ae7u);
L_00692ae7: ;
    s3_instruction(c, 0x00692ae7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692ae7 MOV EAX,ESI */
    s3_instruction(c, 0x00692ae9u, 1u, 0x5eull, 0x0ull);
    {   /* 00692ae9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692aeau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692aea RET 0x4 */
}
void fn_00692aed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692aedu, 6u, 0xaf864801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8648u));  /* 00692aed MOV dword ptr [ECX],0xaf8648 */
    s3_instruction(c, 0x00692af3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00692af3 RET */
}
void fn_00692af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692af4u, 5u, 0xaa3b58b8ull, 0x0ull);
    c->r[0] = 0xaa3b58u;  /* 00692af4 MOV EAX,0xaa3b58 */
    s3_instruction(c, 0x00692af9u, 5u, 0x3ce09ae8ull, 0x0ull);
    {   /* 00692af9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692afeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692afeu);
    s3_instruction(c, 0x00692afeu, 3u, 0xcec83ull, 0x0ull);
    {   /* 00692afe SUB ESP,0xc */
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
    s3_instruction(c, 0x00692b01u, 1u, 0x56ull, 0x0ull);
    {   /* 00692b01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b02u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692b02 MOV ESI,ECX */
    s3_instruction(c, 0x00692b04u, 1u, 0x56ull, 0x0ull);
    {   /* 00692b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b05u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692b05 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b08u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00692b08 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692b0bu, 5u, 0xffffe533e8ull, 0x0ull);
    {   /* 00692b0b CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x692b10u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00692b10u);
    s3_instruction(c, 0x00692b10u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692b10 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b13u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692b13 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692b17u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00692b17 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692b1au, 1u, 0x50ull, 0x0ull);
    {   /* 00692b1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b1bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692b1b MOV ECX,ESI */
    s3_instruction(c, 0x00692b1du, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00692b1d CALL 0x692b5e */
        c->r[4] -= 4; wr32(c->r[4], 0x692b22u);
        CALL_FN(00692b5e);
    }
    s3_verify_return(c, 0x00692b22u);
    s3_instruction(c, 0x00692b22u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00692b22 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692b26u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00692b26 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692b29u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00692b29 MOV ESI,EAX */
    s3_instruction(c, 0x00692b2bu, 5u, 0xffffe560e8ull, 0x0ull);
    {   /* 00692b2b CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x692b30u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00692b30u);
    s3_instruction(c, 0x00692b30u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692b30 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692b33u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692b33 MOV EAX,ESI */
    s3_instruction(c, 0x00692b35u, 1u, 0x5eull, 0x0ull);
    {   /* 00692b35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692b36u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692b36 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00692b3du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00692b3d LEAVE */
    s3_instruction(c, 0x00692b3eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692b3e RET 0x4 */
}
void fn_00692b5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692b5eu, 1u, 0x56ull, 0x0ull);
    {   /* 00692b5e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b5fu, 1u, 0x57ull, 0x0ull);
    {   /* 00692b5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b60u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00692b60 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00692b64u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692b64 MOV ESI,ECX */
    s3_instruction(c, 0x00692b66u, 3u, 0x876ffull, 0x0ull);
    {   /* 00692b66 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b69u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692b69 MOV ECX,EDI */
    s3_instruction(c, 0x00692b6bu, 5u, 0xffffde1fe8ull, 0x0ull);
    {   /* 00692b6b CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692b70u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692b70u);
    s3_instruction(c, 0x00692b70u, 3u, 0xc76ffull, 0x0ull);
    {   /* 00692b70 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b73u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692b73 MOV ECX,EDI */
    s3_instruction(c, 0x00692b75u, 5u, 0xffffde15e8ull, 0x0ull);
    {   /* 00692b75 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692b7au);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692b7au);
    s3_instruction(c, 0x00692b7au, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 00692b7a LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00692b7du, 1u, 0x50ull, 0x0ull);
    {   /* 00692b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b7eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692b7e MOV ECX,EDI */
    s3_instruction(c, 0x00692b80u, 5u, 0xffffdee1e8ull, 0x0ull);
    {   /* 00692b80 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x692b85u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00692b85u);
    s3_instruction(c, 0x00692b85u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 00692b85 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00692b88u, 1u, 0x50ull, 0x0ull);
    {   /* 00692b88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b89u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692b89 MOV ECX,EDI */
    s3_instruction(c, 0x00692b8bu, 5u, 0xffffded6e8ull, 0x0ull);
    {   /* 00692b8b CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x692b90u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00692b90u);
    s3_instruction(c, 0x00692b90u, 2u, 0xc033ull, 0x0ull);
    {   /* 00692b90 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692b92u, 6u, 0x518868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x518u))) & 0xffu);  /* 00692b92 MOV AL,byte ptr [ESI + 0x518] */
    s3_instruction(c, 0x00692b98u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692b98 MOV ECX,EDI */
    s3_instruction(c, 0x00692b9au, 1u, 0x50ull, 0x0ull);
    {   /* 00692b9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692b9bu, 5u, 0xffffdd7be8ull, 0x0ull);
    {   /* 00692b9b CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x692ba0u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00692ba0u);
    s3_instruction(c, 0x00692ba0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00692ba0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692ba2u, 6u, 0x51c868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x51cu))) & 0xffu);  /* 00692ba2 MOV AL,byte ptr [ESI + 0x51c] */
    s3_instruction(c, 0x00692ba8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692ba8 MOV ECX,EDI */
    s3_instruction(c, 0x00692baau, 1u, 0x50ull, 0x0ull);
    {   /* 00692baa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692babu, 5u, 0xffffdd6be8ull, 0x0ull);
    {   /* 00692bab CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x692bb0u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00692bb0u);
    s3_instruction(c, 0x00692bb0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00692bb0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692bb2u, 6u, 0x520868aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x520u))) & 0xffu);  /* 00692bb2 MOV AL,byte ptr [ESI + 0x520] */
    s3_instruction(c, 0x00692bb8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692bb8 MOV ECX,EDI */
    s3_instruction(c, 0x00692bbau, 1u, 0x50ull, 0x0ull);
    {   /* 00692bba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692bbbu, 5u, 0xffffdd5be8ull, 0x0ull);
    {   /* 00692bbb CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x692bc0u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00692bc0u);
    s3_instruction(c, 0x00692bc0u, 6u, 0x524b6ffull, 0x0ull);
    {   /* 00692bc0 PUSH dword ptr [ESI + 0x524] */
        uint32_t v_ = rd32((c->r[6] + 0x524u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692bc6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692bc6 MOV ECX,EDI */
    s3_instruction(c, 0x00692bc8u, 5u, 0xffffddc2e8ull, 0x0ull);
    {   /* 00692bc8 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692bcdu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692bcdu);
    s3_instruction(c, 0x00692bcdu, 6u, 0x130c681ull, 0x0ull);
    {   /* 00692bcd ADD ESI,0x130 */
        uint32_t a_ = c->r[6], b_ = 0x130u;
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
    s3_instruction(c, 0x00692bd3u, 1u, 0x56ull, 0x0ull);
    {   /* 00692bd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692bd4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692bd4 MOV ECX,EDI */
    s3_instruction(c, 0x00692bd6u, 5u, 0xffffde8be8ull, 0x0ull);
    {   /* 00692bd6 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x692bdbu);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00692bdbu);
    s3_instruction(c, 0x00692bdbu, 2u, 0x16aull, 0x0ull);
    {   /* 00692bdb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692bddu, 1u, 0x58ull, 0x0ull);
    {   /* 00692bdd POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00692bdeu, 1u, 0x5full, 0x0ull);
    {   /* 00692bde POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00692bdfu, 1u, 0x5eull, 0x0ull);
    {   /* 00692bdf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692be0u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692be0 RET 0x8 */
}
void fn_00692be3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692be3u, 5u, 0xaa3b6cb8ull, 0x0ull);
    c->r[0] = 0xaa3b6cu;  /* 00692be3 MOV EAX,0xaa3b6c */
    s3_instruction(c, 0x00692be8u, 5u, 0x3cdfabe8ull, 0x0ull);
    {   /* 00692be8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692bedu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692bedu);
    s3_instruction(c, 0x00692bedu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00692bed SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00692bf0u, 1u, 0x56ull, 0x0ull);
    {   /* 00692bf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692bf1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692bf1 MOV ESI,ECX */
    s3_instruction(c, 0x00692bf3u, 1u, 0x56ull, 0x0ull);
    {   /* 00692bf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692bf4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692bf4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692bf7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00692bf7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692bfau, 5u, 0xffffe4f7e8ull, 0x0ull);
    {   /* 00692bfa CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x692bffu);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00692bffu);
    s3_instruction(c, 0x00692bffu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692bff AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692c03u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00692c03 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00692c07u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692c0d; }  /* 00692c07 JNE 0x692c0d */
    s3_instruction(c, 0x00692c09u, 2u, 0xf633ull, 0x0ull);
    {   /* 00692c09 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692c0bu, 2u, 0x10ebull, 0x0ull);
    goto L_00692c1d;  /* 00692c0b JMP 0x692c1d */
L_00692c0d: ;
    s3_instruction(c, 0x00692c0du, 3u, 0x875ffull, 0x0ull);
    {   /* 00692c0d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c10u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00692c10 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692c13u, 1u, 0x50ull, 0x0ull);
    {   /* 00692c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c14u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692c14 MOV ECX,ESI */
    s3_instruction(c, 0x00692c16u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00692c16 CALL 0x692c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x692c1bu);
        CALL_FN(00692c54);
    }
    s3_verify_return(c, 0x00692c1bu);
    s3_instruction(c, 0x00692c1bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00692c1b MOV ESI,EAX */
L_00692c1d: ;
    s3_instruction(c, 0x00692c1du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00692c1d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692c20u, 5u, 0xffffe531e8ull, 0x0ull);
    {   /* 00692c20 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x692c25u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00692c25u);
    s3_instruction(c, 0x00692c25u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692c25 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692c28u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692c28 MOV EAX,ESI */
    s3_instruction(c, 0x00692c2au, 1u, 0x5eull, 0x0ull);
    {   /* 00692c2a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692c2bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692c2b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00692c32u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00692c32 LEAVE */
    s3_instruction(c, 0x00692c33u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692c33 RET 0x4 */
}
void fn_00692c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692c54u, 1u, 0x56ull, 0x0ull);
    {   /* 00692c54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c55u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00692c55 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00692c59u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692c59 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692c5bu, 1u, 0x57ull, 0x0ull);
    {   /* 00692c5b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c5cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00692c5c MOV EDI,ECX */
    s3_instruction(c, 0x00692c5eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692c5e MOV ECX,ESI */
    s3_instruction(c, 0x00692c60u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692c60 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x692c63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692c63u);
    s3_instruction(c, 0x00692c63u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 00692c63 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x00692c66u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692c66 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692c68u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692c68 MOV ECX,ESI */
    s3_instruction(c, 0x00692c6au, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692c6a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x692c6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692c6du);
    s3_instruction(c, 0x00692c6du, 2u, 0x206aull, 0x0ull);
    {   /* 00692c6d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c6fu, 3u, 0x104f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x10u);  /* 00692c6f LEA ECX,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00692c72u, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 00692c72 MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x00692c75u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692c75 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692c77u, 1u, 0x51ull, 0x0ull);
    {   /* 00692c77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c78u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692c78 MOV ECX,ESI */
    s3_instruction(c, 0x00692c7au, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692c7a CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692c7du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692c7du);
    s3_instruction(c, 0x00692c7du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692c7d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692c7fu, 5u, 0x10068ull, 0x0ull);
    {   /* 00692c7f PUSH 0x100 */
        uint32_t v_ = 0x100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c84u, 3u, 0x304f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x30u);  /* 00692c84 LEA ECX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x00692c87u, 1u, 0x51ull, 0x0ull);
    {   /* 00692c87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692c88u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692c88 MOV ECX,ESI */
    s3_instruction(c, 0x00692c8au, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692c8a CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692c8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692c8du);
    s3_instruction(c, 0x00692c8du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692c8d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692c8fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692c8f MOV ECX,ESI */
    s3_instruction(c, 0x00692c91u, 3u, 0x450ffull, 0x0ull);
    {   /* 00692c91 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x692c94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692c94u);
    s3_instruction(c, 0x00692c94u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00692c94 MOVZX EAX,AL */
    s3_instruction(c, 0x00692c97u, 6u, 0x5188789ull, 0x0ull);
    wr32((c->r[7] + 0x518u), (uint32_t)(c->r[0]));  /* 00692c97 MOV dword ptr [EDI + 0x518],EAX */
    s3_instruction(c, 0x00692c9du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692c9d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692c9fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692c9f MOV ECX,ESI */
    s3_instruction(c, 0x00692ca1u, 3u, 0x450ffull, 0x0ull);
    {   /* 00692ca1 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x692ca4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692ca4u);
    s3_instruction(c, 0x00692ca4u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00692ca4 MOVZX EAX,AL */
    s3_instruction(c, 0x00692ca7u, 6u, 0x51c8789ull, 0x0ull);
    wr32((c->r[7] + 0x51cu), (uint32_t)(c->r[0]));  /* 00692ca7 MOV dword ptr [EDI + 0x51c],EAX */
    s3_instruction(c, 0x00692cadu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692cad MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692cafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692caf MOV ECX,ESI */
    s3_instruction(c, 0x00692cb1u, 3u, 0x450ffull, 0x0ull);
    {   /* 00692cb1 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x692cb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692cb4u);
    s3_instruction(c, 0x00692cb4u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00692cb4 MOVZX EAX,AL */
    s3_instruction(c, 0x00692cb7u, 6u, 0x5208789ull, 0x0ull);
    wr32((c->r[7] + 0x520u), (uint32_t)(c->r[0]));  /* 00692cb7 MOV dword ptr [EDI + 0x520],EAX */
    s3_instruction(c, 0x00692cbdu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692cbd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692cbfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692cbf MOV ECX,ESI */
    s3_instruction(c, 0x00692cc1u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692cc1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x692cc4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692cc4u);
    s3_instruction(c, 0x00692cc4u, 6u, 0x5248789ull, 0x0ull);
    wr32((c->r[7] + 0x524u), (uint32_t)(c->r[0]));  /* 00692cc4 MOV dword ptr [EDI + 0x524],EAX */
    s3_instruction(c, 0x00692ccau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00692cca MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00692cccu, 5u, 0x3e868ull, 0x0ull);
    {   /* 00692ccc PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692cd1u, 6u, 0x130c781ull, 0x0ull);
    {   /* 00692cd1 ADD EDI,0x130 */
        uint32_t a_ = c->r[7], b_ = 0x130u;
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
    s3_instruction(c, 0x00692cd7u, 1u, 0x57ull, 0x0ull);
    {   /* 00692cd7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692cd8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692cd8 MOV ECX,ESI */
    s3_instruction(c, 0x00692cdau, 3u, 0x2450ffull, 0x0ull);
    {   /* 00692cda CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x692cddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692cddu);
    s3_instruction(c, 0x00692cddu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00692cdd MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00692ce0u, 1u, 0x5full, 0x0ull);
    {   /* 00692ce0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00692ce1u, 1u, 0x5eull, 0x0ull);
    {   /* 00692ce1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692ce2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692ce2 RET 0x8 */
}
void fn_00692d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692d14u, 1u, 0x56ull, 0x0ull);
    {   /* 00692d14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692d15u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692d15 MOV ESI,ECX */
    s3_instruction(c, 0x00692d17u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00692d17 CALL 0x692d34 */
        c->r[4] -= 4; wr32(c->r[4], 0x692d1cu);
        CALL_FN(00692d34);
    }
    s3_verify_return(c, 0x00692d1cu);
    s3_instruction(c, 0x00692d1cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00692d1c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692d21u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00692d2e; }  /* 00692d21 JE 0x692d2e */
    s3_instruction(c, 0x00692d23u, 1u, 0x56ull, 0x0ull);
    {   /* 00692d23 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692d24u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00692d24 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00692d29u, 5u, 0xffd704bfe8ull, 0x0ull);
    {   /* 00692d29 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x692d2eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00692d2eu);
L_00692d2e: ;
    s3_instruction(c, 0x00692d2eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692d2e MOV EAX,ESI */
    s3_instruction(c, 0x00692d30u, 1u, 0x5eull, 0x0ull);
    {   /* 00692d30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692d31u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692d31 RET 0x4 */
}
void fn_00692d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692d34u, 5u, 0xaa3b80b8ull, 0x0ull);
    c->r[0] = 0xaa3b80u;  /* 00692d34 MOV EAX,0xaa3b80 */
    s3_instruction(c, 0x00692d39u, 5u, 0x3cde5ae8ull, 0x0ull);
    {   /* 00692d39 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692d3eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692d3eu);
    s3_instruction(c, 0x00692d3eu, 1u, 0x51ull, 0x0ull);
    {   /* 00692d3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692d3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00692d3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692d40u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692d40 MOV ESI,ECX */
    s3_instruction(c, 0x00692d42u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00692d42 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00692d45u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692d45 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692d49u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00692d49 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00692d4cu, 5u, 0x30a7ce8ull, 0x0ull);
    {   /* 00692d4c CALL 0x6c37cd */
        c->r[4] -= 4; wr32(c->r[4], 0x692d51u);
        CALL_FN(006c37cd);
    }
    s3_verify_return(c, 0x00692d51u);
    s3_instruction(c, 0x00692d51u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692d51 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692d54u, 6u, 0xaf864806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8648u));  /* 00692d54 MOV dword ptr [ESI],0xaf8648 */
    s3_instruction(c, 0x00692d5au, 1u, 0x5eull, 0x0ull);
    {   /* 00692d5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692d5bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692d5b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00692d62u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00692d62 LEAVE */
    s3_instruction(c, 0x00692d63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00692d63 RET */
}
void fn_00692d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692d64u, 5u, 0xaa3b94b8ull, 0x0ull);
    c->r[0] = 0xaa3b94u;  /* 00692d64 MOV EAX,0xaa3b94 */
    s3_instruction(c, 0x00692d69u, 5u, 0x3cde2ae8ull, 0x0ull);
    {   /* 00692d69 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692d6eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692d6eu);
    s3_instruction(c, 0x00692d6eu, 3u, 0xcec83ull, 0x0ull);
    {   /* 00692d6e SUB ESP,0xc */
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
    s3_instruction(c, 0x00692d71u, 1u, 0x56ull, 0x0ull);
    {   /* 00692d71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692d72u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692d72 MOV ESI,ECX */
    s3_instruction(c, 0x00692d74u, 1u, 0x56ull, 0x0ull);
    {   /* 00692d74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692d75u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692d75 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692d78u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00692d78 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692d7bu, 5u, 0xffffe2c3e8ull, 0x0ull);
    {   /* 00692d7b CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x692d80u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00692d80u);
    s3_instruction(c, 0x00692d80u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692d80 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692d83u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692d83 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692d87u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00692d87 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692d8au, 1u, 0x50ull, 0x0ull);
    {   /* 00692d8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692d8bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692d8b MOV ECX,ESI */
    s3_instruction(c, 0x00692d8du, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00692d8d CALL 0x692dce */
        c->r[4] -= 4; wr32(c->r[4], 0x692d92u);
        CALL_FN(00692dce);
    }
    s3_verify_return(c, 0x00692d92u);
    s3_instruction(c, 0x00692d92u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00692d92 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692d96u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00692d96 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692d99u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00692d99 MOV ESI,EAX */
    s3_instruction(c, 0x00692d9bu, 5u, 0xffffe2f0e8ull, 0x0ull);
    {   /* 00692d9b CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x692da0u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00692da0u);
    s3_instruction(c, 0x00692da0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692da0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692da3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692da3 MOV EAX,ESI */
    s3_instruction(c, 0x00692da5u, 1u, 0x5eull, 0x0ull);
    {   /* 00692da5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692da6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692da6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00692dadu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00692dad LEAVE */
    s3_instruction(c, 0x00692daeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692dae RET 0x4 */
}
void fn_00692dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692dceu, 1u, 0x56ull, 0x0ull);
    {   /* 00692dce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692dcfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692dcf MOV ESI,ECX */
    s3_instruction(c, 0x00692dd1u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00692dd1 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00692dd4u, 2u, 0xc985ull, 0x0ull);
    {   /* 00692dd4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692dd6u, 1u, 0x57ull, 0x0ull);
    {   /* 00692dd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692dd7u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692ddd; }  /* 00692dd7 JNE 0x692ddd */
    s3_instruction(c, 0x00692dd9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00692dd9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692ddbu, 2u, 0xdebull, 0x0ull);
    goto L_00692dea;  /* 00692ddb JMP 0x692dea */
L_00692ddd: ;
    s3_instruction(c, 0x00692dddu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00692ddd MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00692de0u, 2u, 0xc12bull, 0x0ull);
    {   /* 00692de0 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x00692de2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00692de2 CDQ */
    s3_instruction(c, 0x00692de3u, 5u, 0x5f0b9ull, 0x0ull);
    c->r[1] = 0x5f0u;  /* 00692de3 MOV ECX,0x5f0 */
    s3_instruction(c, 0x00692de8u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x692de8u);  /* 00692de8 IDIV ECX */
L_00692dea: ;
    s3_instruction(c, 0x00692deau, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00692dea MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00692deeu, 1u, 0x50ull, 0x0ull);
    {   /* 00692dee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692defu, 5u, 0xffffdb9be8ull, 0x0ull);
    {   /* 00692def CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692df4u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692df4u);
    s3_instruction(c, 0x00692df4u, 3u, 0xc7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0xcu));  /* 00692df4 MOV EDI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00692df7u, 3u, 0x10768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x10u));  /* 00692df7 MOV ESI,dword ptr [ESI + 0x10] */
L_00692dfa: ;
    s3_instruction(c, 0x00692dfau, 2u, 0xfe3bull, 0x0ull);
    {   /* 00692dfa CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692dfcu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00692e11; }  /* 00692dfc JE 0x692e11 */
    s3_instruction(c, 0x00692dfeu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00692dfe PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e02u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00692e02 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00692e04u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692e04 MOV ECX,EDI */
    s3_instruction(c, 0x00692e06u, 3u, 0x850ffull, 0x0ull);
    {   /* 00692e06 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x692e09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692e09u);
    s3_instruction(c, 0x00692e09u, 6u, 0x5f0c781ull, 0x0ull);
    {   /* 00692e09 ADD EDI,0x5f0 */
        uint32_t a_ = c->r[7], b_ = 0x5f0u;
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
    s3_instruction(c, 0x00692e0fu, 2u, 0xe9ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00692dfa;  /* 00692e0f JMP 0x692dfa */
L_00692e11: ;
    s3_instruction(c, 0x00692e11u, 2u, 0x16aull, 0x0ull);
    {   /* 00692e11 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e13u, 1u, 0x58ull, 0x0ull);
    {   /* 00692e13 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00692e14u, 1u, 0x5full, 0x0ull);
    {   /* 00692e14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00692e15u, 1u, 0x5eull, 0x0ull);
    {   /* 00692e15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692e16u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692e16 RET 0x8 */
}
void fn_00692e19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692e19u, 5u, 0xaa3ba8b8ull, 0x0ull);
    c->r[0] = 0xaa3ba8u;  /* 00692e19 MOV EAX,0xaa3ba8 */
    s3_instruction(c, 0x00692e1eu, 5u, 0x3cdd75e8ull, 0x0ull);
    {   /* 00692e1e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692e23u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692e23u);
    s3_instruction(c, 0x00692e23u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00692e23 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00692e26u, 1u, 0x56ull, 0x0ull);
    {   /* 00692e26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e27u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692e27 MOV ESI,ECX */
    s3_instruction(c, 0x00692e29u, 1u, 0x56ull, 0x0ull);
    {   /* 00692e29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e2au, 3u, 0x875ffull, 0x0ull);
    {   /* 00692e2a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e2du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00692e2d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692e30u, 5u, 0xffffe2c1e8ull, 0x0ull);
    {   /* 00692e30 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x692e35u);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00692e35u);
    s3_instruction(c, 0x00692e35u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692e35 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692e39u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00692e39 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00692e3du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692e43; }  /* 00692e3d JNE 0x692e43 */
    s3_instruction(c, 0x00692e3fu, 2u, 0xf633ull, 0x0ull);
    {   /* 00692e3f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692e41u, 2u, 0x10ebull, 0x0ull);
    goto L_00692e53;  /* 00692e41 JMP 0x692e53 */
L_00692e43: ;
    s3_instruction(c, 0x00692e43u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692e43 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e46u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00692e46 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692e49u, 1u, 0x50ull, 0x0ull);
    {   /* 00692e49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e4au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692e4a MOV ECX,ESI */
    s3_instruction(c, 0x00692e4cu, 5u, 0x39e8ull, 0x0ull);
    {   /* 00692e4c CALL 0x692e8a */
        c->r[4] -= 4; wr32(c->r[4], 0x692e51u);
        CALL_FN(00692e8a);
    }
    s3_verify_return(c, 0x00692e51u);
    s3_instruction(c, 0x00692e51u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00692e51 MOV ESI,EAX */
L_00692e53: ;
    s3_instruction(c, 0x00692e53u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00692e53 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00692e56u, 5u, 0xffffe2fbe8ull, 0x0ull);
    {   /* 00692e56 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x692e5bu);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00692e5bu);
    s3_instruction(c, 0x00692e5bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692e5b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692e5eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692e5e MOV EAX,ESI */
    s3_instruction(c, 0x00692e60u, 1u, 0x5eull, 0x0ull);
    {   /* 00692e60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692e61u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692e61 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00692e68u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00692e68 LEAVE */
    s3_instruction(c, 0x00692e69u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692e69 RET 0x4 */
}
void fn_00692e8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692e8au, 5u, 0xaa3bbfb8ull, 0x0ull);
    c->r[0] = 0xaa3bbfu;  /* 00692e8a MOV EAX,0xaa3bbf */
    s3_instruction(c, 0x00692e8fu, 5u, 0x3cdd04e8ull, 0x0ull);
    {   /* 00692e8f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692e94u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692e94u);
    s3_instruction(c, 0x00692e94u, 6u, 0x5f0ec81ull, 0x0ull);
    {   /* 00692e94 SUB ESP,0x5f0 */
        uint32_t a_ = c->r[4], b_ = 0x5f0u;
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
    s3_instruction(c, 0x00692e9au, 1u, 0x53ull, 0x0ull);
    {   /* 00692e9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e9bu, 1u, 0x56ull, 0x0ull);
    {   /* 00692e9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e9cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692e9c MOV ESI,ECX */
    s3_instruction(c, 0x00692e9eu, 1u, 0x57ull, 0x0ull);
    {   /* 00692e9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692e9fu, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00692e9f LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00692ea5u, 5u, 0xfffff371e8ull, 0x0ull);
    {   /* 00692ea5 CALL 0x69221b */
        c->r[4] -= 4; wr32(c->r[4], 0x692eaau);
        CALL_FN(0069221b);
    }
    s3_verify_return(c, 0x00692eaau);
    s3_instruction(c, 0x00692eaau, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00692eaa MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00692eadu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00692ead MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00692eafu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692eaf AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692eb3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692eb3 MOV ECX,EDI */
    s3_instruction(c, 0x00692eb5u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00692eb5 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x692eb8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00692eb8u);
    s3_instruction(c, 0x00692eb8u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00692eb8 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692ebbu, 3u, 0x8c683ull, 0x0ull);
    {   /* 00692ebb ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    s3_instruction(c, 0x00692ebeu, 3u, 0x476ffull, 0x0ull);
    {   /* 00692ebe PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692ec1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692ec1 MOV ECX,ESI */
    s3_instruction(c, 0x00692ec3u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00692ec3 MOV EBX,EAX */
    s3_instruction(c, 0x00692ec5u, 5u, 0x3381ce8ull, 0x0ull);
    {   /* 00692ec5 CALL 0x6c66e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x692ecau);
        CALL_FN(006c66e6);
    }
    s3_verify_return(c, 0x00692ecau);
    s3_instruction(c, 0x00692ecau, 2u, 0xdb85ull, 0x0ull);
    {   /* 00692eca TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692eccu, 2u, 0x1f76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00692eed; }  /* 00692ecc JBE 0x692eed */
L_00692ece: ;
    s3_instruction(c, 0x00692eceu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00692ece PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692ed1u, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00692ed1 LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00692ed7u, 5u, 0xfffff54ee8ull, 0x0ull);
    {   /* 00692ed7 CALL 0x69242a */
        c->r[4] -= 4; wr32(c->r[4], 0x692edcu);
        CALL_FN(0069242a);
    }
    s3_verify_return(c, 0x00692edcu);
    s3_instruction(c, 0x00692edcu, 6u, 0xfffffa04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa04u);  /* 00692edc LEA EAX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00692ee2u, 1u, 0x50ull, 0x0ull);
    {   /* 00692ee2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692ee3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692ee3 MOV ECX,ESI */
    s3_instruction(c, 0x00692ee5u, 5u, 0x30b35e8ull, 0x0ull);
    {   /* 00692ee5 CALL 0x6c3a1f */
        c->r[4] -= 4; wr32(c->r[4], 0x692eeau);
        CALL_FN(006c3a1f);
    }
    s3_verify_return(c, 0x00692eeau);
    s3_instruction(c, 0x00692eeau, 1u, 0x4bull, 0x0ull);
    {   /* 00692eea DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692eebu, 2u, 0xe175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00692ece; }  /* 00692eeb JNE 0x692ece */
L_00692eed: ;
    s3_instruction(c, 0x00692eedu, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 00692eed MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00692ef0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692ef0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692ef3u, 1u, 0x5full, 0x0ull);
    {   /* 00692ef3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00692ef4u, 1u, 0x5eull, 0x0ull);
    {   /* 00692ef4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692ef5u, 1u, 0x5bull, 0x0ull);
    {   /* 00692ef5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00692ef6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692ef6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00692efdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00692efd LEAVE */
    s3_instruction(c, 0x00692efeu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692efe RET 0x8 */
}
void fn_00692f3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692f3eu, 1u, 0x56ull, 0x0ull);
    {   /* 00692f3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692f3fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692f3f MOV ESI,ECX */
    s3_instruction(c, 0x00692f41u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00692f41 CALL 0x692f5e */
        c->r[4] -= 4; wr32(c->r[4], 0x692f46u);
        CALL_FN(00692f5e);
    }
    s3_verify_return(c, 0x00692f46u);
    s3_instruction(c, 0x00692f46u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00692f46 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692f4bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00692f58; }  /* 00692f4b JE 0x692f58 */
    s3_instruction(c, 0x00692f4du, 1u, 0x56ull, 0x0ull);
    {   /* 00692f4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692f4eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00692f4e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00692f53u, 5u, 0xffd70295e8ull, 0x0ull);
    {   /* 00692f53 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x692f58u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00692f58u);
L_00692f58: ;
    s3_instruction(c, 0x00692f58u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692f58 MOV EAX,ESI */
    s3_instruction(c, 0x00692f5au, 1u, 0x5eull, 0x0ull);
    {   /* 00692f5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692f5bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692f5b RET 0x4 */
}
void fn_00692f5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692f5eu, 6u, 0xaf864801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8648u));  /* 00692f5e MOV dword ptr [ECX],0xaf8648 */
    s3_instruction(c, 0x00692f64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00692f64 RET */
}
void fn_00692f65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692f65u, 5u, 0xaa3bd4b8ull, 0x0ull);
    c->r[0] = 0xaa3bd4u;  /* 00692f65 MOV EAX,0xaa3bd4 */
    s3_instruction(c, 0x00692f6au, 5u, 0x3cdc29e8ull, 0x0ull);
    {   /* 00692f6a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x692f6fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00692f6fu);
    s3_instruction(c, 0x00692f6fu, 3u, 0xcec83ull, 0x0ull);
    {   /* 00692f6f SUB ESP,0xc */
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
    s3_instruction(c, 0x00692f72u, 1u, 0x56ull, 0x0ull);
    {   /* 00692f72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692f73u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692f73 MOV ESI,ECX */
    s3_instruction(c, 0x00692f75u, 1u, 0x56ull, 0x0ull);
    {   /* 00692f75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692f76u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692f76 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692f79u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00692f79 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692f7cu, 5u, 0xffffe0c2e8ull, 0x0ull);
    {   /* 00692f7c CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x692f81u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00692f81u);
    s3_instruction(c, 0x00692f81u, 3u, 0x875ffull, 0x0ull);
    {   /* 00692f81 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692f84u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00692f84 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692f88u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00692f88 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692f8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00692f8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692f8cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00692f8c MOV ECX,ESI */
    s3_instruction(c, 0x00692f8eu, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00692f8e CALL 0x692fcf */
        c->r[4] -= 4; wr32(c->r[4], 0x692f93u);
        CALL_FN(00692fcf);
    }
    s3_verify_return(c, 0x00692f93u);
    s3_instruction(c, 0x00692f93u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00692f93 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692f97u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00692f97 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00692f9au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00692f9a MOV ESI,EAX */
    s3_instruction(c, 0x00692f9cu, 5u, 0xffffe0efe8ull, 0x0ull);
    {   /* 00692f9c CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x692fa1u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00692fa1u);
    s3_instruction(c, 0x00692fa1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00692fa1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00692fa4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00692fa4 MOV EAX,ESI */
    s3_instruction(c, 0x00692fa6u, 1u, 0x5eull, 0x0ull);
    {   /* 00692fa6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00692fa7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00692fa7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00692faeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00692fae LEAVE */
    s3_instruction(c, 0x00692fafu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00692faf RET 0x4 */
}
void fn_00692fb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692fb2u, 4u, 0x1077980ull, 0x0ull);
    {   /* 00692fb2 CMP byte ptr [ECX + 0x7],0x1 */
        uint32_t ad_ = (c->r[1] + 0x7u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00692fb6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692fb6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692fbau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00692fc7; }  /* 00692fba JNE 0x692fc7 */
    s3_instruction(c, 0x00692fbcu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00692fbc PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692fc0u, 5u, 0xae8ull, 0x0ull);
    {   /* 00692fc0 CALL 0x692fcf */
        c->r[4] -= 4; wr32(c->r[4], 0x692fc5u);
        CALL_FN(00692fcf);
    }
    s3_verify_return(c, 0x00692fc5u);
    s3_instruction(c, 0x00692fc5u, 2u, 0x5ebull, 0x0ull);
    goto L_00692fcc;  /* 00692fc5 JMP 0x692fcc */
L_00692fc7: ;
    s3_instruction(c, 0x00692fc7u, 5u, 0xffffff99e8ull, 0x0ull);
    {   /* 00692fc7 CALL 0x692f65 */
        c->r[4] -= 4; wr32(c->r[4], 0x692fccu);
        CALL_FN(00692f65);
    }
    s3_verify_return(c, 0x00692fccu);
L_00692fcc: ;
    s3_instruction(c, 0x00692fccu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00692fcc RET 0x8 */
}
void fn_00692fcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00692fcfu, 1u, 0x56ull, 0x0ull);
    {   /* 00692fcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692fd0u, 1u, 0x57ull, 0x0ull);
    {   /* 00692fd0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692fd1u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00692fd1 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00692fd5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00692fd5 MOV ESI,ECX */
    s3_instruction(c, 0x00692fd7u, 3u, 0x876ffull, 0x0ull);
    {   /* 00692fd7 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692fdau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692fda MOV ECX,EDI */
    s3_instruction(c, 0x00692fdcu, 5u, 0xffffd9aee8ull, 0x0ull);
    {   /* 00692fdc CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692fe1u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692fe1u);
    s3_instruction(c, 0x00692fe1u, 3u, 0xc76ffull, 0x0ull);
    {   /* 00692fe1 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692fe4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692fe4 MOV ECX,EDI */
    s3_instruction(c, 0x00692fe6u, 5u, 0xffffd9a4e8ull, 0x0ull);
    {   /* 00692fe6 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692febu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692febu);
    s3_instruction(c, 0x00692febu, 3u, 0x1076ffull, 0x0ull);
    {   /* 00692feb PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692feeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692fee MOV ECX,EDI */
    s3_instruction(c, 0x00692ff0u, 5u, 0xffffd99ae8ull, 0x0ull);
    {   /* 00692ff0 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x692ff5u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00692ff5u);
    s3_instruction(c, 0x00692ff5u, 3u, 0x14468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x14u);  /* 00692ff5 LEA EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00692ff8u, 1u, 0x50ull, 0x0ull);
    {   /* 00692ff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00692ff9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00692ff9 MOV ECX,EDI */
    s3_instruction(c, 0x00692ffbu, 5u, 0xffffda66e8ull, 0x0ull);
    {   /* 00692ffb CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x693000u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00693000u);
    s3_instruction(c, 0x00693000u, 4u, 0x1067e80ull, 0x0ull);
    {   /* 00693000 CMP byte ptr [ESI + 0x6],0x1 */
        uint32_t ad_ = (c->r[6] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693004u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693020; }  /* 00693004 JNE 0x693020 */
    s3_instruction(c, 0x00693006u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693006 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693008u, 3u, 0x34468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x34u))) & 0xffu);  /* 00693008 MOV AL,byte ptr [ESI + 0x34] */
    s3_instruction(c, 0x0069300bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069300b MOV ECX,EDI */
    s3_instruction(c, 0x0069300du, 1u, 0x50ull, 0x0ull);
    {   /* 0069300d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069300eu, 5u, 0xffffd908e8ull, 0x0ull);
    {   /* 0069300e CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x693013u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00693013u);
    s3_instruction(c, 0x00693013u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693013 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693015u, 3u, 0x35468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x35u))) & 0xffu);  /* 00693015 MOV AL,byte ptr [ESI + 0x35] */
    s3_instruction(c, 0x00693018u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693018 MOV ECX,EDI */
    s3_instruction(c, 0x0069301au, 1u, 0x50ull, 0x0ull);
    {   /* 0069301a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069301bu, 5u, 0xffffd8fbe8ull, 0x0ull);
    {   /* 0069301b CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x693020u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00693020u);
L_00693020: ;
    s3_instruction(c, 0x00693020u, 2u, 0x16aull, 0x0ull);
    {   /* 00693020 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693022u, 1u, 0x58ull, 0x0ull);
    {   /* 00693022 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00693023u, 1u, 0x5full, 0x0ull);
    {   /* 00693023 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00693024u, 1u, 0x5eull, 0x0ull);
    {   /* 00693024 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693025u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693025 RET 0x8 */
}
void fn_00693028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693028u, 5u, 0xaa3be8b8ull, 0x0ull);
    c->r[0] = 0xaa3be8u;  /* 00693028 MOV EAX,0xaa3be8 */
    s3_instruction(c, 0x0069302du, 5u, 0x3cdb66e8ull, 0x0ull);
    {   /* 0069302d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693032u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693032u);
    s3_instruction(c, 0x00693032u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00693032 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00693035u, 1u, 0x56ull, 0x0ull);
    {   /* 00693035 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693036u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693036 MOV ESI,ECX */
    s3_instruction(c, 0x00693038u, 1u, 0x56ull, 0x0ull);
    {   /* 00693038 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693039u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693039 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069303cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0069303c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0069303fu, 5u, 0xffffe0b2e8ull, 0x0ull);
    {   /* 0069303f CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x693044u);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00693044u);
    s3_instruction(c, 0x00693044u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00693044 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693048u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00693048 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0069304cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693052; }  /* 0069304c JNE 0x693052 */
    s3_instruction(c, 0x0069304eu, 2u, 0xf633ull, 0x0ull);
    {   /* 0069304e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693050u, 2u, 0x10ebull, 0x0ull);
    goto L_00693062;  /* 00693050 JMP 0x693062 */
L_00693052: ;
    s3_instruction(c, 0x00693052u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693052 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693055u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00693055 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693058u, 1u, 0x50ull, 0x0ull);
    {   /* 00693058 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693059u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693059 MOV ECX,ESI */
    s3_instruction(c, 0x0069305bu, 5u, 0x39e8ull, 0x0ull);
    {   /* 0069305b CALL 0x693099 */
        c->r[4] -= 4; wr32(c->r[4], 0x693060u);
        CALL_FN(00693099);
    }
    s3_verify_return(c, 0x00693060u);
    s3_instruction(c, 0x00693060u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00693060 MOV ESI,EAX */
L_00693062: ;
    s3_instruction(c, 0x00693062u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00693062 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693065u, 5u, 0xffffe0ece8ull, 0x0ull);
    {   /* 00693065 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x69306au);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x0069306au);
    s3_instruction(c, 0x0069306au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0069306a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0069306du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069306d MOV EAX,ESI */
    s3_instruction(c, 0x0069306fu, 1u, 0x5eull, 0x0ull);
    {   /* 0069306f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693070u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00693070 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00693077u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00693077 LEAVE */
    s3_instruction(c, 0x00693078u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693078 RET 0x4 */
}
void fn_0069307b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069307bu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0069307b MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0069307fu, 4u, 0x2187880ull, 0x0ull);
    {   /* 0069307f CMP byte ptr [EAX + 0x18],0x2 */
        uint32_t ad_ = (c->r[0] + 0x18u);
        uint32_t a_ = rd8(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693083u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00693083 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693087u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693090; }  /* 00693087 JNE 0x693090 */
    s3_instruction(c, 0x00693089u, 5u, 0xffffff9ae8ull, 0x0ull);
    {   /* 00693089 CALL 0x693028 */
        c->r[4] -= 4; wr32(c->r[4], 0x69308eu);
        CALL_FN(00693028);
    }
    s3_verify_return(c, 0x0069308eu);
    s3_instruction(c, 0x0069308eu, 2u, 0x6ebull, 0x0ull);
    goto L_00693096;  /* 0069308e JMP 0x693096 */
L_00693090: ;
    s3_instruction(c, 0x00693090u, 1u, 0x50ull, 0x0ull);
    {   /* 00693090 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693091u, 5u, 0x3e8ull, 0x0ull);
    {   /* 00693091 CALL 0x693099 */
        c->r[4] -= 4; wr32(c->r[4], 0x693096u);
        CALL_FN(00693099);
    }
    s3_verify_return(c, 0x00693096u);
L_00693096: ;
    s3_instruction(c, 0x00693096u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693096 RET 0x8 */
}
void fn_00693099(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693099u, 1u, 0x56ull, 0x0ull);
    {   /* 00693099 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069309au, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 0069309a MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0069309eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069309e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006930a0u, 1u, 0x57ull, 0x0ull);
    {   /* 006930a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006930a1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006930a1 MOV EDI,ECX */
    s3_instruction(c, 0x006930a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006930a3 MOV ECX,ESI */
    s3_instruction(c, 0x006930a5u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006930a5 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6930a8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006930a8u);
    s3_instruction(c, 0x006930a8u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 006930a8 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x006930abu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006930ab MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006930adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006930ad MOV ECX,ESI */
    s3_instruction(c, 0x006930afu, 3u, 0xc50ffull, 0x0ull);
    {   /* 006930af CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6930b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006930b2u);
    s3_instruction(c, 0x006930b2u, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 006930b2 MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x006930b5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006930b5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006930b7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006930b7 MOV ECX,ESI */
    s3_instruction(c, 0x006930b9u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006930b9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6930bcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006930bcu);
    s3_instruction(c, 0x006930bcu, 2u, 0x206aull, 0x0ull);
    {   /* 006930bc PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006930beu, 3u, 0x144f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x14u);  /* 006930be LEA ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006930c1u, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 006930c1 MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x006930c4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006930c4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006930c6u, 1u, 0x51ull, 0x0ull);
    {   /* 006930c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006930c7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006930c7 MOV ECX,ESI */
    s3_instruction(c, 0x006930c9u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006930c9 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6930ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006930ccu);
    s3_instruction(c, 0x006930ccu, 4u, 0x1067f80ull, 0x0ull);
    {   /* 006930cc CMP byte ptr [EDI + 0x6],0x1 */
        uint32_t ad_ = (c->r[7] + 0x6u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006930d0u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006930e6; }  /* 006930d0 JNE 0x6930e6 */
    s3_instruction(c, 0x006930d2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006930d2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006930d4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006930d4 MOV ECX,ESI */
    s3_instruction(c, 0x006930d6u, 3u, 0x450ffull, 0x0ull);
    {   /* 006930d6 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6930d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006930d9u);
    s3_instruction(c, 0x006930d9u, 3u, 0x344788ull, 0x0ull);
    wr8((c->r[7] + 0x34u), (uint8_t)((uint8_t)c->r[0]));  /* 006930d9 MOV byte ptr [EDI + 0x34],AL */
    s3_instruction(c, 0x006930dcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006930dc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006930deu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006930de MOV ECX,ESI */
    s3_instruction(c, 0x006930e0u, 3u, 0x450ffull, 0x0ull);
    {   /* 006930e0 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6930e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006930e3u);
    s3_instruction(c, 0x006930e3u, 3u, 0x354788ull, 0x0ull);
    wr8((c->r[7] + 0x35u), (uint8_t)((uint8_t)c->r[0]));  /* 006930e3 MOV byte ptr [EDI + 0x35],AL */
L_006930e6: ;
    s3_instruction(c, 0x006930e6u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 006930e6 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x006930e9u, 1u, 0x5full, 0x0ull);
    {   /* 006930e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006930eau, 1u, 0x5eull, 0x0ull);
    {   /* 006930ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006930ebu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006930eb RET 0x8 */
}
void fn_00693117(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693117u, 1u, 0x56ull, 0x0ull);
    {   /* 00693117 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693118u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693118 MOV ESI,ECX */
    s3_instruction(c, 0x0069311au, 5u, 0x18e8ull, 0x0ull);
    {   /* 0069311a CALL 0x693137 */
        c->r[4] -= 4; wr32(c->r[4], 0x69311fu);
        CALL_FN(00693137);
    }
    s3_verify_return(c, 0x0069311fu);
    s3_instruction(c, 0x0069311fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0069311f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693124u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00693131; }  /* 00693124 JE 0x693131 */
    s3_instruction(c, 0x00693126u, 1u, 0x56ull, 0x0ull);
    {   /* 00693126 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693127u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00693127 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0069312cu, 5u, 0xffd700bce8ull, 0x0ull);
    {   /* 0069312c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x693131u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00693131u);
L_00693131: ;
    s3_instruction(c, 0x00693131u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693131 MOV EAX,ESI */
    s3_instruction(c, 0x00693133u, 1u, 0x5eull, 0x0ull);
    {   /* 00693133 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693134u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693134 RET 0x4 */
}
void fn_00693137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693137u, 5u, 0xaa3bfcb8ull, 0x0ull);
    c->r[0] = 0xaa3bfcu;  /* 00693137 MOV EAX,0xaa3bfc */
    s3_instruction(c, 0x0069313cu, 5u, 0x3cda57e8ull, 0x0ull);
    {   /* 0069313c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693141u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693141u);
    s3_instruction(c, 0x00693141u, 1u, 0x51ull, 0x0ull);
    {   /* 00693141 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693142u, 1u, 0x56ull, 0x0ull);
    {   /* 00693142 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693143u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693143 MOV ESI,ECX */
    s3_instruction(c, 0x00693145u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00693145 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00693148u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00693148 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069314cu, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 0069314c LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0069314fu, 5u, 0x30679e8ull, 0x0ull);
    {   /* 0069314f CALL 0x6c37cd */
        c->r[4] -= 4; wr32(c->r[4], 0x693154u);
        CALL_FN(006c37cd);
    }
    s3_verify_return(c, 0x00693154u);
    s3_instruction(c, 0x00693154u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00693154 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00693157u, 6u, 0xaf864806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8648u));  /* 00693157 MOV dword ptr [ESI],0xaf8648 */
    s3_instruction(c, 0x0069315du, 1u, 0x5eull, 0x0ull);
    {   /* 0069315d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069315eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0069315e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00693165u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00693165 LEAVE */
    s3_instruction(c, 0x00693166u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00693166 RET */
}
void fn_00693167(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693167u, 5u, 0xaa3c10b8ull, 0x0ull);
    c->r[0] = 0xaa3c10u;  /* 00693167 MOV EAX,0xaa3c10 */
    s3_instruction(c, 0x0069316cu, 5u, 0x3cda27e8ull, 0x0ull);
    {   /* 0069316c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693171u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693171u);
    s3_instruction(c, 0x00693171u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00693171 SUB ESP,0xc */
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
    s3_instruction(c, 0x00693174u, 1u, 0x56ull, 0x0ull);
    {   /* 00693174 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693175u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693175 MOV ESI,ECX */
    s3_instruction(c, 0x00693177u, 1u, 0x56ull, 0x0ull);
    {   /* 00693177 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693178u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693178 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069317bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0069317b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0069317eu, 5u, 0xffffdec0e8ull, 0x0ull);
    {   /* 0069317e CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x693183u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00693183u);
    s3_instruction(c, 0x00693183u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693183 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693186u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00693186 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069318au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0069318a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0069318du, 1u, 0x50ull, 0x0ull);
    {   /* 0069318d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069318eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069318e MOV ECX,ESI */
    s3_instruction(c, 0x00693190u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00693190 CALL 0x6931d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x693195u);
        CALL_FN(006931d1);
    }
    s3_verify_return(c, 0x00693195u);
    s3_instruction(c, 0x00693195u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00693195 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693199u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00693199 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0069319cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0069319c MOV ESI,EAX */
    s3_instruction(c, 0x0069319eu, 5u, 0xffffdeede8ull, 0x0ull);
    {   /* 0069319e CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x6931a3u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x006931a3u);
    s3_instruction(c, 0x006931a3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006931a3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006931a6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006931a6 MOV EAX,ESI */
    s3_instruction(c, 0x006931a8u, 1u, 0x5eull, 0x0ull);
    {   /* 006931a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006931a9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006931a9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006931b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006931b0 LEAVE */
    s3_instruction(c, 0x006931b1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006931b1 RET 0x4 */
}
void fn_006931d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006931d1u, 1u, 0x55ull, 0x0ull);
    {   /* 006931d1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006931d2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006931d2 MOV EBP,ESP */
    s3_instruction(c, 0x006931d4u, 1u, 0x53ull, 0x0ull);
    {   /* 006931d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006931d5u, 1u, 0x56ull, 0x0ull);
    {   /* 006931d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006931d6u, 1u, 0x57ull, 0x0ull);
    {   /* 006931d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006931d7u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006931d7 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006931dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006931da MOV ESI,ECX */
    s3_instruction(c, 0x006931dcu, 3u, 0x875ffull, 0x0ull);
    {   /* 006931dc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006931dfu, 5u, 0xfffffdcee8ull, 0x0ull);
    {   /* 006931df CALL 0x692fb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6931e4u);
        CALL_FN(00692fb2);
    }
    s3_verify_return(c, 0x006931e4u);
    s3_instruction(c, 0x006931e4u, 3u, 0x3c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 006931e4 MOV ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x006931e7u, 2u, 0xc985ull, 0x0ull);
    {   /* 006931e7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006931e9u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006931ef; }  /* 006931e9 JNE 0x6931ef */
    s3_instruction(c, 0x006931ebu, 2u, 0xc033ull, 0x0ull);
    {   /* 006931eb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006931edu, 2u, 0xdebull, 0x0ull);
    goto L_006931fc;  /* 006931ed JMP 0x6931fc */
L_006931ef: ;
    s3_instruction(c, 0x006931efu, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 006931ef MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x006931f2u, 2u, 0xc12bull, 0x0ull);
    {   /* 006931f2 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x006931f4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006931f4 CDQ */
    s3_instruction(c, 0x006931f5u, 5u, 0x5f0b9ull, 0x0ull);
    c->r[1] = 0x5f0u;  /* 006931f5 MOV ECX,0x5f0 */
    s3_instruction(c, 0x006931fau, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6931fau);  /* 006931fa IDIV ECX */
L_006931fc: ;
    s3_instruction(c, 0x006931fcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006931fc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006931ffu, 1u, 0x50ull, 0x0ull);
    {   /* 006931ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693200u, 5u, 0xffffd78ae8ull, 0x0ull);
    {   /* 00693200 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x693205u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00693205u);
    s3_instruction(c, 0x00693205u, 3u, 0x3c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x3cu));  /* 00693205 MOV EDI,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00693208u, 3u, 0x405e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x40u));  /* 00693208 MOV EBX,dword ptr [ESI + 0x40] */
L_0069320b: ;
    s3_instruction(c, 0x0069320bu, 2u, 0xfb3bull, 0x0ull);
    {   /* 0069320b CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069320du, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00693221; }  /* 0069320d JE 0x693221 */
    s3_instruction(c, 0x0069320fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0069320f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693212u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00693212 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00693214u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693214 MOV ECX,EDI */
    s3_instruction(c, 0x00693216u, 3u, 0x850ffull, 0x0ull);
    {   /* 00693216 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x693219u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693219u);
    s3_instruction(c, 0x00693219u, 6u, 0x5f0c781ull, 0x0ull);
    {   /* 00693219 ADD EDI,0x5f0 */
        uint32_t a_ = c->r[7], b_ = 0x5f0u;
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
    s3_instruction(c, 0x0069321fu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0069320b;  /* 0069321f JMP 0x69320b */
L_00693221: ;
    s3_instruction(c, 0x00693221u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00693221 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00693224u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693224 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693226u, 3u, 0x34468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x34u))) & 0xffu);  /* 00693226 MOV AL,byte ptr [ESI + 0x34] */
    s3_instruction(c, 0x00693229u, 1u, 0x50ull, 0x0ull);
    {   /* 00693229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069322au, 5u, 0xffffd6ece8ull, 0x0ull);
    {   /* 0069322a CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x69322fu);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x0069322fu);
    s3_instruction(c, 0x0069322fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0069322f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00693232u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693232 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693234u, 3u, 0x35468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x35u))) & 0xffu);  /* 00693234 MOV AL,byte ptr [ESI + 0x35] */
    s3_instruction(c, 0x00693237u, 1u, 0x50ull, 0x0ull);
    {   /* 00693237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693238u, 5u, 0xffffd6dee8ull, 0x0ull);
    {   /* 00693238 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x69323du);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x0069323du);
    s3_instruction(c, 0x0069323du, 2u, 0x16aull, 0x0ull);
    {   /* 0069323d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069323fu, 1u, 0x58ull, 0x0ull);
    {   /* 0069323f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00693240u, 1u, 0x5full, 0x0ull);
    {   /* 00693240 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00693241u, 1u, 0x5eull, 0x0ull);
    {   /* 00693241 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693242u, 1u, 0x5bull, 0x0ull);
    {   /* 00693242 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00693243u, 1u, 0x5dull, 0x0ull);
    {   /* 00693243 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00693244u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693244 RET 0x8 */
}
void fn_00693247(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693247u, 5u, 0xaa3c24b8ull, 0x0ull);
    c->r[0] = 0xaa3c24u;  /* 00693247 MOV EAX,0xaa3c24 */
    s3_instruction(c, 0x0069324cu, 5u, 0x3cd947e8ull, 0x0ull);
    {   /* 0069324c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693251u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693251u);
    s3_instruction(c, 0x00693251u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00693251 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00693254u, 1u, 0x56ull, 0x0ull);
    {   /* 00693254 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693255u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693255 MOV ESI,ECX */
    s3_instruction(c, 0x00693257u, 1u, 0x56ull, 0x0ull);
    {   /* 00693257 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693258u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693258 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069325bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0069325b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0069325eu, 5u, 0xffffde93e8ull, 0x0ull);
    {   /* 0069325e CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x693263u);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00693263u);
    s3_instruction(c, 0x00693263u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00693263 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693267u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00693267 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0069326bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693271; }  /* 0069326b JNE 0x693271 */
    s3_instruction(c, 0x0069326du, 2u, 0xf633ull, 0x0ull);
    {   /* 0069326d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069326fu, 2u, 0x10ebull, 0x0ull);
    goto L_00693281;  /* 0069326f JMP 0x693281 */
L_00693271: ;
    s3_instruction(c, 0x00693271u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693271 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693274u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00693274 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693277u, 1u, 0x50ull, 0x0ull);
    {   /* 00693277 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693278u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693278 MOV ECX,ESI */
    s3_instruction(c, 0x0069327au, 5u, 0x39e8ull, 0x0ull);
    {   /* 0069327a CALL 0x6932b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x69327fu);
        CALL_FN(006932b8);
    }
    s3_verify_return(c, 0x0069327fu);
    s3_instruction(c, 0x0069327fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0069327f MOV ESI,EAX */
L_00693281: ;
    s3_instruction(c, 0x00693281u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00693281 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693284u, 5u, 0xffffdecde8ull, 0x0ull);
    {   /* 00693284 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x693289u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00693289u);
    s3_instruction(c, 0x00693289u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00693289 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0069328cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069328c MOV EAX,ESI */
    s3_instruction(c, 0x0069328eu, 1u, 0x5eull, 0x0ull);
    {   /* 0069328e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069328fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0069328f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00693296u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00693296 LEAVE */
    s3_instruction(c, 0x00693297u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693297 RET 0x4 */
}
void fn_006932b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006932b8u, 5u, 0xaa3c3bb8ull, 0x0ull);
    c->r[0] = 0xaa3c3bu;  /* 006932b8 MOV EAX,0xaa3c3b */
    s3_instruction(c, 0x006932bdu, 5u, 0x3cd8d6e8ull, 0x0ull);
    {   /* 006932bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6932c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006932c2u);
    s3_instruction(c, 0x006932c2u, 6u, 0x5f0ec81ull, 0x0ull);
    {   /* 006932c2 SUB ESP,0x5f0 */
        uint32_t a_ = c->r[4], b_ = 0x5f0u;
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
    s3_instruction(c, 0x006932c8u, 1u, 0x53ull, 0x0ull);
    {   /* 006932c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006932c9u, 1u, 0x56ull, 0x0ull);
    {   /* 006932c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006932cau, 1u, 0x57ull, 0x0ull);
    {   /* 006932ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006932cbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 006932cb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006932ceu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006932ce MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006932d1u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006932d1 MOV EBX,ECX */
    s3_instruction(c, 0x006932d3u, 1u, 0x57ull, 0x0ull);
    {   /* 006932d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006932d4u, 5u, 0xfffffda2e8ull, 0x0ull);
    {   /* 006932d4 CALL 0x69307b */
        c->r[4] -= 4; wr32(c->r[4], 0x6932d9u);
        CALL_FN(0069307b);
    }
    s3_verify_return(c, 0x006932d9u);
    s3_instruction(c, 0x006932d9u, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 006932d9 LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x006932dfu, 5u, 0xffffef37e8ull, 0x0ull);
    {   /* 006932df CALL 0x69221b */
        c->r[4] -= 4; wr32(c->r[4], 0x6932e4u);
        CALL_FN(0069221b);
    }
    s3_verify_return(c, 0x006932e4u);
    s3_instruction(c, 0x006932e4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006932e4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006932e6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006932e6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006932eau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006932ea MOV ECX,EDI */
    s3_instruction(c, 0x006932ecu, 3u, 0xc50ffull, 0x0ull);
    {   /* 006932ec CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6932efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006932efu);
    s3_instruction(c, 0x006932efu, 3u, 0x3c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3cu));  /* 006932ef MOV ECX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x006932f2u, 3u, 0x38738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x38u);  /* 006932f2 LEA ESI,dword ptr [EBX + 0x38] */
    s3_instruction(c, 0x006932f5u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006932f5 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006932f8u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006932f8 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006932fbu, 1u, 0x50ull, 0x0ull);
    {   /* 006932fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006932fcu, 1u, 0x51ull, 0x0ull);
    {   /* 006932fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006932fdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006932fd MOV ECX,ESI */
    s3_instruction(c, 0x006932ffu, 5u, 0x333e2e8ull, 0x0ull);
    {   /* 006932ff CALL 0x6c66e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x693304u);
        CALL_FN(006c66e6);
    }
    s3_verify_return(c, 0x00693304u);
    s3_instruction(c, 0x00693304u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00693304 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00693307u, 2u, 0xc085ull, 0x0ull);
    {   /* 00693307 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693309u, 2u, 0x2476ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0069332f; }  /* 00693309 JBE 0x69332f */
    s3_instruction(c, 0x0069330bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0069330b MOV dword ptr [EBP + 0x8],EAX */
L_0069330e: ;
    s3_instruction(c, 0x0069330eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0069330e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693311u, 6u, 0xfffffa048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffa04u);  /* 00693311 LEA ECX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00693317u, 5u, 0xfffff10ee8ull, 0x0ull);
    {   /* 00693317 CALL 0x69242a */
        c->r[4] -= 4; wr32(c->r[4], 0x69331cu);
        CALL_FN(0069242a);
    }
    s3_verify_return(c, 0x0069331cu);
    s3_instruction(c, 0x0069331cu, 6u, 0xfffffa04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffa04u);  /* 0069331c LEA EAX,dword ptr [EBP + -0x5fc] */
    s3_instruction(c, 0x00693322u, 1u, 0x50ull, 0x0ull);
    {   /* 00693322 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693323u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693323 MOV ECX,ESI */
    s3_instruction(c, 0x00693325u, 5u, 0x306f5e8ull, 0x0ull);
    {   /* 00693325 CALL 0x6c3a1f */
        c->r[4] -= 4; wr32(c->r[4], 0x69332au);
        CALL_FN(006c3a1f);
    }
    s3_verify_return(c, 0x0069332au);
    s3_instruction(c, 0x0069332au, 3u, 0x84dffull, 0x0ull);
    {   /* 0069332a DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0069332du, 2u, 0xdf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0069330e; }  /* 0069332d JNE 0x69330e */
L_0069332f: ;
    s3_instruction(c, 0x0069332fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0069332f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693333u, 5u, 0xaf8648b8ull, 0x0ull);
    c->r[0] = 0xaf8648u;  /* 00693333 MOV EAX,0xaf8648 */
    s3_instruction(c, 0x00693338u, 6u, 0xfffffa8c8589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffa8cu), (uint32_t)(c->r[0]));  /* 00693338 MOV dword ptr [EBP + -0x574],EAX */
    s3_instruction(c, 0x0069333eu, 6u, 0xfffffa048589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffa04u), (uint32_t)(c->r[0]));  /* 0069333e MOV dword ptr [EBP + -0x5fc],EAX */
    s3_instruction(c, 0x00693344u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00693344 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00693346u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693346 MOV ECX,EDI */
    s3_instruction(c, 0x00693348u, 3u, 0x450ffull, 0x0ull);
    {   /* 00693348 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x69334bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069334bu);
    s3_instruction(c, 0x0069334bu, 3u, 0x344388ull, 0x0ull);
    wr8((c->r[3] + 0x34u), (uint8_t)((uint8_t)c->r[0]));  /* 0069334b MOV byte ptr [EBX + 0x34],AL */
    s3_instruction(c, 0x0069334eu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0069334e MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00693350u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693350 MOV ECX,EDI */
    s3_instruction(c, 0x00693352u, 3u, 0x450ffull, 0x0ull);
    {   /* 00693352 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x693355u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693355u);
    s3_instruction(c, 0x00693355u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00693355 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00693358u, 3u, 0x354388ull, 0x0ull);
    wr8((c->r[3] + 0x35u), (uint8_t)((uint8_t)c->r[0]));  /* 00693358 MOV byte ptr [EBX + 0x35],AL */
    s3_instruction(c, 0x0069335bu, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 0069335b MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0069335eu, 1u, 0x5full, 0x0ull);
    {   /* 0069335e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069335fu, 1u, 0x5eull, 0x0ull);
    {   /* 0069335f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693360u, 1u, 0x5bull, 0x0ull);
    {   /* 00693360 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00693361u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00693361 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00693368u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00693368 LEAVE */
    s3_instruction(c, 0x00693369u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693369 RET 0x8 */
}
void fn_006933b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006933b0u, 1u, 0x56ull, 0x0ull);
    {   /* 006933b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006933b1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006933b1 MOV ESI,ECX */
    s3_instruction(c, 0x006933b3u, 5u, 0x18e8ull, 0x0ull);
    {   /* 006933b3 CALL 0x6933d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6933b8u);
        CALL_FN(006933d0);
    }
    s3_verify_return(c, 0x006933b8u);
    s3_instruction(c, 0x006933b8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006933b8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006933bdu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006933ca; }  /* 006933bd JE 0x6933ca */
    s3_instruction(c, 0x006933bfu, 1u, 0x56ull, 0x0ull);
    {   /* 006933bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006933c0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006933c0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006933c5u, 5u, 0xffd6fe23e8ull, 0x0ull);
    {   /* 006933c5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6933cau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006933cau);
L_006933ca: ;
    s3_instruction(c, 0x006933cau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006933ca MOV EAX,ESI */
    s3_instruction(c, 0x006933ccu, 1u, 0x5eull, 0x0ull);
    {   /* 006933cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006933cdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006933cd RET 0x4 */
}
void fn_006933d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006933d0u, 5u, 0xaf8648b8ull, 0x0ull);
    c->r[0] = 0xaf8648u;  /* 006933d0 MOV EAX,0xaf8648 */
    s3_instruction(c, 0x006933d5u, 3u, 0x84189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 006933d5 MOV dword ptr [ECX + 0x8],EAX */
    s3_instruction(c, 0x006933d8u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 006933d8 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x006933dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006933da RET */
}
void fn_00693472(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693472u, 6u, 0xaf864801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8648u));  /* 00693472 MOV dword ptr [ECX],0xaf8648 */
    s3_instruction(c, 0x00693478u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00693478 RET */
}
void fn_00693479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693479u, 1u, 0x56ull, 0x0ull);
    {   /* 00693479 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069347au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069347a MOV ESI,ECX */
    s3_instruction(c, 0x0069347cu, 5u, 0xfffffff1e8ull, 0x0ull);
    {   /* 0069347c CALL 0x693472 */
        c->r[4] -= 4; wr32(c->r[4], 0x693481u);
        CALL_FN(00693472);
    }
    s3_verify_return(c, 0x00693481u);
    s3_instruction(c, 0x00693481u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00693481 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693486u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00693493; }  /* 00693486 JE 0x693493 */
    s3_instruction(c, 0x00693488u, 1u, 0x56ull, 0x0ull);
    {   /* 00693488 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693489u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00693489 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0069348eu, 5u, 0xffd6fd5ae8ull, 0x0ull);
    {   /* 0069348e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x693493u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00693493u);
L_00693493: ;
    s3_instruction(c, 0x00693493u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693493 MOV EAX,ESI */
    s3_instruction(c, 0x00693495u, 1u, 0x5eull, 0x0ull);
    {   /* 00693495 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693496u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693496 RET 0x4 */
}
void fn_00693499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693499u, 5u, 0xaa3c84b8ull, 0x0ull);
    c->r[0] = 0xaa3c84u;  /* 00693499 MOV EAX,0xaa3c84 */
    s3_instruction(c, 0x0069349eu, 5u, 0x3cd6f5e8ull, 0x0ull);
    {   /* 0069349e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6934a3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006934a3u);
    s3_instruction(c, 0x006934a3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 006934a3 SUB ESP,0xc */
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
    s3_instruction(c, 0x006934a6u, 1u, 0x56ull, 0x0ull);
    {   /* 006934a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006934a7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006934a7 MOV ESI,ECX */
    s3_instruction(c, 0x006934a9u, 1u, 0x56ull, 0x0ull);
    {   /* 006934a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006934aau, 3u, 0x875ffull, 0x0ull);
    {   /* 006934aa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006934adu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006934ad LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006934b0u, 5u, 0xffffdb8ee8ull, 0x0ull);
    {   /* 006934b0 CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x6934b5u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x006934b5u);
    s3_instruction(c, 0x006934b5u, 3u, 0x875ffull, 0x0ull);
    {   /* 006934b5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006934b8u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006934b8 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006934bcu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006934bc LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006934bfu, 1u, 0x50ull, 0x0ull);
    {   /* 006934bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006934c0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006934c0 MOV ECX,ESI */
    s3_instruction(c, 0x006934c2u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 006934c2 CALL 0x693503 */
        c->r[4] -= 4; wr32(c->r[4], 0x6934c7u);
        CALL_FN(00693503);
    }
    s3_verify_return(c, 0x006934c7u);
    s3_instruction(c, 0x006934c7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006934c7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006934cbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006934cb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006934ceu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006934ce MOV ESI,EAX */
    s3_instruction(c, 0x006934d0u, 5u, 0xffffdbbbe8ull, 0x0ull);
    {   /* 006934d0 CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x6934d5u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x006934d5u);
    s3_instruction(c, 0x006934d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006934d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006934d8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006934d8 MOV EAX,ESI */
    s3_instruction(c, 0x006934dau, 1u, 0x5eull, 0x0ull);
    {   /* 006934da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006934dbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006934db MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006934e2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006934e2 LEAVE */
    s3_instruction(c, 0x006934e3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006934e3 RET 0x4 */
}
void fn_00693503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693503u, 1u, 0x56ull, 0x0ull);
    {   /* 00693503 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693504u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00693504 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693508u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693508 MOV ESI,ECX */
    s3_instruction(c, 0x0069350au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0069350a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0069350du, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0069350d LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00693510u, 3u, 0x850ffull, 0x0ull);
    {   /* 00693510 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x693513u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693513u);
    s3_instruction(c, 0x00693513u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00693513 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00693517u, 3u, 0x58c683ull, 0x0ull);
    {   /* 00693517 ADD ESI,0x58 */
        uint32_t a_ = c->r[6], b_ = 0x58u;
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
    s3_instruction(c, 0x0069351au, 1u, 0x56ull, 0x0ull);
    {   /* 0069351a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069351bu, 5u, 0xffffd546e8ull, 0x0ull);
    {   /* 0069351b CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x693520u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00693520u);
    s3_instruction(c, 0x00693520u, 2u, 0x16aull, 0x0ull);
    {   /* 00693520 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693522u, 1u, 0x58ull, 0x0ull);
    {   /* 00693522 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00693523u, 1u, 0x5eull, 0x0ull);
    {   /* 00693523 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693524u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693524 RET 0x8 */
}
void fn_00693527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693527u, 5u, 0xaa3c98b8ull, 0x0ull);
    c->r[0] = 0xaa3c98u;  /* 00693527 MOV EAX,0xaa3c98 */
    s3_instruction(c, 0x0069352cu, 5u, 0x3cd667e8ull, 0x0ull);
    {   /* 0069352c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693531u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693531u);
    s3_instruction(c, 0x00693531u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00693531 SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00693534u, 1u, 0x56ull, 0x0ull);
    {   /* 00693534 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693535u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693535 MOV ESI,ECX */
    s3_instruction(c, 0x00693537u, 1u, 0x56ull, 0x0ull);
    {   /* 00693537 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693538u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693538 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069353bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0069353b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0069353eu, 5u, 0xffffdbb3e8ull, 0x0ull);
    {   /* 0069353e CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x693543u);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00693543u);
    s3_instruction(c, 0x00693543u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00693543 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693547u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00693547 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0069354bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693551; }  /* 0069354b JNE 0x693551 */
    s3_instruction(c, 0x0069354du, 2u, 0xf633ull, 0x0ull);
    {   /* 0069354d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069354fu, 2u, 0x10ebull, 0x0ull);
    goto L_00693561;  /* 0069354f JMP 0x693561 */
L_00693551: ;
    s3_instruction(c, 0x00693551u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693551 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693554u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00693554 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693557u, 1u, 0x50ull, 0x0ull);
    {   /* 00693557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693558u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693558 MOV ECX,ESI */
    s3_instruction(c, 0x0069355au, 5u, 0x39e8ull, 0x0ull);
    {   /* 0069355a CALL 0x693598 */
        c->r[4] -= 4; wr32(c->r[4], 0x69355fu);
        CALL_FN(00693598);
    }
    s3_verify_return(c, 0x0069355fu);
    s3_instruction(c, 0x0069355fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0069355f MOV ESI,EAX */
L_00693561: ;
    s3_instruction(c, 0x00693561u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00693561 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693564u, 5u, 0xffffdbede8ull, 0x0ull);
    {   /* 00693564 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x693569u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00693569u);
    s3_instruction(c, 0x00693569u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00693569 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0069356cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069356c MOV EAX,ESI */
    s3_instruction(c, 0x0069356eu, 1u, 0x5eull, 0x0ull);
    {   /* 0069356e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069356fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0069356f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00693576u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00693576 LEAVE */
    s3_instruction(c, 0x00693577u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693577 RET 0x4 */
}
void fn_00693598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693598u, 1u, 0x56ull, 0x0ull);
    {   /* 00693598 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693599u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693599 MOV ESI,ECX */
    s3_instruction(c, 0x0069359bu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0069359b MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0069359eu, 1u, 0x57ull, 0x0ull);
    {   /* 0069359e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069359fu, 4u, 0x102474ffull, 0x0ull);
    {   /* 0069359f PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935a3u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 006935a3 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006935a6u, 3u, 0x1450ffull, 0x0ull);
    {   /* 006935a6 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x6935a9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006935a9u);
    s3_instruction(c, 0x006935a9u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006935a9 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006935adu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006935ad MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006935afu, 2u, 0x206aull, 0x0ull);
    {   /* 006935af PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935b1u, 3u, 0x58c683ull, 0x0ull);
    {   /* 006935b1 ADD ESI,0x58 */
        uint32_t a_ = c->r[6], b_ = 0x58u;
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
    s3_instruction(c, 0x006935b4u, 1u, 0x56ull, 0x0ull);
    {   /* 006935b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006935b5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006935b5 MOV ECX,EDI */
    s3_instruction(c, 0x006935b7u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006935b7 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6935bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006935bau);
    s3_instruction(c, 0x006935bau, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 006935ba MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006935bdu, 1u, 0x5full, 0x0ull);
    {   /* 006935bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006935beu, 1u, 0x5eull, 0x0ull);
    {   /* 006935be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006935bfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006935bf RET 0x8 */
}
void fn_0069366f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069366fu, 1u, 0x56ull, 0x0ull);
    {   /* 0069366f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693670u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693670 MOV ESI,ECX */
    s3_instruction(c, 0x00693672u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00693672 CALL 0x69368f */
        c->r[4] -= 4; wr32(c->r[4], 0x693677u);
        CALL_FN(0069368f);
    }
    s3_verify_return(c, 0x00693677u);
    s3_instruction(c, 0x00693677u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00693677 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069367cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00693689; }  /* 0069367c JE 0x693689 */
    s3_instruction(c, 0x0069367eu, 1u, 0x56ull, 0x0ull);
    {   /* 0069367e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069367fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0069367f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00693684u, 5u, 0xffd6fb64e8ull, 0x0ull);
    {   /* 00693684 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x693689u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00693689u);
L_00693689: ;
    s3_instruction(c, 0x00693689u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693689 MOV EAX,ESI */
    s3_instruction(c, 0x0069368bu, 1u, 0x5eull, 0x0ull);
    {   /* 0069368b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069368cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069368c RET 0x4 */
}
void fn_0069368f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069368fu, 5u, 0xaf8648b8ull, 0x0ull);
    c->r[0] = 0xaf8648u;  /* 0069368f MOV EAX,0xaf8648 */
    s3_instruction(c, 0x00693694u, 6u, 0xa708189ull, 0x0ull);
    wr32((c->r[1] + 0xa70u), (uint32_t)(c->r[0]));  /* 00693694 MOV dword ptr [ECX + 0xa70],EAX */
    s3_instruction(c, 0x0069369au, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0069369a MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x0069369cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0069369c RET */
}
void fn_006937a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006937a4u, 5u, 0xaa3cccb8ull, 0x0ull);
    c->r[0] = 0xaa3cccu;  /* 006937a4 MOV EAX,0xaa3ccc */
    s3_instruction(c, 0x006937a9u, 5u, 0x3cd3eae8ull, 0x0ull);
    {   /* 006937a9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6937aeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006937aeu);
    s3_instruction(c, 0x006937aeu, 3u, 0xcec83ull, 0x0ull);
    {   /* 006937ae SUB ESP,0xc */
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
    s3_instruction(c, 0x006937b1u, 1u, 0x56ull, 0x0ull);
    {   /* 006937b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006937b2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006937b2 MOV ESI,ECX */
    s3_instruction(c, 0x006937b4u, 1u, 0x56ull, 0x0ull);
    {   /* 006937b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006937b5u, 3u, 0x875ffull, 0x0ull);
    {   /* 006937b5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006937b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006937b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006937bbu, 5u, 0xffffd883e8ull, 0x0ull);
    {   /* 006937bb CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x6937c0u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x006937c0u);
    s3_instruction(c, 0x006937c0u, 3u, 0x875ffull, 0x0ull);
    {   /* 006937c0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006937c3u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006937c3 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006937c7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006937c7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006937cau, 1u, 0x50ull, 0x0ull);
    {   /* 006937ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006937cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006937cb MOV ECX,ESI */
    s3_instruction(c, 0x006937cdu, 5u, 0x3ce8ull, 0x0ull);
    {   /* 006937cd CALL 0x69380e */
        c->r[4] -= 4; wr32(c->r[4], 0x6937d2u);
        CALL_FN(0069380e);
    }
    s3_verify_return(c, 0x006937d2u);
    s3_instruction(c, 0x006937d2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006937d2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006937d6u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006937d6 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006937d9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006937d9 MOV ESI,EAX */
    s3_instruction(c, 0x006937dbu, 5u, 0xffffd8b0e8ull, 0x0ull);
    {   /* 006937db CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x6937e0u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x006937e0u);
    s3_instruction(c, 0x006937e0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006937e0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006937e3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006937e3 MOV EAX,ESI */
    s3_instruction(c, 0x006937e5u, 1u, 0x5eull, 0x0ull);
    {   /* 006937e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006937e6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006937e6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006937edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006937ed LEAVE */
    s3_instruction(c, 0x006937eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006937ee RET 0x4 */
}
void fn_0069380e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069380eu, 1u, 0x56ull, 0x0ull);
    {   /* 0069380e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069380fu, 1u, 0x57ull, 0x0ull);
    {   /* 0069380f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693810u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00693810 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00693814u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693814 MOV ESI,ECX */
    s3_instruction(c, 0x00693816u, 3u, 0x876ffull, 0x0ull);
    {   /* 00693816 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693819u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693819 MOV ECX,EDI */
    s3_instruction(c, 0x0069381bu, 5u, 0xffffd16fe8ull, 0x0ull);
    {   /* 0069381b CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x693820u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00693820u);
    s3_instruction(c, 0x00693820u, 3u, 0xc76ffull, 0x0ull);
    {   /* 00693820 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693823u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693823 MOV ECX,EDI */
    s3_instruction(c, 0x00693825u, 5u, 0xffffd165e8ull, 0x0ull);
    {   /* 00693825 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x69382au);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x0069382au);
    s3_instruction(c, 0x0069382au, 3u, 0x1076ffull, 0x0ull);
    {   /* 0069382a PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069382du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069382d MOV ECX,EDI */
    s3_instruction(c, 0x0069382fu, 5u, 0xffffd15be8ull, 0x0ull);
    {   /* 0069382f CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x693834u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00693834u);
    s3_instruction(c, 0x00693834u, 3u, 0x1476ffull, 0x0ull);
    {   /* 00693834 PUSH dword ptr [ESI + 0x14] */
        uint32_t v_ = rd32((c->r[6] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693837u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693837 MOV ECX,EDI */
    s3_instruction(c, 0x00693839u, 5u, 0xffffd151e8ull, 0x0ull);
    {   /* 00693839 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x69383eu);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x0069383eu);
    s3_instruction(c, 0x0069383eu, 3u, 0x1876ffull, 0x0ull);
    {   /* 0069383e PUSH dword ptr [ESI + 0x18] */
        uint32_t v_ = rd32((c->r[6] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693841u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693841 MOV ECX,EDI */
    s3_instruction(c, 0x00693843u, 5u, 0xffffd147e8ull, 0x0ull);
    {   /* 00693843 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x693848u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00693848u);
    s3_instruction(c, 0x00693848u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693848 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069384au, 3u, 0x1c468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x1cu))) & 0xffu);  /* 0069384a MOV AL,byte ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0069384du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069384d MOV ECX,EDI */
    s3_instruction(c, 0x0069384fu, 1u, 0x50ull, 0x0ull);
    {   /* 0069384f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693850u, 5u, 0xffffd0c6e8ull, 0x0ull);
    {   /* 00693850 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x693855u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00693855u);
    s3_instruction(c, 0x00693855u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693855 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693857u, 4u, 0x20468b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x20u))) & 0xffffu);  /* 00693857 MOV AX,word ptr [ESI + 0x20] */
    s3_instruction(c, 0x0069385bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069385b MOV ECX,EDI */
    s3_instruction(c, 0x0069385du, 1u, 0x50ull, 0x0ull);
    {   /* 0069385d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069385eu, 5u, 0xffffd0f1e8ull, 0x0ull);
    {   /* 0069385e CALL 0x690954 */
        c->r[4] -= 4; wr32(c->r[4], 0x693863u);
        CALL_FN(00690954);
    }
    s3_verify_return(c, 0x00693863u);
    s3_instruction(c, 0x00693863u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693863 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693865u, 3u, 0x22468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x22u))) & 0xffu);  /* 00693865 MOV AL,byte ptr [ESI + 0x22] */
    s3_instruction(c, 0x00693868u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693868 MOV ECX,EDI */
    s3_instruction(c, 0x0069386au, 1u, 0x50ull, 0x0ull);
    {   /* 0069386a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069386bu, 5u, 0xffffd0abe8ull, 0x0ull);
    {   /* 0069386b CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x693870u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00693870u);
    s3_instruction(c, 0x00693870u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693870 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693872u, 3u, 0x26468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x26u))) & 0xffu);  /* 00693872 MOV AL,byte ptr [ESI + 0x26] */
    s3_instruction(c, 0x00693875u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693875 MOV ECX,EDI */
    s3_instruction(c, 0x00693877u, 1u, 0x50ull, 0x0ull);
    {   /* 00693877 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693878u, 5u, 0xffffd09ee8ull, 0x0ull);
    {   /* 00693878 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x69387du);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x0069387du);
    s3_instruction(c, 0x0069387du, 2u, 0xc033ull, 0x0ull);
    {   /* 0069387d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069387fu, 3u, 0x28468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x28u))) & 0xffu);  /* 0069387f MOV AL,byte ptr [ESI + 0x28] */
    s3_instruction(c, 0x00693882u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693882 MOV ECX,EDI */
    s3_instruction(c, 0x00693884u, 1u, 0x50ull, 0x0ull);
    {   /* 00693884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693885u, 5u, 0xffffd091e8ull, 0x0ull);
    {   /* 00693885 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x69388au);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x0069388au);
    s3_instruction(c, 0x0069388au, 2u, 0xc033ull, 0x0ull);
    {   /* 0069388a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069388cu, 3u, 0x2a468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2au))) & 0xffu);  /* 0069388c MOV AL,byte ptr [ESI + 0x2a] */
    s3_instruction(c, 0x0069388fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069388f MOV ECX,EDI */
    s3_instruction(c, 0x00693891u, 1u, 0x50ull, 0x0ull);
    {   /* 00693891 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693892u, 5u, 0xffffd084e8ull, 0x0ull);
    {   /* 00693892 CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x693897u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x00693897u);
    s3_instruction(c, 0x00693897u, 2u, 0xc033ull, 0x0ull);
    {   /* 00693897 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693899u, 3u, 0x2c468aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[6] + 0x2cu))) & 0xffu);  /* 00693899 MOV AL,byte ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0069389cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069389c MOV ECX,EDI */
    s3_instruction(c, 0x0069389eu, 1u, 0x50ull, 0x0ull);
    {   /* 0069389e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069389fu, 5u, 0xffffd077e8ull, 0x0ull);
    {   /* 0069389f CALL 0x69091b */
        c->r[4] -= 4; wr32(c->r[4], 0x6938a4u);
        CALL_FN(0069091b);
    }
    s3_verify_return(c, 0x006938a4u);
    s3_instruction(c, 0x006938a4u, 3u, 0x30468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x30u);  /* 006938a4 LEA EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x006938a7u, 1u, 0x50ull, 0x0ull);
    {   /* 006938a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006938a8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006938a8 MOV ECX,EDI */
    s3_instruction(c, 0x006938aau, 5u, 0xffffd1b7e8ull, 0x0ull);
    {   /* 006938aa CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6938afu);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006938afu);
    s3_instruction(c, 0x006938afu, 6u, 0x430868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x430u);  /* 006938af LEA EAX,dword ptr [ESI + 0x430] */
    s3_instruction(c, 0x006938b5u, 1u, 0x50ull, 0x0ull);
    {   /* 006938b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006938b6u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006938b6 MOV ECX,EDI */
    s3_instruction(c, 0x006938b8u, 5u, 0xffffd1a9e8ull, 0x0ull);
    {   /* 006938b8 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6938bdu);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006938bdu);
    s3_instruction(c, 0x006938bdu, 6u, 0x450868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x450u);  /* 006938bd LEA EAX,dword ptr [ESI + 0x450] */
    s3_instruction(c, 0x006938c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006938c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006938c4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006938c4 MOV ECX,EDI */
    s3_instruction(c, 0x006938c6u, 5u, 0xffffd19be8ull, 0x0ull);
    {   /* 006938c6 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6938cbu);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006938cbu);
    s3_instruction(c, 0x006938cbu, 6u, 0x470868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x470u);  /* 006938cb LEA EAX,dword ptr [ESI + 0x470] */
    s3_instruction(c, 0x006938d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006938d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006938d2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006938d2 MOV ECX,EDI */
    s3_instruction(c, 0x006938d4u, 5u, 0xffffd18de8ull, 0x0ull);
    {   /* 006938d4 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6938d9u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006938d9u);
    s3_instruction(c, 0x006938d9u, 6u, 0x870868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x870u);  /* 006938d9 LEA EAX,dword ptr [ESI + 0x870] */
    s3_instruction(c, 0x006938dfu, 1u, 0x50ull, 0x0ull);
    {   /* 006938df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006938e0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006938e0 MOV ECX,EDI */
    s3_instruction(c, 0x006938e2u, 5u, 0xffffd17fe8ull, 0x0ull);
    {   /* 006938e2 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6938e7u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006938e7u);
    s3_instruction(c, 0x006938e7u, 6u, 0x970868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x970u);  /* 006938e7 LEA EAX,dword ptr [ESI + 0x970] */
    s3_instruction(c, 0x006938edu, 1u, 0x50ull, 0x0ull);
    {   /* 006938ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006938eeu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006938ee MOV ECX,EDI */
    s3_instruction(c, 0x006938f0u, 5u, 0xffffd171e8ull, 0x0ull);
    {   /* 006938f0 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x6938f5u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x006938f5u);
    s3_instruction(c, 0x006938f5u, 6u, 0xa70868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa70u));  /* 006938f5 MOV EAX,dword ptr [ESI + 0xa70] */
    s3_instruction(c, 0x006938fbu, 4u, 0x102474ffull, 0x0ull);
    {   /* 006938fb PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006938ffu, 6u, 0xa708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa70u);  /* 006938ff LEA ECX,dword ptr [ESI + 0xa70] */
    s3_instruction(c, 0x00693905u, 3u, 0x850ffull, 0x0ull);
    {   /* 00693905 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x693908u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693908u);
    s3_instruction(c, 0x00693908u, 2u, 0x16aull, 0x0ull);
    {   /* 00693908 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069390au, 1u, 0x58ull, 0x0ull);
    {   /* 0069390a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0069390bu, 1u, 0x5full, 0x0ull);
    {   /* 0069390b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069390cu, 1u, 0x5eull, 0x0ull);
    {   /* 0069390c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069390du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0069390d RET 0x8 */
}
void fn_00693910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693910u, 5u, 0xaa3ce0b8ull, 0x0ull);
    c->r[0] = 0xaa3ce0u;  /* 00693910 MOV EAX,0xaa3ce0 */
    s3_instruction(c, 0x00693915u, 5u, 0x3cd27ee8ull, 0x0ull);
    {   /* 00693915 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x69391au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0069391au);
    s3_instruction(c, 0x0069391au, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0069391a SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x0069391du, 1u, 0x56ull, 0x0ull);
    {   /* 0069391d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069391eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069391e MOV ESI,ECX */
    s3_instruction(c, 0x00693920u, 1u, 0x56ull, 0x0ull);
    {   /* 00693920 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693921u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693921 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693924u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00693924 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693927u, 5u, 0xffffd7cae8ull, 0x0ull);
    {   /* 00693927 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x69392cu);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x0069392cu);
    s3_instruction(c, 0x0069392cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0069392c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693930u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00693930 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00693934u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0069393a; }  /* 00693934 JNE 0x69393a */
    s3_instruction(c, 0x00693936u, 2u, 0xf633ull, 0x0ull);
    {   /* 00693936 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693938u, 2u, 0x10ebull, 0x0ull);
    goto L_0069394a;  /* 00693938 JMP 0x69394a */
L_0069393a: ;
    s3_instruction(c, 0x0069393au, 3u, 0x875ffull, 0x0ull);
    {   /* 0069393a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069393du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0069393d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693940u, 1u, 0x50ull, 0x0ull);
    {   /* 00693940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693941u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693941 MOV ECX,ESI */
    s3_instruction(c, 0x00693943u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00693943 CALL 0x693981 */
        c->r[4] -= 4; wr32(c->r[4], 0x693948u);
        CALL_FN(00693981);
    }
    s3_verify_return(c, 0x00693948u);
    s3_instruction(c, 0x00693948u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00693948 MOV ESI,EAX */
L_0069394a: ;
    s3_instruction(c, 0x0069394au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 0069394a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0069394du, 5u, 0xffffd804e8ull, 0x0ull);
    {   /* 0069394d CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x693952u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00693952u);
    s3_instruction(c, 0x00693952u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00693952 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00693955u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693955 MOV EAX,ESI */
    s3_instruction(c, 0x00693957u, 1u, 0x5eull, 0x0ull);
    {   /* 00693957 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693958u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00693958 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0069395fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0069395f LEAVE */
    s3_instruction(c, 0x00693960u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693960 RET 0x4 */
}
void fn_00693981(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693981u, 1u, 0x53ull, 0x0ull);
    {   /* 00693981 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693982u, 1u, 0x56ull, 0x0ull);
    {   /* 00693982 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693983u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00693983 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00693987u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693987 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693989u, 1u, 0x57ull, 0x0ull);
    {   /* 00693989 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069398au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0069398a MOV EDI,ECX */
    s3_instruction(c, 0x0069398cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0069398c MOV ECX,ESI */
    s3_instruction(c, 0x0069398eu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0069398e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x693991u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693991u);
    s3_instruction(c, 0x00693991u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 00693991 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x00693994u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693994 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693996u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693996 MOV ECX,ESI */
    s3_instruction(c, 0x00693998u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00693998 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x69399bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0069399bu);
    s3_instruction(c, 0x0069399bu, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 0069399b MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x0069399eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0069399e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006939a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006939a0 MOV ECX,ESI */
    s3_instruction(c, 0x006939a2u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006939a2 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6939a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006939a5u);
    s3_instruction(c, 0x006939a5u, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 006939a5 MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x006939a8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006939a8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006939aau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006939aa MOV ECX,ESI */
    s3_instruction(c, 0x006939acu, 3u, 0xc50ffull, 0x0ull);
    {   /* 006939ac CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6939afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006939afu);
    s3_instruction(c, 0x006939afu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 006939af MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x006939b2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006939b2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006939b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006939b4 MOV ECX,ESI */
    s3_instruction(c, 0x006939b6u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006939b6 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6939b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006939b9u);
    s3_instruction(c, 0x006939b9u, 3u, 0x184789ull, 0x0ull);
    wr32((c->r[7] + 0x18u), (uint32_t)(c->r[0]));  /* 006939b9 MOV dword ptr [EDI + 0x18],EAX */
    s3_instruction(c, 0x006939bcu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006939bc MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006939beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006939be MOV ECX,ESI */
    s3_instruction(c, 0x006939c0u, 3u, 0x450ffull, 0x0ull);
    {   /* 006939c0 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6939c3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006939c3u);
    s3_instruction(c, 0x006939c3u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006939c3 MOVZX EAX,AL */
    s3_instruction(c, 0x006939c6u, 3u, 0x1c4789ull, 0x0ull);
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[0]));  /* 006939c6 MOV dword ptr [EDI + 0x1c],EAX */
    s3_instruction(c, 0x006939c9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006939c9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006939cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006939cb MOV ECX,ESI */
    s3_instruction(c, 0x006939cdu, 3u, 0x850ffull, 0x0ull);
    {   /* 006939cd CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6939d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006939d0u);
    s3_instruction(c, 0x006939d0u, 4u, 0x20478966ull, 0x0ull);
    wr16((c->r[7] + 0x20u), (uint16_t)((uint16_t)c->r[0]));  /* 006939d0 MOV word ptr [EDI + 0x20],AX */
    s3_instruction(c, 0x006939d4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006939d4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006939d6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006939d6 MOV ECX,ESI */
    s3_instruction(c, 0x006939d8u, 3u, 0x450ffull, 0x0ull);
    {   /* 006939d8 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6939dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006939dbu);
    s3_instruction(c, 0x006939dbu, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 006939db MOVZX AX,AL */
    s3_instruction(c, 0x006939dfu, 4u, 0x22478966ull, 0x0ull);
    wr16((c->r[7] + 0x22u), (uint16_t)((uint16_t)c->r[0]));  /* 006939df MOV word ptr [EDI + 0x22],AX */
    s3_instruction(c, 0x006939e3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006939e3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006939e5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006939e5 MOV ECX,ESI */
    s3_instruction(c, 0x006939e7u, 3u, 0x450ffull, 0x0ull);
    {   /* 006939e7 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6939eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006939eau);
    s3_instruction(c, 0x006939eau, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 006939ea MOVZX AX,AL */
    s3_instruction(c, 0x006939eeu, 4u, 0x26478966ull, 0x0ull);
    wr16((c->r[7] + 0x26u), (uint16_t)((uint16_t)c->r[0]));  /* 006939ee MOV word ptr [EDI + 0x26],AX */
    s3_instruction(c, 0x006939f2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006939f2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006939f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006939f4 MOV ECX,ESI */
    s3_instruction(c, 0x006939f6u, 3u, 0x450ffull, 0x0ull);
    {   /* 006939f6 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6939f9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006939f9u);
    s3_instruction(c, 0x006939f9u, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 006939f9 MOVZX AX,AL */
    s3_instruction(c, 0x006939fdu, 4u, 0x28478966ull, 0x0ull);
    wr16((c->r[7] + 0x28u), (uint16_t)((uint16_t)c->r[0]));  /* 006939fd MOV word ptr [EDI + 0x28],AX */
    s3_instruction(c, 0x00693a01u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693a01 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693a03u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693a03 MOV ECX,ESI */
    s3_instruction(c, 0x00693a05u, 3u, 0x450ffull, 0x0ull);
    {   /* 00693a05 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x693a08u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693a08u);
    s3_instruction(c, 0x00693a08u, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 00693a08 MOVZX AX,AL */
    s3_instruction(c, 0x00693a0cu, 4u, 0x2a478966ull, 0x0ull);
    wr16((c->r[7] + 0x2au), (uint16_t)((uint16_t)c->r[0]));  /* 00693a0c MOV word ptr [EDI + 0x2a],AX */
    s3_instruction(c, 0x00693a10u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693a10 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693a12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693a12 MOV ECX,ESI */
    s3_instruction(c, 0x00693a14u, 3u, 0x450ffull, 0x0ull);
    {   /* 00693a14 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x693a17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693a17u);
    s3_instruction(c, 0x00693a17u, 4u, 0xc0b60f66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)((uint8_t)c->r[0])) & 0xffffu);  /* 00693a17 MOVZX AX,AL */
    s3_instruction(c, 0x00693a1bu, 5u, 0x400bbull, 0x0ull);
    c->r[3] = 0x400u;  /* 00693a1b MOV EBX,0x400 */
    s3_instruction(c, 0x00693a20u, 1u, 0x53ull, 0x0ull);
    {   /* 00693a20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a21u, 3u, 0x304f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x30u);  /* 00693a21 LEA ECX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x00693a24u, 4u, 0x2c478966ull, 0x0ull);
    wr16((c->r[7] + 0x2cu), (uint16_t)((uint16_t)c->r[0]));  /* 00693a24 MOV word ptr [EDI + 0x2c],AX */
    s3_instruction(c, 0x00693a28u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693a28 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693a2au, 1u, 0x51ull, 0x0ull);
    {   /* 00693a2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a2bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693a2b MOV ECX,ESI */
    s3_instruction(c, 0x00693a2du, 3u, 0x2450ffull, 0x0ull);
    {   /* 00693a2d CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x693a30u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693a30u);
    s3_instruction(c, 0x00693a30u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693a30 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693a32u, 2u, 0x206aull, 0x0ull);
    {   /* 00693a32 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a34u, 6u, 0x4308f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x430u);  /* 00693a34 LEA ECX,dword ptr [EDI + 0x430] */
    s3_instruction(c, 0x00693a3au, 1u, 0x51ull, 0x0ull);
    {   /* 00693a3a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a3bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693a3b MOV ECX,ESI */
    s3_instruction(c, 0x00693a3du, 3u, 0x2450ffull, 0x0ull);
    {   /* 00693a3d CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x693a40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693a40u);
    s3_instruction(c, 0x00693a40u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693a40 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693a42u, 2u, 0x206aull, 0x0ull);
    {   /* 00693a42 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a44u, 6u, 0x4508f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x450u);  /* 00693a44 LEA ECX,dword ptr [EDI + 0x450] */
    s3_instruction(c, 0x00693a4au, 1u, 0x51ull, 0x0ull);
    {   /* 00693a4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a4bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693a4b MOV ECX,ESI */
    s3_instruction(c, 0x00693a4du, 3u, 0x2450ffull, 0x0ull);
    {   /* 00693a4d CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x693a50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693a50u);
    s3_instruction(c, 0x00693a50u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693a50 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693a52u, 1u, 0x53ull, 0x0ull);
    {   /* 00693a52 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a53u, 6u, 0x4708f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x470u);  /* 00693a53 LEA ECX,dword ptr [EDI + 0x470] */
    s3_instruction(c, 0x00693a59u, 1u, 0x51ull, 0x0ull);
    {   /* 00693a59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693a5a MOV ECX,ESI */
    s3_instruction(c, 0x00693a5cu, 3u, 0x2450ffull, 0x0ull);
    {   /* 00693a5c CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x693a5fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693a5fu);
    s3_instruction(c, 0x00693a5fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693a5f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693a61u, 5u, 0x100bbull, 0x0ull);
    c->r[3] = 0x100u;  /* 00693a61 MOV EBX,0x100 */
    s3_instruction(c, 0x00693a66u, 1u, 0x53ull, 0x0ull);
    {   /* 00693a66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a67u, 6u, 0x8708f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x870u);  /* 00693a67 LEA ECX,dword ptr [EDI + 0x870] */
    s3_instruction(c, 0x00693a6du, 1u, 0x51ull, 0x0ull);
    {   /* 00693a6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a6eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693a6e MOV ECX,ESI */
    s3_instruction(c, 0x00693a70u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00693a70 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x693a73u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693a73u);
    s3_instruction(c, 0x00693a73u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693a73 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693a75u, 1u, 0x53ull, 0x0ull);
    {   /* 00693a75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a76u, 6u, 0x9708f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x970u);  /* 00693a76 LEA ECX,dword ptr [EDI + 0x970] */
    s3_instruction(c, 0x00693a7cu, 1u, 0x51ull, 0x0ull);
    {   /* 00693a7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a7du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693a7d MOV ECX,ESI */
    s3_instruction(c, 0x00693a7fu, 3u, 0x2450ffull, 0x0ull);
    {   /* 00693a7f CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x693a82u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693a82u);
    s3_instruction(c, 0x00693a82u, 4u, 0x142474ffull, 0x0ull);
    {   /* 00693a82 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693a86u, 6u, 0xa70878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xa70u));  /* 00693a86 MOV EAX,dword ptr [EDI + 0xa70] */
    s3_instruction(c, 0x00693a8cu, 6u, 0xa708f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xa70u);  /* 00693a8c LEA ECX,dword ptr [EDI + 0xa70] */
    s3_instruction(c, 0x00693a92u, 3u, 0x1450ffull, 0x0ull);
    {   /* 00693a92 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x693a95u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693a95u);
    s3_instruction(c, 0x00693a95u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00693a95 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00693a98u, 1u, 0x5full, 0x0ull);
    {   /* 00693a98 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00693a99u, 1u, 0x5eull, 0x0ull);
    {   /* 00693a99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693a9au, 1u, 0x5bull, 0x0ull);
    {   /* 00693a9a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00693a9bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693a9b RET 0x8 */
}
void fn_00693ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693ad0u, 1u, 0x56ull, 0x0ull);
    {   /* 00693ad0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ad1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693ad1 MOV ESI,ECX */
    s3_instruction(c, 0x00693ad3u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00693ad3 CALL 0x693af0 */
        c->r[4] -= 4; wr32(c->r[4], 0x693ad8u);
        CALL_FN(00693af0);
    }
    s3_verify_return(c, 0x00693ad8u);
    s3_instruction(c, 0x00693ad8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00693ad8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693addu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00693aea; }  /* 00693add JE 0x693aea */
    s3_instruction(c, 0x00693adfu, 1u, 0x56ull, 0x0ull);
    {   /* 00693adf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693ae0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00693ae0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00693ae5u, 5u, 0xffd6f703e8ull, 0x0ull);
    {   /* 00693ae5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x693aeau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00693aeau);
L_00693aea: ;
    s3_instruction(c, 0x00693aeau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693aea MOV EAX,ESI */
    s3_instruction(c, 0x00693aecu, 1u, 0x5eull, 0x0ull);
    {   /* 00693aec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693aedu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693aed RET 0x4 */
}
void fn_00693af0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693af0u, 6u, 0xaf864801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf8648u));  /* 00693af0 MOV dword ptr [ECX],0xaf8648 */
    s3_instruction(c, 0x00693af6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00693af6 RET */
}
void fn_00693af7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693af7u, 5u, 0xaa3cf4b8ull, 0x0ull);
    c->r[0] = 0xaa3cf4u;  /* 00693af7 MOV EAX,0xaa3cf4 */
    s3_instruction(c, 0x00693afcu, 5u, 0x3cd097e8ull, 0x0ull);
    {   /* 00693afc CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693b01u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693b01u);
    s3_instruction(c, 0x00693b01u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00693b01 SUB ESP,0xc */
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
    s3_instruction(c, 0x00693b04u, 1u, 0x56ull, 0x0ull);
    {   /* 00693b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b05u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693b05 MOV ESI,ECX */
    s3_instruction(c, 0x00693b07u, 1u, 0x56ull, 0x0ull);
    {   /* 00693b07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b08u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693b08 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b0bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00693b0b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00693b0eu, 5u, 0xffffd530e8ull, 0x0ull);
    {   /* 00693b0e CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x693b13u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00693b13u);
    s3_instruction(c, 0x00693b13u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693b13 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b16u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00693b16 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693b1au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00693b1a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00693b1du, 1u, 0x50ull, 0x0ull);
    {   /* 00693b1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693b1e MOV ECX,ESI */
    s3_instruction(c, 0x00693b20u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00693b20 CALL 0x693b61 */
        c->r[4] -= 4; wr32(c->r[4], 0x693b25u);
        CALL_FN(00693b61);
    }
    s3_verify_return(c, 0x00693b25u);
    s3_instruction(c, 0x00693b25u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00693b25 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693b29u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00693b29 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00693b2cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00693b2c MOV ESI,EAX */
    s3_instruction(c, 0x00693b2eu, 5u, 0xffffd55de8ull, 0x0ull);
    {   /* 00693b2e CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x693b33u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00693b33u);
    s3_instruction(c, 0x00693b33u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00693b33 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00693b36u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693b36 MOV EAX,ESI */
    s3_instruction(c, 0x00693b38u, 1u, 0x5eull, 0x0ull);
    {   /* 00693b38 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693b39u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00693b39 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00693b40u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00693b40 LEAVE */
    s3_instruction(c, 0x00693b41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693b41 RET 0x4 */
}
void fn_00693b61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693b61u, 1u, 0x56ull, 0x0ull);
    {   /* 00693b61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b62u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693b62 MOV ESI,ECX */
    s3_instruction(c, 0x00693b64u, 3u, 0x876ffull, 0x0ull);
    {   /* 00693b64 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b67u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00693b67 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00693b6bu, 5u, 0xffffce1fe8ull, 0x0ull);
    {   /* 00693b6b CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x693b70u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00693b70u);
    s3_instruction(c, 0x00693b70u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00693b70 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00693b74u, 3u, 0xcc683ull, 0x0ull);
    {   /* 00693b74 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    s3_instruction(c, 0x00693b77u, 1u, 0x56ull, 0x0ull);
    {   /* 00693b77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b78u, 5u, 0xffffcee9e8ull, 0x0ull);
    {   /* 00693b78 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x693b7du);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00693b7du);
    s3_instruction(c, 0x00693b7du, 2u, 0x16aull, 0x0ull);
    {   /* 00693b7d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b7fu, 1u, 0x58ull, 0x0ull);
    {   /* 00693b7f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00693b80u, 1u, 0x5eull, 0x0ull);
    {   /* 00693b80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693b81u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693b81 RET 0x8 */
}
void fn_00693b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693b84u, 5u, 0xaa3d08b8ull, 0x0ull);
    c->r[0] = 0xaa3d08u;  /* 00693b84 MOV EAX,0xaa3d08 */
    s3_instruction(c, 0x00693b89u, 5u, 0x3cd00ae8ull, 0x0ull);
    {   /* 00693b89 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693b8eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693b8eu);
    s3_instruction(c, 0x00693b8eu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00693b8e SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00693b91u, 1u, 0x56ull, 0x0ull);
    {   /* 00693b91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b92u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693b92 MOV ESI,ECX */
    s3_instruction(c, 0x00693b94u, 1u, 0x56ull, 0x0ull);
    {   /* 00693b94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b95u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693b95 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693b98u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00693b98 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693b9bu, 5u, 0xffffd556e8ull, 0x0ull);
    {   /* 00693b9b CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x693ba0u);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00693ba0u);
    s3_instruction(c, 0x00693ba0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00693ba0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693ba4u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00693ba4 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00693ba8u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693bae; }  /* 00693ba8 JNE 0x693bae */
    s3_instruction(c, 0x00693baau, 2u, 0xf633ull, 0x0ull);
    {   /* 00693baa XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693bacu, 2u, 0x10ebull, 0x0ull);
    goto L_00693bbe;  /* 00693bac JMP 0x693bbe */
L_00693bae: ;
    s3_instruction(c, 0x00693baeu, 3u, 0x875ffull, 0x0ull);
    {   /* 00693bae PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693bb1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00693bb1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00693bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693bb5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693bb5 MOV ECX,ESI */
    s3_instruction(c, 0x00693bb7u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00693bb7 CALL 0x693bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x693bbcu);
        CALL_FN(00693bf5);
    }
    s3_verify_return(c, 0x00693bbcu);
    s3_instruction(c, 0x00693bbcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00693bbc MOV ESI,EAX */
L_00693bbe: ;
    s3_instruction(c, 0x00693bbeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00693bbe LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693bc1u, 5u, 0xffffd590e8ull, 0x0ull);
    {   /* 00693bc1 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x693bc6u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00693bc6u);
    s3_instruction(c, 0x00693bc6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00693bc6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00693bc9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693bc9 MOV EAX,ESI */
    s3_instruction(c, 0x00693bcbu, 1u, 0x5eull, 0x0ull);
    {   /* 00693bcb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693bccu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00693bcc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00693bd3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00693bd3 LEAVE */
    s3_instruction(c, 0x00693bd4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693bd4 RET 0x4 */
}
void fn_00693bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693bf5u, 1u, 0x56ull, 0x0ull);
    {   /* 00693bf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693bf6u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00693bf6 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00693bfau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693bfa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693bfcu, 1u, 0x57ull, 0x0ull);
    {   /* 00693bfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693bfdu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00693bfd MOV EDI,ECX */
    s3_instruction(c, 0x00693bffu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693bff MOV ECX,ESI */
    s3_instruction(c, 0x00693c01u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00693c01 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x693c04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693c04u);
    s3_instruction(c, 0x00693c04u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 00693c04 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x00693c07u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693c07 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693c09u, 5u, 0x800068ull, 0x0ull);
    {   /* 00693c09 PUSH 0x8000 */
        uint32_t v_ = 0x8000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693c0eu, 3u, 0xcc783ull, 0x0ull);
    {   /* 00693c0e ADD EDI,0xc */
        uint32_t a_ = c->r[7], b_ = 0xcu;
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
    s3_instruction(c, 0x00693c11u, 1u, 0x57ull, 0x0ull);
    {   /* 00693c11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693c12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693c12 MOV ECX,ESI */
    s3_instruction(c, 0x00693c14u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00693c14 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x693c17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693c17u);
    s3_instruction(c, 0x00693c17u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00693c17 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00693c1au, 1u, 0x5full, 0x0ull);
    {   /* 00693c1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00693c1bu, 1u, 0x5eull, 0x0ull);
    {   /* 00693c1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693c1cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693c1c RET 0x8 */
}
void fn_00693d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693d0cu, 5u, 0xaa3d44b8ull, 0x0ull);
    c->r[0] = 0xaa3d44u;  /* 00693d0c MOV EAX,0xaa3d44 */
    s3_instruction(c, 0x00693d11u, 5u, 0x3cce82e8ull, 0x0ull);
    {   /* 00693d11 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693d16u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693d16u);
    s3_instruction(c, 0x00693d16u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00693d16 SUB ESP,0xc */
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
    s3_instruction(c, 0x00693d19u, 1u, 0x56ull, 0x0ull);
    {   /* 00693d19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d1au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693d1a MOV ESI,ECX */
    s3_instruction(c, 0x00693d1cu, 1u, 0x56ull, 0x0ull);
    {   /* 00693d1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d1du, 3u, 0x875ffull, 0x0ull);
    {   /* 00693d1d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00693d20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00693d23u, 5u, 0xffffd31be8ull, 0x0ull);
    {   /* 00693d23 CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x693d28u);
        recomp_call(c, 0x691043u);
    }
    s3_verify_return(c, 0x00693d28u);
    s3_instruction(c, 0x00693d28u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693d28 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d2bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00693d2b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693d2fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00693d2f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00693d32u, 1u, 0x50ull, 0x0ull);
    {   /* 00693d32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d33u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693d33 MOV ECX,ESI */
    s3_instruction(c, 0x00693d35u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 00693d35 CALL 0x693d76 */
        c->r[4] -= 4; wr32(c->r[4], 0x693d3au);
        CALL_FN(00693d76);
    }
    s3_verify_return(c, 0x00693d3au);
    s3_instruction(c, 0x00693d3au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00693d3a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693d3eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00693d3e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00693d41u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00693d41 MOV ESI,EAX */
    s3_instruction(c, 0x00693d43u, 5u, 0xffffd348e8ull, 0x0ull);
    {   /* 00693d43 CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x693d48u);
        recomp_call(c, 0x691090u);
    }
    s3_verify_return(c, 0x00693d48u);
    s3_instruction(c, 0x00693d48u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00693d48 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00693d4bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693d4b MOV EAX,ESI */
    s3_instruction(c, 0x00693d4du, 1u, 0x5eull, 0x0ull);
    {   /* 00693d4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693d4eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00693d4e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00693d55u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00693d55 LEAVE */
    s3_instruction(c, 0x00693d56u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693d56 RET 0x4 */
}
void fn_00693d76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693d76u, 1u, 0x56ull, 0x0ull);
    {   /* 00693d76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d77u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693d77 MOV ESI,ECX */
    s3_instruction(c, 0x00693d79u, 1u, 0x57ull, 0x0ull);
    {   /* 00693d79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d7au, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00693d7a MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00693d7eu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00693d7e LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00693d81u, 1u, 0x50ull, 0x0ull);
    {   /* 00693d81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d82u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693d82 MOV ECX,EDI */
    s3_instruction(c, 0x00693d84u, 5u, 0xffffccdde8ull, 0x0ull);
    {   /* 00693d84 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x693d89u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00693d89u);
    s3_instruction(c, 0x00693d89u, 3u, 0x2876ffull, 0x0ull);
    {   /* 00693d89 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d8cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693d8c MOV ECX,EDI */
    s3_instruction(c, 0x00693d8eu, 5u, 0xffffcbfce8ull, 0x0ull);
    {   /* 00693d8e CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x693d93u);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00693d93u);
    s3_instruction(c, 0x00693d93u, 3u, 0x2c76ffull, 0x0ull);
    {   /* 00693d93 PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693d96u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693d96 MOV ECX,EDI */
    s3_instruction(c, 0x00693d98u, 5u, 0xffffcbf2e8ull, 0x0ull);
    {   /* 00693d98 CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x693d9du);
        recomp_call(c, 0x69098fu);
    }
    s3_verify_return(c, 0x00693d9du);
    s3_instruction(c, 0x00693d9du, 3u, 0x30c683ull, 0x0ull);
    {   /* 00693d9d ADD ESI,0x30 */
        uint32_t a_ = c->r[6], b_ = 0x30u;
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
    s3_instruction(c, 0x00693da0u, 1u, 0x56ull, 0x0ull);
    {   /* 00693da0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693da1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00693da1 MOV ECX,EDI */
    s3_instruction(c, 0x00693da3u, 5u, 0xffffccbee8ull, 0x0ull);
    {   /* 00693da3 CALL 0x690a66 */
        c->r[4] -= 4; wr32(c->r[4], 0x693da8u);
        CALL_FN(00690a66);
    }
    s3_verify_return(c, 0x00693da8u);
    s3_instruction(c, 0x00693da8u, 2u, 0x16aull, 0x0ull);
    {   /* 00693da8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693daau, 1u, 0x58ull, 0x0ull);
    {   /* 00693daa POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00693dabu, 1u, 0x5full, 0x0ull);
    {   /* 00693dab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00693dacu, 1u, 0x5eull, 0x0ull);
    {   /* 00693dac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693dadu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693dad RET 0x8 */
}
void fn_00693db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693db0u, 5u, 0xaa3d58b8ull, 0x0ull);
    c->r[0] = 0xaa3d58u;  /* 00693db0 MOV EAX,0xaa3d58 */
    s3_instruction(c, 0x00693db5u, 5u, 0x3ccddee8ull, 0x0ull);
    {   /* 00693db5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x693dbau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00693dbau);
    s3_instruction(c, 0x00693dbau, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00693dba SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00693dbdu, 1u, 0x56ull, 0x0ull);
    {   /* 00693dbd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693dbeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00693dbe MOV ESI,ECX */
    s3_instruction(c, 0x00693dc0u, 1u, 0x56ull, 0x0ull);
    {   /* 00693dc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693dc1u, 3u, 0x875ffull, 0x0ull);
    {   /* 00693dc1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693dc4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00693dc4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693dc7u, 5u, 0xffffd32ae8ull, 0x0ull);
    {   /* 00693dc7 CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x693dccu);
        recomp_call(c, 0x6910f6u);
    }
    s3_verify_return(c, 0x00693dccu);
    s3_instruction(c, 0x00693dccu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00693dcc AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693dd0u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 00693dd0 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00693dd4u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00693dda; }  /* 00693dd4 JNE 0x693dda */
    s3_instruction(c, 0x00693dd6u, 2u, 0xf633ull, 0x0ull);
    {   /* 00693dd6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00693dd8u, 2u, 0x10ebull, 0x0ull);
    goto L_00693dea;  /* 00693dd8 JMP 0x693dea */
L_00693dda: ;
    s3_instruction(c, 0x00693ddau, 3u, 0x875ffull, 0x0ull);
    {   /* 00693dda PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693dddu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00693ddd LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693de0u, 1u, 0x50ull, 0x0ull);
    {   /* 00693de0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693de1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693de1 MOV ECX,ESI */
    s3_instruction(c, 0x00693de3u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00693de3 CALL 0x693e21 */
        c->r[4] -= 4; wr32(c->r[4], 0x693de8u);
        CALL_FN(00693e21);
    }
    s3_verify_return(c, 0x00693de8u);
    s3_instruction(c, 0x00693de8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00693de8 MOV ESI,EAX */
L_00693dea: ;
    s3_instruction(c, 0x00693deau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00693dea LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00693dedu, 5u, 0xffffd364e8ull, 0x0ull);
    {   /* 00693ded CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x693df2u);
        recomp_call(c, 0x691156u);
    }
    s3_verify_return(c, 0x00693df2u);
    s3_instruction(c, 0x00693df2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00693df2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00693df5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00693df5 MOV EAX,ESI */
    s3_instruction(c, 0x00693df7u, 1u, 0x5eull, 0x0ull);
    {   /* 00693df7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693df8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00693df8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00693dffu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00693dff LEAVE */
    s3_instruction(c, 0x00693e00u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00693e00 RET 0x4 */
}
void fn_00693e21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00693e21u, 1u, 0x56ull, 0x0ull);
    {   /* 00693e21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e22u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00693e22 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00693e26u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693e26 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693e28u, 1u, 0x57ull, 0x0ull);
    {   /* 00693e28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e29u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00693e29 MOV EDI,ECX */
    s3_instruction(c, 0x00693e2bu, 2u, 0x206aull, 0x0ull);
    {   /* 00693e2b PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e2du, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 00693e2d LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00693e30u, 1u, 0x51ull, 0x0ull);
    {   /* 00693e30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e31u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693e31 MOV ECX,ESI */
    s3_instruction(c, 0x00693e33u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00693e33 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x693e36u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693e36u);
    s3_instruction(c, 0x00693e36u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693e36 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693e38u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693e38 MOV ECX,ESI */
    s3_instruction(c, 0x00693e3au, 3u, 0xc50ffull, 0x0ull);
    {   /* 00693e3a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x693e3du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693e3du);
    s3_instruction(c, 0x00693e3du, 3u, 0x284789ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 00693e3d MOV dword ptr [EDI + 0x28],EAX */
    s3_instruction(c, 0x00693e40u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693e40 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693e42u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693e42 MOV ECX,ESI */
    s3_instruction(c, 0x00693e44u, 3u, 0xc50ffull, 0x0ull);
    {   /* 00693e44 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x693e47u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693e47u);
    s3_instruction(c, 0x00693e47u, 3u, 0x2c4789ull, 0x0ull);
    wr32((c->r[7] + 0x2cu), (uint32_t)(c->r[0]));  /* 00693e47 MOV dword ptr [EDI + 0x2c],EAX */
    s3_instruction(c, 0x00693e4au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00693e4a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00693e4cu, 2u, 0x206aull, 0x0ull);
    {   /* 00693e4c PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e4eu, 3u, 0x30c783ull, 0x0ull);
    {   /* 00693e4e ADD EDI,0x30 */
        uint32_t a_ = c->r[7], b_ = 0x30u;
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
    s3_instruction(c, 0x00693e51u, 1u, 0x57ull, 0x0ull);
    {   /* 00693e51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00693e52u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00693e52 MOV ECX,ESI */
    s3_instruction(c, 0x00693e54u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00693e54 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x693e57u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00693e57u);
    s3_instruction(c, 0x00693e57u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00693e57 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00693e5au, 1u, 0x5full, 0x0ull);
    {   /* 00693e5a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00693e5bu, 1u, 0x5eull, 0x0ull);
    {   /* 00693e5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00693e5cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00693e5c RET 0x8 */
}
void fn_0069c4c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069c4c7u, 1u, 0x53ull, 0x0ull);
    {   /* 0069c4c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c4c8u, 1u, 0x56ull, 0x0ull);
    {   /* 0069c4c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c4c9u, 1u, 0x57ull, 0x0ull);
    {   /* 0069c4c9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c4cau, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 0069c4ca MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0069c4ceu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069c4ce MOV ESI,ECX */
    s3_instruction(c, 0x0069c4d0u, 1u, 0x57ull, 0x0ull);
    {   /* 0069c4d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c4d1u, 5u, 0xffff5052e8ull, 0x0ull);
    {   /* 0069c4d1 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x69c4d6u);
        CALL_FN(00691528);
    }
    s3_verify_return(c, 0x0069c4d6u);
    s3_instruction(c, 0x0069c4d6u, 2u, 0xf86aull, 0x0ull);
    {   /* 0069c4d6 PUSH -0x8 */
        uint32_t v_ = 0xfffffff8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c4d8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0069c4d8 MOV ECX,EDI */
    s3_instruction(c, 0x0069c4dau, 1u, 0x5bull, 0x0ull);
    {   /* 0069c4da POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069c4dbu, 2u, 0xce2bull, 0x0ull);
    {   /* 0069c4db SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x0069c4ddu, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 0069c4dd LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0069c4e0u, 2u, 0xde2bull, 0x0ull);
    {   /* 0069c4e0 SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
L_0069c4e2: ;
    s3_instruction(c, 0x0069c4e2u, 3u, 0x1148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[1] + c->r[0]))) & 0xffu);  /* 0069c4e2 MOV DL,byte ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x0069c4e5u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 0069c4e5 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x0069c4e7u, 1u, 0x40ull, 0x0ull);
    {   /* 0069c4e7 INC EAX */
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
    s3_instruction(c, 0x0069c4e8u, 3u, 0x3148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[0]);  /* 0069c4e8 LEA EDX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x0069c4ebu, 3u, 0x20fa83ull, 0x0ull);
    {   /* 0069c4eb CMP EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069c4eeu, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069c4e2; }  /* 0069c4ee JB 0x69c4e2 */
    s3_instruction(c, 0x0069c4f0u, 3u, 0x28478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x28u));  /* 0069c4f0 MOV EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x0069c4f3u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0069c4f3 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x0069c4f6u, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 0069c4f6 MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x0069c4f9u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0069c4f9 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x0069c4fcu, 3u, 0x30478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x30u));  /* 0069c4fc MOV EAX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x0069c4ffu, 2u, 0xcc6aull, 0x0ull);
    {   /* 0069c4ff PUSH -0x34 */
        uint32_t v_ = 0xffffffccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069c501u, 1u, 0x5bull, 0x0ull);
    {   /* 0069c501 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069c502u, 3u, 0x304689ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0069c502 MOV dword ptr [ESI + 0x30],EAX */
    s3_instruction(c, 0x0069c505u, 3u, 0x34468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x34u);  /* 0069c505 LEA EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0069c508u, 2u, 0xde2bull, 0x0ull);
    {   /* 0069c508 SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
L_0069c50a: ;
    s3_instruction(c, 0x0069c50au, 3u, 0x8148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[1]))) & 0xffu);  /* 0069c50a MOV DL,byte ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x0069c50du, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 0069c50d MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x0069c50fu, 1u, 0x40ull, 0x0ull);
    {   /* 0069c50f INC EAX */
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
    s3_instruction(c, 0x0069c510u, 3u, 0x3148dull, 0x0ull);
    c->r[2] = (c->r[3] + c->r[0]);  /* 0069c510 LEA EDX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x0069c513u, 3u, 0x40fa83ull, 0x0ull);
    {   /* 0069c513 CMP EDX,0x40 */
        uint32_t a_ = c->r[2], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069c516u, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069c50a; }  /* 0069c516 JB 0x69c50a */
    s3_instruction(c, 0x0069c518u, 3u, 0x74478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x74u));  /* 0069c518 MOV EAX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x0069c51bu, 3u, 0x744689ull, 0x0ull);
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 0069c51b MOV dword ptr [ESI + 0x74],EAX */
    s3_instruction(c, 0x0069c51eu, 3u, 0x78478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x78u));  /* 0069c51e MOV EAX,dword ptr [EDI + 0x78] */
    s3_instruction(c, 0x0069c521u, 3u, 0x784689ull, 0x0ull);
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 0069c521 MOV dword ptr [ESI + 0x78],EAX */
    s3_instruction(c, 0x0069c524u, 3u, 0x7c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x7cu));  /* 0069c524 MOV EAX,dword ptr [EDI + 0x7c] */
    s3_instruction(c, 0x0069c527u, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 0069c527 MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x0069c52au, 7u, 0x80878b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0x80u))) & 0xffffu);  /* 0069c52a MOV AX,word ptr [EDI + 0x80] */
    s3_instruction(c, 0x0069c531u, 7u, 0x80868966ull, 0x0ull);
    wr16((c->r[6] + 0x80u), (uint16_t)((uint16_t)c->r[0]));  /* 0069c531 MOV word ptr [ESI + 0x80],AX */
    s3_instruction(c, 0x0069c538u, 1u, 0x5full, 0x0ull);
    {   /* 0069c538 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069c539u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0069c539 MOV EAX,ESI */
    s3_instruction(c, 0x0069c53bu, 1u, 0x5eull, 0x0ull);
    {   /* 0069c53b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069c53cu, 1u, 0x5bull, 0x0ull);
    {   /* 0069c53c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069c53du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069c53d RET 0x4 */
}
void fn_0069d91a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069d91au, 1u, 0x53ull, 0x0ull);
    {   /* 0069d91a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d91bu, 1u, 0x55ull, 0x0ull);
    {   /* 0069d91b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d91cu, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 0069d91c MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0069d920u, 1u, 0x56ull, 0x0ull);
    {   /* 0069d920 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d921u, 1u, 0x57ull, 0x0ull);
    {   /* 0069d921 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d922u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0069d922 MOV EBX,ECX */
    s3_instruction(c, 0x0069d924u, 1u, 0x55ull, 0x0ull);
    {   /* 0069d924 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d925u, 5u, 0xffffeb9de8ull, 0x0ull);
    {   /* 0069d925 CALL 0x69c4c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d92au);
        CALL_FN(0069c4c7);
    }
    s3_verify_return(c, 0x0069d92au);
    s3_instruction(c, 0x0069d92au, 6u, 0x88858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x88u);  /* 0069d92a LEA EAX,dword ptr [EBP + 0x88] */
    s3_instruction(c, 0x0069d930u, 1u, 0x50ull, 0x0ull);
    {   /* 0069d930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069d931u, 6u, 0x888b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x88u);  /* 0069d931 LEA ECX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x0069d937u, 5u, 0xffff3bece8ull, 0x0ull);
    {   /* 0069d937 CALL 0x691528 */
        c->r[4] -= 4; wr32(c->r[4], 0x69d93cu);
        CALL_FN(00691528);
    }
    s3_verify_return(c, 0x0069d93cu);
    s3_instruction(c, 0x0069d93cu, 6u, 0x90b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x90u);  /* 0069d93c LEA ESI,dword ptr [EBP + 0x90] */
    s3_instruction(c, 0x0069d942u, 6u, 0x90bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x90u);  /* 0069d942 LEA EDI,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x0069d948u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069d948 MOVSD */
    s3_instruction(c, 0x0069d949u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069d949 MOVSD */
    s3_instruction(c, 0x0069d94au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069d94a MOVSD */
    s3_instruction(c, 0x0069d94bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0069d94b MOVSD */
    s3_instruction(c, 0x0069d94cu, 6u, 0xa0858aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xa0u))) & 0xffu);  /* 0069d94c MOV AL,byte ptr [EBP + 0xa0] */
    s3_instruction(c, 0x0069d952u, 1u, 0x5full, 0x0ull);
    {   /* 0069d952 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069d953u, 1u, 0x5eull, 0x0ull);
    {   /* 0069d953 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069d954u, 6u, 0xa08388ull, 0x0ull);
    wr8((c->r[3] + 0xa0u), (uint8_t)((uint8_t)c->r[0]));  /* 0069d954 MOV byte ptr [EBX + 0xa0],AL */
    s3_instruction(c, 0x0069d95au, 1u, 0x5dull, 0x0ull);
    {   /* 0069d95a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0069d95bu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0069d95b MOV EAX,EBX */
    s3_instruction(c, 0x0069d95du, 1u, 0x5bull, 0x0ull);
    {   /* 0069d95d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069d95eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069d95e RET 0x4 */
}
void fn_0069de82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0069de82u, 1u, 0x53ull, 0x0ull);
    {   /* 0069de82 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069de83u, 1u, 0x56ull, 0x0ull);
    {   /* 0069de83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069de84u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 0069de84 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0069de88u, 1u, 0x57ull, 0x0ull);
    {   /* 0069de88 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069de89u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0069de89 MOV EBX,ECX */
    s3_instruction(c, 0x0069de8bu, 1u, 0x56ull, 0x0ull);
    {   /* 0069de8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069de8cu, 5u, 0xfffffa89e8ull, 0x0ull);
    {   /* 0069de8c CALL 0x69d91a */
        c->r[4] -= 4; wr32(c->r[4], 0x69de91u);
        CALL_FN(0069d91a);
    }
    s3_verify_return(c, 0x0069de91u);
    s3_instruction(c, 0x0069de91u, 6u, 0xa8c681ull, 0x0ull);
    {   /* 0069de91 ADD ESI,0xa8 */
        uint32_t a_ = c->r[6], b_ = 0xa8u;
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
    s3_instruction(c, 0x0069de97u, 2u, 0x66aull, 0x0ull);
    {   /* 0069de97 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0069de99u, 6u, 0xa8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xa8u);  /* 0069de99 LEA EDI,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x0069de9fu, 1u, 0x59ull, 0x0ull);
    {   /* 0069de9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0069dea0u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 0069dea0 MOVSD.REP */
    s3_instruction(c, 0x0069dea2u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 0069dea2 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0069dea6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0069dea6 MOV ESI,ECX */
    s3_instruction(c, 0x0069dea8u, 5u, 0xffffff40bfull, 0x0ull);
    c->r[7] = 0xffffff40u;  /* 0069dea8 MOV EDI,0xffffff40 */
    s3_instruction(c, 0x0069deadu, 2u, 0xf32bull, 0x0ull);
    {   /* 0069dead SUB ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069deafu, 6u, 0xc0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xc0u);  /* 0069deaf LEA EAX,dword ptr [EBX + 0xc0] */
    s3_instruction(c, 0x0069deb5u, 2u, 0xfb2bull, 0x0ull);
    {   /* 0069deb5 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069deb7: ;
    s3_instruction(c, 0x0069deb7u, 3u, 0x6148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0]))) & 0xffu);  /* 0069deb7 MOV DL,byte ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x0069debau, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 0069deba MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x0069debcu, 1u, 0x40ull, 0x0ull);
    {   /* 0069debc INC EAX */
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
    s3_instruction(c, 0x0069debdu, 3u, 0x7148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[0]);  /* 0069debd LEA EDX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0069dec0u, 3u, 0x20fa83ull, 0x0ull);
    {   /* 0069dec0 CMP EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069dec3u, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069deb7; }  /* 0069dec3 JB 0x69deb7 */
    s3_instruction(c, 0x0069dec5u, 5u, 0xffffff20bfull, 0x0ull);
    c->r[7] = 0xffffff20u;  /* 0069dec5 MOV EDI,0xffffff20 */
    s3_instruction(c, 0x0069decau, 6u, 0xe0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xe0u);  /* 0069deca LEA EAX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x0069ded0u, 2u, 0xfb2bull, 0x0ull);
    {   /* 0069ded0 SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069ded2: ;
    s3_instruction(c, 0x0069ded2u, 3u, 0x30148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[6]))) & 0xffu);  /* 0069ded2 MOV DL,byte ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0069ded5u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 0069ded5 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x0069ded7u, 1u, 0x40ull, 0x0ull);
    {   /* 0069ded7 INC EAX */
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
    s3_instruction(c, 0x0069ded8u, 3u, 0x7148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[0]);  /* 0069ded8 LEA EDX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0069dedbu, 6u, 0x100fa81ull, 0x0ull);
    {   /* 0069dedb CMP EDX,0x100 */
        uint32_t a_ = c->r[2], b_ = 0x100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069dee1u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069ded2; }  /* 0069dee1 JB 0x69ded2 */
    s3_instruction(c, 0x0069dee3u, 5u, 0xfffffe20bfull, 0x0ull);
    c->r[7] = 0xfffffe20u;  /* 0069dee3 MOV EDI,0xfffffe20 */
    s3_instruction(c, 0x0069dee8u, 6u, 0x1e0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1e0u);  /* 0069dee8 LEA EAX,dword ptr [EBX + 0x1e0] */
    s3_instruction(c, 0x0069deeeu, 2u, 0xfb2bull, 0x0ull);
    {   /* 0069deee SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069def0: ;
    s3_instruction(c, 0x0069def0u, 3u, 0x30148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[6]))) & 0xffu);  /* 0069def0 MOV DL,byte ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0069def3u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 0069def3 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x0069def5u, 1u, 0x40ull, 0x0ull);
    {   /* 0069def5 INC EAX */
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
    s3_instruction(c, 0x0069def6u, 3u, 0x7148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[0]);  /* 0069def6 LEA EDX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0069def9u, 6u, 0x3e8fa81ull, 0x0ull);
    {   /* 0069def9 CMP EDX,0x3e8 */
        uint32_t a_ = c->r[2], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069deffu, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069def0; }  /* 0069deff JB 0x69def0 */
    s3_instruction(c, 0x0069df01u, 5u, 0xfffffa38bfull, 0x0ull);
    c->r[7] = 0xfffffa38u;  /* 0069df01 MOV EDI,0xfffffa38 */
    s3_instruction(c, 0x0069df06u, 6u, 0x5c8838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x5c8u);  /* 0069df06 LEA EAX,dword ptr [EBX + 0x5c8] */
    s3_instruction(c, 0x0069df0cu, 2u, 0xfb2bull, 0x0ull);
    {   /* 0069df0c SUB EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0069df0e: ;
    s3_instruction(c, 0x0069df0eu, 3u, 0x30148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[6]))) & 0xffu);  /* 0069df0e MOV DL,byte ptr [EAX + ESI*0x1] */
    s3_instruction(c, 0x0069df11u, 2u, 0x1088ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[2]));  /* 0069df11 MOV byte ptr [EAX],DL */
    s3_instruction(c, 0x0069df13u, 1u, 0x40ull, 0x0ull);
    {   /* 0069df13 INC EAX */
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
    s3_instruction(c, 0x0069df14u, 3u, 0x7148dull, 0x0ull);
    c->r[2] = (c->r[7] + c->r[0]);  /* 0069df14 LEA EDX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0069df17u, 3u, 0x20fa83ull, 0x0ull);
    {   /* 0069df17 CMP EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0069df1au, 2u, 0xf272ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0069df0e; }  /* 0069df1a JB 0x69df0e */
    s3_instruction(c, 0x0069df1cu, 6u, 0x5e8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5e8u));  /* 0069df1c MOV EAX,dword ptr [ECX + 0x5e8] */
    s3_instruction(c, 0x0069df22u, 6u, 0x5e88389ull, 0x0ull);
    wr32((c->r[3] + 0x5e8u), (uint32_t)(c->r[0]));  /* 0069df22 MOV dword ptr [EBX + 0x5e8],EAX */
    s3_instruction(c, 0x0069df28u, 6u, 0x5ec818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5ecu));  /* 0069df28 MOV EAX,dword ptr [ECX + 0x5ec] */
    s3_instruction(c, 0x0069df2eu, 1u, 0x5full, 0x0ull);
    {   /* 0069df2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0069df2fu, 6u, 0x5ec8389ull, 0x0ull);
    wr32((c->r[3] + 0x5ecu), (uint32_t)(c->r[0]));  /* 0069df2f MOV dword ptr [EBX + 0x5ec],EAX */
    s3_instruction(c, 0x0069df35u, 1u, 0x5eull, 0x0ull);
    {   /* 0069df35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0069df36u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0069df36 MOV EAX,EBX */
    s3_instruction(c, 0x0069df38u, 1u, 0x5bull, 0x0ull);
    {   /* 0069df38 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0069df39u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0069df39 RET 0x4 */
}
