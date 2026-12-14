#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0068e480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0068e480u, 5u, 0xaa3a04b8ull, 0x0ull);
    c->r[0] = 0xaa3a04u;  /* 0068e480 MOV EAX,0xaa3a04 */
    s3_instruction(c, 0x0068e485u, 5u, 0x3d270ee8ull, 0x0ull);
    {   /* 0068e485 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e48au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0068e48au);
    s3_instruction(c, 0x0068e48au, 3u, 0x70ec83ull, 0x0ull);
    {   /* 0068e48a SUB ESP,0x70 */
        uint32_t a_ = c->r[4], b_ = 0x70u;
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
    s3_instruction(c, 0x0068e48du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068e48d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0068e490u, 3u, 0xfe883ull, 0x0ull);
    {   /* 0068e490 SUB EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x0068e493u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e493 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e494u, 6u, 0xbedbb41d8bull, 0x0ull);
    c->r[3] = rd32(0xbedbb4u);  /* 0068e494 MOV EBX,dword ptr [0xbedbb4] */
    s3_instruction(c, 0x0068e49au, 1u, 0x56ull, 0x0ull);
    {   /* 0068e49a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e49bu, 1u, 0x57ull, 0x0ull);
    {   /* 0068e49b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e49cu, 6u, 0x212840full, 0x0ull);
    if (c->eflags_zf) { goto L_0068e6b4; }  /* 0068e49c JE 0x68e6b4 */
    s3_instruction(c, 0x0068e4a2u, 1u, 0x48ull, 0x0ull);
    {   /* 0068e4a2 DEC EAX */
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
    s3_instruction(c, 0x0068e4a3u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e4c2; }  /* 0068e4a3 JE 0x68e4c2 */
    s3_instruction(c, 0x0068e4a5u, 5u, 0x1002dull, 0x0ull);
    {   /* 0068e4a5 SUB EAX,0x100 */
        uint32_t a_ = c->r[0], b_ = 0x100u;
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
    s3_instruction(c, 0x0068e4aau, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e4e2; }  /* 0068e4aa JE 0x68e4e2 */
    s3_instruction(c, 0x0068e4acu, 1u, 0x48ull, 0x0ull);
    {   /* 0068e4ac DEC EAX */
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
    s3_instruction(c, 0x0068e4adu, 6u, 0x2b1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e764; }  /* 0068e4ad JNE 0x68e764 */
    s3_instruction(c, 0x0068e4b3u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0068e4b3 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068e4b6u, 3u, 0x6e883ull, 0x0ull);
    {   /* 0068e4b6 SUB EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x0068e4b9u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e4d2; }  /* 0068e4b9 JE 0x68e4d2 */
    s3_instruction(c, 0x0068e4bbu, 1u, 0x48ull, 0x0ull);
    {   /* 0068e4bb DEC EAX */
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
    s3_instruction(c, 0x0068e4bcu, 6u, 0x2a2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0068e764; }  /* 0068e4bc JNE 0x68e764 */
L_0068e4c2: ;
    s3_instruction(c, 0x0068e4c2u, 2u, 0x6aull, 0x0ull);
    {   /* 0068e4c2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0068e4c4: ;
    s3_instruction(c, 0x0068e4c4u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e4c4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e4c7u, 6u, 0xbf04c015ffull, 0x0ull);
    {   /* 0068e4c7 CALL dword ptr [0xbf04c0] */
        uint32_t t_ = rd32(0xbf04c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e4cdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e4cdu);
    s3_instruction(c, 0x0068e4cdu, 5u, 0x292e9ull, 0x0ull);
    goto L_0068e764;  /* 0068e4cd JMP 0x68e764 */
L_0068e4d2: ;
    s3_instruction(c, 0x0068e4d2u, 2u, 0xf633ull, 0x0ull);
    {   /* 0068e4d2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e4d4u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e4d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e4d5u, 3u, 0x873ffull, 0x0ull);
    {   /* 0068e4d5 PUSH dword ptr [EBX + 0x8] */
        uint32_t v_ = rd32((c->r[3] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e4d8u, 5u, 0x2f95f1e8ull, 0x0ull);
    {   /* 0068e4d8 CALL 0x987ace */
        c->r[4] -= 4; wr32(c->r[4], 0x68e4ddu);
        recomp_call(c, 0x987aceu);
    }
    s3_verify_return(c, 0x0068e4ddu);
    s3_instruction(c, 0x0068e4ddu, 1u, 0x59ull, 0x0ull);
    {   /* 0068e4dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068e4deu, 1u, 0x59ull, 0x0ull);
    {   /* 0068e4de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0068e4dfu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e4df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e4e0u, 2u, 0xe2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0068e4c4;  /* 0068e4e0 JMP 0x68e4c4 */
L_0068e4e2: ;
    s3_instruction(c, 0x0068e4e2u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e4e2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e4e5u, 3u, 0xc738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xcu);  /* 0068e4e5 LEA ESI,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x0068e4e8u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0068e4e8 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0068e4ebu, 3u, 0xd47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd4u);  /* 0068e4eb LEA EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068e4eeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e4ee MOVSD */
    s3_instruction(c, 0x0068e4efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e4ef MOVSD */
    s3_instruction(c, 0x0068e4f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e4f0 MOVSD */
    s3_instruction(c, 0x0068e4f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e4f1 MOVSD */
    s3_instruction(c, 0x0068e4f2u, 6u, 0xbf04d815ffull, 0x0ull);
    {   /* 0068e4f2 CALL dword ptr [0xbf04d8] */
        uint32_t t_ = rd32(0xbf04d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e4f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e4f8u);
    s3_instruction(c, 0x0068e4f8u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068e4f8 MOV EDI,EAX */
    s3_instruction(c, 0x0068e4fau, 2u, 0x16aull, 0x0ull);
    {   /* 0068e4fa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e4fcu, 1u, 0x57ull, 0x0ull);
    {   /* 0068e4fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e4fdu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0068e4fd MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0068e500u, 6u, 0xbf058415ffull, 0x0ull);
    {   /* 0068e500 CALL dword ptr [0xbf0584] */
        uint32_t t_ = rd32(0xbf0584u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e506u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e506u);
    s3_instruction(c, 0x0068e506u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 0068e506 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068e509u, 5u, 0x67d68ull, 0x0ull);
    {   /* 0068e509 PUSH 0x67d */
        uint32_t v_ = 0x67du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e50eu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e50e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e50fu, 5u, 0x1102f1e8ull, 0x0ull);
    {   /* 0068e50f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e514u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068e514u);
    s3_instruction(c, 0x0068e514u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068e514 MOV ECX,EAX */
    s3_instruction(c, 0x0068e516u, 5u, 0xffd77d77e8ull, 0x0ull);
    {   /* 0068e516 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e51bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068e51bu);
    s3_instruction(c, 0x0068e51bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068e51b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068e51du, 2u, 0xf633ull, 0x0ull);
    {   /* 0068e51d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e51fu, 2u, 0xce3bull, 0x0ull);
    {   /* 0068e51f CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e521u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0068e521 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x0068e524u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e52d; }  /* 0068e524 JE 0x68e52d */
    s3_instruction(c, 0x0068e526u, 5u, 0xffd7ce00e8ull, 0x0ull);
    {   /* 0068e526 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x68e52bu);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0068e52bu);
    s3_instruction(c, 0x0068e52bu, 2u, 0x2ebull, 0x0ull);
    goto L_0068e52f;  /* 0068e52b JMP 0x68e52f */
L_0068e52d: ;
    s3_instruction(c, 0x0068e52du, 2u, 0xc033ull, 0x0ull);
    {   /* 0068e52d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068e52f: ;
    s3_instruction(c, 0x0068e52fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e52f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e530u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e530 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e531u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e531 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e532u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e532 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e533u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e533 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e534u, 5u, 0x8168ull, 0x0ull);
    {   /* 0068e534 PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e539u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e539 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e53au, 1u, 0x56ull, 0x0ull);
    {   /* 0068e53a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e53bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e53b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e53cu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e53c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e53du, 1u, 0x56ull, 0x0ull);
    {   /* 0068e53d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e53eu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e53e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e53fu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e53f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e540u, 2u, 0xc6aull, 0x0ull);
    {   /* 0068e540 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e542u, 6u, 0xbf058015ffull, 0x0ull);
    {   /* 0068e542 CALL dword ptr [0xbf0580] */
        uint32_t t_ = rd32(0xbf0580u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e548u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e548u);
    s3_instruction(c, 0x0068e548u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0068e548 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0068e54bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0068e54b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e54fu, 2u, 0xce3bull, 0x0ull);
    {   /* 0068e54f CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e551u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0068e551 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0068e554u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e55e; }  /* 0068e554 JE 0x68e55e */
    s3_instruction(c, 0x0068e556u, 5u, 0xffd7494ae8ull, 0x0ull);
    {   /* 0068e556 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e55bu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068e55bu);
    s3_instruction(c, 0x0068e55bu, 3u, 0x107589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 0068e55b MOV dword ptr [EBP + 0x10],ESI */
L_0068e55e: ;
    s3_instruction(c, 0x0068e55eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0068e55e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e561u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e561 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e562u, 6u, 0xbf057c15ffull, 0x0ull);
    {   /* 0068e562 CALL dword ptr [0xbf057c] */
        uint32_t t_ = rd32(0xbf057cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e568u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e568u);
    s3_instruction(c, 0x0068e568u, 3u, 0x45b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 0068e568 MOV EBX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0068e56bu, 2u, 0x106aull, 0x0ull);
    {   /* 0068e56b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e56du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0068e56d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068e570u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e571u, 2u, 0xff6aull, 0x0ull);
    {   /* 0068e571 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e573u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e573 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e574u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e574 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e575u, 6u, 0xbf04d415ffull, 0x0ull);
    {   /* 0068e575 CALL dword ptr [0xbf04d4] */
        uint32_t t_ = rd32(0xbf04d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e57bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e57bu);
    s3_instruction(c, 0x0068e57bu, 3u, 0xd84503ull, 0x0ull);
    {   /* 0068e57b ADD EAX,dword ptr [EBP + -0x28] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd8u));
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
    s3_instruction(c, 0x0068e57eu, 6u, 0xaf02fc3d8bull, 0x0ull);
    c->r[7] = rd32(0xaf02fcu);  /* 0068e57e MOV EDI,dword ptr [0xaf02fc] */
    s3_instruction(c, 0x0068e584u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e584 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e585u, 2u, 0x196aull, 0x0ull);
    {   /* 0068e585 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e587u, 2u, 0x506aull, 0x0ull);
    {   /* 0068e587 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e589u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0068e589 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0068e58cu, 3u, 0xfc083ull, 0x0ull);
    {   /* 0068e58c ADD EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x0068e58fu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e58f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e590u, 2u, 0x506aull, 0x0ull);
    {   /* 0068e590 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e592u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e592 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e593u, 2u, 0x66aull, 0x0ull);
    {   /* 0068e593 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e595u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e595 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e598u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0068e598 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x68e59au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e59au);
    s3_instruction(c, 0x0068e59au, 1u, 0x50ull, 0x0ull);
    {   /* 0068e59a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e59bu, 6u, 0xbf04cc15ffull, 0x0ull);
    {   /* 0068e59b CALL dword ptr [0xbf04cc] */
        uint32_t t_ = rd32(0xbf04ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e5a1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e5a1u);
    s3_instruction(c, 0x0068e5a1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0068e5a1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0068e5a4u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e5a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5a5u, 2u, 0x196aull, 0x0ull);
    {   /* 0068e5a5 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5a7u, 2u, 0x506aull, 0x0ull);
    {   /* 0068e5a7 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5a9u, 3u, 0xfc083ull, 0x0ull);
    {   /* 0068e5a9 ADD EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x0068e5acu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e5ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5adu, 5u, 0xb468ull, 0x0ull);
    {   /* 0068e5ad PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5b2u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e5b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5b3u, 2u, 0x76aull, 0x0ull);
    {   /* 0068e5b3 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5b5u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e5b5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5b8u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0068e5b8 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x68e5bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e5bau);
    s3_instruction(c, 0x0068e5bau, 1u, 0x50ull, 0x0ull);
    {   /* 0068e5ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5bbu, 6u, 0xbf04cc15ffull, 0x0ull);
    {   /* 0068e5bb CALL dword ptr [0xbf04cc] */
        uint32_t t_ = rd32(0xbf04ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e5c1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e5c1u);
    s3_instruction(c, 0x0068e5c1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0068e5c1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0068e5c4u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e5c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5c5u, 3u, 0x50588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x50u);  /* 0068e5c5 LEA EBX,dword ptr [EAX + 0x50] */
    s3_instruction(c, 0x0068e5c8u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e5c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5c9u, 5u, 0x15e68ull, 0x0ull);
    {   /* 0068e5c9 PUSH 0x15e */
        uint32_t v_ = 0x15eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5ceu, 2u, 0x16aull, 0x0ull);
    {   /* 0068e5ce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5d0u, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0068e5d0 CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e5d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e5d6u);
    s3_instruction(c, 0x0068e5d6u, 2u, 0xc32bull, 0x0ull);
    {   /* 0068e5d6 SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0068e5d8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0068e5d8 CDQ */
    s3_instruction(c, 0x0068e5d9u, 2u, 0xc22bull, 0x0ull);
    {   /* 0068e5d9 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0068e5dbu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0068e5db SAR EAX,0x1 */
    s3_instruction(c, 0x0068e5ddu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e5dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5deu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e5de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5dfu, 6u, 0xbf044c15ffull, 0x0ull);
    {   /* 0068e5df CALL dword ptr [0xbf044c] */
        uint32_t t_ = rd32(0xbf044cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e5e5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e5e5u);
    s3_instruction(c, 0x0068e5e5u, 5u, 0x15e2dull, 0x0ull);
    {   /* 0068e5e5 SUB EAX,0x15e */
        uint32_t a_ = c->r[0], b_ = 0x15eu;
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
    s3_instruction(c, 0x0068e5eau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0068e5ea CDQ */
    s3_instruction(c, 0x0068e5ebu, 2u, 0xc22bull, 0x0ull);
    {   /* 0068e5eb SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0068e5edu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0068e5ed SAR EAX,0x1 */
    s3_instruction(c, 0x0068e5efu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e5ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5f0u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e5f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5f1u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e5f1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5f4u, 6u, 0xbf04cc15ffull, 0x0ull);
    {   /* 0068e5f4 CALL dword ptr [0xbf04cc] */
        uint32_t t_ = rd32(0xbf04ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e5fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e5fau);
    s3_instruction(c, 0x0068e5fau, 1u, 0x56ull, 0x0ull);
    {   /* 0068e5fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5fbu, 3u, 0xe2c383ull, 0x0ull);
    {   /* 0068e5fb ADD EBX,-0x1e */
        uint32_t a_ = c->r[3], b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x0068e5feu, 1u, 0x53ull, 0x0ull);
    {   /* 0068e5fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e5ffu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0068e5ff MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0068e602u, 5u, 0x14a68ull, 0x0ull);
    {   /* 0068e602 PUSH 0x14a */
        uint32_t v_ = 0x14au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e607u, 2u, 0xfe6aull, 0x0ull);
    {   /* 0068e607 PUSH -0x2 */
        uint32_t v_ = 0xfffffffeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e609u, 2u, 0x86aull, 0x0ull);
    {   /* 0068e609 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e60bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e60b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e60cu, 5u, 0x3e868ull, 0x0ull);
    {   /* 0068e60c PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e611u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e611 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e612u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0068e612 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x68e614u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e614u);
    s3_instruction(c, 0x0068e614u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e614 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e615u, 6u, 0xbf04cc15ffull, 0x0ull);
    {   /* 0068e615 CALL dword ptr [0xbf04cc] */
        uint32_t t_ = rd32(0xbf04ccu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e61bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e61bu);
    s3_instruction(c, 0x0068e61bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0068e61b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e61eu, 6u, 0xbf057815ffull, 0x0ull);
    {   /* 0068e61e CALL dword ptr [0xbf0578] */
        uint32_t t_ = rd32(0xbf0578u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e624u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e624u);
    s3_instruction(c, 0x0068e624u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0068e624 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e627u, 1u, 0x53ull, 0x0ull);
    {   /* 0068e627 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e628u, 6u, 0xbf04c815ffull, 0x0ull);
    {   /* 0068e628 CALL dword ptr [0xbf04c8] */
        uint32_t t_ = rd32(0xbf04c8u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e62eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e62eu);
    s3_instruction(c, 0x0068e62eu, 5u, 0x67d68ull, 0x0ull);
    {   /* 0068e62e PUSH 0x67d */
        uint32_t v_ = 0x67du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e633u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0068e633 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068e636u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e637u, 5u, 0x1101c9e8ull, 0x0ull);
    {   /* 0068e637 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e63cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068e63cu);
    s3_instruction(c, 0x0068e63cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068e63c MOV ECX,EAX */
    s3_instruction(c, 0x0068e63eu, 5u, 0xffd77c4fe8ull, 0x0ull);
    {   /* 0068e63e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e643u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068e643u);
    s3_instruction(c, 0x0068e643u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068e643 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068e645u, 2u, 0xce3bull, 0x0ull);
    {   /* 0068e645 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e647u, 2u, 0x16aull, 0x0ull);
    {   /* 0068e647 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e649u, 1u, 0x5full, 0x0ull);
    {   /* 0068e649 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068e64au, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0068e64a MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0068e64du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e656; }  /* 0068e64d JE 0x68e656 */
    s3_instruction(c, 0x0068e64fu, 5u, 0xffd7ccd7e8ull, 0x0ull);
    {   /* 0068e64f CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x68e654u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0068e654u);
    s3_instruction(c, 0x0068e654u, 2u, 0x2ebull, 0x0ull);
    goto L_0068e658;  /* 0068e654 JMP 0x68e658 */
L_0068e656: ;
    s3_instruction(c, 0x0068e656u, 2u, 0xc033ull, 0x0ull);
    {   /* 0068e656 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068e658: ;
    s3_instruction(c, 0x0068e658u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e659u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e659 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e65au, 1u, 0x56ull, 0x0ull);
    {   /* 0068e65a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e65bu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e65b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e65cu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e65c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e65du, 5u, 0x8168ull, 0x0ull);
    {   /* 0068e65d PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e662u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e662 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e663u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e663 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e664u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e664 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e665u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e665 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e666u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e666 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e667u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e667 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e668u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e668 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e669u, 2u, 0xc6aull, 0x0ull);
    {   /* 0068e669 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e66bu, 6u, 0xbf058015ffull, 0x0ull);
    {   /* 0068e66b CALL dword ptr [0xbf0580] */
        uint32_t t_ = rd32(0xbf0580u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e671u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e671u);
    s3_instruction(c, 0x0068e671u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0068e671 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0068e674u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0068e674 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e678u, 2u, 0xce3bull, 0x0ull);
    {   /* 0068e678 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e67au, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0068e67a MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0068e67du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e687; }  /* 0068e67d JE 0x68e687 */
    s3_instruction(c, 0x0068e67fu, 5u, 0xffd74821e8ull, 0x0ull);
    {   /* 0068e67f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e684u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068e684u);
    s3_instruction(c, 0x0068e684u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0068e684 MOV dword ptr [EBP + -0x10],ESI */
L_0068e687: ;
    s3_instruction(c, 0x0068e687u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e687 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e688u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0068e688 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e68bu, 2u, 0x306aull, 0x0ull);
    {   /* 0068e68b PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e68du, 2u, 0x66aull, 0x0ull);
    {   /* 0068e68d PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e68fu, 1u, 0x53ull, 0x0ull);
    {   /* 0068e68f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e690u, 6u, 0xbf04c415ffull, 0x0ull);
    {   /* 0068e690 CALL dword ptr [0xbf04c4] */
        uint32_t t_ = rd32(0xbf04c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e696u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e696u);
    s3_instruction(c, 0x0068e696u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e696 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e697u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0068e697 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e69au, 2u, 0x306aull, 0x0ull);
    {   /* 0068e69a PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e69cu, 2u, 0x76aull, 0x0ull);
    {   /* 0068e69c PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e69eu, 1u, 0x53ull, 0x0ull);
    {   /* 0068e69e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e69fu, 6u, 0xbf04c415ffull, 0x0ull);
    {   /* 0068e69f CALL dword ptr [0xbf04c4] */
        uint32_t t_ = rd32(0xbf04c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e6a5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e6a5u);
    s3_instruction(c, 0x0068e6a5u, 3u, 0xe47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe4u));  /* 0068e6a5 MOV EDI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0068e6a8u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 0068e6a8 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0068e6abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e6ab MOVSD */
    s3_instruction(c, 0x0068e6acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e6ac MOVSD */
    s3_instruction(c, 0x0068e6adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e6ad MOVSD */
    s3_instruction(c, 0x0068e6aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e6ae MOVSD */
    s3_instruction(c, 0x0068e6afu, 5u, 0xb0e9ull, 0x0ull);
    goto L_0068e764;  /* 0068e6af JMP 0x68e764 */
L_0068e6b4: ;
    s3_instruction(c, 0x0068e6b4u, 3u, 0xc738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xcu);  /* 0068e6b4 LEA ESI,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x0068e6b7u, 3u, 0xc47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffc4u);  /* 0068e6b7 LEA EDI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068e6bau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e6ba MOVSD */
    s3_instruction(c, 0x0068e6bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e6bb MOVSD */
    s3_instruction(c, 0x0068e6bcu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0068e6bc LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0068e6bfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e6bf MOVSD */
    s3_instruction(c, 0x0068e6c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e6c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e6c1u, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e6c1 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e6c4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0068e6c4 MOVSD */
    s3_instruction(c, 0x0068e6c5u, 6u, 0xbf048015ffull, 0x0ull);
    {   /* 0068e6c5 CALL dword ptr [0xbf0480] */
        uint32_t t_ = rd32(0xbf0480u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e6cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e6cbu);
    s3_instruction(c, 0x0068e6cbu, 2u, 0x16aull, 0x0ull);
    {   /* 0068e6cb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e6cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e6cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e6ceu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0068e6ce MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x0068e6d1u, 6u, 0xbf058415ffull, 0x0ull);
    {   /* 0068e6d1 CALL dword ptr [0xbf0584] */
        uint32_t t_ = rd32(0xbf0584u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e6d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e6d7u);
    s3_instruction(c, 0x0068e6d7u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0068e6d7 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0068e6dau, 5u, 0x67d68ull, 0x0ull);
    {   /* 0068e6da PUSH 0x67d */
        uint32_t v_ = 0x67du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e6dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0068e6df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e6e0u, 5u, 0x110120e8ull, 0x0ull);
    {   /* 0068e6e0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e6e5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0068e6e5u);
    s3_instruction(c, 0x0068e6e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0068e6e5 MOV ECX,EAX */
    s3_instruction(c, 0x0068e6e7u, 5u, 0xffd77ba6e8ull, 0x0ull);
    {   /* 0068e6e7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e6ecu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0068e6ecu);
    s3_instruction(c, 0x0068e6ecu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0068e6ec MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0068e6eeu, 2u, 0xf633ull, 0x0ull);
    {   /* 0068e6ee XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e6f0u, 2u, 0xce3bull, 0x0ull);
    {   /* 0068e6f0 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e6f2u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0068e6f2 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0068e6f9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e702; }  /* 0068e6f9 JE 0x68e702 */
    s3_instruction(c, 0x0068e6fbu, 5u, 0xffd7cc2be8ull, 0x0ull);
    {   /* 0068e6fb CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x68e700u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x0068e700u);
    s3_instruction(c, 0x0068e700u, 2u, 0x2ebull, 0x0ull);
    goto L_0068e704;  /* 0068e700 JMP 0x68e704 */
L_0068e702: ;
    s3_instruction(c, 0x0068e702u, 2u, 0xc033ull, 0x0ull);
    {   /* 0068e702 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0068e704: ;
    s3_instruction(c, 0x0068e704u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e704 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e705u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e705 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e706u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e706 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e707u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e707 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e708u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e708 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e709u, 5u, 0x8168ull, 0x0ull);
    {   /* 0068e709 PUSH 0x81 */
        uint32_t v_ = 0x81u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e70eu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e70e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e70fu, 1u, 0x56ull, 0x0ull);
    {   /* 0068e70f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e710u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e710 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e711u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e711 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e712u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e712 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e713u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e713 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e714u, 1u, 0x56ull, 0x0ull);
    {   /* 0068e714 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e715u, 2u, 0xc6aull, 0x0ull);
    {   /* 0068e715 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e717u, 6u, 0xbf058015ffull, 0x0ull);
    {   /* 0068e717 CALL dword ptr [0xbf0580] */
        uint32_t t_ = rd32(0xbf0580u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e71du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e71du);
    s3_instruction(c, 0x0068e71du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0068e71d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0068e720u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0068e720 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e724u, 2u, 0xce3bull, 0x0ull);
    {   /* 0068e724 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e726u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0068e726 MOV EDI,EAX */
    s3_instruction(c, 0x0068e728u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0068e732; }  /* 0068e728 JE 0x68e732 */
    s3_instruction(c, 0x0068e72au, 5u, 0xffd74776e8ull, 0x0ull);
    {   /* 0068e72a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e72fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0068e72fu);
    s3_instruction(c, 0x0068e72fu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0068e72f MOV dword ptr [EBP + -0x14],ESI */
L_0068e732: ;
    s3_instruction(c, 0x0068e732u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e732 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e733u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0068e733 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e736u, 6u, 0xbf057c15ffull, 0x0ull);
    {   /* 0068e736 CALL dword ptr [0xbf057c] */
        uint32_t t_ = rd32(0xbf057cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e73cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e73cu);
    s3_instruction(c, 0x0068e73cu, 2u, 0x116aull, 0x0ull);
    {   /* 0068e73c PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e73eu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0068e73e LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0068e741u, 1u, 0x50ull, 0x0ull);
    {   /* 0068e741 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e742u, 2u, 0xff6aull, 0x0ull);
    {   /* 0068e742 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e744u, 3u, 0x473ffull, 0x0ull);
    {   /* 0068e744 PUSH dword ptr [EBX + 0x4] */
        uint32_t v_ = rd32((c->r[3] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e747u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0068e747 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e74au, 6u, 0xbf04d415ffull, 0x0ull);
    {   /* 0068e74a CALL dword ptr [0xbf04d4] */
        uint32_t t_ = rd32(0xbf04d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e750u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e750u);
    s3_instruction(c, 0x0068e750u, 1u, 0x57ull, 0x0ull);
    {   /* 0068e750 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e751u, 6u, 0xbf057815ffull, 0x0ull);
    {   /* 0068e751 CALL dword ptr [0xbf0578] */
        uint32_t t_ = rd32(0xbf0578u);
        c->r[4] -= 4; wr32(c->r[4], 0x68e757u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e757u);
    s3_instruction(c, 0x0068e757u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0068e757 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0068e75au, 1u, 0x50ull, 0x0ull);
    {   /* 0068e75a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e75bu, 3u, 0x875ffull, 0x0ull);
    {   /* 0068e75b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0068e75eu, 6u, 0xbf047c15ffull, 0x0ull);
    {   /* 0068e75e CALL dword ptr [0xbf047c] */
        uint32_t t_ = rd32(0xbf047cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e764u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0068e764u);
L_0068e764: ;
    s3_instruction(c, 0x0068e764u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0068e764 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0068e767u, 1u, 0x5full, 0x0ull);
    {   /* 0068e767 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0068e768u, 1u, 0x5eull, 0x0ull);
    {   /* 0068e768 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0068e769u, 2u, 0xc033ull, 0x0ull);
    {   /* 0068e769 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0068e76bu, 1u, 0x5bull, 0x0ull);
    {   /* 0068e76b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0068e76cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0068e76c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0068e773u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0068e773 LEAVE */
    s3_instruction(c, 0x0068e774u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0068e774 RET 0x10 */
}
