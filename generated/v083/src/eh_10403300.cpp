#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10403300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10403300u, 1u, 0x55ull, 0x0ull);
    {   /* 10403300 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403301u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10403301 MOV EBP,ESP */
    s3_instruction(c, 0x10403303u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10403303 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10403306u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10403306 MOV dword ptr [EBP + -0x8],ECX */
L_10403309: ;
    s3_instruction(c, 0x10403309u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10403309 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x1040330du, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10403362; }  /* 1040330d JE 0x10403362 */
    s3_instruction(c, 0x1040330fu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1040330f MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10403312u, 1u, 0x50ull, 0x0ull);
    {   /* 10403312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403313u, 5u, 0x478e8ull, 0x0ull);
    {   /* 10403313 CALL 0x10403790 */
        c->r[4] -= 4; wr32(c->r[4], 0x10403318u);
        recomp_call(c, 0x10403790u);
    }
    s3_verify_return(c, 0x10403318u);
    s3_instruction(c, 0x10403318u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10403318 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1040331bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1040331b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1040331du, 1u, 0x51ull, 0x0ull);
    {   /* 1040331d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040331eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1040331e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10403321u, 5u, 0xffffffdae8ull, 0x0ull);
    {   /* 10403321 CALL 0x10403300 */
        c->r[4] -= 4; wr32(c->r[4], 0x10403326u);
        CALL_FN(10403300);
    }
    s3_verify_return(c, 0x10403326u);
    s3_instruction(c, 0x10403326u, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10403326 MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10403329u, 1u, 0x52ull, 0x0ull);
    {   /* 10403329 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040332au, 5u, 0x451e8ull, 0x0ull);
    {   /* 1040332a CALL 0x10403780 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040332fu);
        recomp_call(c, 0x10403780u);
    }
    s3_verify_return(c, 0x1040332fu);
    s3_instruction(c, 0x1040332fu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1040332f ADD ESP,0x4 */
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
    s3_instruction(c, 0x10403332u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10403332 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10403334u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10403334 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10403337u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10403337 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1040333au, 1u, 0x51ull, 0x0ull);
    {   /* 1040333a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040333bu, 5u, 0x460e8ull, 0x0ull);
    {   /* 1040333b CALL 0x104037a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10403340u);
        recomp_call(c, 0x104037a0u);
    }
    s3_verify_return(c, 0x10403340u);
    s3_instruction(c, 0x10403340u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10403340 ADD ESP,0x4 */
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
    s3_instruction(c, 0x10403343u, 1u, 0x50ull, 0x0ull);
    {   /* 10403343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403344u, 5u, 0xd87e8ull, 0x0ull);
    {   /* 10403344 CALL 0x104040d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10403349u);
        recomp_call(c, 0x104040d0u);
    }
    s3_verify_return(c, 0x10403349u);
    s3_instruction(c, 0x10403349u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10403349 ADD ESP,0x4 */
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
    s3_instruction(c, 0x1040334cu, 2u, 0x16aull, 0x0ull);
    {   /* 1040334c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040334eu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 1040334e MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10403351u, 1u, 0x52ull, 0x0ull);
    {   /* 10403351 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10403352u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10403352 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10403355u, 5u, 0x456e8ull, 0x0ull);
    {   /* 10403355 CALL 0x104037b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040335au);
        recomp_call(c, 0x104037b0u);
    }
    s3_verify_return(c, 0x1040335au);
    s3_instruction(c, 0x1040335au, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1040335a MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1040335du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1040335d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x10403360u, 2u, 0xa7ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10403309;  /* 10403360 JMP 0x10403309 */
L_10403362: ;
    s3_instruction(c, 0x10403362u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10403362 MOV ESP,EBP */
    s3_instruction(c, 0x10403364u, 1u, 0x5dull, 0x0ull);
    {   /* 10403364 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10403365u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10403365 RET 0x4 */
}
void fn_10422db0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422db0u, 1u, 0x55ull, 0x0ull);
    {   /* 10422db0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422db1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422db1 MOV EBP,ESP */
    s3_instruction(c, 0x10422db3u, 1u, 0x51ull, 0x0ull);
    {   /* 10422db3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422db4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422db4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422db7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10422db7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422dbau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10422dba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10422dbcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422dbc MOV ESP,EBP */
    s3_instruction(c, 0x10422dbeu, 1u, 0x5dull, 0x0ull);
    {   /* 10422dbe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422dbfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10422dbf RET */
}
void fn_10422dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10422dc0u, 1u, 0x55ull, 0x0ull);
    {   /* 10422dc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422dc1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10422dc1 MOV EBP,ESP */
    s3_instruction(c, 0x10422dc3u, 1u, 0x51ull, 0x0ull);
    {   /* 10422dc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10422dc4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10422dc4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10422dc7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10422dc7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10422dcau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 10422dca MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10422dcdu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10422dcd MOV ESP,EBP */
    s3_instruction(c, 0x10422dcfu, 1u, 0x5dull, 0x0ull);
    {   /* 10422dcf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10422dd0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10422dd0 RET */
}
void fn_10425c20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10425c20u, 1u, 0x55ull, 0x0ull);
    {   /* 10425c20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425c21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10425c21 MOV EBP,ESP */
    s3_instruction(c, 0x10425c23u, 1u, 0x51ull, 0x0ull);
    {   /* 10425c23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10425c24u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10425c24 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10425c27u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10425c27 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425c2au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10425c2a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10425c2du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10425c2d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10425c2fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10425c2f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10425c32u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10425c32 MOV ESP,EBP */
    s3_instruction(c, 0x10425c34u, 1u, 0x5dull, 0x0ull);
    {   /* 10425c34 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10425c35u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10425c35 RET 0x4 */
}
void fn_10428ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10428ae0u, 1u, 0x55ull, 0x0ull);
    {   /* 10428ae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428ae1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10428ae1 MOV EBP,ESP */
    s3_instruction(c, 0x10428ae3u, 1u, 0x51ull, 0x0ull);
    {   /* 10428ae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10428ae4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10428ae4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10428ae7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428ae7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428aeau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10428aea MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10428aedu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10428aed MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10428aefu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 10428aef MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10428af1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10428af1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10428af4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10428af4 MOV ESP,EBP */
    s3_instruction(c, 0x10428af6u, 1u, 0x5dull, 0x0ull);
    {   /* 10428af6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10428af7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10428af7 RET 0x4 */
}
void fn_1042c270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c270u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c271u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c271 MOV EBP,ESP */
    s3_instruction(c, 0x1042c273u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1042c273 SUB ESP,0xc */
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
    s3_instruction(c, 0x1042c276u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042c276 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c278u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042c278 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042c27bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042c27b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c27eu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c27e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c27fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042c27f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042c282u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c282 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c283u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c283 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c284u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c284 MOV ECX,ESP */
    s3_instruction(c, 0x1042c286u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042c286 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042c289u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c289 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c28au, 5u, 0xffffc751e8ull, 0x0ull);
    {   /* 1042c28a CALL 0x104289e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c28fu);
        recomp_call(c, 0x104289e0u);
    }
    s3_verify_return(c, 0x1042c28fu);
    s3_instruction(c, 0x1042c28fu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c28f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c290u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c290 MOV ECX,ESP */
    s3_instruction(c, 0x1042c292u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042c292 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c295u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c295 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c296u, 5u, 0xffffc745e8ull, 0x0ull);
    {   /* 1042c296 CALL 0x104289e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c29bu);
        recomp_call(c, 0x104289e0u);
    }
    s3_verify_return(c, 0x1042c29bu);
    s3_instruction(c, 0x1042c29bu, 5u, 0xfffffa70e8ull, 0x0ull);
    {   /* 1042c29b CALL 0x1042bd10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c2a0u);
        recomp_call(c, 0x1042bd10u);
    }
    s3_verify_return(c, 0x1042c2a0u);
    s3_instruction(c, 0x1042c2a0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042c2a0 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1042c2a3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c2a3 MOV ESP,EBP */
    s3_instruction(c, 0x1042c2a5u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c2a5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c2a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c2a6 RET */
}
void fn_1042c370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c370u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c371u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c371 MOV EBP,ESP */
    s3_instruction(c, 0x1042c373u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1042c373 SUB ESP,0xc */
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
    s3_instruction(c, 0x1042c376u, 2u, 0xc033ull, 0x0ull);
    {   /* 1042c376 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c378u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1042c378 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1042c37bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1042c37b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c37eu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c37e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c37fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1042c37f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1042c382u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c382 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c383u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c383 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c384u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c384 MOV ECX,ESP */
    s3_instruction(c, 0x1042c386u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042c386 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042c389u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c389 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c38au, 5u, 0xffffc751e8ull, 0x0ull);
    {   /* 1042c38a CALL 0x10428ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c38fu);
        recomp_call(c, 0x10428ae0u);
    }
    s3_verify_return(c, 0x1042c38fu);
    s3_instruction(c, 0x1042c38fu, 1u, 0x51ull, 0x0ull);
    {   /* 1042c38f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c390u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042c390 MOV ECX,ESP */
    s3_instruction(c, 0x1042c392u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042c392 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c395u, 1u, 0x52ull, 0x0ull);
    {   /* 1042c395 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c396u, 5u, 0xffffc745e8ull, 0x0ull);
    {   /* 1042c396 CALL 0x10428ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c39bu);
        recomp_call(c, 0x10428ae0u);
    }
    s3_verify_return(c, 0x1042c39bu);
    s3_instruction(c, 0x1042c39bu, 5u, 0xfffffaf0e8ull, 0x0ull);
    {   /* 1042c39b CALL 0x1042be90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c3a0u);
        recomp_call(c, 0x1042be90u);
    }
    s3_verify_return(c, 0x1042c3a0u);
    s3_instruction(c, 0x1042c3a0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1042c3a0 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1042c3a3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c3a3 MOV ESP,EBP */
    s3_instruction(c, 0x1042c3a5u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c3a5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c3a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c3a6 RET */
}
void fn_1042d430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042d430u, 1u, 0x55ull, 0x0ull);
    {   /* 1042d430 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d431u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042d431 MOV EBP,ESP */
    s3_instruction(c, 0x1042d433u, 2u, 0x6aull, 0x0ull);
    {   /* 1042d433 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042d435u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042d435 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d438u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1042d438 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1042d43au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042d43a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042d43du, 2u, 0x12ffull, 0x0ull);
    {   /* 1042d43d CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x1042d43fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1042d43fu);
    s3_instruction(c, 0x1042d43fu, 1u, 0x5dull, 0x0ull);
    {   /* 1042d43f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042d440u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042d440 RET */
}
void fn_1044d070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044d070u, 1u, 0x55ull, 0x0ull);
    {   /* 1044d070 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d071u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044d071 MOV EBP,ESP */
    s3_instruction(c, 0x1044d073u, 1u, 0x51ull, 0x0ull);
    {   /* 1044d073 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d074u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1044d074 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1044d077u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d077 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d07au, 4u, 0x107883ull, 0x0ull);
    {   /* 1044d07a CMP dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x1044d07eu, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1044d0c5; }  /* 1044d07e JE 0x1044d0c5 */
    s3_instruction(c, 0x1044d080u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d080 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d083u, 5u, 0x78e8ull, 0x0ull);
    {   /* 1044d083 CALL 0x1044d100 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d088u);
        recomp_call(c, 0x1044d100u);
    }
    s3_verify_return(c, 0x1044d088u);
    s3_instruction(c, 0x1044d088u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1044d088 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1044d08au, 1u, 0x51ull, 0x0ull);
    {   /* 1044d08a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044d08bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d08b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d08eu, 5u, 0x1ede8ull, 0x0ull);
    {   /* 1044d08e CALL 0x1044d280 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d093u);
        recomp_call(c, 0x1044d280u);
    }
    s3_verify_return(c, 0x1044d093u);
    s3_instruction(c, 0x1044d093u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d093 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d096u, 5u, 0x85e8ull, 0x0ull);
    {   /* 1044d096 CALL 0x1044d120 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d09bu);
        recomp_call(c, 0x1044d120u);
    }
    s3_verify_return(c, 0x1044d09bu);
    s3_instruction(c, 0x1044d09bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d09b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d09eu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1044d09e MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1044d0a0u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d0a0 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d0a3u, 5u, 0x58e8ull, 0x0ull);
    {   /* 1044d0a3 CALL 0x1044d100 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d0a8u);
        recomp_call(c, 0x1044d100u);
    }
    s3_verify_return(c, 0x1044d0a8u);
    s3_instruction(c, 0x1044d0a8u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 1044d0a8 MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x1044d0aeu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d0ae MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d0b1u, 5u, 0x8ae8ull, 0x0ull);
    {   /* 1044d0b1 CALL 0x1044d140 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044d0b6u);
        recomp_call(c, 0x1044d140u);
    }
    s3_verify_return(c, 0x1044d0b6u);
    s3_instruction(c, 0x1044d0b6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d0b6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d0b9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1044d0b9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1044d0bbu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1044d0bb MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1044d0beu, 7u, 0x1042c7ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(0x0u));  /* 1044d0be MOV dword ptr [EDX + 0x10],0x0 */
L_1044d0c5: ;
    s3_instruction(c, 0x1044d0c5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044d0c5 MOV ESP,EBP */
    s3_instruction(c, 0x1044d0c7u, 1u, 0x5dull, 0x0ull);
    {   /* 1044d0c7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044d0c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044d0c8 RET */
}
void fn_104640d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104640d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104640d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104640d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104640d1 MOV EBP,ESP */
    s3_instruction(c, 0x104640d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104640d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104640d4u, 2u, 0x8ebull, 0x0ull);
    goto L_104640de;  /* 104640d4 JMP 0x104640de */
L_104640d6: ;
    s3_instruction(c, 0x104640d6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104640d6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104640d9u, 5u, 0xf2e8ull, 0x0ull);
    {   /* 104640d9 CALL 0x104641d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104640deu);
        recomp_call(c, 0x104641d0u);
    }
    s3_verify_return(c, 0x104640deu);
L_104640de: ;
    s3_instruction(c, 0x104640deu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104640de LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104640e1u, 1u, 0x50ull, 0x0ull);
    {   /* 104640e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104640e2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104640e2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104640e5u, 1u, 0x51ull, 0x0ull);
    {   /* 104640e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104640e6u, 5u, 0x385e8ull, 0x0ull);
    {   /* 104640e6 CALL 0x10464470 */
        c->r[4] -= 4; wr32(c->r[4], 0x104640ebu);
        recomp_call(c, 0x10464470u);
    }
    s3_verify_return(c, 0x104640ebu);
    s3_instruction(c, 0x104640ebu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104640eb ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104640eeu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 104640ee MOVZX EDX,AL */
    s3_instruction(c, 0x104640f1u, 2u, 0xd285ull, 0x0ull);
    {   /* 104640f1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104640f3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10464111; }  /* 104640f3 JE 0x10464111 */
    s3_instruction(c, 0x104640f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 104640f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104640f7u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104640f7 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104640fau, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104640fa LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104640fdu, 1u, 0x51ull, 0x0ull);
    {   /* 104640fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104640feu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104640fe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10464101u, 5u, 0x9ae8ull, 0x0ull);
    {   /* 10464101 CALL 0x104641a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464106u);
        recomp_call(c, 0x104641a0u);
    }
    s3_verify_return(c, 0x10464106u);
    s3_instruction(c, 0x10464106u, 1u, 0x50ull, 0x0ull);
    {   /* 10464106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464107u, 5u, 0x384e8ull, 0x0ull);
    {   /* 10464107 CALL 0x10464490 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046410cu);
        recomp_call(c, 0x10464490u);
    }
    s3_verify_return(c, 0x1046410cu);
    s3_instruction(c, 0x1046410cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1046410c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1046410fu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104640d6;  /* 1046410f JMP 0x104640d6 */
L_10464111: ;
    s3_instruction(c, 0x10464111u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10464111 MOV ESP,EBP */
    s3_instruction(c, 0x10464113u, 1u, 0x5dull, 0x0ull);
    {   /* 10464113 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10464114u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10464114 RET */
}
void fn_10464160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464160u, 1u, 0x55ull, 0x0ull);
    {   /* 10464160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464161u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464161 MOV EBP,ESP */
    s3_instruction(c, 0x10464163u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10464163 SUB ESP,0xc */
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
    s3_instruction(c, 0x10464166u, 2u, 0xc033ull, 0x0ull);
    {   /* 10464166 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10464168u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 10464168 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1046416bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1046416b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1046416eu, 1u, 0x51ull, 0x0ull);
    {   /* 1046416e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046416fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1046416f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10464172u, 1u, 0x52ull, 0x0ull);
    {   /* 10464172 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464173u, 1u, 0x51ull, 0x0ull);
    {   /* 10464173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464174u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10464174 MOV ECX,ESP */
    s3_instruction(c, 0x10464176u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 10464176 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10464179u, 1u, 0x50ull, 0x0ull);
    {   /* 10464179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046417au, 5u, 0xfffff151e8ull, 0x0ull);
    {   /* 1046417a CALL 0x104632d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046417fu);
        recomp_call(c, 0x104632d0u);
    }
    s3_verify_return(c, 0x1046417fu);
    s3_instruction(c, 0x1046417fu, 1u, 0x51ull, 0x0ull);
    {   /* 1046417f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464180u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10464180 MOV ECX,ESP */
    s3_instruction(c, 0x10464182u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 10464182 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10464185u, 1u, 0x52ull, 0x0ull);
    {   /* 10464185 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464186u, 5u, 0xfffff145e8ull, 0x0ull);
    {   /* 10464186 CALL 0x104632d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046418bu);
        recomp_call(c, 0x104632d0u);
    }
    s3_verify_return(c, 0x1046418bu);
    s3_instruction(c, 0x1046418bu, 5u, 0xffffff40e8ull, 0x0ull);
    {   /* 1046418b CALL 0x104640d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10464190u);
        recomp_call(c, 0x104640d0u);
    }
    s3_verify_return(c, 0x10464190u);
    s3_instruction(c, 0x10464190u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10464190 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x10464193u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10464193 MOV ESP,EBP */
    s3_instruction(c, 0x10464195u, 1u, 0x5dull, 0x0ull);
    {   /* 10464195 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10464196u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10464196 RET */
}
void fn_10464490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464490u, 1u, 0x55ull, 0x0ull);
    {   /* 10464490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464491u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464491 MOV EBP,ESP */
    s3_instruction(c, 0x10464493u, 2u, 0x6aull, 0x0ull);
    {   /* 10464493 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464495u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10464495 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10464498u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10464498 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1046449au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046449a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046449du, 2u, 0x12ffull, 0x0ull);
    {   /* 1046449d CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x1046449fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1046449fu);
    s3_instruction(c, 0x1046449fu, 1u, 0x5dull, 0x0ull);
    {   /* 1046449f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104644a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104644a0 RET */
}
void fn_10495e50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10495e50u, 1u, 0x55ull, 0x0ull);
    {   /* 10495e50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495e51u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10495e51 MOV EBP,ESP */
    s3_instruction(c, 0x10495e53u, 1u, 0x51ull, 0x0ull);
    {   /* 10495e53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495e54u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10495e54 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10495e57u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10495e57 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10495e5au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10495e5a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10495e5cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10495e5c MOV ESP,EBP */
    s3_instruction(c, 0x10495e5eu, 1u, 0x5dull, 0x0ull);
    {   /* 10495e5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10495e5fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10495e5f RET */
}
void fn_10495e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10495e60u, 1u, 0x55ull, 0x0ull);
    {   /* 10495e60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495e61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10495e61 MOV EBP,ESP */
    s3_instruction(c, 0x10495e63u, 1u, 0x51ull, 0x0ull);
    {   /* 10495e63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495e64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10495e64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10495e67u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10495e67 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10495e6au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 10495e6a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x10495e6du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10495e6d MOV ESP,EBP */
    s3_instruction(c, 0x10495e6fu, 1u, 0x5dull, 0x0ull);
    {   /* 10495e6f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10495e70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10495e70 RET */
}
void fn_10497fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497fd0u, 1u, 0x55ull, 0x0ull);
    {   /* 10497fd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497fd1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497fd1 MOV EBP,ESP */
    s3_instruction(c, 0x10497fd3u, 1u, 0x51ull, 0x0ull);
    {   /* 10497fd3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497fd4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497fd4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497fd7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10497fd7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10497fdau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10497fda MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10497fddu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10497fdd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10497fdfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10497fdf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10497fe2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10497fe2 MOV ESP,EBP */
    s3_instruction(c, 0x10497fe4u, 1u, 0x5dull, 0x0ull);
    {   /* 10497fe4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10497fe5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10497fe5 RET 0x4 */
}
void fn_1049ab40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ab40u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ab40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ab41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ab41 MOV EBP,ESP */
    s3_instruction(c, 0x1049ab43u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ab43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ab44u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049ab44 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049ab47u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ab47 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ab4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049ab4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ab4du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1049ab4d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1049ab4fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1049ab4f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1049ab51u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ab51 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ab54u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ab54 MOV ESP,EBP */
    s3_instruction(c, 0x1049ab56u, 1u, 0x5dull, 0x0ull);
    {   /* 1049ab56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ab57u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1049ab57 RET 0x4 */
}
void fn_1049d570(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d570u, 1u, 0x55ull, 0x0ull);
    {   /* 1049d570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d571u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049d571 MOV EBP,ESP */
    s3_instruction(c, 0x1049d573u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d573 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d574u, 2u, 0x8ebull, 0x0ull);
    goto L_1049d57e;  /* 1049d574 JMP 0x1049d57e */
L_1049d576: ;
    s3_instruction(c, 0x1049d576u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d576 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d579u, 5u, 0x842e8ull, 0x0ull);
    {   /* 1049d579 CALL 0x1049ddc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d57eu);
        recomp_call(c, 0x1049ddc0u);
    }
    s3_verify_return(c, 0x1049d57eu);
L_1049d57e: ;
    s3_instruction(c, 0x1049d57eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049d57e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049d581u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d581 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d582u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d582 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d585u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d585 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d586u, 5u, 0x1565e8ull, 0x0ull);
    {   /* 1049d586 CALL 0x1049eaf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d58bu);
        recomp_call(c, 0x1049eaf0u);
    }
    s3_verify_return(c, 0x1049d58bu);
    s3_instruction(c, 0x1049d58bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d58b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d58eu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1049d58e MOVZX EDX,AL */
    s3_instruction(c, 0x1049d591u, 2u, 0xd285ull, 0x0ull);
    {   /* 1049d591 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d593u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049d5b1; }  /* 1049d593 JE 0x1049d5b1 */
    s3_instruction(c, 0x1049d595u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049d595 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d597u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049d597 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049d59au, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049d59a LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049d59du, 1u, 0x51ull, 0x0ull);
    {   /* 1049d59d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d59eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d59e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d5a1u, 5u, 0x7eae8ull, 0x0ull);
    {   /* 1049d5a1 CALL 0x1049dd90 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d5a6u);
        recomp_call(c, 0x1049dd90u);
    }
    s3_verify_return(c, 0x1049d5a6u);
    s3_instruction(c, 0x1049d5a6u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d5a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d5a7u, 5u, 0x1564e8ull, 0x0ull);
    {   /* 1049d5a7 CALL 0x1049eb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d5acu);
        recomp_call(c, 0x1049eb10u);
    }
    s3_verify_return(c, 0x1049d5acu);
    s3_instruction(c, 0x1049d5acu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d5ac ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d5afu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049d576;  /* 1049d5af JMP 0x1049d576 */
L_1049d5b1: ;
    s3_instruction(c, 0x1049d5b1u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d5b1 MOV ESP,EBP */
    s3_instruction(c, 0x1049d5b3u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d5b3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d5b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d5b4 RET */
}
void fn_1049d5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d5c0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049d5c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d5c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049d5c1 MOV EBP,ESP */
    s3_instruction(c, 0x1049d5c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d5c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d5c4u, 2u, 0x8ebull, 0x0ull);
    goto L_1049d5ce;  /* 1049d5c4 JMP 0x1049d5ce */
L_1049d5c6: ;
    s3_instruction(c, 0x1049d5c6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d5c6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d5c9u, 5u, 0x842e8ull, 0x0ull);
    {   /* 1049d5c9 CALL 0x1049de10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d5ceu);
        recomp_call(c, 0x1049de10u);
    }
    s3_verify_return(c, 0x1049d5ceu);
L_1049d5ce: ;
    s3_instruction(c, 0x1049d5ceu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049d5ce LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049d5d1u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d5d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d5d2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d5d2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d5d5u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d5d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d5d6u, 5u, 0x1545e8ull, 0x0ull);
    {   /* 1049d5d6 CALL 0x1049eb20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d5dbu);
        recomp_call(c, 0x1049eb20u);
    }
    s3_verify_return(c, 0x1049d5dbu);
    s3_instruction(c, 0x1049d5dbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d5db ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d5deu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1049d5de MOVZX EDX,AL */
    s3_instruction(c, 0x1049d5e1u, 2u, 0xd285ull, 0x0ull);
    {   /* 1049d5e1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d5e3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049d601; }  /* 1049d5e3 JE 0x1049d601 */
    s3_instruction(c, 0x1049d5e5u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049d5e5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d5e7u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049d5e7 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049d5eau, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049d5ea LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049d5edu, 1u, 0x51ull, 0x0ull);
    {   /* 1049d5ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d5eeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d5ee LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d5f1u, 5u, 0x7eae8ull, 0x0ull);
    {   /* 1049d5f1 CALL 0x1049dde0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d5f6u);
        recomp_call(c, 0x1049dde0u);
    }
    s3_verify_return(c, 0x1049d5f6u);
    s3_instruction(c, 0x1049d5f6u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d5f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d5f7u, 5u, 0x1544e8ull, 0x0ull);
    {   /* 1049d5f7 CALL 0x1049eb40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d5fcu);
        recomp_call(c, 0x1049eb40u);
    }
    s3_verify_return(c, 0x1049d5fcu);
    s3_instruction(c, 0x1049d5fcu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d5fc ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d5ffu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049d5c6;  /* 1049d5ff JMP 0x1049d5c6 */
L_1049d601: ;
    s3_instruction(c, 0x1049d601u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d601 MOV ESP,EBP */
    s3_instruction(c, 0x1049d603u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d603 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d604u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d604 RET */
}
void fn_1049d610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d610u, 1u, 0x55ull, 0x0ull);
    {   /* 1049d610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d611u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049d611 MOV EBP,ESP */
    s3_instruction(c, 0x1049d613u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d613 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d614u, 2u, 0x8ebull, 0x0ull);
    goto L_1049d61e;  /* 1049d614 JMP 0x1049d61e */
L_1049d616: ;
    s3_instruction(c, 0x1049d616u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d616 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d619u, 5u, 0x842e8ull, 0x0ull);
    {   /* 1049d619 CALL 0x1049de60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d61eu);
        recomp_call(c, 0x1049de60u);
    }
    s3_verify_return(c, 0x1049d61eu);
L_1049d61e: ;
    s3_instruction(c, 0x1049d61eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049d61e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049d621u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d622u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d622 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d625u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d625 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d626u, 5u, 0x1535e8ull, 0x0ull);
    {   /* 1049d626 CALL 0x1049eb60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d62bu);
        recomp_call(c, 0x1049eb60u);
    }
    s3_verify_return(c, 0x1049d62bu);
    s3_instruction(c, 0x1049d62bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d62b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d62eu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 1049d62e MOVZX EDX,AL */
    s3_instruction(c, 0x1049d631u, 2u, 0xd285ull, 0x0ull);
    {   /* 1049d631 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d633u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049d651; }  /* 1049d633 JE 0x1049d651 */
    s3_instruction(c, 0x1049d635u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049d635 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d637u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049d637 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049d63au, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049d63a LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049d63du, 1u, 0x51ull, 0x0ull);
    {   /* 1049d63d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d63eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1049d63e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d641u, 5u, 0x7eae8ull, 0x0ull);
    {   /* 1049d641 CALL 0x1049de30 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d646u);
        recomp_call(c, 0x1049de30u);
    }
    s3_verify_return(c, 0x1049d646u);
    s3_instruction(c, 0x1049d646u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d647u, 5u, 0x1534e8ull, 0x0ull);
    {   /* 1049d647 CALL 0x1049eb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d64cu);
        recomp_call(c, 0x1049eb80u);
    }
    s3_verify_return(c, 0x1049d64cu);
    s3_instruction(c, 0x1049d64cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d64c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d64fu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049d616;  /* 1049d64f JMP 0x1049d616 */
L_1049d651: ;
    s3_instruction(c, 0x1049d651u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d651 MOV ESP,EBP */
    s3_instruction(c, 0x1049d653u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d653 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d654u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d654 RET */
}
void fn_1049da60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049da60u, 1u, 0x55ull, 0x0ull);
    {   /* 1049da60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049da61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049da61 MOV EBP,ESP */
    s3_instruction(c, 0x1049da63u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049da63 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049da66u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049da66 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049da68u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049da68 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049da6bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049da6b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049da6eu, 1u, 0x51ull, 0x0ull);
    {   /* 1049da6e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049da6fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049da6f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049da72u, 1u, 0x52ull, 0x0ull);
    {   /* 1049da72 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049da73u, 1u, 0x51ull, 0x0ull);
    {   /* 1049da73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049da74u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049da74 MOV ECX,ESP */
    s3_instruction(c, 0x1049da76u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049da76 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049da79u, 1u, 0x50ull, 0x0ull);
    {   /* 1049da79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049da7au, 5u, 0xffffd0c1e8ull, 0x0ull);
    {   /* 1049da7a CALL 0x1049ab40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049da7fu);
        recomp_call(c, 0x1049ab40u);
    }
    s3_verify_return(c, 0x1049da7fu);
    s3_instruction(c, 0x1049da7fu, 1u, 0x51ull, 0x0ull);
    {   /* 1049da7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049da80u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049da80 MOV ECX,ESP */
    s3_instruction(c, 0x1049da82u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049da82 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049da85u, 1u, 0x52ull, 0x0ull);
    {   /* 1049da85 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049da86u, 5u, 0xffffd0b5e8ull, 0x0ull);
    {   /* 1049da86 CALL 0x1049ab40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049da8bu);
        recomp_call(c, 0x1049ab40u);
    }
    s3_verify_return(c, 0x1049da8bu);
    s3_instruction(c, 0x1049da8bu, 5u, 0xfffffa90e8ull, 0x0ull);
    {   /* 1049da8b CALL 0x1049d520 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049da90u);
        recomp_call(c, 0x1049d520u);
    }
    s3_verify_return(c, 0x1049da90u);
    s3_instruction(c, 0x1049da90u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049da90 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1049da93u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049da93 MOV ESP,EBP */
    s3_instruction(c, 0x1049da95u, 1u, 0x5dull, 0x0ull);
    {   /* 1049da95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049da96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049da96 RET */
}
void fn_1049daa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049daa0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049daa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049daa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049daa1 MOV EBP,ESP */
    s3_instruction(c, 0x1049daa3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049daa3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049daa6u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049daa6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049daa8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049daa8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049daabu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049daab LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049daaeu, 1u, 0x51ull, 0x0ull);
    {   /* 1049daae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049daafu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049daaf MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049dab2u, 1u, 0x52ull, 0x0ull);
    {   /* 1049dab2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dab3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049dab3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dab4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049dab4 MOV ECX,ESP */
    s3_instruction(c, 0x1049dab6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049dab6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049dab9u, 1u, 0x50ull, 0x0ull);
    {   /* 1049dab9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dabau, 5u, 0xffffd0a1e8ull, 0x0ull);
    {   /* 1049daba CALL 0x1049ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049dabfu);
        recomp_call(c, 0x1049ab60u);
    }
    s3_verify_return(c, 0x1049dabfu);
    s3_instruction(c, 0x1049dabfu, 1u, 0x51ull, 0x0ull);
    {   /* 1049dabf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dac0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049dac0 MOV ECX,ESP */
    s3_instruction(c, 0x1049dac2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049dac2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049dac5u, 1u, 0x52ull, 0x0ull);
    {   /* 1049dac5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dac6u, 5u, 0xffffd095e8ull, 0x0ull);
    {   /* 1049dac6 CALL 0x1049ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049dacbu);
        recomp_call(c, 0x1049ab60u);
    }
    s3_verify_return(c, 0x1049dacbu);
    s3_instruction(c, 0x1049dacbu, 5u, 0xfffffaa0e8ull, 0x0ull);
    {   /* 1049dacb CALL 0x1049d570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049dad0u);
        recomp_call(c, 0x1049d570u);
    }
    s3_verify_return(c, 0x1049dad0u);
    s3_instruction(c, 0x1049dad0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049dad0 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1049dad3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049dad3 MOV ESP,EBP */
    s3_instruction(c, 0x1049dad5u, 1u, 0x5dull, 0x0ull);
    {   /* 1049dad5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049dad6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049dad6 RET */
}
void fn_1049dae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049dae0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049dae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dae1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049dae1 MOV EBP,ESP */
    s3_instruction(c, 0x1049dae3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049dae3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049dae6u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049dae6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049dae8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049dae8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049daebu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049daeb LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049daeeu, 1u, 0x51ull, 0x0ull);
    {   /* 1049daee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049daefu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049daef MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049daf2u, 1u, 0x52ull, 0x0ull);
    {   /* 1049daf2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049daf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049daf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049daf4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049daf4 MOV ECX,ESP */
    s3_instruction(c, 0x1049daf6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049daf6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049daf9u, 1u, 0x50ull, 0x0ull);
    {   /* 1049daf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049dafau, 5u, 0xffffd081e8ull, 0x0ull);
    {   /* 1049dafa CALL 0x1049ab80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049daffu);
        recomp_call(c, 0x1049ab80u);
    }
    s3_verify_return(c, 0x1049daffu);
    s3_instruction(c, 0x1049daffu, 1u, 0x51ull, 0x0ull);
    {   /* 1049daff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049db00u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049db00 MOV ECX,ESP */
    s3_instruction(c, 0x1049db02u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049db02 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049db05u, 1u, 0x52ull, 0x0ull);
    {   /* 1049db05 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049db06u, 5u, 0xffffd075e8ull, 0x0ull);
    {   /* 1049db06 CALL 0x1049ab80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049db0bu);
        recomp_call(c, 0x1049ab80u);
    }
    s3_verify_return(c, 0x1049db0bu);
    s3_instruction(c, 0x1049db0bu, 5u, 0xfffffab0e8ull, 0x0ull);
    {   /* 1049db0b CALL 0x1049d5c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049db10u);
        recomp_call(c, 0x1049d5c0u);
    }
    s3_verify_return(c, 0x1049db10u);
    s3_instruction(c, 0x1049db10u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049db10 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1049db13u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049db13 MOV ESP,EBP */
    s3_instruction(c, 0x1049db15u, 1u, 0x5dull, 0x0ull);
    {   /* 1049db15 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049db16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049db16 RET */
}
void fn_1049db20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049db20u, 1u, 0x55ull, 0x0ull);
    {   /* 1049db20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049db21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049db21 MOV EBP,ESP */
    s3_instruction(c, 0x1049db23u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049db23 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049db26u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049db26 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049db28u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049db28 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049db2bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049db2b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049db2eu, 1u, 0x51ull, 0x0ull);
    {   /* 1049db2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049db2fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049db2f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049db32u, 1u, 0x52ull, 0x0ull);
    {   /* 1049db32 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049db33u, 1u, 0x51ull, 0x0ull);
    {   /* 1049db33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049db34u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049db34 MOV ECX,ESP */
    s3_instruction(c, 0x1049db36u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049db36 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049db39u, 1u, 0x50ull, 0x0ull);
    {   /* 1049db39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049db3au, 5u, 0xffffd061e8ull, 0x0ull);
    {   /* 1049db3a CALL 0x1049aba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049db3fu);
        recomp_call(c, 0x1049aba0u);
    }
    s3_verify_return(c, 0x1049db3fu);
    s3_instruction(c, 0x1049db3fu, 1u, 0x51ull, 0x0ull);
    {   /* 1049db3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049db40u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049db40 MOV ECX,ESP */
    s3_instruction(c, 0x1049db42u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049db42 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049db45u, 1u, 0x52ull, 0x0ull);
    {   /* 1049db45 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049db46u, 5u, 0xffffd055e8ull, 0x0ull);
    {   /* 1049db46 CALL 0x1049aba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049db4bu);
        recomp_call(c, 0x1049aba0u);
    }
    s3_verify_return(c, 0x1049db4bu);
    s3_instruction(c, 0x1049db4bu, 5u, 0xfffffac0e8ull, 0x0ull);
    {   /* 1049db4b CALL 0x1049d610 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049db50u);
        recomp_call(c, 0x1049d610u);
    }
    s3_verify_return(c, 0x1049db50u);
    s3_instruction(c, 0x1049db50u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049db50 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1049db53u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049db53 MOV ESP,EBP */
    s3_instruction(c, 0x1049db55u, 1u, 0x5dull, 0x0ull);
    {   /* 1049db55 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049db56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049db56 RET */
}
void fn_1049ead0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ead0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ead0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ead1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ead1 MOV EBP,ESP */
    s3_instruction(c, 0x1049ead3u, 2u, 0x6aull, 0x0ull);
    {   /* 1049ead3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ead5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049ead5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ead8u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1049ead8 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1049eadau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049eada MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049eaddu, 2u, 0x12ffull, 0x0ull);
    {   /* 1049eadd CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x1049eadfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1049eadfu);
    s3_instruction(c, 0x1049eadfu, 1u, 0x5dull, 0x0ull);
    {   /* 1049eadf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049eae0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049eae0 RET */
}
void fn_1049eb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049eb10u, 1u, 0x55ull, 0x0ull);
    {   /* 1049eb10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb11u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049eb11 MOV EBP,ESP */
    s3_instruction(c, 0x1049eb13u, 1u, 0x5dull, 0x0ull);
    {   /* 1049eb13 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049eb14u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049eb14 RET */
}
void fn_1049eb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049eb40u, 1u, 0x55ull, 0x0ull);
    {   /* 1049eb40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb41u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049eb41 MOV EBP,ESP */
    s3_instruction(c, 0x1049eb43u, 2u, 0x6aull, 0x0ull);
    {   /* 1049eb43 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb45u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049eb45 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049eb48u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 1049eb48 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x1049eb4au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049eb4a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049eb4du, 2u, 0x12ffull, 0x0ull);
    {   /* 1049eb4d CALL dword ptr [EDX] */
        uint32_t t_ = rd32(c->r[2]);
        c->r[4] -= 4; wr32(c->r[4], 0x1049eb4fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1049eb4fu);
    s3_instruction(c, 0x1049eb4fu, 1u, 0x5dull, 0x0ull);
    {   /* 1049eb4f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049eb50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049eb50 RET */
}
void fn_1049eb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049eb80u, 1u, 0x55ull, 0x0ull);
    {   /* 1049eb80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049eb81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049eb81 MOV EBP,ESP */
    s3_instruction(c, 0x1049eb83u, 1u, 0x5dull, 0x0ull);
    {   /* 1049eb83 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049eb84u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049eb84 RET */
}
void fn_104cb8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb8d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104cb8d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb8d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cb8d1 MOV EBP,ESP */
    s3_instruction(c, 0x104cb8d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104cb8d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb8d4u, 2u, 0x8ebull, 0x0ull);
    goto L_104cb8de;  /* 104cb8d4 JMP 0x104cb8de */
L_104cb8d6: ;
    s3_instruction(c, 0x104cb8d6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104cb8d6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cb8d9u, 5u, 0x42e8ull, 0x0ull);
    {   /* 104cb8d9 CALL 0x104cb920 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb8deu);
        recomp_call(c, 0x104cb920u);
    }
    s3_verify_return(c, 0x104cb8deu);
L_104cb8de: ;
    s3_instruction(c, 0x104cb8deu, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 104cb8de LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x104cb8e1u, 1u, 0x50ull, 0x0ull);
    {   /* 104cb8e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb8e2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104cb8e2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cb8e5u, 1u, 0x51ull, 0x0ull);
    {   /* 104cb8e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb8e6u, 5u, 0x135e8ull, 0x0ull);
    {   /* 104cb8e6 CALL 0x104cba20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb8ebu);
        recomp_call(c, 0x104cba20u);
    }
    s3_verify_return(c, 0x104cb8ebu);
    s3_instruction(c, 0x104cb8ebu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104cb8eb ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104cb8eeu, 3u, 0xd0b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[0]);  /* 104cb8ee MOVZX EDX,AL */
    s3_instruction(c, 0x104cb8f1u, 2u, 0xd285ull, 0x0ull);
    {   /* 104cb8f1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104cb8f3u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_104cb911; }  /* 104cb8f3 JE 0x104cb911 */
    s3_instruction(c, 0x104cb8f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 104cb8f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104cb8f7u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104cb8f7 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104cb8fau, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104cb8fa LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104cb8fdu, 1u, 0x51ull, 0x0ull);
    {   /* 104cb8fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb8feu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 104cb8fe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cb901u, 5u, 0xfffff41ae8ull, 0x0ull);
    {   /* 104cb901 CALL 0x104cad20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb906u);
        recomp_call(c, 0x104cad20u);
    }
    s3_verify_return(c, 0x104cb906u);
    s3_instruction(c, 0x104cb906u, 1u, 0x50ull, 0x0ull);
    {   /* 104cb906 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb907u, 5u, 0xffffff54e8ull, 0x0ull);
    {   /* 104cb907 CALL 0x104cb860 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb90cu);
        recomp_call(c, 0x104cb860u);
    }
    s3_verify_return(c, 0x104cb90cu);
    s3_instruction(c, 0x104cb90cu, 3u, 0x8c483ull, 0x0ull);
    {   /* 104cb90c ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104cb90fu, 2u, 0xc5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104cb8d6;  /* 104cb90f JMP 0x104cb8d6 */
L_104cb911: ;
    s3_instruction(c, 0x104cb911u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cb911 MOV ESP,EBP */
    s3_instruction(c, 0x104cb913u, 1u, 0x5dull, 0x0ull);
    {   /* 104cb913 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cb914u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cb914 RET */
}
void fn_104dc540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dc540u, 1u, 0x55ull, 0x0ull);
    {   /* 104dc540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc541u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dc541 MOV EBP,ESP */
    s3_instruction(c, 0x104dc543u, 1u, 0x5dull, 0x0ull);
    {   /* 104dc543 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dc544u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dc544 RET */
}
void fn_104dc550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dc550u, 1u, 0x55ull, 0x0ull);
    {   /* 104dc550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc551u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dc551 MOV EBP,ESP */
    s3_instruction(c, 0x104dc553u, 1u, 0x5dull, 0x0ull);
    {   /* 104dc553 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dc554u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dc554 RET */
}
