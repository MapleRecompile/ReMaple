#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0044282c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044282cu, 5u, 0xa7af96b8ull, 0x0ull);
    c->r[0] = 0xa7af96u;  /* 0044282c MOV EAX,0xa7af96 */
    s3_instruction(c, 0x00442831u, 5u, 0x61e362e8ull, 0x0ull);
    {   /* 00442831 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x442836u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00442836u);
    s3_instruction(c, 0x00442836u, 1u, 0x51ull, 0x0ull);
    {   /* 00442836 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00442837u, 1u, 0x56ull, 0x0ull);
    {   /* 00442837 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00442838u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00442838 MOV ESI,ECX */
    s3_instruction(c, 0x0044283au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044283a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044283du, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0044283d MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00442840u, 2u, 0xc085ull, 0x0ull);
    {   /* 00442840 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00442842u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00442842 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00442849u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044285d; }  /* 00442849 JE 0x44285d */
    s3_instruction(c, 0x0044284bu, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0044284b MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00442851u, 2u, 0x6aull, 0x0ull);
    {   /* 00442851 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00442853u, 1u, 0x50ull, 0x0ull);
    {   /* 00442853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00442854u, 5u, 0x3308fde8ull, 0x0ull);
    {   /* 00442854 CALL 0x773156 */
        c->r[4] -= 4; wr32(c->r[4], 0x442859u);
        recomp_call(c, 0x773156u);
    }
    s3_verify_return(c, 0x00442859u);
    s3_instruction(c, 0x00442859u, 4u, 0x2c6683ull, 0x0ull);
    {   /* 00442859 AND dword ptr [ESI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044285d: ;
    s3_instruction(c, 0x0044285du, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 0044285d MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00442860u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00442860 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00442864u, 2u, 0xc085ull, 0x0ull);
    {   /* 00442864 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00442866u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044286e; }  /* 00442866 JE 0x44286e */
    s3_instruction(c, 0x00442868u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00442868 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044286au, 1u, 0x50ull, 0x0ull);
    {   /* 0044286a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044286bu, 3u, 0x851ffull, 0x0ull);
    {   /* 0044286b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44286eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044286eu);
L_0044286e: ;
    s3_instruction(c, 0x0044286eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0044286e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00442872u, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 00442872 LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00442875u, 5u, 0xfffbfde4e8ull, 0x0ull);
    {   /* 00442875 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x44287au);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0044287au);
    s3_instruction(c, 0x0044287au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044287a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044287du, 1u, 0x5eull, 0x0ull);
    {   /* 0044287d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044287eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044287e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00442885u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00442885 LEAVE */
    s3_instruction(c, 0x00442886u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00442886 RET */
}
void fn_00445627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00445627u, 1u, 0x56ull, 0x0ull);
    {   /* 00445627 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00445628u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00445628 MOV ESI,ECX */
    s3_instruction(c, 0x0044562au, 6u, 0xaf121806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1218u));  /* 0044562a MOV dword ptr [ESI],0xaf1218 */
    s3_instruction(c, 0x00445630u, 5u, 0x551e8ull, 0x0ull);
    {   /* 00445630 CALL 0x445b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x445635u);
        recomp_call(c, 0x445b86u);
    }
    s3_verify_return(c, 0x00445635u);
    s3_instruction(c, 0x00445635u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00445635 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044563au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00445647; }  /* 0044563a JE 0x445647 */
    s3_instruction(c, 0x0044563cu, 1u, 0x56ull, 0x0ull);
    {   /* 0044563c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044563du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0044563d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00445642u, 5u, 0xfffbdba6e8ull, 0x0ull);
    {   /* 00445642 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x445647u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00445647u);
L_00445647: ;
    s3_instruction(c, 0x00445647u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00445647 MOV EAX,ESI */
    s3_instruction(c, 0x00445649u, 1u, 0x5eull, 0x0ull);
    {   /* 00445649 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044564au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044564a RET 0x4 */
}
void fn_00447fe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00447fe4u, 1u, 0x56ull, 0x0ull);
    {   /* 00447fe4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00447fe5u, 1u, 0x57ull, 0x0ull);
    {   /* 00447fe5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00447fe6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00447fe6 MOV EDI,ECX */
    s3_instruction(c, 0x00447fe8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00447fe8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00447febu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00447feb MOV ECX,ESI */
    s3_instruction(c, 0x00447fedu, 5u, 0xfffbb174e8ull, 0x0ull);
    {   /* 00447fed CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x447ff2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00447ff2u);
    s3_instruction(c, 0x00447ff2u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00447ff2 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00447ff5u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00447ff5 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00447ff9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00447ff9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00447ffbu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00447ffb MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00447ffeu, 3u, 0x44effull, 0x0ull);
    {   /* 00447ffe DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00448001u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00448006; }  /* 00448001 JNE 0x448006 */
    s3_instruction(c, 0x00448003u, 3u, 0x2683ull, 0x0ull);
    {   /* 00448003 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00448006: ;
    s3_instruction(c, 0x00448006u, 1u, 0x5full, 0x0ull);
    {   /* 00448006 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00448007u, 1u, 0x5eull, 0x0ull);
    {   /* 00448007 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00448008u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00448008 RET 0x4 */
}
void fn_0044800b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044800bu, 1u, 0x56ull, 0x0ull);
    {   /* 0044800b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044800cu, 1u, 0x57ull, 0x0ull);
    {   /* 0044800c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044800du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044800d MOV EDI,ECX */
    s3_instruction(c, 0x0044800fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044800f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00448012u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00448012 MOV ECX,ESI */
    s3_instruction(c, 0x00448014u, 5u, 0xfffbb14de8ull, 0x0ull);
    {   /* 00448014 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x448019u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00448019u);
    s3_instruction(c, 0x00448019u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00448019 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044801cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044801c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00448020u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00448020 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00448022u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00448022 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00448025u, 3u, 0x44effull, 0x0ull);
    {   /* 00448025 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00448028u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044802d; }  /* 00448028 JNE 0x44802d */
    s3_instruction(c, 0x0044802au, 3u, 0x2683ull, 0x0ull);
    {   /* 0044802a AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044802d: ;
    s3_instruction(c, 0x0044802du, 1u, 0x5full, 0x0ull);
    {   /* 0044802d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044802eu, 1u, 0x5eull, 0x0ull);
    {   /* 0044802e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044802fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044802f RET 0x4 */
}
void fn_00448032(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00448032u, 1u, 0x56ull, 0x0ull);
    {   /* 00448032 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00448033u, 1u, 0x57ull, 0x0ull);
    {   /* 00448033 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00448034u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00448034 MOV EDI,ECX */
    s3_instruction(c, 0x00448036u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00448036 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00448039u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00448039 MOV ECX,ESI */
    s3_instruction(c, 0x0044803bu, 5u, 0xfffbb126e8ull, 0x0ull);
    {   /* 0044803b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x448040u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00448040u);
    s3_instruction(c, 0x00448040u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00448040 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00448043u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00448043 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00448047u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00448047 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00448049u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00448049 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044804cu, 3u, 0x44effull, 0x0ull);
    {   /* 0044804c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044804fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00448054; }  /* 0044804f JNE 0x448054 */
    s3_instruction(c, 0x00448051u, 3u, 0x2683ull, 0x0ull);
    {   /* 00448051 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00448054: ;
    s3_instruction(c, 0x00448054u, 1u, 0x5full, 0x0ull);
    {   /* 00448054 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00448055u, 1u, 0x5eull, 0x0ull);
    {   /* 00448055 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00448056u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00448056 RET 0x4 */
}
void fn_004480e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004480e3u, 1u, 0x56ull, 0x0ull);
    {   /* 004480e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004480e4u, 1u, 0x57ull, 0x0ull);
    {   /* 004480e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004480e5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 004480e5 MOV EDI,ECX */
    s3_instruction(c, 0x004480e7u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 004480e7 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x004480eau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 004480ea MOV ECX,ESI */
    s3_instruction(c, 0x004480ecu, 5u, 0xfffbb075e8ull, 0x0ull);
    {   /* 004480ec CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x4480f1u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x004480f1u);
    s3_instruction(c, 0x004480f1u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 004480f1 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x004480f4u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 004480f4 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004480f8u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004480f8 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x004480fau, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 004480fa MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x004480fdu, 3u, 0x44effull, 0x0ull);
    {   /* 004480fd DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00448100u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00448105; }  /* 00448100 JNE 0x448105 */
    s3_instruction(c, 0x00448102u, 3u, 0x2683ull, 0x0ull);
    {   /* 00448102 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00448105: ;
    s3_instruction(c, 0x00448105u, 1u, 0x5full, 0x0ull);
    {   /* 00448105 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00448106u, 1u, 0x5eull, 0x0ull);
    {   /* 00448106 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00448107u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00448107 RET 0x4 */
}
void fn_0044810a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044810au, 1u, 0x56ull, 0x0ull);
    {   /* 0044810a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044810bu, 1u, 0x57ull, 0x0ull);
    {   /* 0044810b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044810cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044810c MOV EDI,ECX */
    s3_instruction(c, 0x0044810eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044810e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00448111u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00448111 MOV ECX,ESI */
    s3_instruction(c, 0x00448113u, 5u, 0xfffbb04ee8ull, 0x0ull);
    {   /* 00448113 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x448118u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00448118u);
    s3_instruction(c, 0x00448118u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00448118 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044811bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044811b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044811fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044811f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00448121u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00448121 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00448124u, 3u, 0x44effull, 0x0ull);
    {   /* 00448124 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00448127u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044812c; }  /* 00448127 JNE 0x44812c */
    s3_instruction(c, 0x00448129u, 3u, 0x2683ull, 0x0ull);
    {   /* 00448129 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044812c: ;
    s3_instruction(c, 0x0044812cu, 1u, 0x5full, 0x0ull);
    {   /* 0044812c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044812du, 1u, 0x5eull, 0x0ull);
    {   /* 0044812d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044812eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044812e RET 0x4 */
}
void fn_00449989(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449989u, 1u, 0x56ull, 0x0ull);
    {   /* 00449989 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044998au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044998a MOV ESI,ECX */
    s3_instruction(c, 0x0044998cu, 5u, 0x3ae8ull, 0x0ull);
    {   /* 0044998c CALL 0x4499cb */
        c->r[4] -= 4; wr32(c->r[4], 0x449991u);
        CALL_FN(004499cb);
    }
    s3_verify_return(c, 0x00449991u);
    s3_instruction(c, 0x00449991u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00449991 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449996u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004499a4; }  /* 00449996 JE 0x4499a4 */
    s3_instruction(c, 0x00449998u, 6u, 0xbf69800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6980u);  /* 00449998 MOV ECX,dword ptr [0xbf6980] */
    s3_instruction(c, 0x0044999eu, 1u, 0x56ull, 0x0ull);
    {   /* 0044999e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044999fu, 5u, 0xffffe73fe8ull, 0x0ull);
    {   /* 0044999f CALL 0x4480e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4499a4u);
        CALL_FN(004480e3);
    }
    s3_verify_return(c, 0x004499a4u);
L_004499a4: ;
    s3_instruction(c, 0x004499a4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004499a4 MOV EAX,ESI */
    s3_instruction(c, 0x004499a6u, 1u, 0x5eull, 0x0ull);
    {   /* 004499a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004499a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004499a7 RET 0x4 */
}
void fn_004499aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004499aau, 1u, 0x56ull, 0x0ull);
    {   /* 004499aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004499abu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004499ab MOV ESI,ECX */
    s3_instruction(c, 0x004499adu, 5u, 0x31e8ull, 0x0ull);
    {   /* 004499ad CALL 0x4499e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x4499b2u);
        CALL_FN(004499e3);
    }
    s3_verify_return(c, 0x004499b2u);
    s3_instruction(c, 0x004499b2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 004499b2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004499b7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004499c5; }  /* 004499b7 JE 0x4499c5 */
    s3_instruction(c, 0x004499b9u, 6u, 0xbf697c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf697cu);  /* 004499b9 MOV ECX,dword ptr [0xbf697c] */
    s3_instruction(c, 0x004499bfu, 1u, 0x56ull, 0x0ull);
    {   /* 004499bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004499c0u, 5u, 0xffffe745e8ull, 0x0ull);
    {   /* 004499c0 CALL 0x44810a */
        c->r[4] -= 4; wr32(c->r[4], 0x4499c5u);
        CALL_FN(0044810a);
    }
    s3_verify_return(c, 0x004499c5u);
L_004499c5: ;
    s3_instruction(c, 0x004499c5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004499c5 MOV EAX,ESI */
    s3_instruction(c, 0x004499c7u, 1u, 0x5eull, 0x0ull);
    {   /* 004499c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004499c8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004499c8 RET 0x4 */
}
void fn_004499cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004499cbu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 004499cb MOV EAX,ECX */
    s3_instruction(c, 0x004499cdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004499cd NEG EAX */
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
    s3_instruction(c, 0x004499cfu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 004499cf LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x004499d2u, 2u, 0xc01bull, 0x0ull);
    {   /* 004499d2 SBB EAX,EAX */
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
    s3_instruction(c, 0x004499d4u, 2u, 0xc223ull, 0x0ull);
    {   /* 004499d4 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004499d6u, 6u, 0xaf129800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1298u));  /* 004499d6 MOV dword ptr [EAX],0xaf1298 */
    s3_instruction(c, 0x004499dcu, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 004499dc MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x004499e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004499e2 RET */
}
void fn_004499e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004499e3u, 5u, 0xa7b438b8ull, 0x0ull);
    c->r[0] = 0xa7b438u;  /* 004499e3 MOV EAX,0xa7b438 */
    s3_instruction(c, 0x004499e8u, 5u, 0x6171abe8ull, 0x0ull);
    {   /* 004499e8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4499edu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004499edu);
    s3_instruction(c, 0x004499edu, 1u, 0x51ull, 0x0ull);
    {   /* 004499ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004499eeu, 1u, 0x56ull, 0x0ull);
    {   /* 004499ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004499efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004499ef MOV ESI,ECX */
    s3_instruction(c, 0x004499f1u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 004499f1 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x004499f4u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 004499f4 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004499f7u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 004499f7 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x004499feu, 5u, 0x2be8ull, 0x0ull);
    {   /* 004499fe CALL 0x449a2e */
        c->r[4] -= 4; wr32(c->r[4], 0x449a03u);
        CALL_FN(00449a2e);
    }
    s3_verify_return(c, 0x00449a03u);
    s3_instruction(c, 0x00449a03u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00449a03 MOV EAX,ESI */
    s3_instruction(c, 0x00449a05u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00449a05 NEG EAX */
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
    s3_instruction(c, 0x00449a07u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00449a07 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00449a0au, 2u, 0xc01bull, 0x0ull);
    {   /* 00449a0a SBB EAX,EAX */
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
    s3_instruction(c, 0x00449a0cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00449a0c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449a0eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00449a0e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00449a11u, 6u, 0xaf12a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf12a4u));  /* 00449a11 MOV dword ptr [EAX],0xaf12a4 */
    s3_instruction(c, 0x00449a17u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00449a17 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00449a1du, 1u, 0x5eull, 0x0ull);
    {   /* 00449a1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00449a1eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00449a1e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00449a25u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00449a25 LEAVE */
    s3_instruction(c, 0x00449a26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00449a26 RET */
}
void fn_00449a2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449a2eu, 5u, 0xa7b44fb8ull, 0x0ull);
    c->r[0] = 0xa7b44fu;  /* 00449a2e MOV EAX,0xa7b44f */
    s3_instruction(c, 0x00449a33u, 5u, 0x617160e8ull, 0x0ull);
    {   /* 00449a33 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x449a38u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00449a38u);
    s3_instruction(c, 0x00449a38u, 1u, 0x51ull, 0x0ull);
    {   /* 00449a38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449a39u, 1u, 0x56ull, 0x0ull);
    {   /* 00449a39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449a3au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00449a3a MOV ESI,ECX */
    s3_instruction(c, 0x00449a3cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00449a3c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00449a3fu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00449a3f MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00449a42u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00449a42 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449a46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00449a46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449a48u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00449a50; }  /* 00449a48 JE 0x449a50 */
    s3_instruction(c, 0x00449a4au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00449a4a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00449a4cu, 1u, 0x50ull, 0x0ull);
    {   /* 00449a4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449a4du, 3u, 0x851ffull, 0x0ull);
    {   /* 00449a4d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x449a50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00449a50u);
L_00449a50: ;
    s3_instruction(c, 0x00449a50u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00449a50 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449a54u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00449a54 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00449a57u, 5u, 0xfffea9e0e8ull, 0x0ull);
    {   /* 00449a57 CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x449a5cu);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x00449a5cu);
    s3_instruction(c, 0x00449a5cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00449a5c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00449a5fu, 1u, 0x5eull, 0x0ull);
    {   /* 00449a5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00449a60u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00449a60 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00449a67u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00449a67 LEAVE */
    s3_instruction(c, 0x00449a68u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00449a68 RET */
}
void fn_00449a69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449a69u, 1u, 0x56ull, 0x0ull);
    {   /* 00449a69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449a6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00449a6a MOV ESI,ECX */
    s3_instruction(c, 0x00449a6cu, 5u, 0x11be8ull, 0x0ull);
    {   /* 00449a6c CALL 0x449b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x449a71u);
        CALL_FN(00449b8c);
    }
    s3_verify_return(c, 0x00449a71u);
    s3_instruction(c, 0x00449a71u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00449a71 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449a76u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00449a84; }  /* 00449a76 JE 0x449a84 */
    s3_instruction(c, 0x00449a78u, 6u, 0xbf6bf40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bf4u);  /* 00449a78 MOV ECX,dword ptr [0xbf6bf4] */
    s3_instruction(c, 0x00449a7eu, 1u, 0x56ull, 0x0ull);
    {   /* 00449a7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449a7fu, 5u, 0xffffe560e8ull, 0x0ull);
    {   /* 00449a7f CALL 0x447fe4 */
        c->r[4] -= 4; wr32(c->r[4], 0x449a84u);
        CALL_FN(00447fe4);
    }
    s3_verify_return(c, 0x00449a84u);
L_00449a84: ;
    s3_instruction(c, 0x00449a84u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00449a84 MOV EAX,ESI */
    s3_instruction(c, 0x00449a86u, 1u, 0x5eull, 0x0ull);
    {   /* 00449a86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00449a87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00449a87 RET 0x4 */
}
void fn_00449a8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449a8au, 1u, 0x56ull, 0x0ull);
    {   /* 00449a8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449a8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00449a8b MOV ESI,ECX */
    s3_instruction(c, 0x00449a8du, 5u, 0x115e8ull, 0x0ull);
    {   /* 00449a8d CALL 0x449ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x449a92u);
        CALL_FN(00449ba7);
    }
    s3_verify_return(c, 0x00449a92u);
    s3_instruction(c, 0x00449a92u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00449a92 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449a97u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00449aa5; }  /* 00449a97 JE 0x449aa5 */
    s3_instruction(c, 0x00449a99u, 6u, 0xbf6bf00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bf0u);  /* 00449a99 MOV ECX,dword ptr [0xbf6bf0] */
    s3_instruction(c, 0x00449a9fu, 1u, 0x56ull, 0x0ull);
    {   /* 00449a9f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449aa0u, 5u, 0xffffe566e8ull, 0x0ull);
    {   /* 00449aa0 CALL 0x44800b */
        c->r[4] -= 4; wr32(c->r[4], 0x449aa5u);
        CALL_FN(0044800b);
    }
    s3_verify_return(c, 0x00449aa5u);
L_00449aa5: ;
    s3_instruction(c, 0x00449aa5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00449aa5 MOV EAX,ESI */
    s3_instruction(c, 0x00449aa7u, 1u, 0x5eull, 0x0ull);
    {   /* 00449aa7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00449aa8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00449aa8 RET 0x4 */
}
void fn_00449aab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449aabu, 1u, 0x56ull, 0x0ull);
    {   /* 00449aab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449aacu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00449aac MOV ESI,ECX */
    s3_instruction(c, 0x00449aaeu, 5u, 0x130e8ull, 0x0ull);
    {   /* 00449aae CALL 0x449be3 */
        c->r[4] -= 4; wr32(c->r[4], 0x449ab3u);
        CALL_FN(00449be3);
    }
    s3_verify_return(c, 0x00449ab3u);
    s3_instruction(c, 0x00449ab3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00449ab3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449ab8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00449ac6; }  /* 00449ab8 JE 0x449ac6 */
    s3_instruction(c, 0x00449abau, 6u, 0xbf6af40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6af4u);  /* 00449aba MOV ECX,dword ptr [0xbf6af4] */
    s3_instruction(c, 0x00449ac0u, 1u, 0x56ull, 0x0ull);
    {   /* 00449ac0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449ac1u, 5u, 0xffffe56ce8ull, 0x0ull);
    {   /* 00449ac1 CALL 0x448032 */
        c->r[4] -= 4; wr32(c->r[4], 0x449ac6u);
        CALL_FN(00448032);
    }
    s3_verify_return(c, 0x00449ac6u);
L_00449ac6: ;
    s3_instruction(c, 0x00449ac6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00449ac6 MOV EAX,ESI */
    s3_instruction(c, 0x00449ac8u, 1u, 0x5eull, 0x0ull);
    {   /* 00449ac8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00449ac9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00449ac9 RET 0x4 */
}
void fn_00449b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449b8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00449b8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449b8du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00449b8d MOV ESI,ECX */
    s3_instruction(c, 0x00449b8fu, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 00449b8f MOV ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00449b92u, 2u, 0xc985ull, 0x0ull);
    {   /* 00449b92 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449b94u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00449b9f; }  /* 00449b94 JE 0x449b9f */
    s3_instruction(c, 0x00449b96u, 5u, 0xfffb930ae8ull, 0x0ull);
    {   /* 00449b96 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x449b9bu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00449b9bu);
    s3_instruction(c, 0x00449b9bu, 4u, 0x86683ull, 0x0ull);
    {   /* 00449b9b AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00449b9f: ;
    s3_instruction(c, 0x00449b9fu, 6u, 0xaf126406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf1264u));  /* 00449b9f MOV dword ptr [ESI],0xaf1264 */
    s3_instruction(c, 0x00449ba5u, 1u, 0x5eull, 0x0ull);
    {   /* 00449ba5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00449ba6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00449ba6 RET */
}
void fn_00449ba7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449ba7u, 5u, 0xa7b464b8ull, 0x0ull);
    c->r[0] = 0xa7b464u;  /* 00449ba7 MOV EAX,0xa7b464 */
    s3_instruction(c, 0x00449bacu, 5u, 0x616fe7e8ull, 0x0ull);
    {   /* 00449bac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x449bb1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00449bb1u);
    s3_instruction(c, 0x00449bb1u, 1u, 0x51ull, 0x0ull);
    {   /* 00449bb1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449bb2u, 1u, 0x56ull, 0x0ull);
    {   /* 00449bb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449bb3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00449bb3 MOV ESI,ECX */
    s3_instruction(c, 0x00449bb5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00449bb5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00449bb8u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00449bb8 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00449bbbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00449bbb AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449bbfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00449bbf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449bc1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00449bc9; }  /* 00449bc1 JE 0x449bc9 */
    s3_instruction(c, 0x00449bc3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00449bc3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00449bc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00449bc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449bc6u, 3u, 0x851ffull, 0x0ull);
    {   /* 00449bc6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x449bc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00449bc9u);
L_00449bc9: ;
    s3_instruction(c, 0x00449bc9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00449bc9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00449bccu, 6u, 0xaf126c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf126cu));  /* 00449bcc MOV dword ptr [ESI],0xaf126c */
    s3_instruction(c, 0x00449bd2u, 1u, 0x5eull, 0x0ull);
    {   /* 00449bd2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00449bd3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00449bd3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00449bdau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00449bda LEAVE */
    s3_instruction(c, 0x00449bdbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00449bdb RET */
}
void fn_00449be3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449be3u, 5u, 0xa7b478b8ull, 0x0ull);
    c->r[0] = 0xa7b478u;  /* 00449be3 MOV EAX,0xa7b478 */
    s3_instruction(c, 0x00449be8u, 5u, 0x616fabe8ull, 0x0ull);
    {   /* 00449be8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x449bedu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00449bedu);
    s3_instruction(c, 0x00449bedu, 1u, 0x51ull, 0x0ull);
    {   /* 00449bed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449beeu, 1u, 0x56ull, 0x0ull);
    {   /* 00449bee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449befu, 1u, 0x57ull, 0x0ull);
    {   /* 00449bef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449bf0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00449bf0 MOV EDI,ECX */
    s3_instruction(c, 0x00449bf2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00449bf2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00449bf5u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00449bf5 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449bf9u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00449bf9 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00449bfdu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00449bfd LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00449c00u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00449c0f; }  /* 00449c00 JE 0x449c0f */
    s3_instruction(c, 0x00449c02u, 2u, 0x6aull, 0x0ull);
    {   /* 00449c02 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449c04u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00449c04 MOV ECX,ESI */
    s3_instruction(c, 0x00449c06u, 5u, 0xffffbec1e8ull, 0x0ull);
    {   /* 00449c06 CALL 0x445acc */
        c->r[4] -= 4; wr32(c->r[4], 0x449c0bu);
        recomp_call(c, 0x445accu);
    }
    s3_verify_return(c, 0x00449c0bu);
    s3_instruction(c, 0x00449c0bu, 4u, 0x46683ull, 0x0ull);
    {   /* 00449c0b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00449c0f: ;
    s3_instruction(c, 0x00449c0fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00449c0f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00449c12u, 6u, 0xaf127407c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf1274u));  /* 00449c12 MOV dword ptr [EDI],0xaf1274 */
    s3_instruction(c, 0x00449c18u, 1u, 0x5full, 0x0ull);
    {   /* 00449c18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00449c19u, 1u, 0x5eull, 0x0ull);
    {   /* 00449c19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00449c1au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00449c1a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00449c21u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00449c21 LEAVE */
    s3_instruction(c, 0x00449c22u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00449c22 RET */
}
void fn_0044c5ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c5cau, 1u, 0x56ull, 0x0ull);
    {   /* 0044c5ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c5cbu, 1u, 0x57ull, 0x0ull);
    {   /* 0044c5cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c5ccu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c5cc MOV EDI,ECX */
    s3_instruction(c, 0x0044c5ceu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c5ce LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c5d1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c5d1 MOV ECX,ESI */
    s3_instruction(c, 0x0044c5d3u, 5u, 0xfffb6b8ee8ull, 0x0ull);
    {   /* 0044c5d3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c5d8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c5d8u);
    s3_instruction(c, 0x0044c5d8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c5d8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c5dbu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c5db MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c5dfu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c5df MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c5e1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c5e1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c5e4u, 3u, 0x44effull, 0x0ull);
    {   /* 0044c5e4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c5e7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c5ec; }  /* 0044c5e7 JNE 0x44c5ec */
    s3_instruction(c, 0x0044c5e9u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c5e9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c5ec: ;
    s3_instruction(c, 0x0044c5ecu, 1u, 0x5full, 0x0ull);
    {   /* 0044c5ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c5edu, 1u, 0x5eull, 0x0ull);
    {   /* 0044c5ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c5eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c5ee RET 0x4 */
}
void fn_0044c636(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c636u, 1u, 0x56ull, 0x0ull);
    {   /* 0044c636 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c637u, 1u, 0x57ull, 0x0ull);
    {   /* 0044c637 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c638u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c638 MOV EDI,ECX */
    s3_instruction(c, 0x0044c63au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c63a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c63du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c63d MOV ECX,ESI */
    s3_instruction(c, 0x0044c63fu, 5u, 0xfffb6b22e8ull, 0x0ull);
    {   /* 0044c63f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c644u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c644u);
    s3_instruction(c, 0x0044c644u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c644 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c647u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c647 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c64bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c64b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c64du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c64d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c650u, 3u, 0x44effull, 0x0ull);
    {   /* 0044c650 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c653u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c658; }  /* 0044c653 JNE 0x44c658 */
    s3_instruction(c, 0x0044c655u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c655 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c658: ;
    s3_instruction(c, 0x0044c658u, 1u, 0x5full, 0x0ull);
    {   /* 0044c658 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c659u, 1u, 0x5eull, 0x0ull);
    {   /* 0044c659 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c65au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c65a RET 0x4 */
}
void fn_0044c6a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c6a2u, 1u, 0x56ull, 0x0ull);
    {   /* 0044c6a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c6a3u, 1u, 0x57ull, 0x0ull);
    {   /* 0044c6a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c6a4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c6a4 MOV EDI,ECX */
    s3_instruction(c, 0x0044c6a6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c6a6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c6a9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c6a9 MOV ECX,ESI */
    s3_instruction(c, 0x0044c6abu, 5u, 0xfffb6ab6e8ull, 0x0ull);
    {   /* 0044c6ab CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c6b0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c6b0u);
    s3_instruction(c, 0x0044c6b0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c6b0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c6b3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c6b3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c6b7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c6b7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c6b9u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c6b9 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c6bcu, 3u, 0x44effull, 0x0ull);
    {   /* 0044c6bc DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c6bfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c6c4; }  /* 0044c6bf JNE 0x44c6c4 */
    s3_instruction(c, 0x0044c6c1u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c6c1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c6c4: ;
    s3_instruction(c, 0x0044c6c4u, 1u, 0x5full, 0x0ull);
    {   /* 0044c6c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c6c5u, 1u, 0x5eull, 0x0ull);
    {   /* 0044c6c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c6c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c6c6 RET 0x4 */
}
void fn_0044c70e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c70eu, 1u, 0x56ull, 0x0ull);
    {   /* 0044c70e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c70fu, 1u, 0x57ull, 0x0ull);
    {   /* 0044c70f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c710u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c710 MOV EDI,ECX */
    s3_instruction(c, 0x0044c712u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c712 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c715u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c715 MOV ECX,ESI */
    s3_instruction(c, 0x0044c717u, 5u, 0xfffb6a4ae8ull, 0x0ull);
    {   /* 0044c717 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c71cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c71cu);
    s3_instruction(c, 0x0044c71cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c71c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c71fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c71f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c723u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c723 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c725u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c725 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c728u, 3u, 0x44effull, 0x0ull);
    {   /* 0044c728 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c72bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c730; }  /* 0044c72b JNE 0x44c730 */
    s3_instruction(c, 0x0044c72du, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c72d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c730: ;
    s3_instruction(c, 0x0044c730u, 1u, 0x5full, 0x0ull);
    {   /* 0044c730 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c731u, 1u, 0x5eull, 0x0ull);
    {   /* 0044c731 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c732u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c732 RET 0x4 */
}
void fn_0044c77a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c77au, 1u, 0x56ull, 0x0ull);
    {   /* 0044c77a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c77bu, 1u, 0x57ull, 0x0ull);
    {   /* 0044c77b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c77cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c77c MOV EDI,ECX */
    s3_instruction(c, 0x0044c77eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c77e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c781u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c781 MOV ECX,ESI */
    s3_instruction(c, 0x0044c783u, 5u, 0xfffb69dee8ull, 0x0ull);
    {   /* 0044c783 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c788u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c788u);
    s3_instruction(c, 0x0044c788u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c788 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c78bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c78b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c78fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c78f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c791u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c791 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c794u, 3u, 0x44effull, 0x0ull);
    {   /* 0044c794 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c797u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c79c; }  /* 0044c797 JNE 0x44c79c */
    s3_instruction(c, 0x0044c799u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c799 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c79c: ;
    s3_instruction(c, 0x0044c79cu, 1u, 0x5full, 0x0ull);
    {   /* 0044c79c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c79du, 1u, 0x5eull, 0x0ull);
    {   /* 0044c79d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c79eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c79e RET 0x4 */
}
void fn_0044c7e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c7e6u, 1u, 0x56ull, 0x0ull);
    {   /* 0044c7e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c7e7u, 1u, 0x57ull, 0x0ull);
    {   /* 0044c7e7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c7e8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c7e8 MOV EDI,ECX */
    s3_instruction(c, 0x0044c7eau, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c7ea LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c7edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c7ed MOV ECX,ESI */
    s3_instruction(c, 0x0044c7efu, 5u, 0xfffb6972e8ull, 0x0ull);
    {   /* 0044c7ef CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c7f4u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c7f4u);
    s3_instruction(c, 0x0044c7f4u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c7f4 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c7f7u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c7f7 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c7fbu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c7fb MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c7fdu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c7fd MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c800u, 3u, 0x44effull, 0x0ull);
    {   /* 0044c800 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c803u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c808; }  /* 0044c803 JNE 0x44c808 */
    s3_instruction(c, 0x0044c805u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c805 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c808: ;
    s3_instruction(c, 0x0044c808u, 1u, 0x5full, 0x0ull);
    {   /* 0044c808 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c809u, 1u, 0x5eull, 0x0ull);
    {   /* 0044c809 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c80au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c80a RET 0x4 */
}
void fn_0044c852(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c852u, 1u, 0x56ull, 0x0ull);
    {   /* 0044c852 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c853u, 1u, 0x57ull, 0x0ull);
    {   /* 0044c853 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c854u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c854 MOV EDI,ECX */
    s3_instruction(c, 0x0044c856u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c856 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c859u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c859 MOV ECX,ESI */
    s3_instruction(c, 0x0044c85bu, 5u, 0xfffb6906e8ull, 0x0ull);
    {   /* 0044c85b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c860u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c860u);
    s3_instruction(c, 0x0044c860u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c860 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c863u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c863 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c867u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c867 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c869u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c869 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c86cu, 3u, 0x44effull, 0x0ull);
    {   /* 0044c86c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c86fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c874; }  /* 0044c86f JNE 0x44c874 */
    s3_instruction(c, 0x0044c871u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c871 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c874: ;
    s3_instruction(c, 0x0044c874u, 1u, 0x5full, 0x0ull);
    {   /* 0044c874 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c875u, 1u, 0x5eull, 0x0ull);
    {   /* 0044c875 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c876u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c876 RET 0x4 */
}
void fn_0044c8be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c8beu, 1u, 0x56ull, 0x0ull);
    {   /* 0044c8be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c8bfu, 1u, 0x57ull, 0x0ull);
    {   /* 0044c8bf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c8c0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c8c0 MOV EDI,ECX */
    s3_instruction(c, 0x0044c8c2u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c8c2 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c8c5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c8c5 MOV ECX,ESI */
    s3_instruction(c, 0x0044c8c7u, 5u, 0xfffb689ae8ull, 0x0ull);
    {   /* 0044c8c7 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c8ccu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c8ccu);
    s3_instruction(c, 0x0044c8ccu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c8cc MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c8cfu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c8cf MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c8d3u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c8d3 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c8d5u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c8d5 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c8d8u, 3u, 0x44effull, 0x0ull);
    {   /* 0044c8d8 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c8dbu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c8e0; }  /* 0044c8db JNE 0x44c8e0 */
    s3_instruction(c, 0x0044c8ddu, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c8dd AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c8e0: ;
    s3_instruction(c, 0x0044c8e0u, 1u, 0x5full, 0x0ull);
    {   /* 0044c8e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c8e1u, 1u, 0x5eull, 0x0ull);
    {   /* 0044c8e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c8e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c8e2 RET 0x4 */
}
void fn_0044c92a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c92au, 1u, 0x56ull, 0x0ull);
    {   /* 0044c92a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c92bu, 1u, 0x57ull, 0x0ull);
    {   /* 0044c92b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c92cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c92c MOV EDI,ECX */
    s3_instruction(c, 0x0044c92eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c92e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c931u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c931 MOV ECX,ESI */
    s3_instruction(c, 0x0044c933u, 5u, 0xfffb682ee8ull, 0x0ull);
    {   /* 0044c933 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c938u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c938u);
    s3_instruction(c, 0x0044c938u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c938 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c93bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c93b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c93fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c93f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c941u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c941 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c944u, 3u, 0x44effull, 0x0ull);
    {   /* 0044c944 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c947u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c94c; }  /* 0044c947 JNE 0x44c94c */
    s3_instruction(c, 0x0044c949u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c949 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c94c: ;
    s3_instruction(c, 0x0044c94cu, 1u, 0x5full, 0x0ull);
    {   /* 0044c94c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c94du, 1u, 0x5eull, 0x0ull);
    {   /* 0044c94d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c94eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c94e RET 0x4 */
}
void fn_0044c996(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c996u, 1u, 0x56ull, 0x0ull);
    {   /* 0044c996 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c997u, 1u, 0x57ull, 0x0ull);
    {   /* 0044c997 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c998u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044c998 MOV EDI,ECX */
    s3_instruction(c, 0x0044c99au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044c99a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044c99du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044c99d MOV ECX,ESI */
    s3_instruction(c, 0x0044c99fu, 5u, 0xfffb67c2e8ull, 0x0ull);
    {   /* 0044c99f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c9a4u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044c9a4u);
    s3_instruction(c, 0x0044c9a4u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044c9a4 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044c9a7u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044c9a7 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044c9abu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044c9ab MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044c9adu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044c9ad MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044c9b0u, 3u, 0x44effull, 0x0ull);
    {   /* 0044c9b0 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044c9b3u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044c9b8; }  /* 0044c9b3 JNE 0x44c9b8 */
    s3_instruction(c, 0x0044c9b5u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044c9b5 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044c9b8: ;
    s3_instruction(c, 0x0044c9b8u, 1u, 0x5full, 0x0ull);
    {   /* 0044c9b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044c9b9u, 1u, 0x5eull, 0x0ull);
    {   /* 0044c9b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c9bau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c9ba RET 0x4 */
}
void fn_0044ca02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044ca02u, 1u, 0x56ull, 0x0ull);
    {   /* 0044ca02 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ca03u, 1u, 0x57ull, 0x0ull);
    {   /* 0044ca03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ca04u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044ca04 MOV EDI,ECX */
    s3_instruction(c, 0x0044ca06u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044ca06 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044ca09u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044ca09 MOV ECX,ESI */
    s3_instruction(c, 0x0044ca0bu, 5u, 0xfffb6756e8ull, 0x0ull);
    {   /* 0044ca0b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ca10u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044ca10u);
    s3_instruction(c, 0x0044ca10u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044ca10 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044ca13u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044ca13 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044ca17u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044ca17 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044ca19u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044ca19 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044ca1cu, 3u, 0x44effull, 0x0ull);
    {   /* 0044ca1c DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044ca1fu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044ca24; }  /* 0044ca1f JNE 0x44ca24 */
    s3_instruction(c, 0x0044ca21u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044ca21 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044ca24: ;
    s3_instruction(c, 0x0044ca24u, 1u, 0x5full, 0x0ull);
    {   /* 0044ca24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044ca25u, 1u, 0x5eull, 0x0ull);
    {   /* 0044ca25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044ca26u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044ca26 RET 0x4 */
}
void fn_0044ca6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044ca6eu, 1u, 0x56ull, 0x0ull);
    {   /* 0044ca6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ca6fu, 1u, 0x57ull, 0x0ull);
    {   /* 0044ca6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ca70u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044ca70 MOV EDI,ECX */
    s3_instruction(c, 0x0044ca72u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044ca72 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044ca75u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044ca75 MOV ECX,ESI */
    s3_instruction(c, 0x0044ca77u, 5u, 0xfffb66eae8ull, 0x0ull);
    {   /* 0044ca77 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ca7cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044ca7cu);
    s3_instruction(c, 0x0044ca7cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044ca7c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044ca7fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044ca7f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044ca83u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044ca83 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044ca85u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044ca85 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044ca88u, 3u, 0x44effull, 0x0ull);
    {   /* 0044ca88 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044ca8bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044ca90; }  /* 0044ca8b JNE 0x44ca90 */
    s3_instruction(c, 0x0044ca8du, 3u, 0x2683ull, 0x0ull);
    {   /* 0044ca8d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044ca90: ;
    s3_instruction(c, 0x0044ca90u, 1u, 0x5full, 0x0ull);
    {   /* 0044ca90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044ca91u, 1u, 0x5eull, 0x0ull);
    {   /* 0044ca91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044ca92u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044ca92 RET 0x4 */
}
void fn_0044cada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cadau, 1u, 0x56ull, 0x0ull);
    {   /* 0044cada PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cadbu, 1u, 0x57ull, 0x0ull);
    {   /* 0044cadb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cadcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044cadc MOV EDI,ECX */
    s3_instruction(c, 0x0044cadeu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044cade LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044cae1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044cae1 MOV ECX,ESI */
    s3_instruction(c, 0x0044cae3u, 5u, 0xfffb667ee8ull, 0x0ull);
    {   /* 0044cae3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cae8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044cae8u);
    s3_instruction(c, 0x0044cae8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044cae8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044caebu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044caeb MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044caefu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044caef MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044caf1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044caf1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044caf4u, 3u, 0x44effull, 0x0ull);
    {   /* 0044caf4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044caf7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044cafc; }  /* 0044caf7 JNE 0x44cafc */
    s3_instruction(c, 0x0044caf9u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044caf9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044cafc: ;
    s3_instruction(c, 0x0044cafcu, 1u, 0x5full, 0x0ull);
    {   /* 0044cafc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044cafdu, 1u, 0x5eull, 0x0ull);
    {   /* 0044cafd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044cafeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044cafe RET 0x4 */
}
void fn_0044cb46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cb46u, 1u, 0x56ull, 0x0ull);
    {   /* 0044cb46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cb47u, 1u, 0x57ull, 0x0ull);
    {   /* 0044cb47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cb48u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044cb48 MOV EDI,ECX */
    s3_instruction(c, 0x0044cb4au, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044cb4a LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044cb4du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044cb4d MOV ECX,ESI */
    s3_instruction(c, 0x0044cb4fu, 5u, 0xfffb6612e8ull, 0x0ull);
    {   /* 0044cb4f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cb54u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044cb54u);
    s3_instruction(c, 0x0044cb54u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044cb54 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044cb57u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044cb57 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044cb5bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044cb5b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044cb5du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044cb5d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044cb60u, 3u, 0x44effull, 0x0ull);
    {   /* 0044cb60 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044cb63u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044cb68; }  /* 0044cb63 JNE 0x44cb68 */
    s3_instruction(c, 0x0044cb65u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044cb65 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044cb68: ;
    s3_instruction(c, 0x0044cb68u, 1u, 0x5full, 0x0ull);
    {   /* 0044cb68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044cb69u, 1u, 0x5eull, 0x0ull);
    {   /* 0044cb69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044cb6au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044cb6a RET 0x4 */
}
void fn_0044cbb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cbb2u, 1u, 0x56ull, 0x0ull);
    {   /* 0044cbb2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cbb3u, 1u, 0x57ull, 0x0ull);
    {   /* 0044cbb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cbb4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044cbb4 MOV EDI,ECX */
    s3_instruction(c, 0x0044cbb6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044cbb6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044cbb9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044cbb9 MOV ECX,ESI */
    s3_instruction(c, 0x0044cbbbu, 5u, 0xfffb65a6e8ull, 0x0ull);
    {   /* 0044cbbb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cbc0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044cbc0u);
    s3_instruction(c, 0x0044cbc0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044cbc0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044cbc3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044cbc3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044cbc7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044cbc7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044cbc9u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044cbc9 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044cbccu, 3u, 0x44effull, 0x0ull);
    {   /* 0044cbcc DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044cbcfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044cbd4; }  /* 0044cbcf JNE 0x44cbd4 */
    s3_instruction(c, 0x0044cbd1u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044cbd1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044cbd4: ;
    s3_instruction(c, 0x0044cbd4u, 1u, 0x5full, 0x0ull);
    {   /* 0044cbd4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044cbd5u, 1u, 0x5eull, 0x0ull);
    {   /* 0044cbd5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044cbd6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044cbd6 RET 0x4 */
}
void fn_0044cc1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cc1eu, 1u, 0x56ull, 0x0ull);
    {   /* 0044cc1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cc1fu, 1u, 0x57ull, 0x0ull);
    {   /* 0044cc1f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cc20u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044cc20 MOV EDI,ECX */
    s3_instruction(c, 0x0044cc22u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044cc22 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044cc25u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044cc25 MOV ECX,ESI */
    s3_instruction(c, 0x0044cc27u, 5u, 0xfffb653ae8ull, 0x0ull);
    {   /* 0044cc27 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cc2cu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044cc2cu);
    s3_instruction(c, 0x0044cc2cu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044cc2c MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044cc2fu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044cc2f MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044cc33u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044cc33 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044cc35u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044cc35 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044cc38u, 3u, 0x44effull, 0x0ull);
    {   /* 0044cc38 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044cc3bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044cc40; }  /* 0044cc3b JNE 0x44cc40 */
    s3_instruction(c, 0x0044cc3du, 3u, 0x2683ull, 0x0ull);
    {   /* 0044cc3d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044cc40: ;
    s3_instruction(c, 0x0044cc40u, 1u, 0x5full, 0x0ull);
    {   /* 0044cc40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044cc41u, 1u, 0x5eull, 0x0ull);
    {   /* 0044cc41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044cc42u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044cc42 RET 0x4 */
}
void fn_0044cc8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cc8au, 1u, 0x56ull, 0x0ull);
    {   /* 0044cc8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cc8bu, 1u, 0x57ull, 0x0ull);
    {   /* 0044cc8b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cc8cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044cc8c MOV EDI,ECX */
    s3_instruction(c, 0x0044cc8eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044cc8e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044cc91u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044cc91 MOV ECX,ESI */
    s3_instruction(c, 0x0044cc93u, 5u, 0xfffb64cee8ull, 0x0ull);
    {   /* 0044cc93 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cc98u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044cc98u);
    s3_instruction(c, 0x0044cc98u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044cc98 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044cc9bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044cc9b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044cc9fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044cc9f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044cca1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044cca1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044cca4u, 3u, 0x44effull, 0x0ull);
    {   /* 0044cca4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044cca7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044ccac; }  /* 0044cca7 JNE 0x44ccac */
    s3_instruction(c, 0x0044cca9u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044cca9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044ccac: ;
    s3_instruction(c, 0x0044ccacu, 1u, 0x5full, 0x0ull);
    {   /* 0044ccac POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044ccadu, 1u, 0x5eull, 0x0ull);
    {   /* 0044ccad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044ccaeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044ccae RET 0x4 */
}
void fn_0044ccf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044ccf6u, 1u, 0x56ull, 0x0ull);
    {   /* 0044ccf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ccf7u, 1u, 0x57ull, 0x0ull);
    {   /* 0044ccf7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ccf8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044ccf8 MOV EDI,ECX */
    s3_instruction(c, 0x0044ccfau, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0044ccfa LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044ccfdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044ccfd MOV ECX,ESI */
    s3_instruction(c, 0x0044ccffu, 5u, 0xfffb6462e8ull, 0x0ull);
    {   /* 0044ccff CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cd04u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0044cd04u);
    s3_instruction(c, 0x0044cd04u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0044cd04 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0044cd07u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0044cd07 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044cd0bu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0044cd0b MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0044cd0du, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0044cd0d MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0044cd10u, 3u, 0x44effull, 0x0ull);
    {   /* 0044cd10 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0044cd13u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044cd18; }  /* 0044cd13 JNE 0x44cd18 */
    s3_instruction(c, 0x0044cd15u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044cd15 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044cd18: ;
    s3_instruction(c, 0x0044cd18u, 1u, 0x5full, 0x0ull);
    {   /* 0044cd18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044cd19u, 1u, 0x5eull, 0x0ull);
    {   /* 0044cd19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044cd1au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044cd1a RET 0x4 */
}
void fn_0044d3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d3a8u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d3a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d3a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d3a9 MOV ESI,ECX */
    s3_instruction(c, 0x0044d3abu, 5u, 0x2d0e8ull, 0x0ull);
    {   /* 0044d3ab CALL 0x44d680 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d3b0u);
        CALL_FN(0044d680);
    }
    s3_verify_return(c, 0x0044d3b0u);
    s3_instruction(c, 0x0044d3b0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d3b0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d3b5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d3c3; }  /* 0044d3b5 JE 0x44d3c3 */
    s3_instruction(c, 0x0044d3b7u, 6u, 0xbf6bec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6becu);  /* 0044d3b7 MOV ECX,dword ptr [0xbf6bec] */
    s3_instruction(c, 0x0044d3bdu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d3bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d3beu, 5u, 0xfffff207e8ull, 0x0ull);
    {   /* 0044d3be CALL 0x44c5ca */
        c->r[4] -= 4; wr32(c->r[4], 0x44d3c3u);
        CALL_FN(0044c5ca);
    }
    s3_verify_return(c, 0x0044d3c3u);
L_0044d3c3: ;
    s3_instruction(c, 0x0044d3c3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d3c3 MOV EAX,ESI */
    s3_instruction(c, 0x0044d3c5u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d3c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d3c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d3c6 RET 0x4 */
}
void fn_0044d3c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d3c9u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d3c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d3cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d3ca MOV ESI,ECX */
    s3_instruction(c, 0x0044d3ccu, 5u, 0x2ffe8ull, 0x0ull);
    {   /* 0044d3cc CALL 0x44d6d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d3d1u);
        CALL_FN(0044d6d0);
    }
    s3_verify_return(c, 0x0044d3d1u);
    s3_instruction(c, 0x0044d3d1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d3d1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d3d6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d3e4; }  /* 0044d3d6 JE 0x44d3e4 */
    s3_instruction(c, 0x0044d3d8u, 6u, 0xbf6a700d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a70u);  /* 0044d3d8 MOV ECX,dword ptr [0xbf6a70] */
    s3_instruction(c, 0x0044d3deu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d3de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d3dfu, 5u, 0xfffff252e8ull, 0x0ull);
    {   /* 0044d3df CALL 0x44c636 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d3e4u);
        CALL_FN(0044c636);
    }
    s3_verify_return(c, 0x0044d3e4u);
L_0044d3e4: ;
    s3_instruction(c, 0x0044d3e4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d3e4 MOV EAX,ESI */
    s3_instruction(c, 0x0044d3e6u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d3e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d3e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d3e7 RET 0x4 */
}
void fn_0044d3ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d3eau, 1u, 0x56ull, 0x0ull);
    {   /* 0044d3ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d3ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d3eb MOV ESI,ECX */
    s3_instruction(c, 0x0044d3edu, 5u, 0x339e8ull, 0x0ull);
    {   /* 0044d3ed CALL 0x44d72b */
        c->r[4] -= 4; wr32(c->r[4], 0x44d3f2u);
        CALL_FN(0044d72b);
    }
    s3_verify_return(c, 0x0044d3f2u);
    s3_instruction(c, 0x0044d3f2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d3f2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d3f7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d405; }  /* 0044d3f7 JE 0x44d405 */
    s3_instruction(c, 0x0044d3f9u, 6u, 0xbf6a6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a6cu);  /* 0044d3f9 MOV ECX,dword ptr [0xbf6a6c] */
    s3_instruction(c, 0x0044d3ffu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d3ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d400u, 5u, 0xfffff29de8ull, 0x0ull);
    {   /* 0044d400 CALL 0x44c6a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d405u);
        CALL_FN(0044c6a2);
    }
    s3_verify_return(c, 0x0044d405u);
L_0044d405: ;
    s3_instruction(c, 0x0044d405u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d405 MOV EAX,ESI */
    s3_instruction(c, 0x0044d407u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d407 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d408u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d408 RET 0x4 */
}
void fn_0044d40b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d40bu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d40b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d40cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d40c MOV ESI,ECX */
    s3_instruction(c, 0x0044d40eu, 5u, 0x368e8ull, 0x0ull);
    {   /* 0044d40e CALL 0x44d77b */
        c->r[4] -= 4; wr32(c->r[4], 0x44d413u);
        CALL_FN(0044d77b);
    }
    s3_verify_return(c, 0x0044d413u);
    s3_instruction(c, 0x0044d413u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d413 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d418u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d426; }  /* 0044d418 JE 0x44d426 */
    s3_instruction(c, 0x0044d41au, 6u, 0xbf6a680d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a68u);  /* 0044d41a MOV ECX,dword ptr [0xbf6a68] */
    s3_instruction(c, 0x0044d420u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d420 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d421u, 5u, 0xfffff2e8e8ull, 0x0ull);
    {   /* 0044d421 CALL 0x44c70e */
        c->r[4] -= 4; wr32(c->r[4], 0x44d426u);
        CALL_FN(0044c70e);
    }
    s3_verify_return(c, 0x0044d426u);
L_0044d426: ;
    s3_instruction(c, 0x0044d426u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d426 MOV EAX,ESI */
    s3_instruction(c, 0x0044d428u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d428 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d429u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d429 RET 0x4 */
}
void fn_0044d42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d42cu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d42c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d42du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d42d MOV ESI,ECX */
    s3_instruction(c, 0x0044d42fu, 5u, 0x397e8ull, 0x0ull);
    {   /* 0044d42f CALL 0x44d7cb */
        c->r[4] -= 4; wr32(c->r[4], 0x44d434u);
        CALL_FN(0044d7cb);
    }
    s3_verify_return(c, 0x0044d434u);
    s3_instruction(c, 0x0044d434u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d434 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d439u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d447; }  /* 0044d439 JE 0x44d447 */
    s3_instruction(c, 0x0044d43bu, 6u, 0xbf6a640d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a64u);  /* 0044d43b MOV ECX,dword ptr [0xbf6a64] */
    s3_instruction(c, 0x0044d441u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d441 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d442u, 5u, 0xfffff333e8ull, 0x0ull);
    {   /* 0044d442 CALL 0x44c77a */
        c->r[4] -= 4; wr32(c->r[4], 0x44d447u);
        CALL_FN(0044c77a);
    }
    s3_verify_return(c, 0x0044d447u);
L_0044d447: ;
    s3_instruction(c, 0x0044d447u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d447 MOV EAX,ESI */
    s3_instruction(c, 0x0044d449u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d449 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d44au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d44a RET 0x4 */
}
void fn_0044d44d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d44du, 1u, 0x56ull, 0x0ull);
    {   /* 0044d44d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d44eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d44e MOV ESI,ECX */
    s3_instruction(c, 0x0044d450u, 5u, 0x425e8ull, 0x0ull);
    {   /* 0044d450 CALL 0x44d87a */
        c->r[4] -= 4; wr32(c->r[4], 0x44d455u);
        CALL_FN(0044d87a);
    }
    s3_verify_return(c, 0x0044d455u);
    s3_instruction(c, 0x0044d455u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d455 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d45au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d468; }  /* 0044d45a JE 0x44d468 */
    s3_instruction(c, 0x0044d45cu, 6u, 0xbf6a600d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a60u);  /* 0044d45c MOV ECX,dword ptr [0xbf6a60] */
    s3_instruction(c, 0x0044d462u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d462 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d463u, 5u, 0xfffff37ee8ull, 0x0ull);
    {   /* 0044d463 CALL 0x44c7e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d468u);
        CALL_FN(0044c7e6);
    }
    s3_verify_return(c, 0x0044d468u);
L_0044d468: ;
    s3_instruction(c, 0x0044d468u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d468 MOV EAX,ESI */
    s3_instruction(c, 0x0044d46au, 1u, 0x5eull, 0x0ull);
    {   /* 0044d46a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d46bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d46b RET 0x4 */
}
void fn_0044d46e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d46eu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d46e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d46fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d46f MOV ESI,ECX */
    s3_instruction(c, 0x0044d471u, 5u, 0x489e8ull, 0x0ull);
    {   /* 0044d471 CALL 0x44d8ff */
        c->r[4] -= 4; wr32(c->r[4], 0x44d476u);
        CALL_FN(0044d8ff);
    }
    s3_verify_return(c, 0x0044d476u);
    s3_instruction(c, 0x0044d476u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d476 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d47bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d489; }  /* 0044d47b JE 0x44d489 */
    s3_instruction(c, 0x0044d47du, 6u, 0xbf6a5c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a5cu);  /* 0044d47d MOV ECX,dword ptr [0xbf6a5c] */
    s3_instruction(c, 0x0044d483u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d483 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d484u, 5u, 0xfffff3c9e8ull, 0x0ull);
    {   /* 0044d484 CALL 0x44c852 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d489u);
        CALL_FN(0044c852);
    }
    s3_verify_return(c, 0x0044d489u);
L_0044d489: ;
    s3_instruction(c, 0x0044d489u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d489 MOV EAX,ESI */
    s3_instruction(c, 0x0044d48bu, 1u, 0x5eull, 0x0ull);
    {   /* 0044d48b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d48cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d48c RET 0x4 */
}
void fn_0044d4dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d4ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d4dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d4deu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d4de MOV ESI,ECX */
    s3_instruction(c, 0x0044d4e0u, 5u, 0x4c7e8ull, 0x0ull);
    {   /* 0044d4e0 CALL 0x44d9ac */
        c->r[4] -= 4; wr32(c->r[4], 0x44d4e5u);
        CALL_FN(0044d9ac);
    }
    s3_verify_return(c, 0x0044d4e5u);
    s3_instruction(c, 0x0044d4e5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d4e5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d4eau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d4f8; }  /* 0044d4ea JE 0x44d4f8 */
    s3_instruction(c, 0x0044d4ecu, 6u, 0xbf6a580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a58u);  /* 0044d4ec MOV ECX,dword ptr [0xbf6a58] */
    s3_instruction(c, 0x0044d4f2u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d4f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d4f3u, 5u, 0xfffff3c6e8ull, 0x0ull);
    {   /* 0044d4f3 CALL 0x44c8be */
        c->r[4] -= 4; wr32(c->r[4], 0x44d4f8u);
        CALL_FN(0044c8be);
    }
    s3_verify_return(c, 0x0044d4f8u);
L_0044d4f8: ;
    s3_instruction(c, 0x0044d4f8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d4f8 MOV EAX,ESI */
    s3_instruction(c, 0x0044d4fau, 1u, 0x5eull, 0x0ull);
    {   /* 0044d4fa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d4fbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d4fb RET 0x4 */
}
void fn_0044d523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d523u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d523 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d524u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d524 MOV ESI,ECX */
    s3_instruction(c, 0x0044d526u, 5u, 0x563e8ull, 0x0ull);
    {   /* 0044d526 CALL 0x44da8e */
        c->r[4] -= 4; wr32(c->r[4], 0x44d52bu);
        CALL_FN(0044da8e);
    }
    s3_verify_return(c, 0x0044d52bu);
    s3_instruction(c, 0x0044d52bu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d52b TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d530u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d53e; }  /* 0044d530 JE 0x44d53e */
    s3_instruction(c, 0x0044d532u, 6u, 0xbf6a540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a54u);  /* 0044d532 MOV ECX,dword ptr [0xbf6a54] */
    s3_instruction(c, 0x0044d538u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d538 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d539u, 5u, 0xfffff3ece8ull, 0x0ull);
    {   /* 0044d539 CALL 0x44c92a */
        c->r[4] -= 4; wr32(c->r[4], 0x44d53eu);
        CALL_FN(0044c92a);
    }
    s3_verify_return(c, 0x0044d53eu);
L_0044d53e: ;
    s3_instruction(c, 0x0044d53eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d53e MOV EAX,ESI */
    s3_instruction(c, 0x0044d540u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d540 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d541u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d541 RET 0x4 */
}
void fn_0044d544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d544u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d544 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d545u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d545 MOV ESI,ECX */
    s3_instruction(c, 0x0044d547u, 5u, 0x592e8ull, 0x0ull);
    {   /* 0044d547 CALL 0x44dade */
        c->r[4] -= 4; wr32(c->r[4], 0x44d54cu);
        CALL_FN(0044dade);
    }
    s3_verify_return(c, 0x0044d54cu);
    s3_instruction(c, 0x0044d54cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d54c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d551u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d55f; }  /* 0044d551 JE 0x44d55f */
    s3_instruction(c, 0x0044d553u, 6u, 0xbf6a500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a50u);  /* 0044d553 MOV ECX,dword ptr [0xbf6a50] */
    s3_instruction(c, 0x0044d559u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d559 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d55au, 5u, 0xfffff437e8ull, 0x0ull);
    {   /* 0044d55a CALL 0x44c996 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d55fu);
        CALL_FN(0044c996);
    }
    s3_verify_return(c, 0x0044d55fu);
L_0044d55f: ;
    s3_instruction(c, 0x0044d55fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d55f MOV EAX,ESI */
    s3_instruction(c, 0x0044d561u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d561 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d562u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d562 RET 0x4 */
}
void fn_0044d565(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d565u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d565 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d566u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d566 MOV ESI,ECX */
    s3_instruction(c, 0x0044d568u, 5u, 0x5bce8ull, 0x0ull);
    {   /* 0044d568 CALL 0x44db29 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d56du);
        CALL_FN(0044db29);
    }
    s3_verify_return(c, 0x0044d56du);
    s3_instruction(c, 0x0044d56du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d56d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d572u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d580; }  /* 0044d572 JE 0x44d580 */
    s3_instruction(c, 0x0044d574u, 6u, 0xbf6a4c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a4cu);  /* 0044d574 MOV ECX,dword ptr [0xbf6a4c] */
    s3_instruction(c, 0x0044d57au, 1u, 0x56ull, 0x0ull);
    {   /* 0044d57a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d57bu, 5u, 0xfffff482e8ull, 0x0ull);
    {   /* 0044d57b CALL 0x44ca02 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d580u);
        CALL_FN(0044ca02);
    }
    s3_verify_return(c, 0x0044d580u);
L_0044d580: ;
    s3_instruction(c, 0x0044d580u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d580 MOV EAX,ESI */
    s3_instruction(c, 0x0044d582u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d582 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d583u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d583 RET 0x4 */
}
void fn_0044d586(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d586u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d586 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d587u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d587 MOV ESI,ECX */
    s3_instruction(c, 0x0044d589u, 5u, 0x5e6e8ull, 0x0ull);
    {   /* 0044d589 CALL 0x44db74 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d58eu);
        CALL_FN(0044db74);
    }
    s3_verify_return(c, 0x0044d58eu);
    s3_instruction(c, 0x0044d58eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d58e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d593u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d5a1; }  /* 0044d593 JE 0x44d5a1 */
    s3_instruction(c, 0x0044d595u, 6u, 0xbf6a480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a48u);  /* 0044d595 MOV ECX,dword ptr [0xbf6a48] */
    s3_instruction(c, 0x0044d59bu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d59b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d59cu, 5u, 0xfffff4cde8ull, 0x0ull);
    {   /* 0044d59c CALL 0x44ca6e */
        c->r[4] -= 4; wr32(c->r[4], 0x44d5a1u);
        CALL_FN(0044ca6e);
    }
    s3_verify_return(c, 0x0044d5a1u);
L_0044d5a1: ;
    s3_instruction(c, 0x0044d5a1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d5a1 MOV EAX,ESI */
    s3_instruction(c, 0x0044d5a3u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d5a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d5a4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d5a4 RET 0x4 */
}
void fn_0044d5a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d5a7u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d5a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d5a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d5a8 MOV ESI,ECX */
    s3_instruction(c, 0x0044d5aau, 5u, 0x632e8ull, 0x0ull);
    {   /* 0044d5aa CALL 0x44dbe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d5afu);
        CALL_FN(0044dbe1);
    }
    s3_verify_return(c, 0x0044d5afu);
    s3_instruction(c, 0x0044d5afu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d5af TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d5b4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d5c2; }  /* 0044d5b4 JE 0x44d5c2 */
    s3_instruction(c, 0x0044d5b6u, 6u, 0xbf6a440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a44u);  /* 0044d5b6 MOV ECX,dword ptr [0xbf6a44] */
    s3_instruction(c, 0x0044d5bcu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d5bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d5bdu, 5u, 0xfffff518e8ull, 0x0ull);
    {   /* 0044d5bd CALL 0x44cada */
        c->r[4] -= 4; wr32(c->r[4], 0x44d5c2u);
        CALL_FN(0044cada);
    }
    s3_verify_return(c, 0x0044d5c2u);
L_0044d5c2: ;
    s3_instruction(c, 0x0044d5c2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d5c2 MOV EAX,ESI */
    s3_instruction(c, 0x0044d5c4u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d5c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d5c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d5c5 RET 0x4 */
}
void fn_0044d5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d5c8u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d5c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d5c9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d5c9 MOV ESI,ECX */
    s3_instruction(c, 0x0044d5cbu, 5u, 0x65ce8ull, 0x0ull);
    {   /* 0044d5cb CALL 0x44dc2c */
        c->r[4] -= 4; wr32(c->r[4], 0x44d5d0u);
        CALL_FN(0044dc2c);
    }
    s3_verify_return(c, 0x0044d5d0u);
    s3_instruction(c, 0x0044d5d0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d5d0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d5d5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d5e3; }  /* 0044d5d5 JE 0x44d5e3 */
    s3_instruction(c, 0x0044d5d7u, 6u, 0xbf6a400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a40u);  /* 0044d5d7 MOV ECX,dword ptr [0xbf6a40] */
    s3_instruction(c, 0x0044d5ddu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d5dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d5deu, 5u, 0xfffff563e8ull, 0x0ull);
    {   /* 0044d5de CALL 0x44cb46 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d5e3u);
        CALL_FN(0044cb46);
    }
    s3_verify_return(c, 0x0044d5e3u);
L_0044d5e3: ;
    s3_instruction(c, 0x0044d5e3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d5e3 MOV EAX,ESI */
    s3_instruction(c, 0x0044d5e5u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d5e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d5e6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d5e6 RET 0x4 */
}
void fn_0044d5e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d5e9u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d5e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d5eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d5ea MOV ESI,ECX */
    s3_instruction(c, 0x0044d5ecu, 5u, 0x686e8ull, 0x0ull);
    {   /* 0044d5ec CALL 0x44dc77 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d5f1u);
        CALL_FN(0044dc77);
    }
    s3_verify_return(c, 0x0044d5f1u);
    s3_instruction(c, 0x0044d5f1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d5f1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d5f6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d604; }  /* 0044d5f6 JE 0x44d604 */
    s3_instruction(c, 0x0044d5f8u, 6u, 0xbf6a3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a3cu);  /* 0044d5f8 MOV ECX,dword ptr [0xbf6a3c] */
    s3_instruction(c, 0x0044d5feu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d5fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d5ffu, 5u, 0xfffff5aee8ull, 0x0ull);
    {   /* 0044d5ff CALL 0x44cbb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d604u);
        CALL_FN(0044cbb2);
    }
    s3_verify_return(c, 0x0044d604u);
L_0044d604: ;
    s3_instruction(c, 0x0044d604u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d604 MOV EAX,ESI */
    s3_instruction(c, 0x0044d606u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d606 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d607u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d607 RET 0x4 */
}
void fn_0044d61d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d61du, 1u, 0x56ull, 0x0ull);
    {   /* 0044d61d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d61eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d61e MOV ESI,ECX */
    s3_instruction(c, 0x0044d620u, 5u, 0x70ce8ull, 0x0ull);
    {   /* 0044d620 CALL 0x44dd31 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d625u);
        CALL_FN(0044dd31);
    }
    s3_verify_return(c, 0x0044d625u);
    s3_instruction(c, 0x0044d625u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d625 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d62au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d638; }  /* 0044d62a JE 0x44d638 */
    s3_instruction(c, 0x0044d62cu, 6u, 0xbf6a380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a38u);  /* 0044d62c MOV ECX,dword ptr [0xbf6a38] */
    s3_instruction(c, 0x0044d632u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d632 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d633u, 5u, 0xfffff5e6e8ull, 0x0ull);
    {   /* 0044d633 CALL 0x44cc1e */
        c->r[4] -= 4; wr32(c->r[4], 0x44d638u);
        CALL_FN(0044cc1e);
    }
    s3_verify_return(c, 0x0044d638u);
L_0044d638: ;
    s3_instruction(c, 0x0044d638u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d638 MOV EAX,ESI */
    s3_instruction(c, 0x0044d63au, 1u, 0x5eull, 0x0ull);
    {   /* 0044d63a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d63bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d63b RET 0x4 */
}
void fn_0044d63e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d63eu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d63e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d63fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d63f MOV ESI,ECX */
    s3_instruction(c, 0x0044d641u, 5u, 0x790e8ull, 0x0ull);
    {   /* 0044d641 CALL 0x44ddd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d646u);
        CALL_FN(0044ddd6);
    }
    s3_verify_return(c, 0x0044d646u);
    s3_instruction(c, 0x0044d646u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d646 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d64bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d659; }  /* 0044d64b JE 0x44d659 */
    s3_instruction(c, 0x0044d64du, 6u, 0xbf6a340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a34u);  /* 0044d64d MOV ECX,dword ptr [0xbf6a34] */
    s3_instruction(c, 0x0044d653u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d653 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d654u, 5u, 0xfffff631e8ull, 0x0ull);
    {   /* 0044d654 CALL 0x44cc8a */
        c->r[4] -= 4; wr32(c->r[4], 0x44d659u);
        CALL_FN(0044cc8a);
    }
    s3_verify_return(c, 0x0044d659u);
L_0044d659: ;
    s3_instruction(c, 0x0044d659u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d659 MOV EAX,ESI */
    s3_instruction(c, 0x0044d65bu, 1u, 0x5eull, 0x0ull);
    {   /* 0044d65b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d65cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d65c RET 0x4 */
}
void fn_0044d65f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d65fu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d65f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d660u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d660 MOV ESI,ECX */
    s3_instruction(c, 0x0044d662u, 5u, 0x7bfe8ull, 0x0ull);
    {   /* 0044d662 CALL 0x44de26 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d667u);
        CALL_FN(0044de26);
    }
    s3_verify_return(c, 0x0044d667u);
    s3_instruction(c, 0x0044d667u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044d667 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d66cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d67a; }  /* 0044d66c JE 0x44d67a */
    s3_instruction(c, 0x0044d66eu, 6u, 0xbf6a300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a30u);  /* 0044d66e MOV ECX,dword ptr [0xbf6a30] */
    s3_instruction(c, 0x0044d674u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d674 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d675u, 5u, 0xfffff67ce8ull, 0x0ull);
    {   /* 0044d675 CALL 0x44ccf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d67au);
        CALL_FN(0044ccf6);
    }
    s3_verify_return(c, 0x0044d67au);
L_0044d67a: ;
    s3_instruction(c, 0x0044d67au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d67a MOV EAX,ESI */
    s3_instruction(c, 0x0044d67cu, 1u, 0x5eull, 0x0ull);
    {   /* 0044d67c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d67du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044d67d RET 0x4 */
}
void fn_0044d680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d680u, 5u, 0xa7b700b8ull, 0x0ull);
    c->r[0] = 0xa7b700u;  /* 0044d680 MOV EAX,0xa7b700 */
    s3_instruction(c, 0x0044d685u, 5u, 0x61350ee8ull, 0x0ull);
    {   /* 0044d685 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d68au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d68au);
    s3_instruction(c, 0x0044d68au, 1u, 0x51ull, 0x0ull);
    {   /* 0044d68a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d68bu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d68b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d68cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d68c MOV ESI,ECX */
    s3_instruction(c, 0x0044d68eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d68e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d691u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0044d691 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044d694u, 2u, 0xc085ull, 0x0ull);
    {   /* 0044d694 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d696u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044d696 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d69du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d6a5; }  /* 0044d69d JE 0x44d6a5 */
    s3_instruction(c, 0x0044d69fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044d69f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044d6a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0044d6a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d6a2u, 3u, 0x851ffull, 0x0ull);
    {   /* 0044d6a2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44d6a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044d6a5u);
L_0044d6a5: ;
    s3_instruction(c, 0x0044d6a5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d6a5 MOV EAX,ESI */
    s3_instruction(c, 0x0044d6a7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044d6a7 NEG EAX */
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
    s3_instruction(c, 0x0044d6a9u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044d6a9 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044d6acu, 2u, 0xc01bull, 0x0ull);
    {   /* 0044d6ac SBB EAX,EAX */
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
    s3_instruction(c, 0x0044d6aeu, 2u, 0xc123ull, 0x0ull);
    {   /* 0044d6ae AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d6b0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d6b0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d6b3u, 6u, 0xaf12f800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf12f8u));  /* 0044d6b3 MOV dword ptr [EAX],0xaf12f8 */
    s3_instruction(c, 0x0044d6b9u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d6b9 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d6bfu, 1u, 0x5eull, 0x0ull);
    {   /* 0044d6bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d6c0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d6c0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d6c7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d6c7 LEAVE */
    s3_instruction(c, 0x0044d6c8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d6c8 RET */
}
void fn_0044d6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d6d0u, 5u, 0xa7b728b8ull, 0x0ull);
    c->r[0] = 0xa7b728u;  /* 0044d6d0 MOV EAX,0xa7b728 */
    s3_instruction(c, 0x0044d6d5u, 5u, 0x6134bee8ull, 0x0ull);
    {   /* 0044d6d5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d6dau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d6dau);
    s3_instruction(c, 0x0044d6dau, 1u, 0x51ull, 0x0ull);
    {   /* 0044d6da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d6dbu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d6db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d6dcu, 1u, 0x57ull, 0x0ull);
    {   /* 0044d6dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d6ddu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044d6dd MOV EDI,ECX */
    s3_instruction(c, 0x0044d6dfu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0044d6df MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0044d6e2u, 4u, 0x147f83ull, 0x0ull);
    {   /* 0044d6e2 CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x0044d6e6u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 0044d6e6 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x0044d6e9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044d6e9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d6f0u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d6ff; }  /* 0044d6f0 JE 0x44d6ff */
    s3_instruction(c, 0x0044d6f2u, 2u, 0x6aull, 0x0ull);
    {   /* 0044d6f2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d6f4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0044d6f4 MOV ECX,ESI */
    s3_instruction(c, 0x0044d6f6u, 5u, 0xffff83d1e8ull, 0x0ull);
    {   /* 0044d6f6 CALL 0x445acc */
        c->r[4] -= 4; wr32(c->r[4], 0x44d6fbu);
        recomp_call(c, 0x445accu);
    }
    s3_verify_return(c, 0x0044d6fbu);
    s3_instruction(c, 0x0044d6fbu, 4u, 0x46683ull, 0x0ull);
    {   /* 0044d6fb AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044d6ff: ;
    s3_instruction(c, 0x0044d6ffu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0044d6ff MOV EAX,EDI */
    s3_instruction(c, 0x0044d701u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044d701 NEG EAX */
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
    s3_instruction(c, 0x0044d703u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 0044d703 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0044d706u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044d706 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044d708u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044d708 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d70au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d70a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d70du, 6u, 0xaf130400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1304u));  /* 0044d70d MOV dword ptr [EAX],0xaf1304 */
    s3_instruction(c, 0x0044d713u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 0044d713 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x0044d719u, 1u, 0x5full, 0x0ull);
    {   /* 0044d719 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044d71au, 1u, 0x5eull, 0x0ull);
    {   /* 0044d71a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d71bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d71b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d722u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d722 LEAVE */
    s3_instruction(c, 0x0044d723u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d723 RET */
}
void fn_0044d72b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d72bu, 5u, 0xa7b750b8ull, 0x0ull);
    c->r[0] = 0xa7b750u;  /* 0044d72b MOV EAX,0xa7b750 */
    s3_instruction(c, 0x0044d730u, 5u, 0x613463e8ull, 0x0ull);
    {   /* 0044d730 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d735u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d735u);
    s3_instruction(c, 0x0044d735u, 1u, 0x51ull, 0x0ull);
    {   /* 0044d735 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d736u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d736 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d737u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d737 MOV ESI,ECX */
    s3_instruction(c, 0x0044d739u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d739 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d73cu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0044d73c MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044d73fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0044d73f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d741u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044d741 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d748u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d750; }  /* 0044d748 JE 0x44d750 */
    s3_instruction(c, 0x0044d74au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044d74a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044d74cu, 1u, 0x50ull, 0x0ull);
    {   /* 0044d74c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d74du, 3u, 0x851ffull, 0x0ull);
    {   /* 0044d74d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44d750u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044d750u);
L_0044d750: ;
    s3_instruction(c, 0x0044d750u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d750 MOV EAX,ESI */
    s3_instruction(c, 0x0044d752u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044d752 NEG EAX */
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
    s3_instruction(c, 0x0044d754u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044d754 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044d757u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044d757 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044d759u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044d759 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d75bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d75b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d75eu, 6u, 0xaf131000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1310u));  /* 0044d75e MOV dword ptr [EAX],0xaf1310 */
    s3_instruction(c, 0x0044d764u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d764 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d76au, 1u, 0x5eull, 0x0ull);
    {   /* 0044d76a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d76bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d76b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d772u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d772 LEAVE */
    s3_instruction(c, 0x0044d773u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d773 RET */
}
void fn_0044d77b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d77bu, 5u, 0xa7b778b8ull, 0x0ull);
    c->r[0] = 0xa7b778u;  /* 0044d77b MOV EAX,0xa7b778 */
    s3_instruction(c, 0x0044d780u, 5u, 0x613413e8ull, 0x0ull);
    {   /* 0044d780 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d785u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d785u);
    s3_instruction(c, 0x0044d785u, 1u, 0x51ull, 0x0ull);
    {   /* 0044d785 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d786u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d786 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d787u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d787 MOV ESI,ECX */
    s3_instruction(c, 0x0044d789u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d789 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d78cu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0044d78c MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0044d78fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0044d78f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d791u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044d791 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d798u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d7a0; }  /* 0044d798 JE 0x44d7a0 */
    s3_instruction(c, 0x0044d79au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044d79a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044d79cu, 1u, 0x50ull, 0x0ull);
    {   /* 0044d79c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d79du, 3u, 0x851ffull, 0x0ull);
    {   /* 0044d79d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44d7a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044d7a0u);
L_0044d7a0: ;
    s3_instruction(c, 0x0044d7a0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d7a0 MOV EAX,ESI */
    s3_instruction(c, 0x0044d7a2u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044d7a2 NEG EAX */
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
    s3_instruction(c, 0x0044d7a4u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044d7a4 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044d7a7u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044d7a7 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044d7a9u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044d7a9 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d7abu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d7ab MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d7aeu, 6u, 0xaf131c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf131cu));  /* 0044d7ae MOV dword ptr [EAX],0xaf131c */
    s3_instruction(c, 0x0044d7b4u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d7b4 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d7bau, 1u, 0x5eull, 0x0ull);
    {   /* 0044d7ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d7bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d7bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d7c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d7c2 LEAVE */
    s3_instruction(c, 0x0044d7c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d7c3 RET */
}
void fn_0044d7cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d7cbu, 5u, 0xa7b7a0b8ull, 0x0ull);
    c->r[0] = 0xa7b7a0u;  /* 0044d7cb MOV EAX,0xa7b7a0 */
    s3_instruction(c, 0x0044d7d0u, 5u, 0x6133c3e8ull, 0x0ull);
    {   /* 0044d7d0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d7d5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d7d5u);
    s3_instruction(c, 0x0044d7d5u, 1u, 0x51ull, 0x0ull);
    {   /* 0044d7d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d7d6u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d7d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d7d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d7d7 MOV ESI,ECX */
    s3_instruction(c, 0x0044d7d9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d7d9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d7dcu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0044d7dc LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044d7dfu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044d7df MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d7e6u, 5u, 0x2be8ull, 0x0ull);
    {   /* 0044d7e6 CALL 0x44d816 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d7ebu);
        CALL_FN(0044d816);
    }
    s3_verify_return(c, 0x0044d7ebu);
    s3_instruction(c, 0x0044d7ebu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d7eb MOV EAX,ESI */
    s3_instruction(c, 0x0044d7edu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044d7ed NEG EAX */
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
    s3_instruction(c, 0x0044d7efu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044d7ef LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044d7f2u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044d7f2 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044d7f4u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044d7f4 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d7f6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d7f6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d7f9u, 6u, 0xaf132800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1328u));  /* 0044d7f9 MOV dword ptr [EAX],0xaf1328 */
    s3_instruction(c, 0x0044d7ffu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d7ff MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d805u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d805 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d806u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d806 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d80du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d80d LEAVE */
    s3_instruction(c, 0x0044d80eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d80e RET */
}
void fn_0044d816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d816u, 5u, 0xa7b7cdb8ull, 0x0ull);
    c->r[0] = 0xa7b7cdu;  /* 0044d816 MOV EAX,0xa7b7cd */
    s3_instruction(c, 0x0044d81bu, 5u, 0x613378e8ull, 0x0ull);
    {   /* 0044d81b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d820u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d820u);
    s3_instruction(c, 0x0044d820u, 1u, 0x51ull, 0x0ull);
    {   /* 0044d820 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d821u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d821 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d822u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d822 MOV ESI,ECX */
    s3_instruction(c, 0x0044d824u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d824 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d827u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 0044d827 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0044d82au, 2u, 0xc085ull, 0x0ull);
    {   /* 0044d82a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d82cu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0044d82c MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0044d833u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d83b; }  /* 0044d833 JE 0x44d83b */
    s3_instruction(c, 0x0044d835u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044d835 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044d837u, 1u, 0x50ull, 0x0ull);
    {   /* 0044d837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d838u, 3u, 0x851ffull, 0x0ull);
    {   /* 0044d838 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44d83bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044d83bu);
L_0044d83b: ;
    s3_instruction(c, 0x0044d83bu, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0044d83b MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x0044d83eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0044d83e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d840u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0044d840 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d844u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d84c; }  /* 0044d844 JE 0x44d84c */
    s3_instruction(c, 0x0044d846u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044d846 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044d848u, 1u, 0x50ull, 0x0ull);
    {   /* 0044d848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d849u, 3u, 0x851ffull, 0x0ull);
    {   /* 0044d849 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44d84cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044d84cu);
L_0044d84c: ;
    s3_instruction(c, 0x0044d84cu, 3u, 0x204e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 0044d84c MOV ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0044d84fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0044d84f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d851u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d85c; }  /* 0044d851 JE 0x44d85c */
    s3_instruction(c, 0x0044d853u, 5u, 0xfffb564de8ull, 0x0ull);
    {   /* 0044d853 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d858u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0044d858u);
    s3_instruction(c, 0x0044d858u, 4u, 0x206683ull, 0x0ull);
    {   /* 0044d858 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044d85c: ;
    s3_instruction(c, 0x0044d85cu, 3u, 0x18768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x18u));  /* 0044d85c MOV ESI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0044d85fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0044d85f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d863u, 2u, 0xf685ull, 0x0ull);
    {   /* 0044d863 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d865u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d86d; }  /* 0044d865 JE 0x44d86d */
    s3_instruction(c, 0x0044d867u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0044d867 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0044d869u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d869 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d86au, 3u, 0x850ffull, 0x0ull);
    {   /* 0044d86a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44d86du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044d86du);
L_0044d86d: ;
    s3_instruction(c, 0x0044d86du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d86d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d870u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d870 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d871u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d871 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d878u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d878 LEAVE */
    s3_instruction(c, 0x0044d879u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d879 RET */
}
void fn_0044d87a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d87au, 5u, 0xa7b7f4b8ull, 0x0ull);
    c->r[0] = 0xa7b7f4u;  /* 0044d87a MOV EAX,0xa7b7f4 */
    s3_instruction(c, 0x0044d87fu, 5u, 0x613314e8ull, 0x0ull);
    {   /* 0044d87f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d884u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d884u);
    s3_instruction(c, 0x0044d884u, 1u, 0x51ull, 0x0ull);
    {   /* 0044d884 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d885u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d885 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d886u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d886 MOV ESI,ECX */
    s3_instruction(c, 0x0044d888u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d888 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d88bu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0044d88b LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044d88eu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044d88e MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d895u, 5u, 0x2be8ull, 0x0ull);
    {   /* 0044d895 CALL 0x44d8c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d89au);
        CALL_FN(0044d8c5);
    }
    s3_verify_return(c, 0x0044d89au);
    s3_instruction(c, 0x0044d89au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d89a MOV EAX,ESI */
    s3_instruction(c, 0x0044d89cu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044d89c NEG EAX */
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
    s3_instruction(c, 0x0044d89eu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044d89e LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044d8a1u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044d8a1 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044d8a3u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044d8a3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d8a5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d8a5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d8a8u, 6u, 0xaf133400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1334u));  /* 0044d8a8 MOV dword ptr [EAX],0xaf1334 */
    s3_instruction(c, 0x0044d8aeu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d8ae MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d8b4u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d8b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d8b5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d8b5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d8bcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d8bc LEAVE */
    s3_instruction(c, 0x0044d8bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d8bd RET */
}
void fn_0044d8c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d8c5u, 5u, 0xa7b808b8ull, 0x0ull);
    c->r[0] = 0xa7b808u;  /* 0044d8c5 MOV EAX,0xa7b808 */
    s3_instruction(c, 0x0044d8cau, 5u, 0x6132c9e8ull, 0x0ull);
    {   /* 0044d8ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d8cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d8cfu);
    s3_instruction(c, 0x0044d8cfu, 1u, 0x51ull, 0x0ull);
    {   /* 0044d8cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d8d0u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d8d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d8d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d8d1 MOV ESI,ECX */
    s3_instruction(c, 0x0044d8d3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d8d3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d8d6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0044d8d6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d8dau, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 0044d8da LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0044d8ddu, 5u, 0xfffb4d7ce8ull, 0x0ull);
    {   /* 0044d8dd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x44d8e2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0044d8e2u);
    s3_instruction(c, 0x0044d8e2u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0044d8e2 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0044d8e4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0044d8e4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d8e8u, 2u, 0xf685ull, 0x0ull);
    {   /* 0044d8e8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d8eau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d8f2; }  /* 0044d8ea JE 0x44d8f2 */
    s3_instruction(c, 0x0044d8ecu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0044d8ec MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0044d8eeu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d8ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d8efu, 3u, 0x850ffull, 0x0ull);
    {   /* 0044d8ef CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44d8f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044d8f2u);
L_0044d8f2: ;
    s3_instruction(c, 0x0044d8f2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d8f2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d8f5u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d8f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d8f6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d8f6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d8fdu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d8fd LEAVE */
    s3_instruction(c, 0x0044d8feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d8fe RET */
}
void fn_0044d8ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d8ffu, 5u, 0xa7b830b8ull, 0x0ull);
    c->r[0] = 0xa7b830u;  /* 0044d8ff MOV EAX,0xa7b830 */
    s3_instruction(c, 0x0044d904u, 5u, 0x61328fe8ull, 0x0ull);
    {   /* 0044d904 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d909u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d909u);
    s3_instruction(c, 0x0044d909u, 1u, 0x51ull, 0x0ull);
    {   /* 0044d909 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d90au, 1u, 0x56ull, 0x0ull);
    {   /* 0044d90a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d90bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d90b MOV ESI,ECX */
    s3_instruction(c, 0x0044d90du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d90d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d910u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0044d910 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044d913u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044d913 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d91au, 5u, 0x24e8ull, 0x0ull);
    {   /* 0044d91a CALL 0x44d943 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d91fu);
        CALL_FN(0044d943);
    }
    s3_verify_return(c, 0x0044d91fu);
    s3_instruction(c, 0x0044d91fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d91f MOV EAX,ESI */
    s3_instruction(c, 0x0044d921u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044d921 NEG EAX */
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
    s3_instruction(c, 0x0044d923u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044d923 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044d926u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044d926 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044d928u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044d928 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d92au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d92a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d92du, 6u, 0xaf134000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1340u));  /* 0044d92d MOV dword ptr [EAX],0xaf1340 */
    s3_instruction(c, 0x0044d933u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d933 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d939u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d939 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d93au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d93a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d941u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d941 LEAVE */
    s3_instruction(c, 0x0044d942u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d942 RET */
}
void fn_0044d943(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d943u, 5u, 0xa7b852b8ull, 0x0ull);
    c->r[0] = 0xa7b852u;  /* 0044d943 MOV EAX,0xa7b852 */
    s3_instruction(c, 0x0044d948u, 5u, 0x61324be8ull, 0x0ull);
    {   /* 0044d948 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d94du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d94du);
    s3_instruction(c, 0x0044d94du, 1u, 0x51ull, 0x0ull);
    {   /* 0044d94d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d94eu, 1u, 0x56ull, 0x0ull);
    {   /* 0044d94e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d94fu, 1u, 0x57ull, 0x0ull);
    {   /* 0044d94f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d950u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0044d950 MOV EDI,ECX */
    s3_instruction(c, 0x0044d952u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0044d952 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0044d955u, 6u, 0x1dc8f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x1dcu));  /* 0044d955 MOV ECX,dword ptr [EDI + 0x1dc] */
    s3_instruction(c, 0x0044d95bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0044d95b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d95du, 6u, 0x1dcb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x1dcu);  /* 0044d95d LEA ESI,dword ptr [EDI + 0x1dc] */
    s3_instruction(c, 0x0044d963u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044d963 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d96au, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044d974; }  /* 0044d96a JE 0x44d974 */
    s3_instruction(c, 0x0044d96cu, 5u, 0xfffb5534e8ull, 0x0ull);
    {   /* 0044d96c CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d971u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0044d971u);
    s3_instruction(c, 0x0044d971u, 3u, 0x2683ull, 0x0ull);
    {   /* 0044d971 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044d974: ;
    s3_instruction(c, 0x0044d974u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 0044d974 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d979u, 2u, 0x346aull, 0x0ull);
    {   /* 0044d979 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d97bu, 2u, 0x86aull, 0x0ull);
    {   /* 0044d97b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d97du, 3u, 0x3c478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x3cu);  /* 0044d97d LEA EAX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x0044d980u, 1u, 0x50ull, 0x0ull);
    {   /* 0044d980 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d981u, 5u, 0x613712e8ull, 0x0ull);
    {   /* 0044d981 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d986u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0044d986u);
    s3_instruction(c, 0x0044d986u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0044d986 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d98au, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 0044d98a LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0044d98du, 5u, 0xfffb4ccce8ull, 0x0ull);
    {   /* 0044d98d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x44d992u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0044d992u);
    s3_instruction(c, 0x0044d992u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0044d992 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d996u, 3u, 0x44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x4u);  /* 0044d996 LEA ECX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0044d999u, 5u, 0xfffb4cc0e8ull, 0x0ull);
    {   /* 0044d999 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x44d99eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0044d99eu);
    s3_instruction(c, 0x0044d99eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d99e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d9a1u, 1u, 0x5full, 0x0ull);
    {   /* 0044d9a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044d9a2u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d9a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d9a3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d9a3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d9aau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d9aa LEAVE */
    s3_instruction(c, 0x0044d9abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d9ab RET */
}
void fn_0044d9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044d9acu, 5u, 0xa7b878b8ull, 0x0ull);
    c->r[0] = 0xa7b878u;  /* 0044d9ac MOV EAX,0xa7b878 */
    s3_instruction(c, 0x0044d9b1u, 5u, 0x6131e2e8ull, 0x0ull);
    {   /* 0044d9b1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d9b6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044d9b6u);
    s3_instruction(c, 0x0044d9b6u, 1u, 0x51ull, 0x0ull);
    {   /* 0044d9b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d9b7u, 1u, 0x56ull, 0x0ull);
    {   /* 0044d9b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044d9b8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044d9b8 MOV ESI,ECX */
    s3_instruction(c, 0x0044d9bau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044d9ba MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044d9bdu, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0044d9bd LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044d9c0u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044d9c0 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044d9c7u, 5u, 0x24e8ull, 0x0ull);
    {   /* 0044d9c7 CALL 0x44d9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44d9ccu);
        recomp_call(c, 0x44d9f0u);
    }
    s3_verify_return(c, 0x0044d9ccu);
    s3_instruction(c, 0x0044d9ccu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044d9cc MOV EAX,ESI */
    s3_instruction(c, 0x0044d9ceu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044d9ce NEG EAX */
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
    s3_instruction(c, 0x0044d9d0u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044d9d0 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044d9d3u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044d9d3 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044d9d5u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044d9d5 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044d9d7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044d9d7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044d9dau, 6u, 0xaf134c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf134cu));  /* 0044d9da MOV dword ptr [EAX],0xaf134c */
    s3_instruction(c, 0x0044d9e0u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044d9e0 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044d9e6u, 1u, 0x5eull, 0x0ull);
    {   /* 0044d9e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044d9e7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044d9e7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044d9eeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044d9ee LEAVE */
    s3_instruction(c, 0x0044d9efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044d9ef RET */
}
void fn_0044da8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044da8eu, 5u, 0xa7b8b4b8ull, 0x0ull);
    c->r[0] = 0xa7b8b4u;  /* 0044da8e MOV EAX,0xa7b8b4 */
    s3_instruction(c, 0x0044da93u, 5u, 0x613100e8ull, 0x0ull);
    {   /* 0044da93 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44da98u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044da98u);
    s3_instruction(c, 0x0044da98u, 1u, 0x51ull, 0x0ull);
    {   /* 0044da98 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044da99u, 1u, 0x56ull, 0x0ull);
    {   /* 0044da99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044da9au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044da9a MOV ESI,ECX */
    s3_instruction(c, 0x0044da9cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044da9c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044da9fu, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 0044da9f MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0044daa2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0044daa2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044daa4u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044daa4 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044daabu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044dab3; }  /* 0044daab JE 0x44dab3 */
    s3_instruction(c, 0x0044daadu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044daad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044daafu, 1u, 0x50ull, 0x0ull);
    {   /* 0044daaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dab0u, 3u, 0x851ffull, 0x0ull);
    {   /* 0044dab0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44dab3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044dab3u);
L_0044dab3: ;
    s3_instruction(c, 0x0044dab3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044dab3 MOV EAX,ESI */
    s3_instruction(c, 0x0044dab5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044dab5 NEG EAX */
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
    s3_instruction(c, 0x0044dab7u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044dab7 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044dabau, 2u, 0xc01bull, 0x0ull);
    {   /* 0044daba SBB EAX,EAX */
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
    s3_instruction(c, 0x0044dabcu, 2u, 0xc123ull, 0x0ull);
    {   /* 0044dabc AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044dabeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044dabe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044dac1u, 6u, 0xaf135800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1358u));  /* 0044dac1 MOV dword ptr [EAX],0xaf1358 */
    s3_instruction(c, 0x0044dac7u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044dac7 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044dacdu, 1u, 0x5eull, 0x0ull);
    {   /* 0044dacd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044daceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044dace MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044dad5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044dad5 LEAVE */
    s3_instruction(c, 0x0044dad6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dad6 RET */
}
void fn_0044dade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dadeu, 5u, 0xa7b8dcb8ull, 0x0ull);
    c->r[0] = 0xa7b8dcu;  /* 0044dade MOV EAX,0xa7b8dc */
    s3_instruction(c, 0x0044dae3u, 5u, 0x6130b0e8ull, 0x0ull);
    {   /* 0044dae3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dae8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044dae8u);
    s3_instruction(c, 0x0044dae8u, 1u, 0x51ull, 0x0ull);
    {   /* 0044dae8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dae9u, 1u, 0x56ull, 0x0ull);
    {   /* 0044dae9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044daeau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044daea MOV ESI,ECX */
    s3_instruction(c, 0x0044daecu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044daec MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044daefu, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 0044daef LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x0044daf2u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044daf2 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044daf9u, 5u, 0xffffc4d2e8ull, 0x0ull);
    {   /* 0044daf9 CALL 0x449fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dafeu);
        recomp_call(c, 0x449fd0u);
    }
    s3_verify_return(c, 0x0044dafeu);
    s3_instruction(c, 0x0044dafeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044dafe MOV EAX,ESI */
    s3_instruction(c, 0x0044db00u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044db00 NEG EAX */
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
    s3_instruction(c, 0x0044db02u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044db02 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044db05u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044db05 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044db07u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044db07 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044db09u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044db09 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044db0cu, 6u, 0xaf136400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1364u));  /* 0044db0c MOV dword ptr [EAX],0xaf1364 */
    s3_instruction(c, 0x0044db12u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044db12 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044db18u, 1u, 0x5eull, 0x0ull);
    {   /* 0044db18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044db19u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044db19 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044db20u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044db20 LEAVE */
    s3_instruction(c, 0x0044db21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044db21 RET */
}
void fn_0044db29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044db29u, 5u, 0xa7b904b8ull, 0x0ull);
    c->r[0] = 0xa7b904u;  /* 0044db29 MOV EAX,0xa7b904 */
    s3_instruction(c, 0x0044db2eu, 5u, 0x613065e8ull, 0x0ull);
    {   /* 0044db2e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44db33u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044db33u);
    s3_instruction(c, 0x0044db33u, 1u, 0x51ull, 0x0ull);
    {   /* 0044db33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044db34u, 1u, 0x56ull, 0x0ull);
    {   /* 0044db34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044db35u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044db35 MOV ESI,ECX */
    s3_instruction(c, 0x0044db37u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044db37 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044db3au, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 0044db3a LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0044db3du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044db3d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044db44u, 5u, 0xffffc487e8ull, 0x0ull);
    {   /* 0044db44 CALL 0x449fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44db49u);
        recomp_call(c, 0x449fd0u);
    }
    s3_verify_return(c, 0x0044db49u);
    s3_instruction(c, 0x0044db49u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044db49 MOV EAX,ESI */
    s3_instruction(c, 0x0044db4bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044db4b NEG EAX */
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
    s3_instruction(c, 0x0044db4du, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044db4d LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044db50u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044db50 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044db52u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044db52 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044db54u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044db54 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044db57u, 6u, 0xaf137000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1370u));  /* 0044db57 MOV dword ptr [EAX],0xaf1370 */
    s3_instruction(c, 0x0044db5du, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044db5d MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044db63u, 1u, 0x5eull, 0x0ull);
    {   /* 0044db63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044db64u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044db64 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044db6bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044db6b LEAVE */
    s3_instruction(c, 0x0044db6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044db6c RET */
}
void fn_0044db74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044db74u, 5u, 0xa7b92cb8ull, 0x0ull);
    c->r[0] = 0xa7b92cu;  /* 0044db74 MOV EAX,0xa7b92c */
    s3_instruction(c, 0x0044db79u, 5u, 0x61301ae8ull, 0x0ull);
    {   /* 0044db79 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44db7eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044db7eu);
    s3_instruction(c, 0x0044db7eu, 1u, 0x51ull, 0x0ull);
    {   /* 0044db7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044db7fu, 1u, 0x56ull, 0x0ull);
    {   /* 0044db7f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044db80u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044db80 MOV ESI,ECX */
    s3_instruction(c, 0x0044db82u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044db82 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044db85u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0044db85 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044db88u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044db88 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044db8fu, 5u, 0x2be8ull, 0x0ull);
    {   /* 0044db8f CALL 0x44dbbf */
        c->r[4] -= 4; wr32(c->r[4], 0x44db94u);
        CALL_FN(0044dbbf);
    }
    s3_verify_return(c, 0x0044db94u);
    s3_instruction(c, 0x0044db94u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044db94 MOV EAX,ESI */
    s3_instruction(c, 0x0044db96u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044db96 NEG EAX */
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
    s3_instruction(c, 0x0044db98u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044db98 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044db9bu, 2u, 0xc01bull, 0x0ull);
    {   /* 0044db9b SBB EAX,EAX */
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
    s3_instruction(c, 0x0044db9du, 2u, 0xc123ull, 0x0ull);
    {   /* 0044db9d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044db9fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044db9f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044dba2u, 6u, 0xaf137c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf137cu));  /* 0044dba2 MOV dword ptr [EAX],0xaf137c */
    s3_instruction(c, 0x0044dba8u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044dba8 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044dbaeu, 1u, 0x5eull, 0x0ull);
    {   /* 0044dbae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044dbafu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044dbaf MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044dbb6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044dbb6 LEAVE */
    s3_instruction(c, 0x0044dbb7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dbb7 RET */
}
void fn_0044dbbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dbbfu, 1u, 0x56ull, 0x0ull);
    {   /* 0044dbbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dbc0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044dbc0 MOV ESI,ECX */
    s3_instruction(c, 0x0044dbc2u, 3u, 0x184e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0044dbc2 MOV ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0044dbc5u, 2u, 0xc985ull, 0x0ull);
    {   /* 0044dbc5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044dbc7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044dbd2; }  /* 0044dbc7 JE 0x44dbd2 */
    s3_instruction(c, 0x0044dbc9u, 5u, 0xfffb52d7e8ull, 0x0ull);
    {   /* 0044dbc9 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dbceu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0044dbceu);
    s3_instruction(c, 0x0044dbceu, 4u, 0x186683ull, 0x0ull);
    {   /* 0044dbce AND dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044dbd2: ;
    s3_instruction(c, 0x0044dbd2u, 3u, 0x14768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 0044dbd2 MOV ESI,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x0044dbd5u, 2u, 0xf685ull, 0x0ull);
    {   /* 0044dbd5 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044dbd7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044dbdf; }  /* 0044dbd7 JE 0x44dbdf */
    s3_instruction(c, 0x0044dbd9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0044dbd9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0044dbdbu, 1u, 0x56ull, 0x0ull);
    {   /* 0044dbdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dbdcu, 3u, 0x850ffull, 0x0ull);
    {   /* 0044dbdc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44dbdfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044dbdfu);
L_0044dbdf: ;
    s3_instruction(c, 0x0044dbdfu, 1u, 0x5eull, 0x0ull);
    {   /* 0044dbdf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044dbe0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dbe0 RET */
}
void fn_0044dbe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dbe1u, 5u, 0xa7b954b8ull, 0x0ull);
    c->r[0] = 0xa7b954u;  /* 0044dbe1 MOV EAX,0xa7b954 */
    s3_instruction(c, 0x0044dbe6u, 5u, 0x612fade8ull, 0x0ull);
    {   /* 0044dbe6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dbebu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044dbebu);
    s3_instruction(c, 0x0044dbebu, 1u, 0x51ull, 0x0ull);
    {   /* 0044dbeb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dbecu, 1u, 0x56ull, 0x0ull);
    {   /* 0044dbec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dbedu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044dbed MOV ESI,ECX */
    s3_instruction(c, 0x0044dbefu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044dbef MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044dbf2u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 0044dbf2 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x0044dbf5u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044dbf5 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044dbfcu, 5u, 0xffffc3cfe8ull, 0x0ull);
    {   /* 0044dbfc CALL 0x449fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dc01u);
        recomp_call(c, 0x449fd0u);
    }
    s3_verify_return(c, 0x0044dc01u);
    s3_instruction(c, 0x0044dc01u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044dc01 MOV EAX,ESI */
    s3_instruction(c, 0x0044dc03u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044dc03 NEG EAX */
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
    s3_instruction(c, 0x0044dc05u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044dc05 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044dc08u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044dc08 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044dc0au, 2u, 0xc123ull, 0x0ull);
    {   /* 0044dc0a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044dc0cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044dc0c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044dc0fu, 6u, 0xaf138800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1388u));  /* 0044dc0f MOV dword ptr [EAX],0xaf1388 */
    s3_instruction(c, 0x0044dc15u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044dc15 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044dc1bu, 1u, 0x5eull, 0x0ull);
    {   /* 0044dc1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044dc1cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044dc1c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044dc23u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044dc23 LEAVE */
    s3_instruction(c, 0x0044dc24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dc24 RET */
}
void fn_0044dc2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dc2cu, 5u, 0xa7b97cb8ull, 0x0ull);
    c->r[0] = 0xa7b97cu;  /* 0044dc2c MOV EAX,0xa7b97c */
    s3_instruction(c, 0x0044dc31u, 5u, 0x612f62e8ull, 0x0ull);
    {   /* 0044dc31 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dc36u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044dc36u);
    s3_instruction(c, 0x0044dc36u, 1u, 0x51ull, 0x0ull);
    {   /* 0044dc36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dc37u, 1u, 0x56ull, 0x0ull);
    {   /* 0044dc37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dc38u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044dc38 MOV ESI,ECX */
    s3_instruction(c, 0x0044dc3au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044dc3a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044dc3du, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0044dc3d LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044dc40u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044dc40 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044dc47u, 5u, 0xffff4be0e8ull, 0x0ull);
    {   /* 0044dc47 CALL 0x44282c */
        c->r[4] -= 4; wr32(c->r[4], 0x44dc4cu);
        CALL_FN(0044282c);
    }
    s3_verify_return(c, 0x0044dc4cu);
    s3_instruction(c, 0x0044dc4cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044dc4c MOV EAX,ESI */
    s3_instruction(c, 0x0044dc4eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044dc4e NEG EAX */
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
    s3_instruction(c, 0x0044dc50u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044dc50 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044dc53u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044dc53 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044dc55u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044dc55 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044dc57u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044dc57 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044dc5au, 6u, 0xaf139400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf1394u));  /* 0044dc5a MOV dword ptr [EAX],0xaf1394 */
    s3_instruction(c, 0x0044dc60u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044dc60 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044dc66u, 1u, 0x5eull, 0x0ull);
    {   /* 0044dc66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044dc67u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044dc67 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044dc6eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044dc6e LEAVE */
    s3_instruction(c, 0x0044dc6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dc6f RET */
}
void fn_0044dc77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dc77u, 5u, 0xa7b9a4b8ull, 0x0ull);
    c->r[0] = 0xa7b9a4u;  /* 0044dc77 MOV EAX,0xa7b9a4 */
    s3_instruction(c, 0x0044dc7cu, 5u, 0x612f17e8ull, 0x0ull);
    {   /* 0044dc7c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dc81u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044dc81u);
    s3_instruction(c, 0x0044dc81u, 1u, 0x51ull, 0x0ull);
    {   /* 0044dc81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dc82u, 1u, 0x56ull, 0x0ull);
    {   /* 0044dc82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dc83u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044dc83 MOV ESI,ECX */
    s3_instruction(c, 0x0044dc85u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044dc85 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044dc88u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0044dc88 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044dc8bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044dc8b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044dc92u, 5u, 0x24e8ull, 0x0ull);
    {   /* 0044dc92 CALL 0x44dcbb */
        c->r[4] -= 4; wr32(c->r[4], 0x44dc97u);
        recomp_call(c, 0x44dcbbu);
    }
    s3_verify_return(c, 0x0044dc97u);
    s3_instruction(c, 0x0044dc97u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044dc97 MOV EAX,ESI */
    s3_instruction(c, 0x0044dc99u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044dc99 NEG EAX */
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
    s3_instruction(c, 0x0044dc9bu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044dc9b LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044dc9eu, 2u, 0xc01bull, 0x0ull);
    {   /* 0044dc9e SBB EAX,EAX */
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
    s3_instruction(c, 0x0044dca0u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044dca0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044dca2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044dca2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044dca5u, 6u, 0xaf13a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf13a0u));  /* 0044dca5 MOV dword ptr [EAX],0xaf13a0 */
    s3_instruction(c, 0x0044dcabu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044dcab MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044dcb1u, 1u, 0x5eull, 0x0ull);
    {   /* 0044dcb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044dcb2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044dcb2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044dcb9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044dcb9 LEAVE */
    s3_instruction(c, 0x0044dcbau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dcba RET */
}
void fn_0044dd31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dd31u, 5u, 0xa7ba00b8ull, 0x0ull);
    c->r[0] = 0xa7ba00u;  /* 0044dd31 MOV EAX,0xa7ba00 */
    s3_instruction(c, 0x0044dd36u, 5u, 0x612e5de8ull, 0x0ull);
    {   /* 0044dd36 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dd3bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044dd3bu);
    s3_instruction(c, 0x0044dd3bu, 1u, 0x51ull, 0x0ull);
    {   /* 0044dd3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dd3cu, 1u, 0x56ull, 0x0ull);
    {   /* 0044dd3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dd3du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044dd3d MOV ESI,ECX */
    s3_instruction(c, 0x0044dd3fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044dd3f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044dd42u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 0044dd42 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044dd45u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044dd45 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044dd4cu, 5u, 0x2be8ull, 0x0ull);
    {   /* 0044dd4c CALL 0x44dd7c */
        c->r[4] -= 4; wr32(c->r[4], 0x44dd51u);
        CALL_FN(0044dd7c);
    }
    s3_verify_return(c, 0x0044dd51u);
    s3_instruction(c, 0x0044dd51u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044dd51 MOV EAX,ESI */
    s3_instruction(c, 0x0044dd53u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044dd53 NEG EAX */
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
    s3_instruction(c, 0x0044dd55u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044dd55 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044dd58u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044dd58 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044dd5au, 2u, 0xc123ull, 0x0ull);
    {   /* 0044dd5a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044dd5cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044dd5c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044dd5fu, 6u, 0xaf13ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf13acu));  /* 0044dd5f MOV dword ptr [EAX],0xaf13ac */
    s3_instruction(c, 0x0044dd65u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044dd65 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044dd6bu, 1u, 0x5eull, 0x0ull);
    {   /* 0044dd6b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044dd6cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044dd6c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044dd73u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044dd73 LEAVE */
    s3_instruction(c, 0x0044dd74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044dd74 RET */
}
void fn_0044dd7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044dd7cu, 5u, 0xa7ba22b8ull, 0x0ull);
    c->r[0] = 0xa7ba22u;  /* 0044dd7c MOV EAX,0xa7ba22 */
    s3_instruction(c, 0x0044dd81u, 5u, 0x612e12e8ull, 0x0ull);
    {   /* 0044dd81 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dd86u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044dd86u);
    s3_instruction(c, 0x0044dd86u, 1u, 0x51ull, 0x0ull);
    {   /* 0044dd86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dd87u, 1u, 0x56ull, 0x0ull);
    {   /* 0044dd87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dd88u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044dd88 MOV ESI,ECX */
    s3_instruction(c, 0x0044dd8au, 1u, 0x57ull, 0x0ull);
    {   /* 0044dd8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dd8bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044dd8b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044dd8eu, 4u, 0x1c7e83ull, 0x0ull);
    {   /* 0044dd8e CMP dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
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
    s3_instruction(c, 0x0044dd92u, 3u, 0x187e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x18u);  /* 0044dd92 LEA EDI,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x0044dd95u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044dd95 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044dd9cu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044ddab; }  /* 0044dd9c JE 0x44ddab */
    s3_instruction(c, 0x0044dd9eu, 2u, 0x6aull, 0x0ull);
    {   /* 0044dd9e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dda0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0044dda0 MOV ECX,EDI */
    s3_instruction(c, 0x0044dda2u, 5u, 0xffff7cf6e8ull, 0x0ull);
    {   /* 0044dda2 CALL 0x445a9d */
        c->r[4] -= 4; wr32(c->r[4], 0x44dda7u);
        recomp_call(c, 0x445a9du);
    }
    s3_verify_return(c, 0x0044dda7u);
    s3_instruction(c, 0x0044dda7u, 4u, 0x46783ull, 0x0ull);
    {   /* 0044dda7 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0044ddab: ;
    s3_instruction(c, 0x0044ddabu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0044ddab AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ddafu, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 0044ddaf LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0044ddb2u, 5u, 0xfffe6685e8ull, 0x0ull);
    {   /* 0044ddb2 CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x44ddb7u);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x0044ddb7u);
    s3_instruction(c, 0x0044ddb7u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0044ddb7 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0044ddbau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0044ddba OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ddbeu, 2u, 0xf685ull, 0x0ull);
    {   /* 0044ddbe TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ddc0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044ddc8; }  /* 0044ddc0 JE 0x44ddc8 */
    s3_instruction(c, 0x0044ddc2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0044ddc2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0044ddc4u, 1u, 0x56ull, 0x0ull);
    {   /* 0044ddc4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ddc5u, 3u, 0x850ffull, 0x0ull);
    {   /* 0044ddc5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44ddc8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044ddc8u);
L_0044ddc8: ;
    s3_instruction(c, 0x0044ddc8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044ddc8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044ddcbu, 1u, 0x5full, 0x0ull);
    {   /* 0044ddcb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044ddccu, 1u, 0x5eull, 0x0ull);
    {   /* 0044ddcc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044ddcdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044ddcd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044ddd4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044ddd4 LEAVE */
    s3_instruction(c, 0x0044ddd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044ddd5 RET */
}
void fn_0044ddd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044ddd6u, 5u, 0xa7ba48b8ull, 0x0ull);
    c->r[0] = 0xa7ba48u;  /* 0044ddd6 MOV EAX,0xa7ba48 */
    s3_instruction(c, 0x0044dddbu, 5u, 0x612db8e8ull, 0x0ull);
    {   /* 0044dddb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44dde0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044dde0u);
    s3_instruction(c, 0x0044dde0u, 1u, 0x51ull, 0x0ull);
    {   /* 0044dde0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dde1u, 1u, 0x56ull, 0x0ull);
    {   /* 0044dde1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044dde2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044dde2 MOV ESI,ECX */
    s3_instruction(c, 0x0044dde4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044dde4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044dde7u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 0044dde7 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0044ddeau, 2u, 0xc085ull, 0x0ull);
    {   /* 0044ddea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044ddecu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044ddec MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044ddf3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044ddfb; }  /* 0044ddf3 JE 0x44ddfb */
    s3_instruction(c, 0x0044ddf5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044ddf5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044ddf7u, 1u, 0x50ull, 0x0ull);
    {   /* 0044ddf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044ddf8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0044ddf8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44ddfbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044ddfbu);
L_0044ddfb: ;
    s3_instruction(c, 0x0044ddfbu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044ddfb MOV EAX,ESI */
    s3_instruction(c, 0x0044ddfdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044ddfd NEG EAX */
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
    s3_instruction(c, 0x0044ddffu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044ddff LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044de02u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044de02 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044de04u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044de04 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044de06u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044de06 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044de09u, 6u, 0xaf13b800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf13b8u));  /* 0044de09 MOV dword ptr [EAX],0xaf13b8 */
    s3_instruction(c, 0x0044de0fu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044de0f MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044de15u, 1u, 0x5eull, 0x0ull);
    {   /* 0044de15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044de16u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044de16 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044de1du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044de1d LEAVE */
    s3_instruction(c, 0x0044de1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044de1e RET */
}
void fn_0044de26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044de26u, 5u, 0xa7ba70b8ull, 0x0ull);
    c->r[0] = 0xa7ba70u;  /* 0044de26 MOV EAX,0xa7ba70 */
    s3_instruction(c, 0x0044de2bu, 5u, 0x612d68e8ull, 0x0ull);
    {   /* 0044de2b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44de30u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044de30u);
    s3_instruction(c, 0x0044de30u, 1u, 0x51ull, 0x0ull);
    {   /* 0044de30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044de31u, 1u, 0x56ull, 0x0ull);
    {   /* 0044de31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044de32u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044de32 MOV ESI,ECX */
    s3_instruction(c, 0x0044de34u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0044de34 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0044de37u, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0044de37 LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x0044de3au, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0044de3a MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044de41u, 5u, 0xfffe65f6e8ull, 0x0ull);
    {   /* 0044de41 CALL 0x43443c */
        c->r[4] -= 4; wr32(c->r[4], 0x44de46u);
        recomp_call(c, 0x43443cu);
    }
    s3_verify_return(c, 0x0044de46u);
    s3_instruction(c, 0x0044de46u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044de46 MOV EAX,ESI */
    s3_instruction(c, 0x0044de48u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044de48 NEG EAX */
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
    s3_instruction(c, 0x0044de4au, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0044de4a LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0044de4du, 2u, 0xc01bull, 0x0ull);
    {   /* 0044de4d SBB EAX,EAX */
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
    s3_instruction(c, 0x0044de4fu, 2u, 0xc123ull, 0x0ull);
    {   /* 0044de4f AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044de51u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044de51 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044de54u, 6u, 0xaf13c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf13c4u));  /* 0044de54 MOV dword ptr [EAX],0xaf13c4 */
    s3_instruction(c, 0x0044de5au, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0044de5a MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0044de60u, 1u, 0x5eull, 0x0ull);
    {   /* 0044de60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044de61u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044de61 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044de68u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044de68 LEAVE */
    s3_instruction(c, 0x0044de69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044de69 RET */
}
