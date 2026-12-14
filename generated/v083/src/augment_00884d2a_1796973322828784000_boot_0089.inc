#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00890f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00890f04u, 5u, 0xbf1014b8ull, 0x0ull);
    c->r[0] = 0xbf1014u;  /* 00890f04 MOV EAX,0xbf1014 */
    s3_instruction(c, 0x00890f09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00890f09 RET */
}
void fn_00890f0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00890f0au, 5u, 0xbf1014b8ull, 0x0ull);
    c->r[0] = 0xbf1014u;  /* 00890f0a MOV EAX,0xbf1014 */
    s3_instruction(c, 0x00890f0fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00890f0f MOV ECX,EAX */
    s3_instruction(c, 0x00890f11u, 2u, 0xc985ull, 0x0ull);
    {   /* 00890f11 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00890f13u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00890f21; }  /* 00890f13 JE 0x890f21 */
L_00890f15: ;
    s3_instruction(c, 0x00890f15u, 4u, 0x424443bull, 0x0ull);
    {   /* 00890f15 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00890f19u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00890f26; }  /* 00890f19 JE 0x890f26 */
    s3_instruction(c, 0x00890f1bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00890f1b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00890f1du, 2u, 0xc085ull, 0x0ull);
    {   /* 00890f1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00890f1fu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00890f15; }  /* 00890f1f JNE 0x890f15 */
L_00890f21: ;
    s3_instruction(c, 0x00890f21u, 2u, 0xc033ull, 0x0ull);
    {   /* 00890f21 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00890f23: ;
    s3_instruction(c, 0x00890f23u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00890f23 RET 0x4 */
L_00890f26: ;
    s3_instruction(c, 0x00890f26u, 2u, 0x16aull, 0x0ull);
    {   /* 00890f26 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00890f28u, 1u, 0x58ull, 0x0ull);
    {   /* 00890f28 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00890f29u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00890f23;  /* 00890f29 JMP 0x890f23 */
}
void fn_008912be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008912beu, 5u, 0x1408247c83ull, 0x0ull);
    {   /* 008912be CMP dword ptr [ESP + 0x8],0x14 */
        uint32_t ad_ = (c->r[4] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008912c3u, 1u, 0x56ull, 0x0ull);
    {   /* 008912c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008912c4u, 1u, 0x57ull, 0x0ull);
    {   /* 008912c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008912c5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008912c5 MOV ESI,ECX */
    s3_instruction(c, 0x008912c7u, 2u, 0x647eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0089132d; }  /* 008912c7 JLE 0x89132d */
    s3_instruction(c, 0x008912c9u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 008912c9 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008912ccu, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 008912cc LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008912cfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008912cf MOV ECX,EDI */
    s3_instruction(c, 0x008912d1u, 3u, 0x3c50ffull, 0x0ull);
    {   /* 008912d1 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8912d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008912d4u);
    s3_instruction(c, 0x008912d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008912d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008912d6u, 2u, 0x557cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0089132d; }  /* 008912d6 JL 0x89132d */
    s3_instruction(c, 0x008912d8u, 3u, 0x78468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x78u));  /* 008912d8 MOV EAX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x008912dbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008912db TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008912ddu, 1u, 0x53ull, 0x0ull);
    {   /* 008912dd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008912deu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008912e4; }  /* 008912de JNE 0x8912e4 */
    s3_instruction(c, 0x008912e0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008912e0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008912e2u, 2u, 0x3ebull, 0x0ull);
    goto L_008912e7;  /* 008912e2 JMP 0x8912e7 */
L_008912e4: ;
    s3_instruction(c, 0x008912e4u, 3u, 0xfc588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0xfffffffcu));  /* 008912e4 MOV EBX,dword ptr [EAX + -0x4] */
L_008912e7: ;
    s3_instruction(c, 0x008912e7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008912e7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008912e9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008912e9 MOV ECX,EDI */
    s3_instruction(c, 0x008912ebu, 3u, 0x3c50ffull, 0x0ull);
    {   /* 008912eb CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8912eeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008912eeu);
    s3_instruction(c, 0x008912eeu, 2u, 0xd83bull, 0x0ull);
    {   /* 008912ee CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008912f0u, 1u, 0x5bull, 0x0ull);
    {   /* 008912f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008912f1u, 2u, 0x3a76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_0089132d; }  /* 008912f1 JBE 0x89132d */
    s3_instruction(c, 0x008912f3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008912f3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008912f5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008912f5 MOV ECX,EDI */
    s3_instruction(c, 0x008912f7u, 3u, 0x3c50ffull, 0x0ull);
    {   /* 008912f7 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8912fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008912fau);
    s3_instruction(c, 0x008912fau, 3u, 0x784e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x78u));  /* 008912fa MOV ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x008912fdu, 3u, 0x8134ffull, 0x0ull);
    {   /* 008912fd PUSH dword ptr [ECX + EAX*0x4] */
        uint32_t v_ = rd32((c->r[1] + c->r[0] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891300u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00891300 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00891302u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00891302 MOV ECX,ESI */
    s3_instruction(c, 0x00891304u, 3u, 0x3050ffull, 0x0ull);
    {   /* 00891304 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x891307u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00891307u);
    s3_instruction(c, 0x00891307u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00891307 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0089130bu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0089130b LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0089130fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089130f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891310u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00891310 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00891312u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00891312 MOV ECX,ESI */
    s3_instruction(c, 0x00891314u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 00891314 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x891317u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00891317u);
    s3_instruction(c, 0x00891317u, 4u, 0x14244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x14u));  /* 00891317 MOV ECX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0089131bu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0089131b LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0089131fu, 1u, 0x50ull, 0x0ull);
    {   /* 0089131f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00891320u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 00891320 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00891326u, 5u, 0x55b52e8ull, 0x0ull);
    {   /* 00891326 CALL 0x8e6e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x89132bu);
        recomp_call(c, 0x8e6e7du);
    }
    s3_verify_return(c, 0x0089132bu);
    s3_instruction(c, 0x0089132bu, 2u, 0xbebull, 0x0ull);
    goto L_00891338;  /* 0089132b JMP 0x891338 */
L_0089132d: ;
    s3_instruction(c, 0x0089132du, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 0089132d LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x00891333u, 5u, 0x55aebe8ull, 0x0ull);
    {   /* 00891333 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x891338u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00891338u);
L_00891338: ;
    s3_instruction(c, 0x00891338u, 1u, 0x5full, 0x0ull);
    {   /* 00891338 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00891339u, 2u, 0xc033ull, 0x0ull);
    {   /* 00891339 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089133bu, 1u, 0x5eull, 0x0ull);
    {   /* 0089133b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0089133cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0089133c RET 0x8 */
}
void fn_0089133f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0089133fu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 0089133f CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00891344u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00891351; }  /* 00891344 JNE 0x891351 */
    s3_instruction(c, 0x00891346u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00891346 ADD ECX,0xc0 */
        uint32_t a_ = c->r[1], b_ = 0xc0u;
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
    s3_instruction(c, 0x0089134cu, 5u, 0x55ad2e8ull, 0x0ull);
    {   /* 0089134c CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x891351u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x00891351u);
L_00891351: ;
    s3_instruction(c, 0x00891351u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00891351 RET 0x4 */
}
void fn_00891354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00891354u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 00891354 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0089135au, 2u, 0x6aull, 0x0ull);
    {   /* 0089135a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089135cu, 5u, 0x151f03e8ull, 0x0ull);
    {   /* 0089135c CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x891361u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x00891361u);
    s3_instruction(c, 0x00891361u, 2u, 0xc033ull, 0x0ull);
    {   /* 00891361 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00891363u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00891363 RET 0x4 */
}
void fn_00892729(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892729u, 5u, 0xbf1010b8ull, 0x0ull);
    c->r[0] = 0xbf1010u;  /* 00892729 MOV EAX,0xbf1010 */
    s3_instruction(c, 0x0089272eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0089272e RET */
}
void fn_0089272f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0089272fu, 5u, 0xbf1010b8ull, 0x0ull);
    c->r[0] = 0xbf1010u;  /* 0089272f MOV EAX,0xbf1010 */
    s3_instruction(c, 0x00892734u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892734 MOV ECX,EAX */
    s3_instruction(c, 0x00892736u, 2u, 0xc985ull, 0x0ull);
    {   /* 00892736 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892738u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892746; }  /* 00892738 JE 0x892746 */
L_0089273a: ;
    s3_instruction(c, 0x0089273au, 4u, 0x424443bull, 0x0ull);
    {   /* 0089273a CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0089273eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0089274b; }  /* 0089273e JE 0x89274b */
    s3_instruction(c, 0x00892740u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00892740 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00892742u, 2u, 0xc085ull, 0x0ull);
    {   /* 00892742 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892744u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0089273a; }  /* 00892744 JNE 0x89273a */
L_00892746: ;
    s3_instruction(c, 0x00892746u, 2u, 0xc033ull, 0x0ull);
    {   /* 00892746 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00892748: ;
    s3_instruction(c, 0x00892748u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00892748 RET 0x4 */
L_0089274b: ;
    s3_instruction(c, 0x0089274bu, 2u, 0x16aull, 0x0ull);
    {   /* 0089274b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0089274du, 1u, 0x58ull, 0x0ull);
    {   /* 0089274d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0089274eu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00892748;  /* 0089274e JMP 0x892748 */
}
void fn_00892afb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892afbu, 5u, 0xbf100cb8ull, 0x0ull);
    c->r[0] = 0xbf100cu;  /* 00892afb MOV EAX,0xbf100c */
    s3_instruction(c, 0x00892b00u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00892b00 RET */
}
void fn_00892b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00892b01u, 5u, 0xbf100cb8ull, 0x0ull);
    c->r[0] = 0xbf100cu;  /* 00892b01 MOV EAX,0xbf100c */
    s3_instruction(c, 0x00892b06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00892b06 MOV ECX,EAX */
    s3_instruction(c, 0x00892b08u, 2u, 0xc985ull, 0x0ull);
    {   /* 00892b08 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892b0au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892b18; }  /* 00892b0a JE 0x892b18 */
L_00892b0c: ;
    s3_instruction(c, 0x00892b0cu, 4u, 0x424443bull, 0x0ull);
    {   /* 00892b0c CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892b10u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00892b1d; }  /* 00892b10 JE 0x892b1d */
    s3_instruction(c, 0x00892b12u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00892b12 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00892b14u, 2u, 0xc085ull, 0x0ull);
    {   /* 00892b14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00892b16u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00892b0c; }  /* 00892b16 JNE 0x892b0c */
L_00892b18: ;
    s3_instruction(c, 0x00892b18u, 2u, 0xc033ull, 0x0ull);
    {   /* 00892b18 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00892b1a: ;
    s3_instruction(c, 0x00892b1au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00892b1a RET 0x4 */
L_00892b1d: ;
    s3_instruction(c, 0x00892b1du, 2u, 0x16aull, 0x0ull);
    {   /* 00892b1d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00892b1fu, 1u, 0x58ull, 0x0ull);
    {   /* 00892b1f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00892b20u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00892b1a;  /* 00892b20 JMP 0x892b1a */
}
void fn_00895a7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895a7au, 5u, 0xbf1024b8ull, 0x0ull);
    c->r[0] = 0xbf1024u;  /* 00895a7a MOV EAX,0xbf1024 */
    s3_instruction(c, 0x00895a7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00895a7f RET */
}
void fn_00895a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00895a80u, 5u, 0xbf1024b8ull, 0x0ull);
    c->r[0] = 0xbf1024u;  /* 00895a80 MOV EAX,0xbf1024 */
    s3_instruction(c, 0x00895a85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00895a85 MOV ECX,EAX */
    s3_instruction(c, 0x00895a87u, 2u, 0xc985ull, 0x0ull);
    {   /* 00895a87 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00895a89u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895a97; }  /* 00895a89 JE 0x895a97 */
L_00895a8b: ;
    s3_instruction(c, 0x00895a8bu, 4u, 0x424443bull, 0x0ull);
    {   /* 00895a8b CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00895a8fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00895a9c; }  /* 00895a8f JE 0x895a9c */
    s3_instruction(c, 0x00895a91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00895a91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00895a93u, 2u, 0xc085ull, 0x0ull);
    {   /* 00895a93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00895a95u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00895a8b; }  /* 00895a95 JNE 0x895a8b */
L_00895a97: ;
    s3_instruction(c, 0x00895a97u, 2u, 0xc033ull, 0x0ull);
    {   /* 00895a97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00895a99: ;
    s3_instruction(c, 0x00895a99u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00895a99 RET 0x4 */
L_00895a9c: ;
    s3_instruction(c, 0x00895a9cu, 2u, 0x16aull, 0x0ull);
    {   /* 00895a9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00895a9eu, 1u, 0x58ull, 0x0ull);
    {   /* 00895a9e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00895a9fu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00895a99;  /* 00895a9f JMP 0x895a99 */
}
