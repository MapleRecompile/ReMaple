#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00513bed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00513bedu, 1u, 0x56ull, 0x0ull);
    {   /* 00513bed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513beeu, 1u, 0x57ull, 0x0ull);
    {   /* 00513bee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00513befu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00513bef MOV EDI,ECX */
    s3_instruction(c, 0x00513bf1u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00513bf1 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00513bf4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00513bf4 MOV ECX,ESI */
    s3_instruction(c, 0x00513bf6u, 5u, 0xffeef56be8ull, 0x0ull);
    {   /* 00513bf6 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x513bfbu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00513bfbu);
    s3_instruction(c, 0x00513bfbu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00513bfb MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00513bfeu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00513bfe MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00513c02u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00513c02 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00513c04u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00513c04 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00513c07u, 3u, 0x44effull, 0x0ull);
    {   /* 00513c07 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00513c0au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00513c0f; }  /* 00513c0a JNE 0x513c0f */
    s3_instruction(c, 0x00513c0cu, 3u, 0x2683ull, 0x0ull);
    {   /* 00513c0c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00513c0f: ;
    s3_instruction(c, 0x00513c0fu, 1u, 0x5full, 0x0ull);
    {   /* 00513c0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00513c10u, 1u, 0x5eull, 0x0ull);
    {   /* 00513c10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00513c11u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00513c11 RET 0x4 */
}
void fn_00514ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00514ce0u, 1u, 0x56ull, 0x0ull);
    {   /* 00514ce0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514ce1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00514ce1 MOV ESI,ECX */
    s3_instruction(c, 0x00514ce3u, 5u, 0x19e8ull, 0x0ull);
    {   /* 00514ce3 CALL 0x514d01 */
        c->r[4] -= 4; wr32(c->r[4], 0x514ce8u);
        CALL_FN(00514d01);
    }
    s3_verify_return(c, 0x00514ce8u);
    s3_instruction(c, 0x00514ce8u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00514ce8 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00514cedu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00514cfb; }  /* 00514ced JE 0x514cfb */
    s3_instruction(c, 0x00514cefu, 6u, 0xbf685c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf685cu);  /* 00514cef MOV ECX,dword ptr [0xbf685c] */
    s3_instruction(c, 0x00514cf5u, 1u, 0x56ull, 0x0ull);
    {   /* 00514cf5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514cf6u, 5u, 0xffffeef2e8ull, 0x0ull);
    {   /* 00514cf6 CALL 0x513bed */
        c->r[4] -= 4; wr32(c->r[4], 0x514cfbu);
        CALL_FN(00513bed);
    }
    s3_verify_return(c, 0x00514cfbu);
L_00514cfb: ;
    s3_instruction(c, 0x00514cfbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00514cfb MOV EAX,ESI */
    s3_instruction(c, 0x00514cfdu, 1u, 0x5eull, 0x0ull);
    {   /* 00514cfd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00514cfeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00514cfe RET 0x4 */
}
void fn_00514d01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00514d01u, 5u, 0xa88868b8ull, 0x0ull);
    c->r[0] = 0xa88868u;  /* 00514d01 MOV EAX,0xa88868 */
    s3_instruction(c, 0x00514d06u, 5u, 0x54be8de8ull, 0x0ull);
    {   /* 00514d06 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x514d0bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00514d0bu);
    s3_instruction(c, 0x00514d0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00514d0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514d0cu, 1u, 0x56ull, 0x0ull);
    {   /* 00514d0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514d0du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00514d0d MOV ESI,ECX */
    s3_instruction(c, 0x00514d0fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00514d0f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00514d12u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00514d12 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00514d15u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00514d15 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00514d1cu, 5u, 0x106e8ull, 0x0ull);
    {   /* 00514d1c CALL 0x514e27 */
        c->r[4] -= 4; wr32(c->r[4], 0x514d21u);
        recomp_call(c, 0x514e27u);
    }
    s3_verify_return(c, 0x00514d21u);
    s3_instruction(c, 0x00514d21u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00514d21 MOV EAX,ESI */
    s3_instruction(c, 0x00514d23u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00514d23 NEG EAX */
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
    s3_instruction(c, 0x00514d25u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00514d25 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00514d28u, 2u, 0xc01bull, 0x0ull);
    {   /* 00514d28 SBB EAX,EAX */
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
    s3_instruction(c, 0x00514d2au, 2u, 0xc123ull, 0x0ull);
    {   /* 00514d2a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00514d2cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00514d2c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00514d2fu, 6u, 0xaf383000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3830u));  /* 00514d2f MOV dword ptr [EAX],0xaf3830 */
    s3_instruction(c, 0x00514d35u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00514d35 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00514d3bu, 1u, 0x5eull, 0x0ull);
    {   /* 00514d3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00514d3cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00514d3c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00514d43u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00514d43 LEAVE */
    s3_instruction(c, 0x00514d44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00514d44 RET */
}
void fn_00514d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00514d9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00514d9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514d9du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00514d9d MOV ESI,ECX */
    s3_instruction(c, 0x00514d9fu, 5u, 0x5fe8ull, 0x0ull);
    {   /* 00514d9f CALL 0x514e03 */
        c->r[4] -= 4; wr32(c->r[4], 0x514da4u);
        CALL_FN(00514e03);
    }
    s3_verify_return(c, 0x00514da4u);
    s3_instruction(c, 0x00514da4u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00514da4 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00514da9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00514db6; }  /* 00514da9 JE 0x514db6 */
    s3_instruction(c, 0x00514dabu, 1u, 0x56ull, 0x0ull);
    {   /* 00514dab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00514dacu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00514dac MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00514db1u, 5u, 0xffeee437e8ull, 0x0ull);
    {   /* 00514db1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x514db6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00514db6u);
L_00514db6: ;
    s3_instruction(c, 0x00514db6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00514db6 MOV EAX,ESI */
    s3_instruction(c, 0x00514db8u, 1u, 0x5eull, 0x0ull);
    {   /* 00514db8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00514db9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00514db9 RET 0x4 */
}
void fn_00514e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00514e03u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00514e03 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00514e09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00514e09 RET */
}
void fn_00517f6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00517f6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00517f6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00517f70u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00517f70 MOV ESI,ECX */
    s3_instruction(c, 0x00517f72u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00517f72 CALL 0x517f93 */
        c->r[4] -= 4; wr32(c->r[4], 0x517f77u);
        CALL_FN(00517f93);
    }
    s3_verify_return(c, 0x00517f77u);
    s3_instruction(c, 0x00517f77u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00517f77 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00517f7cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00517f8c; }  /* 00517f7c JE 0x517f8c */
    s3_instruction(c, 0x00517f7eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00517f7e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00517f81u, 1u, 0x50ull, 0x0ull);
    {   /* 00517f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00517f82u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00517f82 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00517f87u, 5u, 0xffeeb261e8ull, 0x0ull);
    {   /* 00517f87 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x517f8cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00517f8cu);
L_00517f8c: ;
    s3_instruction(c, 0x00517f8cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00517f8c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00517f8fu, 1u, 0x5eull, 0x0ull);
    {   /* 00517f8f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00517f90u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00517f90 RET 0x4 */
}
void fn_00517f93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00517f93u, 5u, 0xa88c7cb8ull, 0x0ull);
    c->r[0] = 0xa88c7cu;  /* 00517f93 MOV EAX,0xa88c7c */
    s3_instruction(c, 0x00517f98u, 5u, 0x548bfbe8ull, 0x0ull);
    {   /* 00517f98 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x517f9du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00517f9du);
    s3_instruction(c, 0x00517f9du, 1u, 0x51ull, 0x0ull);
    {   /* 00517f9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00517f9eu, 1u, 0x56ull, 0x0ull);
    {   /* 00517f9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00517f9fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00517f9f MOV ESI,ECX */
    s3_instruction(c, 0x00517fa1u, 7u, 0xaf3928f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xaf3928u));  /* 00517fa1 MOV dword ptr [ESI + -0x8],0xaf3928 */
    s3_instruction(c, 0x00517fa8u, 7u, 0xaf38dcfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xaf38dcu));  /* 00517fa8 MOV dword ptr [ESI + -0x4],0xaf38dc */
    s3_instruction(c, 0x00517fafu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00517faf MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00517fb2u, 6u, 0xaf38d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf38d8u));  /* 00517fb2 MOV dword ptr [ESI],0xaf38d8 */
    s3_instruction(c, 0x00517fb8u, 6u, 0x7948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x794u));  /* 00517fb8 MOV ECX,dword ptr [ESI + 0x794] */
    s3_instruction(c, 0x00517fbeu, 2u, 0xc985ull, 0x0ull);
    {   /* 00517fbe TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00517fc0u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 00517fc0 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00517fc7u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00517fd9; }  /* 00517fc7 JE 0x517fd9 */
    s3_instruction(c, 0x00517fc9u, 5u, 0x4c80e1e8ull, 0x0ull);
    {   /* 00517fc9 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x517fceu);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00517fceu);
    s3_instruction(c, 0x00517fceu, 6u, 0x7908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x790u);  /* 00517fce LEA ECX,dword ptr [ESI + 0x790] */
    s3_instruction(c, 0x00517fd4u, 5u, 0x2abee8ull, 0x0ull);
    {   /* 00517fd4 CALL 0x51aa97 */
        c->r[4] -= 4; wr32(c->r[4], 0x517fd9u);
        recomp_call(c, 0x51aa97u);
    }
    s3_verify_return(c, 0x00517fd9u);
L_00517fd9: ;
    s3_instruction(c, 0x00517fd9u, 6u, 0x79c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x79cu));  /* 00517fd9 MOV ECX,dword ptr [ESI + 0x79c] */
    s3_instruction(c, 0x00517fdfu, 2u, 0xc985ull, 0x0ull);
    {   /* 00517fdf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00517fe1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00517ff3; }  /* 00517fe1 JE 0x517ff3 */
    s3_instruction(c, 0x00517fe3u, 5u, 0x4c80c7e8ull, 0x0ull);
    {   /* 00517fe3 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x517fe8u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00517fe8u);
    s3_instruction(c, 0x00517fe8u, 6u, 0x7988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x798u);  /* 00517fe8 LEA ECX,dword ptr [ESI + 0x798] */
    s3_instruction(c, 0x00517feeu, 5u, 0x2abae8ull, 0x0ull);
    {   /* 00517fee CALL 0x51aaad */
        c->r[4] -= 4; wr32(c->r[4], 0x517ff3u);
        recomp_call(c, 0x51aaadu);
    }
    s3_verify_return(c, 0x00517ff3u);
L_00517ff3: ;
    s3_instruction(c, 0x00517ff3u, 6u, 0x7988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x798u);  /* 00517ff3 LEA ECX,dword ptr [ESI + 0x798] */
    s3_instruction(c, 0x00517ff9u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00517ff9 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00517ffdu, 5u, 0x2aabe8ull, 0x0ull);
    {   /* 00517ffd CALL 0x51aaad */
        c->r[4] -= 4; wr32(c->r[4], 0x518002u);
        recomp_call(c, 0x51aaadu);
    }
    s3_verify_return(c, 0x00518002u);
    s3_instruction(c, 0x00518002u, 6u, 0x7908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x790u);  /* 00518002 LEA ECX,dword ptr [ESI + 0x790] */
    s3_instruction(c, 0x00518008u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00518008 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0051800cu, 5u, 0x2a86e8ull, 0x0ull);
    {   /* 0051800c CALL 0x51aa97 */
        c->r[4] -= 4; wr32(c->r[4], 0x518011u);
        recomp_call(c, 0x51aa97u);
    }
    s3_verify_return(c, 0x00518011u);
    s3_instruction(c, 0x00518011u, 6u, 0x778868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x778u));  /* 00518011 MOV EAX,dword ptr [ESI + 0x778] */
    s3_instruction(c, 0x00518017u, 2u, 0xc085ull, 0x0ull);
    {   /* 00518017 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518019u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00518019 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051801du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00518025; }  /* 0051801d JE 0x518025 */
    s3_instruction(c, 0x0051801fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0051801f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00518021u, 1u, 0x50ull, 0x0ull);
    {   /* 00518021 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00518022u, 3u, 0x851ffull, 0x0ull);
    {   /* 00518022 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x518025u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00518025u);
L_00518025: ;
    s3_instruction(c, 0x00518025u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00518025 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518029u, 6u, 0x7748e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x774u);  /* 00518029 LEA ECX,dword ptr [ESI + 0x774] */
    s3_instruction(c, 0x0051802fu, 5u, 0xffeee2abe8ull, 0x0ull);
    {   /* 0051802f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x518034u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00518034u);
    s3_instruction(c, 0x00518034u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00518034 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00518038u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00518038 MOV ECX,ESI */
    s3_instruction(c, 0x0051803au, 5u, 0x1e2248e8ull, 0x0ull);
    {   /* 0051803a CALL 0x6fa287 */
        c->r[4] -= 4; wr32(c->r[4], 0x51803fu);
        CALL_FN(006fa287);
    }
    s3_verify_return(c, 0x0051803fu);
    s3_instruction(c, 0x0051803fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051803f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00518042u, 1u, 0x5eull, 0x0ull);
    {   /* 00518042 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00518043u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00518043 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051804au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051804a LEAVE */
    s3_instruction(c, 0x0051804bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051804b RET */
}
void fn_005190b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005190b8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 005190b8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x005190bcu, 1u, 0x56ull, 0x0ull);
    {   /* 005190bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005190bdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005190bd MOV ESI,ECX */
    s3_instruction(c, 0x005190bfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005190bf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005190c1u, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 005190c1 MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x005190c3u, 3u, 0x4488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 005190c3 MOV ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x005190c6u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 005190c6 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x005190c9u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 005190c9 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x005190ccu, 3u, 0xcc083ull, 0x0ull);
    {   /* 005190cc ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x005190cfu, 3u, 0x84e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 005190cf MOV dword ptr [ESI + 0x8],ECX */
    s3_instruction(c, 0x005190d2u, 1u, 0x50ull, 0x0ull);
    {   /* 005190d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005190d3u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 005190d3 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x005190d6u, 5u, 0xfff0f1aae8ull, 0x0ull);
    {   /* 005190d6 CALL 0x428285 */
        c->r[4] -= 4; wr32(c->r[4], 0x5190dbu);
        recomp_call(c, 0x428285u);
    }
    s3_verify_return(c, 0x005190dbu);
    s3_instruction(c, 0x005190dbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005190db MOV EAX,ESI */
    s3_instruction(c, 0x005190ddu, 1u, 0x5eull, 0x0ull);
    {   /* 005190dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005190deu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005190de RET 0x4 */
}
void fn_0051e520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e520u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e520 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e521u, 1u, 0x57ull, 0x0ull);
    {   /* 0051e521 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e522u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0051e522 MOV EDI,ECX */
    s3_instruction(c, 0x0051e524u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0051e524 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0051e527u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051e527 MOV ECX,ESI */
    s3_instruction(c, 0x0051e529u, 5u, 0xffee4c38e8ull, 0x0ull);
    {   /* 0051e529 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e52eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0051e52eu);
    s3_instruction(c, 0x0051e52eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0051e52e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0051e531u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0051e531 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0051e535u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0051e535 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0051e537u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0051e537 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0051e53au, 3u, 0x44effull, 0x0ull);
    {   /* 0051e53a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0051e53du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051e542; }  /* 0051e53d JNE 0x51e542 */
    s3_instruction(c, 0x0051e53fu, 3u, 0x2683ull, 0x0ull);
    {   /* 0051e53f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051e542: ;
    s3_instruction(c, 0x0051e542u, 1u, 0x5full, 0x0ull);
    {   /* 0051e542 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051e543u, 1u, 0x5eull, 0x0ull);
    {   /* 0051e543 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e544u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051e544 RET 0x4 */
}
void fn_0051e610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e610u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e610 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e611u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0051e611 MOV ESI,ECX */
    s3_instruction(c, 0x0051e613u, 5u, 0x64e8ull, 0x0ull);
    {   /* 0051e613 CALL 0x51e67c */
        c->r[4] -= 4; wr32(c->r[4], 0x51e618u);
        CALL_FN(0051e67c);
    }
    s3_verify_return(c, 0x0051e618u);
    s3_instruction(c, 0x0051e618u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0051e618 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051e61du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e62b; }  /* 0051e61d JE 0x51e62b */
    s3_instruction(c, 0x0051e61fu, 6u, 0xbf68540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6854u);  /* 0051e61f MOV ECX,dword ptr [0xbf6854] */
    s3_instruction(c, 0x0051e625u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e625 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e626u, 5u, 0xfffffef5e8ull, 0x0ull);
    {   /* 0051e626 CALL 0x51e520 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e62bu);
        CALL_FN(0051e520);
    }
    s3_verify_return(c, 0x0051e62bu);
L_0051e62b: ;
    s3_instruction(c, 0x0051e62bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051e62b MOV EAX,ESI */
    s3_instruction(c, 0x0051e62du, 1u, 0x5eull, 0x0ull);
    {   /* 0051e62d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e62eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051e62e RET 0x4 */
}
void fn_0051e67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e67cu, 5u, 0xa892d0b8ull, 0x0ull);
    c->r[0] = 0xa892d0u;  /* 0051e67c MOV EAX,0xa892d0 */
    s3_instruction(c, 0x0051e681u, 5u, 0x542512e8ull, 0x0ull);
    {   /* 0051e681 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e686u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0051e686u);
    s3_instruction(c, 0x0051e686u, 1u, 0x51ull, 0x0ull);
    {   /* 0051e686 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e687u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e687 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e688u, 1u, 0x57ull, 0x0ull);
    {   /* 0051e688 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e689u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0051e689 MOV EDI,ECX */
    s3_instruction(c, 0x0051e68bu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0051e68b MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0051e68eu, 4u, 0x147f83ull, 0x0ull);
    {   /* 0051e68e CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x0051e692u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0051e692 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0051e695u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0051e695 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0051e69cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e6ab; }  /* 0051e69c JE 0x51e6ab */
    s3_instruction(c, 0x0051e69eu, 2u, 0x6aull, 0x0ull);
    {   /* 0051e69e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e6a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051e6a0 MOV ECX,ESI */
    s3_instruction(c, 0x0051e6a2u, 5u, 0xffffc601e8ull, 0x0ull);
    {   /* 0051e6a2 CALL 0x51aca8 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e6a7u);
        recomp_call(c, 0x51aca8u);
    }
    s3_verify_return(c, 0x0051e6a7u);
    s3_instruction(c, 0x0051e6a7u, 4u, 0x46683ull, 0x0ull);
    {   /* 0051e6a7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0051e6ab: ;
    s3_instruction(c, 0x0051e6abu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0051e6ab MOV EAX,EDI */
    s3_instruction(c, 0x0051e6adu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0051e6ad NEG EAX */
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
    s3_instruction(c, 0x0051e6afu, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0051e6af LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0051e6b2u, 2u, 0xc01bull, 0x0ull);
    {   /* 0051e6b2 SBB EAX,EAX */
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
    s3_instruction(c, 0x0051e6b4u, 2u, 0xc123ull, 0x0ull);
    {   /* 0051e6b4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051e6b6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0051e6b6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0051e6b9u, 6u, 0xaf3af400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf3af4u));  /* 0051e6b9 MOV dword ptr [EAX],0xaf3af4 */
    s3_instruction(c, 0x0051e6bfu, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0051e6bf MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0051e6c5u, 1u, 0x5full, 0x0ull);
    {   /* 0051e6c5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0051e6c6u, 1u, 0x5eull, 0x0ull);
    {   /* 0051e6c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e6c7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0051e6c7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0051e6ceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051e6ce LEAVE */
    s3_instruction(c, 0x0051e6cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0051e6cf RET */
}
