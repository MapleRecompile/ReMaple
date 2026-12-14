#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009fea80(X86 *RECOMP_CTX c) {
L_009fea80: ;
    s3_instruction(c, 0x009fea80u, 2u, 0xc033ull, 0x0ull);
    {   /* 009fea80 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009fea82: ;
    s3_instruction(c, 0x009fea82u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009fea82 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009fea85u, 1u, 0x5full, 0x0ull);
    {   /* 009fea85 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009fea86u, 1u, 0x5eull, 0x0ull);
    {   /* 009fea86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009fea87u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009fea87 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009fea8eu, 1u, 0x5bull, 0x0ull);
    {   /* 009fea8e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009fea8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009fea8f LEAVE */
    s3_instruction(c, 0x009fea90u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009fea90 RET 0x10 */
    s3_instruction(c, 0x009fea93u, 1u, 0x53ull, 0x0ull);
    {   /* 009fea93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fea94u, 6u, 0xbf041c15ffull, 0x0ull);
    {   /* 009fea94 CALL dword ptr [0xbf041c] */
        uint32_t t_ = rd32(0xbf041cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9fea9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009fea9au);
    s3_instruction(c, 0x009fea9au, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009fea80;  /* 009fea9a JMP 0x9fea80 */
    s3_instruction(c, 0x009fea9cu, 1u, 0x53ull, 0x0ull);
    {   /* 009fea9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009fea9du, 6u, 0xbf04bc15ffull, 0x0ull);
    {   /* 009fea9d CALL dword ptr [0xbf04bc] */
        uint32_t t_ = rd32(0xbf04bcu);
        c->r[4] -= 4; wr32(c->r[4], 0x9feaa3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009feaa3u);
    s3_instruction(c, 0x009feaa3u, 2u, 0xdbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009fea80;  /* 009feaa3 JMP 0x9fea80 */
    s3_instruction(c, 0x009feaa5u, 5u, 0x1042dull, 0x0ull);
    {   /* 009feaa5 SUB EAX,0x104 */
        uint32_t a_ = c->r[0], b_ = 0x104u;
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
    s3_instruction(c, 0x009feaaau, 6u, 0xe9840full, 0x0ull);
    if (c->eflags_zf) { goto L_009feb99; }  /* 009feaaa JE 0x9feb99 */
    s3_instruction(c, 0x009feab0u, 3u, 0xee883ull, 0x0ull);
    {   /* 009feab0 SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x009feab3u, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_009feb4a; }  /* 009feab3 JE 0x9feb4a */
    s3_instruction(c, 0x009feab9u, 5u, 0x2ef2dull, 0x0ull);
    {   /* 009feab9 SUB EAX,0x2ef */
        uint32_t a_ = c->r[0], b_ = 0x2efu;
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
    s3_instruction(c, 0x009feabeu, 6u, 0xdf850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009feba3; }  /* 009feabe JNE 0x9feba3 */
    s3_instruction(c, 0x009feac4u, 5u, 0xbe7914a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7914u);  /* 009feac4 MOV EAX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x009feac9u, 2u, 0xc33bull, 0x0ull);
    {   /* 009feac9 CMP EAX,EBX */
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
    s3_instruction(c, 0x009feacbu, 6u, 0xd2840full, 0x0ull);
    if (c->eflags_zf) { goto L_009feba3; }  /* 009feacb JE 0x9feba3 */
    s3_instruction(c, 0x009fead1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009fead1 MOV ESI,EAX */
    s3_instruction(c, 0x009fead3u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009fead3 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009fead6u, 3u, 0x10453bull, 0x0ull);
    {   /* 009fead6 CMP EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009fead9u, 6u, 0xc4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009feba3; }  /* 009fead9 JNE 0x9feba3 */
    s3_instruction(c, 0x009feadfu, 5u, 0xbeded4a1ull, 0x0ull);
    c->r[0] = rd32(0xbeded4u);  /* 009feadf MOV EAX,dword ptr [0xbeded4] */
    s3_instruction(c, 0x009feae4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009feae4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009feae7u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009feae7 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009feaeau, 5u, 0xffa98079e8ull, 0x0ull);
    {   /* 009feaea CALL 0x496b68 */
        c->r[4] -= 4; wr32(c->r[4], 0x9feaefu);
        recomp_call(c, 0x496b68u);
    }
    s3_verify_return(c, 0x009feaefu);
    s3_instruction(c, 0x009feaefu, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 009feaef MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009feaf2u, 3u, 0x10e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x10u);  /* 009feaf2 SHR EAX,0x10 */
    s3_instruction(c, 0x009feaf5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009feaf5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009feaf9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009feb05; }  /* 009feaf9 JE 0x9feb05 */
    s3_instruction(c, 0x009feafbu, 1u, 0x50ull, 0x0ull);
    {   /* 009feafb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feafcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009feafc MOV ECX,ESI */
    s3_instruction(c, 0x009feafeu, 5u, 0xffa9776be8ull, 0x0ull);
    {   /* 009feafe CALL 0x49626e */
        c->r[4] -= 4; wr32(c->r[4], 0x9feb03u);
        recomp_call(c, 0x49626eu);
    }
    s3_verify_return(c, 0x009feb03u);
    s3_instruction(c, 0x009feb03u, 2u, 0x38ebull, 0x0ull);
    goto L_009feb3d;  /* 009feb03 JMP 0x9feb3d */
L_009feb05: ;
    s3_instruction(c, 0x009feb05u, 4u, 0x1445b70full, 0x0ull);
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x14u)));  /* 009feb05 MOVZX EAX,word ptr [EBP + 0x14] */
    s3_instruction(c, 0x009feb09u, 1u, 0x48ull, 0x0ull);
    {   /* 009feb09 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009feb0au, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009feb36; }  /* 009feb0a JE 0x9feb36 */
    s3_instruction(c, 0x009feb0cu, 1u, 0x48ull, 0x0ull);
    {   /* 009feb0c DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009feb0du, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009feb2d; }  /* 009feb0d JE 0x9feb2d */
    s3_instruction(c, 0x009feb0fu, 3u, 0xee883ull, 0x0ull);
    {   /* 009feb0f SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    s3_instruction(c, 0x009feb12u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009feb22; }  /* 009feb12 JE 0x9feb22 */
    s3_instruction(c, 0x009feb14u, 3u, 0x10e883ull, 0x0ull);
    {   /* 009feb14 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x009feb17u, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009feb3d; }  /* 009feb17 JNE 0x9feb3d */
    s3_instruction(c, 0x009feb19u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009feb19 MOV ECX,ESI */
    s3_instruction(c, 0x009feb1bu, 5u, 0xffa977d4e8ull, 0x0ull);
    {   /* 009feb1b CALL 0x4962f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9feb20u);
        recomp_call(c, 0x4962f4u);
    }
    s3_verify_return(c, 0x009feb20u);
    s3_instruction(c, 0x009feb20u, 2u, 0x1bebull, 0x0ull);
    goto L_009feb3d;  /* 009feb20 JMP 0x9feb3d */
L_009feb22: ;
    s3_instruction(c, 0x009feb22u, 2u, 0x16aull, 0x0ull);
    {   /* 009feb22 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feb24u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009feb24 MOV ECX,ESI */
    s3_instruction(c, 0x009feb26u, 5u, 0xffa963a6e8ull, 0x0ull);
    {   /* 009feb26 CALL 0x494ed1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9feb2bu);
        recomp_call(c, 0x494ed1u);
    }
    s3_verify_return(c, 0x009feb2bu);
    s3_instruction(c, 0x009feb2bu, 2u, 0x10ebull, 0x0ull);
    goto L_009feb3d;  /* 009feb2b JMP 0x9feb3d */
L_009feb2d: ;
    s3_instruction(c, 0x009feb2du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009feb2d MOV ECX,ESI */
    s3_instruction(c, 0x009feb2fu, 5u, 0xffa978cfe8ull, 0x0ull);
    {   /* 009feb2f CALL 0x496403 */
        c->r[4] -= 4; wr32(c->r[4], 0x9feb34u);
        recomp_call(c, 0x496403u);
    }
    s3_verify_return(c, 0x009feb34u);
    s3_instruction(c, 0x009feb34u, 2u, 0x7ebull, 0x0ull);
    goto L_009feb3d;  /* 009feb34 JMP 0x9feb3d */
L_009feb36: ;
    s3_instruction(c, 0x009feb36u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009feb36 MOV ECX,ESI */
    s3_instruction(c, 0x009feb38u, 5u, 0xffa975bfe8ull, 0x0ull);
    {   /* 009feb38 CALL 0x4960fc */
        c->r[4] -= 4; wr32(c->r[4], 0x9feb3du);
        recomp_call(c, 0x4960fcu);
    }
    s3_verify_return(c, 0x009feb3du);
L_009feb3d: ;
    s3_instruction(c, 0x009feb3du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009feb3d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009feb40u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009feb40 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009feb43u, 5u, 0xffa9803de8ull, 0x0ull);
    {   /* 009feb43 CALL 0x496b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9feb48u);
        recomp_call(c, 0x496b85u);
    }
    s3_verify_return(c, 0x009feb48u);
    s3_instruction(c, 0x009feb48u, 2u, 0x59ebull, 0x0ull);
    goto L_009feba3;  /* 009feb48 JMP 0x9feba3 */
L_009feb4a: ;
    s3_instruction(c, 0x009feb4au, 7u, 0xf100107d81ull, 0x0ull);
    {   /* 009feb4a CMP dword ptr [EBP + 0x10],0xf100 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0xf100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009feb51u, 6u, 0xffffff29840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fea80; }  /* 009feb51 JE 0x9fea80 */
    s3_instruction(c, 0x009feb57u, 7u, 0xf030107d81ull, 0x0ull);
    {   /* 009feb57 CMP dword ptr [EBP + 0x10],0xf030 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0xf030u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009feb5eu, 2u, 0x4375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009feba3; }  /* 009feb5e JNE 0x9feba3 */
    s3_instruction(c, 0x009feb60u, 6u, 0xbf14ec1d39ull, 0x0ull);
    {   /* 009feb60 CMP dword ptr [0xbf14ec],EBX */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x009feb66u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009feb72; }  /* 009feb66 JNE 0x9feb72 */
    s3_instruction(c, 0x009feb68u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009feb68 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feb6du, 5u, 0x61272e8ull, 0x0ull);
    {   /* 009feb6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9feb72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009feb72u);
L_009feb72: ;
    s3_instruction(c, 0x009feb72u, 6u, 0xbf14ec358bull, 0x0ull);
    c->r[6] = rd32(0xbf14ecu);  /* 009feb72 MOV ESI,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x009feb78u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009feb78 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009feb7au, 2u, 0x16aull, 0x0ull);
    {   /* 009feb7a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feb7cu, 1u, 0x56ull, 0x0ull);
    {   /* 009feb7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feb7du, 3u, 0x4850ffull, 0x0ull);
    {   /* 009feb7d CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x9feb80u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009feb80u);
    s3_instruction(c, 0x009feb80u, 2u, 0xc33bull, 0x0ull);
    {   /* 009feb80 CMP EAX,EBX */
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
    s3_instruction(c, 0x009feb82u, 6u, 0xfffffef88d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009fea80; }  /* 009feb82 JGE 0x9fea80 */
    s3_instruction(c, 0x009feb88u, 5u, 0xbd83b068ull, 0x0ull);
    {   /* 009feb88 PUSH 0xbd83b0 */
        uint32_t v_ = 0xbd83b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feb8du, 1u, 0x56ull, 0x0ull);
    {   /* 009feb8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feb8eu, 1u, 0x50ull, 0x0ull);
    {   /* 009feb8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feb8fu, 5u, 0x6125ee8ull, 0x0ull);
    {   /* 009feb8f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9feb94u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009feb94u);
    s3_instruction(c, 0x009feb94u, 5u, 0xfffffee7e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009fea80;  /* 009feb94 JMP 0x9fea80 */
L_009feb99: ;
    s3_instruction(c, 0x009feb99u, 4u, 0x73107d83ull, 0x0ull);
    {   /* 009feb99 CMP dword ptr [EBP + 0x10],0x73 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x73u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009feb9du, 6u, 0xfffffedd840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009fea80; }  /* 009feb9d JE 0x9fea80 */
L_009feba3: ;
    s3_instruction(c, 0x009feba3u, 3u, 0x1475ffull, 0x0ull);
    {   /* 009feba3 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feba6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 009feba6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009feba9u, 3u, 0xc75ffull, 0x0ull);
    {   /* 009feba9 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009febacu, 3u, 0x875ffull, 0x0ull);
    {   /* 009febac PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009febafu, 6u, 0xbf041815ffull, 0x0ull);
    {   /* 009febaf CALL dword ptr [0xbf0418] */
        uint32_t t_ = rd32(0xbf0418u);
        c->r[4] -= 4; wr32(c->r[4], 0x9febb5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009febb5u);
    s3_instruction(c, 0x009febb5u, 5u, 0xfffffec8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009fea82;  /* 009febb5 JMP 0x9fea82 */
}
