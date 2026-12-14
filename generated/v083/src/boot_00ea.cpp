#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ea1000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ea1000u, 1u, 0x57ull, 0x0ull);
    {   /* 00ea1000 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea1001u, 1u, 0x56ull, 0x0ull);
    {   /* 00ea1001 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea1002u, 1u, 0x55ull, 0x0ull);
    {   /* 00ea1002 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea1003u, 1u, 0x53ull, 0x0ull);
    {   /* 00ea1003 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea1004u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00ea1004 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00ea1007u, 4u, 0x28246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x28u));  /* 00ea1007 MOV EBP,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00ea100bu, 4u, 0x2c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x2cu));  /* 00ea100b MOV ECX,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00ea100fu, 4u, 0x30245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x30u));  /* 00ea100f MOV EBX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea1013u, 4u, 0x3424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x34u));  /* 00ea1013 MOV EAX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00ea1017u, 3u, 0x558bull, 0x0ull);
    c->r[2] = rd32(c->r[5]);  /* 00ea1017 MOV EDX,dword ptr [EBP] */
    s3_instruction(c, 0x00ea101au, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea101a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea101cu, 6u, 0x82850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea10a4; }  /* 00ea101c JNE 0xea10a4 */
    s3_instruction(c, 0x00ea1022u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00ea1022 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ea1025u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea1025 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1027u, 6u, 0x7a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea10a7; }  /* 00ea1027 JNE 0xea10a7 */
    s3_instruction(c, 0x00ea102du, 3u, 0x47d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x4u));  /* 00ea102d MOV EDI,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00ea1030u, 2u, 0xff85ull, 0x0ull);
    {   /* 00ea1030 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1032u, 2u, 0x7375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea10a7; }  /* 00ea1032 JNE 0xea10a7 */
    s3_instruction(c, 0x00ea1034u, 3u, 0xc7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 00ea1034 MOV EDI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ea1037u, 2u, 0xff85ull, 0x0ull);
    {   /* 00ea1037 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1039u, 2u, 0x6c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea10a7; }  /* 00ea1039 JNE 0xea10a7 */
    s3_instruction(c, 0x00ea103bu, 3u, 0xc1af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[1]);  /* 00ea103b IMUL EAX,ECX */
    s3_instruction(c, 0x00ea103eu, 4u, 0x38246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x38u));  /* 00ea103e MOV EBP,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea1042u, 3u, 0xebaf0full, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], c->r[3]);  /* 00ea1042 IMUL EBP,EBX */
    s3_instruction(c, 0x00ea1045u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00ea1045 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea1049u, 3u, 0xd0af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[0]);  /* 00ea1049 IMUL EDX,EAX */
    s3_instruction(c, 0x00ea104cu, 4u, 0x4024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x40u));  /* 00ea104c MOV ESI,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00ea1050u, 3u, 0xf5af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], c->r[5]);  /* 00ea1050 IMUL ESI,EBP */
    s3_instruction(c, 0x00ea1053u, 2u, 0xd603ull, 0x0ull);
    {   /* 00ea1053 ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea1055u, 4u, 0x44245403ull, 0x0ull);
    {   /* 00ea1055 ADD EDX,dword ptr [ESP + 0x44] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x44u));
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
    s3_instruction(c, 0x00ea1059u, 4u, 0x50247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x50u));  /* 00ea1059 MOV EDI,dword ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea105du, 2u, 0x1789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[2]));  /* 00ea105d MOV dword ptr [EDI],EDX */
    s3_instruction(c, 0x00ea105fu, 4u, 0x5424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x54u));  /* 00ea105f MOV EDX,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea1063u, 6u, 0x2c7ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(0x0u));  /* 00ea1063 MOV dword ptr [EDX],0x0 */
    s3_instruction(c, 0x00ea1069u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00ea1069 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea106du, 2u, 0xd02bull, 0x0ull);
    {   /* 00ea106d SUB EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00ea106fu, 2u, 0xca3bull, 0x0ull);
    {   /* 00ea106f CMP ECX,EDX */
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
    s3_instruction(c, 0x00ea1071u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea1075; }  /* 00ea1071 JL 0xea1075 */
    s3_instruction(c, 0x00ea1073u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00ea1073 MOV ECX,EDX */
L_00ea1075: ;
    s3_instruction(c, 0x00ea1075u, 4u, 0x5424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x54u));  /* 00ea1075 MOV ESI,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea1079u, 4u, 0x4c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4cu));  /* 00ea1079 MOV EAX,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00ea107du, 3u, 0x84e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 00ea107d MOV dword ptr [ESI + 0x8],ECX */
    s3_instruction(c, 0x00ea1080u, 7u, 0x446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 00ea1080 MOV dword ptr [ESI + 0x4],0x0 */
    s3_instruction(c, 0x00ea1087u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea1087 CDQ */
    s3_instruction(c, 0x00ea1088u, 2u, 0xc233ull, 0x0ull);
    {   /* 00ea1088 XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea108au, 2u, 0xc22bull, 0x0ull);
    {   /* 00ea108a SUB EAX,EDX */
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
    s3_instruction(c, 0x00ea108cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ea108c MOV ECX,EAX */
    s3_instruction(c, 0x00ea108eu, 2u, 0xcd2bull, 0x0ull);
    {   /* 00ea108e SUB ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea1090u, 2u, 0xd93bull, 0x0ull);
    {   /* 00ea1090 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1092u, 2u, 0x47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea1098; }  /* 00ea1092 JL 0xea1098 */
    s3_instruction(c, 0x00ea1094u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00ea1094 MOV EBX,EAX */
    s3_instruction(c, 0x00ea1096u, 2u, 0xdd2bull, 0x0ull);
    {   /* 00ea1096 SUB EBX,EBP */
        uint32_t a_ = c->r[3], b_ = c->r[5];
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
L_00ea1098: ;
    s3_instruction(c, 0x00ea1098u, 4u, 0x5424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x54u));  /* 00ea1098 MOV EAX,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea109cu, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 00ea109c MOV dword ptr [EAX + 0xc],EBX */
    s3_instruction(c, 0x00ea109fu, 5u, 0x101e9ull, 0x0ull);
    goto L_00ea11a5;  /* 00ea109f JMP 0xea11a5 */
L_00ea10a4: ;
    s3_instruction(c, 0x00ea10a4u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00ea10a4 MOV ESI,dword ptr [EBP + 0x8] */
L_00ea10a7: ;
    s3_instruction(c, 0x00ea10a7u, 3u, 0xc1af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[1]);  /* 00ea10a7 IMUL EAX,ECX */
    s3_instruction(c, 0x00ea10aau, 2u, 0xc63bull, 0x0ull);
    {   /* 00ea10aa CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea10acu, 6u, 0xfd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea11af; }  /* 00ea10ac JGE 0xea11af */
    s3_instruction(c, 0x00ea10b2u, 3u, 0x1348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0]);  /* 00ea10b2 LEA ESI,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x00ea10b5u, 2u, 0xf23bull, 0x0ull);
    {   /* 00ea10b5 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea10b7u, 6u, 0xf28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea11af; }  /* 00ea10b7 JL 0xea11af */
    s3_instruction(c, 0x00ea10bdu, 4u, 0x3824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x38u));  /* 00ea10bd MOV ESI,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea10c1u, 3u, 0xf3af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], c->r[3]);  /* 00ea10c1 IMUL ESI,EBX */
    s3_instruction(c, 0x00ea10c4u, 4u, 0x8247489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[6]));  /* 00ea10c4 MOV dword ptr [ESP + 0x8],ESI */
    s3_instruction(c, 0x00ea10c8u, 3u, 0xc753bull, 0x0ull);
    {   /* 00ea10c8 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea10cbu, 6u, 0xde8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea11af; }  /* 00ea10cb JGE 0xea11af */
    s3_instruction(c, 0x00ea10d1u, 3u, 0x4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x4u));  /* 00ea10d1 MOV ESI,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00ea10d4u, 4u, 0x8247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x8u));  /* 00ea10d4 MOV EDI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ea10d8u, 3u, 0x3b3c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[7]);  /* 00ea10d8 LEA EDI,dword ptr [EBX + EDI*0x1] */
    s3_instruction(c, 0x00ea10dbu, 4u, 0x4247489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[6]));  /* 00ea10db MOV dword ptr [ESP + 0x4],ESI */
    s3_instruction(c, 0x00ea10dfu, 2u, 0xfe3bull, 0x0ull);
    {   /* 00ea10df CMP EDI,ESI */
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
    s3_instruction(c, 0x00ea10e1u, 6u, 0xc88c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea11af; }  /* 00ea10e1 JL 0xea11af */
    s3_instruction(c, 0x00ea10e7u, 4u, 0xc245c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[3]));  /* 00ea10e7 MOV dword ptr [ESP + 0xc],EBX */
    s3_instruction(c, 0x00ea10ebu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00ea10eb NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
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
    s3_instruction(c, 0x00ea10edu, 2u, 0xd003ull, 0x0ull);
    {   /* 00ea10ed ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    s3_instruction(c, 0x00ea10efu, 4u, 0x3c245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x3cu));  /* 00ea10ef MOV EBX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea10f3u, 3u, 0xdaaf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[2]);  /* 00ea10f3 IMUL EBX,EDX */
    s3_instruction(c, 0x00ea10f6u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00ea10f6 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x00ea10f8u, 4u, 0x4024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x40u));  /* 00ea10f8 MOV EDX,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00ea10fcu, 4u, 0x8247403ull, 0x0ull);
    {   /* 00ea10fc ADD ESI,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x8u));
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
    s3_instruction(c, 0x00ea1100u, 3u, 0xd6af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[6]);  /* 00ea1100 IMUL EDX,ESI */
    s3_instruction(c, 0x00ea1103u, 2u, 0xda03ull, 0x0ull);
    {   /* 00ea1103 ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea1105u, 4u, 0x50247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x50u));  /* 00ea1105 MOV EDI,dword ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea1109u, 4u, 0x44245c03ull, 0x0ull);
    {   /* 00ea1109 ADD EBX,dword ptr [ESP + 0x44] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[4] + 0x44u));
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
    s3_instruction(c, 0x00ea110du, 2u, 0x1f89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 00ea110d MOV dword ptr [EDI],EBX */
    s3_instruction(c, 0x00ea110fu, 3u, 0x758bull, 0x0ull);
    c->r[6] = rd32(c->r[5]);  /* 00ea110f MOV ESI,dword ptr [EBP] */
    s3_instruction(c, 0x00ea1112u, 2u, 0xf02bull, 0x0ull);
    {   /* 00ea1112 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00ea1114u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea1114 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1116u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 00ea1116 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00ea111au, 6u, 0xa08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea11c0; }  /* 00ea111a JL 0xea11c0 */
L_00ea1120: ;
    s3_instruction(c, 0x00ea1120u, 4u, 0x5424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x54u));  /* 00ea1120 MOV EDX,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea1124u, 2u, 0x3289ull, 0x0ull);
    wr32(c->r[2], (uint32_t)(c->r[6]));  /* 00ea1124 MOV dword ptr [EDX],ESI */
    s3_instruction(c, 0x00ea1126u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00ea1126 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ea1129u, 2u, 0xf82bull, 0x0ull);
    {   /* 00ea1129 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00ea112bu, 2u, 0xcf3bull, 0x0ull);
    {   /* 00ea112b CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea112du, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea1133; }  /* 00ea112d JGE 0xea1133 */
    s3_instruction(c, 0x00ea112fu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00ea112f MOV EDX,ECX */
    s3_instruction(c, 0x00ea1131u, 2u, 0x2ebull, 0x0ull);
    goto L_00ea1135;  /* 00ea1131 JMP 0xea1135 */
L_00ea1133: ;
    s3_instruction(c, 0x00ea1133u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00ea1133 MOV EDX,EDI */
L_00ea1135: ;
    s3_instruction(c, 0x00ea1135u, 3u, 0x758bull, 0x0ull);
    c->r[6] = rd32(c->r[5]);  /* 00ea1135 MOV ESI,dword ptr [EBP] */
    s3_instruction(c, 0x00ea1138u, 2u, 0xf02bull, 0x0ull);
    {   /* 00ea1138 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00ea113au, 4u, 0x48247403ull, 0x0ull);
    {   /* 00ea113a ADD ESI,dword ptr [ESP + 0x48] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x48u));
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
    s3_instruction(c, 0x00ea113eu, 2u, 0xd63bull, 0x0ull);
    {   /* 00ea113e CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1140u, 4u, 0x4247489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[6]));  /* 00ea1140 MOV dword ptr [ESP + 0x4],ESI */
    s3_instruction(c, 0x00ea1144u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea114e; }  /* 00ea1144 JGE 0xea114e */
    s3_instruction(c, 0x00ea1146u, 2u, 0xcf3bull, 0x0ull);
    {   /* 00ea1146 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1148u, 2u, 0x67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea1150; }  /* 00ea1148 JL 0xea1150 */
    s3_instruction(c, 0x00ea114au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00ea114a MOV ECX,EDI */
    s3_instruction(c, 0x00ea114cu, 2u, 0x2ebull, 0x0ull);
    goto L_00ea1150;  /* 00ea114c JMP 0xea1150 */
L_00ea114e: ;
    s3_instruction(c, 0x00ea114eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00ea114e MOV ECX,ESI */
L_00ea1150: ;
    s3_instruction(c, 0x00ea1150u, 4u, 0x5424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x54u));  /* 00ea1150 MOV EAX,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea1154u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00ea1154 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x00ea1157u, 3u, 0x4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x4u));  /* 00ea1157 MOV EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00ea115au, 4u, 0x824442bull, 0x0ull);
    {   /* 00ea115a SUB EAX,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x8u));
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
    s3_instruction(c, 0x00ea115eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea115e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1160u, 2u, 0x5a7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea11bc; }  /* 00ea1160 JL 0xea11bc */
L_00ea1162: ;
    s3_instruction(c, 0x00ea1162u, 4u, 0x54244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x54u));  /* 00ea1162 MOV ECX,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea1166u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 00ea1166 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x00ea1169u, 4u, 0x4c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4cu));  /* 00ea1169 MOV EAX,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00ea116du, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 00ea116d MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ea1170u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea1170 CDQ */
    s3_instruction(c, 0x00ea1171u, 2u, 0xc233ull, 0x0ull);
    {   /* 00ea1171 XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1173u, 2u, 0xc22bull, 0x0ull);
    {   /* 00ea1173 SUB EAX,EDX */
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
    s3_instruction(c, 0x00ea1175u, 4u, 0x824742bull, 0x0ull);
    {   /* 00ea1175 SUB ESI,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x8u));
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
    s3_instruction(c, 0x00ea1179u, 2u, 0xde3bull, 0x0ull);
    {   /* 00ea1179 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea117bu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea1181; }  /* 00ea117b JGE 0xea1181 */
    s3_instruction(c, 0x00ea117du, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00ea117d MOV EDX,EBX */
    s3_instruction(c, 0x00ea117fu, 2u, 0x2ebull, 0x0ull);
    goto L_00ea1183;  /* 00ea117f JMP 0xea1183 */
L_00ea1181: ;
    s3_instruction(c, 0x00ea1181u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 00ea1181 MOV EDX,ESI */
L_00ea1183: ;
    s3_instruction(c, 0x00ea1183u, 3u, 0x46d8bull, 0x0ull);
    c->r[5] = rd32((c->r[5] + 0x4u));  /* 00ea1183 MOV EBP,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00ea1186u, 4u, 0x8246c2bull, 0x0ull);
    {   /* 00ea1186 SUB EBP,dword ptr [ESP + 0x8] */
        uint32_t a_ = c->r[5], b_ = rd32((c->r[4] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea118au, 4u, 0x54c8dull, 0x0ull);
    c->r[1] = (c->r[5] + c->r[0]);  /* 00ea118a LEA ECX,dword ptr [EBP + EAX*0x1] */
    s3_instruction(c, 0x00ea118eu, 2u, 0xd13bull, 0x0ull);
    {   /* 00ea118e CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1190u, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea119a; }  /* 00ea1190 JGE 0xea119a */
    s3_instruction(c, 0x00ea1192u, 2u, 0xde3bull, 0x0ull);
    {   /* 00ea1192 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1194u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea119e; }  /* 00ea1194 JL 0xea119e */
    s3_instruction(c, 0x00ea1196u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00ea1196 MOV EBX,ESI */
    s3_instruction(c, 0x00ea1198u, 2u, 0x4ebull, 0x0ull);
    goto L_00ea119e;  /* 00ea1198 JMP 0xea119e */
L_00ea119a: ;
    s3_instruction(c, 0x00ea119au, 4u, 0x55c8dull, 0x0ull);
    c->r[3] = (c->r[5] + c->r[0]);  /* 00ea119a LEA EBX,dword ptr [EBP + EAX*0x1] */
L_00ea119e: ;
    s3_instruction(c, 0x00ea119eu, 4u, 0x5424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x54u));  /* 00ea119e MOV EAX,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea11a2u, 3u, 0xc5889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 00ea11a2 MOV dword ptr [EAX + 0xc],EBX */
L_00ea11a5: ;
    s3_instruction(c, 0x00ea11a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea11a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea11a7u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00ea11a7 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00ea11aau, 1u, 0x5bull, 0x0ull);
    {   /* 00ea11aa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea11abu, 1u, 0x5dull, 0x0ull);
    {   /* 00ea11ab POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea11acu, 1u, 0x5eull, 0x0ull);
    {   /* 00ea11ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea11adu, 1u, 0x5full, 0x0ull);
    {   /* 00ea11ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea11aeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea11ae RET */
L_00ea11af: ;
    s3_instruction(c, 0x00ea11afu, 5u, 0xfffffff8b8ull, 0x0ull);
    c->r[0] = 0xfffffff8u;  /* 00ea11af MOV EAX,0xfffffff8 */
    s3_instruction(c, 0x00ea11b4u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00ea11b4 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00ea11b7u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea11b7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea11b8u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea11b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea11b9u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea11b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea11bau, 1u, 0x5full, 0x0ull);
    {   /* 00ea11ba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea11bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea11bb RET */
L_00ea11bc: ;
    s3_instruction(c, 0x00ea11bcu, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea11bc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea11beu, 2u, 0xa2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1162;  /* 00ea11be JMP 0xea1162 */
L_00ea11c0: ;
    s3_instruction(c, 0x00ea11c0u, 2u, 0xf633ull, 0x0ull);
    {   /* 00ea11c0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea11c2u, 5u, 0xffffff59e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1120;  /* 00ea11c2 JMP 0xea1120 */
}
void fn_00ea1400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ea1400u, 1u, 0x57ull, 0x0ull);
    {   /* 00ea1400 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea1401u, 1u, 0x56ull, 0x0ull);
    {   /* 00ea1401 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea1402u, 1u, 0x55ull, 0x0ull);
    {   /* 00ea1402 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea1403u, 1u, 0x53ull, 0x0ull);
    {   /* 00ea1403 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea1404u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00ea1404 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea1407u, 4u, 0x38247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x38u));  /* 00ea1407 MOV EDI,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea140bu, 4u, 0x3c24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x3cu));  /* 00ea140b MOV ESI,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea140fu, 4u, 0x4024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x40u));  /* 00ea140f MOV EDX,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00ea1413u, 4u, 0x48246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x48u));  /* 00ea1413 MOV EBP,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea1417u, 4u, 0x4c245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x4cu));  /* 00ea1417 MOV EBX,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00ea141bu, 4u, 0x5024448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x50u))) & 0xffu);  /* 00ea141b MOV AL,byte ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea141fu, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 00ea141f MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea1422u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea1422 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1424u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea145e; }  /* 00ea1424 JNE 0xea145e */
    s3_instruction(c, 0x00ea1426u, 6u, 0x4de08f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x4de0u));  /* 00ea1426 MOV ECX,dword ptr [EDI + 0x4de0] */
    s3_instruction(c, 0x00ea142cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea142c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea142eu, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea145e; }  /* 00ea142e JE 0xea145e */
    s3_instruction(c, 0x00ea1430u, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea1430 MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea1433u, 4u, 0x4247489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[6]));  /* 00ea1433 MOV dword ptr [ESP + 0x4],ESI */
    s3_instruction(c, 0x00ea1437u, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea1437 MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea143bu, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00ea143b MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00ea143fu, 4u, 0xc245489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[2]));  /* 00ea143f MOV dword ptr [ESP + 0xc],EDX */
    s3_instruction(c, 0x00ea1443u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea1443 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea1447u, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00ea1447 MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00ea144bu, 8u, 0x1182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x1u));  /* 00ea144b MOV dword ptr [ESP + 0x18],0x1 */
    s3_instruction(c, 0x00ea1453u, 4u, 0x1c244488ull, 0x0ull);
    wr8((c->r[4] + 0x1cu), (uint8_t)((uint8_t)c->r[0]));  /* 00ea1453 MOV byte ptr [ESP + 0x1c],AL */
    s3_instruction(c, 0x00ea1457u, 5u, 0x54e8ull, 0x0ull);
    {   /* 00ea1457 CALL 0xea14b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea145cu);
        CALL_FN(00ea14b0);
    }
    s3_verify_return(c, 0x00ea145cu);
    s3_instruction(c, 0x00ea145cu, 2u, 0x24ebull, 0x0ull);
    goto L_00ea1482;  /* 00ea145c JMP 0xea1482 */
L_00ea145e: ;
    s3_instruction(c, 0x00ea145eu, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea145e MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea1461u, 4u, 0x4247489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[6]));  /* 00ea1461 MOV dword ptr [ESP + 0x4],ESI */
    s3_instruction(c, 0x00ea1465u, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea1465 MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea1469u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00ea1469 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00ea146du, 4u, 0xc245489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[2]));  /* 00ea146d MOV dword ptr [ESP + 0xc],EDX */
    s3_instruction(c, 0x00ea1471u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea1471 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea1475u, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00ea1475 MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00ea1479u, 4u, 0x18244488ull, 0x0ull);
    wr8((c->r[4] + 0x18u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea1479 MOV byte ptr [ESP + 0x18],AL */
    s3_instruction(c, 0x00ea147du, 5u, 0x1b0ee8ull, 0x0ull);
    {   /* 00ea147d CALL 0xea2f90 */
        c->r[4] -= 4; wr32(c->r[4], 0xea1482u);
        CALL_FN(00ea2f90);
    }
    s3_verify_return(c, 0x00ea1482u);
L_00ea1482: ;
    s3_instruction(c, 0x00ea1482u, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea1482 MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea1485u, 4u, 0x4424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x44u));  /* 00ea1485 MOV EAX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00ea1489u, 4u, 0x4247489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[6]));  /* 00ea1489 MOV dword ptr [ESP + 0x4],ESI */
    s3_instruction(c, 0x00ea148du, 4u, 0x8244489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[0]));  /* 00ea148d MOV dword ptr [ESP + 0x8],EAX */
    s3_instruction(c, 0x00ea1491u, 4u, 0xc246c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[5]));  /* 00ea1491 MOV dword ptr [ESP + 0xc],EBP */
    s3_instruction(c, 0x00ea1495u, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00ea1495 MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00ea1499u, 5u, 0x2ca2e8ull, 0x0ull);
    {   /* 00ea1499 CALL 0xea4140 */
        c->r[4] -= 4; wr32(c->r[4], 0xea149eu);
        CALL_FN(00ea4140);
    }
    s3_verify_return(c, 0x00ea149eu);
    s3_instruction(c, 0x00ea149eu, 3u, 0x24c483ull, 0x0ull);
    {   /* 00ea149e ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea14a1u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea14a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea14a2u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea14a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea14a3u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea14a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea14a4u, 1u, 0x5full, 0x0ull);
    {   /* 00ea14a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea14a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea14a5 RET */
}
void fn_00ea14b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ea14b0u, 1u, 0x57ull, 0x0ull);
    {   /* 00ea14b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea14b1u, 1u, 0x56ull, 0x0ull);
    {   /* 00ea14b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea14b2u, 1u, 0x55ull, 0x0ull);
    {   /* 00ea14b2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea14b3u, 1u, 0x53ull, 0x0ull);
    {   /* 00ea14b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea14b4u, 6u, 0x5b4ec81ull, 0x0ull);
    {   /* 00ea14b4 SUB ESP,0x5b4 */
        uint32_t a_ = c->r[4], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00ea14bau, 7u, 0x5c824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5c8u));  /* 00ea14ba MOV EBP,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea14c1u, 7u, 0x5d024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5d0u));  /* 00ea14c1 MOV EDX,dword ptr [ESP + 0x5d0] */
    s3_instruction(c, 0x00ea14c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea14c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea14cau, 3u, 0x13a83ull, 0x0ull);
    {   /* 00ea14ca CMP dword ptr [EDX],0x1 */
        uint32_t ad_ = c->r[2];
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea14cdu, 7u, 0x590248489ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[0]));  /* 00ea14cd MOV dword ptr [ESP + 0x590],EAX */
    s3_instruction(c, 0x00ea14d4u, 6u, 0x1a4b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2f25; }  /* 00ea14d4 JE 0xea2f25 */
    s3_instruction(c, 0x00ea14dau, 6u, 0x37b8b58bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x37b8u));  /* 00ea14da MOV ESI,dword ptr [EBP + 0x37b8] */
    s3_instruction(c, 0x00ea14e0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00ea14e0 MOV ECX,ESI */
    s3_instruction(c, 0x00ea14e2u, 7u, 0x5dc24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5dcu));  /* 00ea14e2 MOV EDX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea14e9u, 3u, 0xcaaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[2]);  /* 00ea14e9 IMUL ECX,EDX */
    s3_instruction(c, 0x00ea14ecu, 6u, 0x37bc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x37bcu));  /* 00ea14ec MOV EAX,dword ptr [EBP + 0x37bc] */
    s3_instruction(c, 0x00ea14f2u, 7u, 0x5ac248489ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[0]));  /* 00ea14f2 MOV dword ptr [ESP + 0x5ac],EAX */
    s3_instruction(c, 0x00ea14f9u, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 00ea14f9 IMUL EAX,EDX */
L_00ea14fc: ;
    s3_instruction(c, 0x00ea14fcu, 6u, 0x4de8958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x4de8u));  /* 00ea14fc MOV EDX,dword ptr [EBP + 0x4de8] */
    s3_instruction(c, 0x00ea1502u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea1502 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1505u, 6u, 0x195a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2e65; }  /* 00ea1505 JE 0xea2e65 */
L_00ea150b: ;
    s3_instruction(c, 0x00ea150bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea150b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea150du, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea150d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea150fu, 7u, 0x580249489ull, 0x0ull);
    wr32((c->r[4] + 0x580u), (uint32_t)(c->r[2]));  /* 00ea150f MOV dword ptr [ESP + 0x580],EDX */
    s3_instruction(c, 0x00ea1516u, 7u, 0x57c249c89ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[3]));  /* 00ea1516 MOV dword ptr [ESP + 0x57c],EBX */
L_00ea151d: ;
    s3_instruction(c, 0x00ea151du, 6u, 0x4834958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x4834u));  /* 00ea151d MOV EDX,dword ptr [EBP + 0x4834] */
    s3_instruction(c, 0x00ea1523u, 3u, 0x45d8dull, 0x0ull);
    c->r[3] = (c->r[5] + 0x4u);  /* 00ea1523 LEA EBX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00ea1526u, 3u, 0x30758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x30u));  /* 00ea1526 MOV ESI,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x00ea1529u, 7u, 0x578249489ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[2]));  /* 00ea1529 MOV dword ptr [ESP + 0x578],EDX */
    s3_instruction(c, 0x00ea1530u, 3u, 0x3c7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x3cu));  /* 00ea1530 MOV EDI,dword ptr [EBP + 0x3c] */
    s3_instruction(c, 0x00ea1533u, 3u, 0x241c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[3]));  /* 00ea1533 MOV dword ptr [ESP],EBX */
    s3_instruction(c, 0x00ea1536u, 4u, 0x4244c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[1]));  /* 00ea1536 MOV dword ptr [ESP + 0x4],ECX */
    s3_instruction(c, 0x00ea153au, 4u, 0x8244489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[0]));  /* 00ea153a MOV dword ptr [ESP + 0x8],EAX */
    s3_instruction(c, 0x00ea153eu, 7u, 0x5d424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5d4u));  /* 00ea153e MOV EAX,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea1545u, 7u, 0x5d8248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5d8u));  /* 00ea1545 MOV ECX,dword ptr [ESP + 0x5d8] */
    s3_instruction(c, 0x00ea154cu, 4u, 0xc244489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[0]));  /* 00ea154c MOV dword ptr [ESP + 0xc],EAX */
    s3_instruction(c, 0x00ea1550u, 3u, 0x20458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x20u));  /* 00ea1550 MOV EAX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ea1553u, 4u, 0x10244c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[1]));  /* 00ea1553 MOV dword ptr [ESP + 0x10],ECX */
    s3_instruction(c, 0x00ea1557u, 4u, 0x14247489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[6]));  /* 00ea1557 MOV dword ptr [ESP + 0x14],ESI */
    s3_instruction(c, 0x00ea155bu, 4u, 0x18247c89ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[7]));  /* 00ea155b MOV dword ptr [ESP + 0x18],EDI */
    s3_instruction(c, 0x00ea155fu, 4u, 0x1c244489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[0]));  /* 00ea155f MOV dword ptr [ESP + 0x1c],EAX */
    s3_instruction(c, 0x00ea1563u, 3u, 0x24458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x24u));  /* 00ea1563 MOV EAX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ea1566u, 4u, 0x20244489ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[0]));  /* 00ea1566 MOV dword ptr [ESP + 0x20],EAX */
    s3_instruction(c, 0x00ea156au, 3u, 0x28458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x28u));  /* 00ea156a MOV EAX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00ea156du, 4u, 0x24244489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[0]));  /* 00ea156d MOV dword ptr [ESP + 0x24],EAX */
    s3_instruction(c, 0x00ea1571u, 7u, 0x5cc24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5ccu));  /* 00ea1571 MOV EAX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea1578u, 3u, 0x2c408dull, 0x0ull);
    c->r[0] = (c->r[0] + 0x2cu);  /* 00ea1578 LEA EAX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00ea157bu, 4u, 0x28244489ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(c->r[0]));  /* 00ea157b MOV dword ptr [ESP + 0x28],EAX */
    s3_instruction(c, 0x00ea157fu, 7u, 0x53024848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x530u);  /* 00ea157f LEA EAX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea1586u, 4u, 0x2c244489ull, 0x0ull);
    wr32((c->r[4] + 0x2cu), (uint32_t)(c->r[0]));  /* 00ea1586 MOV dword ptr [ESP + 0x2c],EAX */
    s3_instruction(c, 0x00ea158au, 5u, 0xfffffa71e8ull, 0x0ull);
    {   /* 00ea158a CALL 0xea1000 */
        c->r[4] -= 4; wr32(c->r[4], 0xea158fu);
        CALL_FN(00ea1000);
    }
    s3_verify_return(c, 0x00ea158fu);
    s3_instruction(c, 0x00ea158fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea158f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1591u, 6u, 0x1237850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea27ce; }  /* 00ea1591 JNE 0xea27ce */
    s3_instruction(c, 0x00ea1597u, 7u, 0x5e024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5e0u));  /* 00ea1597 MOV EAX,dword ptr [ESP + 0x5e0] */
    s3_instruction(c, 0x00ea159eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea159e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea15a0u, 6u, 0x66a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea1c10; }  /* 00ea15a0 JE 0xea1c10 */
    s3_instruction(c, 0x00ea15a6u, 7u, 0x5cc24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5ccu));  /* 00ea15a6 MOV EAX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea15adu, 3u, 0x2c788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x2cu));  /* 00ea15ad MOV EDI,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00ea15b0u, 3u, 0x345d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x34u));  /* 00ea15b0 MOV EBX,dword ptr [EBP + 0x34] */
    s3_instruction(c, 0x00ea15b3u, 3u, 0x2fb83ull, 0x0ull);
    {   /* 00ea15b3 CMP EBX,0x2 */
        uint32_t a_ = c->r[3], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea15b6u, 6u, 0x1254840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2810; }  /* 00ea15b6 JE 0xea2810 */
L_00ea15bc: ;
    s3_instruction(c, 0x00ea15bcu, 2u, 0xf633ull, 0x0ull);
    {   /* 00ea15bc XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea15beu, 7u, 0x5dc24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5dcu));  /* 00ea15be MOV EAX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea15c5u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00ea15c5 SHL EAX,0x5 */
    s3_instruction(c, 0x00ea15c8u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea15c8 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea15cau, 7u, 0x59024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x590u));  /* 00ea15ca MOV EBP,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea15d1u, 7u, 0x540249489ull, 0x0ull);
    wr32((c->r[4] + 0x540u), (uint32_t)(c->r[2]));  /* 00ea15d1 MOV dword ptr [ESP + 0x540],EDX */
    s3_instruction(c, 0x00ea15d8u, 7u, 0x544248489ull, 0x0ull);
    wr32((c->r[4] + 0x544u), (uint32_t)(c->r[0]));  /* 00ea15d8 MOV dword ptr [ESP + 0x544],EAX */
    s3_instruction(c, 0x00ea15dfu, 7u, 0x54824b489ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[6]));  /* 00ea15df MOV dword ptr [ESP + 0x548],ESI */
    s3_instruction(c, 0x00ea15e6u, 7u, 0x54c24bc89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[7]));  /* 00ea15e6 MOV dword ptr [ESP + 0x54c],EDI */
L_00ea15ed: ;
    s3_instruction(c, 0x00ea15edu, 3u, 0x3fb83ull, 0x0ull);
    {   /* 00ea15ed CMP EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea15f0u, 6u, 0x1206840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea27fc; }  /* 00ea15f0 JE 0xea27fc */
    s3_instruction(c, 0x00ea15f6u, 7u, 0x5d024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5d0u));  /* 00ea15f6 MOV EAX,dword ptr [ESP + 0x5d0] */
    s3_instruction(c, 0x00ea15fdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00ea15fd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00ea15ffu, 7u, 0x5c824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5c8u));  /* 00ea15ff MOV EDX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1606u, 3u, 0x30528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x30u));  /* 00ea1606 MOV EDX,dword ptr [EDX + 0x30] */
    s3_instruction(c, 0x00ea1609u, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea1609 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea160bu, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea160f; }  /* 00ea160b JL 0xea160f */
    s3_instruction(c, 0x00ea160du, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00ea160d MOV EAX,EDX */
L_00ea160f: ;
    s3_instruction(c, 0x00ea160fu, 7u, 0x54824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x548u));  /* 00ea160f MOV EDX,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea1616u, 2u, 0xd03bull, 0x0ull);
    {   /* 00ea1616 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1618u, 6u, 0x11528d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea2770; }  /* 00ea1618 JGE 0xea2770 */
    s3_instruction(c, 0x00ea161eu, 7u, 0x5c824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5c8u));  /* 00ea161e MOV EDX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1625u, 3u, 0x58428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x58u));  /* 00ea1625 MOV EAX,dword ptr [EDX + 0x58] */
    s3_instruction(c, 0x00ea1628u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00ea1628 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea162bu, 6u, 0x111f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2750; }  /* 00ea162b JE 0xea2750 */
L_00ea1631: ;
    s3_instruction(c, 0x00ea1631u, 7u, 0x5d024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5d0u));  /* 00ea1631 MOV EDX,dword ptr [ESP + 0x5d0] */
    s3_instruction(c, 0x00ea1638u, 3u, 0x34428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x34u));  /* 00ea1638 MOV EAX,dword ptr [EDX + 0x34] */
    s3_instruction(c, 0x00ea163bu, 3u, 0x13a83ull, 0x0ull);
    {   /* 00ea163b CMP dword ptr [EDX],0x1 */
        uint32_t ad_ = c->r[2];
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea163eu, 6u, 0x10fc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2740; }  /* 00ea163e JE 0xea2740 */
    s3_instruction(c, 0x00ea1644u, 7u, 0x54024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x540u));  /* 00ea1644 MOV EDX,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea164bu, 4u, 0x8026c8bull, 0x0ull);
    c->r[5] = rd32((c->r[2] + c->r[0] + 0x8u));  /* 00ea164b MOV EBP,dword ptr [EDX + EAX*0x1 + 0x8] */
    s3_instruction(c, 0x00ea164fu, 4u, 0x402748bull, 0x0ull);
    c->r[6] = rd32((c->r[2] + c->r[0] + 0x4u));  /* 00ea164f MOV ESI,dword ptr [EDX + EAX*0x1 + 0x4] */
L_00ea1653: ;
    s3_instruction(c, 0x00ea1653u, 7u, 0x5c8248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5c8u));  /* 00ea1653 MOV ECX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea165au, 6u, 0x37b8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x37b8u));  /* 00ea165a MOV EAX,dword ptr [ECX + 0x37b8] */
    s3_instruction(c, 0x00ea1660u, 7u, 0x5ac248489ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[0]));  /* 00ea1660 MOV dword ptr [ESP + 0x5ac],EAX */
    s3_instruction(c, 0x00ea1667u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea1667 CDQ */
    s3_instruction(c, 0x00ea1668u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0xea1668u);  /* 00ea1668 IDIV ESI */
    s3_instruction(c, 0x00ea166au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ea166a MOV EDI,EAX */
    s3_instruction(c, 0x00ea166cu, 7u, 0x5c824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5c8u));  /* 00ea166c MOV EDX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1673u, 6u, 0x37bc828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x37bcu));  /* 00ea1673 MOV EAX,dword ptr [EDX + 0x37bc] */
    s3_instruction(c, 0x00ea1679u, 7u, 0x5e4248c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x5e4u))) & 0xffu);  /* 00ea1679 MOV CL,byte ptr [ESP + 0x5e4] */
    s3_instruction(c, 0x00ea1680u, 7u, 0x5a8248489ull, 0x0ull);
    wr32((c->r[4] + 0x5a8u), (uint32_t)(c->r[0]));  /* 00ea1680 MOV dword ptr [ESP + 0x5a8],EAX */
    s3_instruction(c, 0x00ea1687u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea1687 CDQ */
    s3_instruction(c, 0x00ea1688u, 2u, 0xfdf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[5]), 0xea1688u);  /* 00ea1688 IDIV EBP */
    s3_instruction(c, 0x00ea168au, 2u, 0xc984ull, 0x0ull);
    {   /* 00ea168a TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea168cu, 6u, 0x2de850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea1970; }  /* 00ea168c JNE 0xea1970 */
    s3_instruction(c, 0x00ea1692u, 7u, 0x5c8248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5c8u));  /* 00ea1692 MOV ECX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1699u, 6u, 0x4de8918bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4de8u));  /* 00ea1699 MOV EDX,dword ptr [ECX + 0x4de8] */
    s3_instruction(c, 0x00ea169fu, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea169f CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea16a2u, 6u, 0xbd8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2280; }  /* 00ea16a2 JE 0xea2280 */
L_00ea16a8: ;
    s3_instruction(c, 0x00ea16a8u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea16a8 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea16aau, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea16aa TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea16acu, 6u, 0x4ea8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1b9c; }  /* 00ea16ac JLE 0xea1b9c */
    s3_instruction(c, 0x00ea16b2u, 7u, 0x54424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x544u));  /* 00ea16b2 MOV EDX,dword ptr [ESP + 0x544] */
    s3_instruction(c, 0x00ea16b9u, 3u, 0xd0af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[0]);  /* 00ea16b9 IMUL EDX,EAX */
    s3_instruction(c, 0x00ea16bcu, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00ea16bc MOV EBX,EDI */
    s3_instruction(c, 0x00ea16beu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00ea16be SHL EAX,0x5 */
    s3_instruction(c, 0x00ea16c1u, 8u, 0x5dc249caf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], rd32((c->r[4] + 0x5dcu)));  /* 00ea16c1 IMUL EBX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea16c9u, 7u, 0x554249c89ull, 0x0ull);
    wr32((c->r[4] + 0x554u), (uint32_t)(c->r[3]));  /* 00ea16c9 MOV dword ptr [ESP + 0x554],EBX */
    s3_instruction(c, 0x00ea16d0u, 3u, 0xfb5f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0xfffffffbu);  /* 00ea16d0 LEA EBX,dword ptr [EDI + -0x5] */
    s3_instruction(c, 0x00ea16d3u, 7u, 0x550249c89ull, 0x0ull);
    wr32((c->r[4] + 0x550u), (uint32_t)(c->r[3]));  /* 00ea16d3 MOV dword ptr [ESP + 0x550],EBX */
    s3_instruction(c, 0x00ea16dau, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00ea16da MOV EBX,EDX */
    s3_instruction(c, 0x00ea16dcu, 3u, 0xd9af0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[1]);  /* 00ea16dc IMUL EBX,ECX */
    s3_instruction(c, 0x00ea16dfu, 7u, 0x5a0249c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a0u), (uint32_t)(c->r[3]));  /* 00ea16df MOV dword ptr [ESP + 0x5a0],EBX */
    s3_instruction(c, 0x00ea16e6u, 7u, 0x57424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[7]));  /* 00ea16e6 MOV dword ptr [ESP + 0x574],EDI */
    s3_instruction(c, 0x00ea16edu, 7u, 0x570248489ull, 0x0ull);
    wr32((c->r[4] + 0x570u), (uint32_t)(c->r[0]));  /* 00ea16ed MOV dword ptr [ESP + 0x570],EAX */
    s3_instruction(c, 0x00ea16f4u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 00ea16f4 MOV EDI,EBX */
L_00ea16f6: ;
    s3_instruction(c, 0x00ea16f6u, 4u, 0x30245c8dull, 0x0ull);
    c->r[3] = (c->r[4] + 0x30u);  /* 00ea16f6 LEA EBX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea16fau, 2u, 0xdf03ull, 0x0ull);
    {   /* 00ea16fa ADD EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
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
    s3_instruction(c, 0x00ea16fcu, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea16fc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea16feu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea16fe TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1700u, 6u, 0x24b8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1951; }  /* 00ea1700 JLE 0xea1951 */
    s3_instruction(c, 0x00ea1706u, 7u, 0x5a024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x5a0u), (uint32_t)(c->r[7]));  /* 00ea1706 MOV dword ptr [ESP + 0x5a0],EDI */
    s3_instruction(c, 0x00ea170du, 7u, 0x57824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x578u));  /* 00ea170d MOV EDI,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea1714u, 7u, 0x59c249489ull, 0x0ull);
    wr32((c->r[4] + 0x59cu), (uint32_t)(c->r[2]));  /* 00ea1714 MOV dword ptr [ESP + 0x59c],EDX */
    s3_instruction(c, 0x00ea171bu, 7u, 0x598248c89ull, 0x0ull);
    wr32((c->r[4] + 0x598u), (uint32_t)(c->r[1]));  /* 00ea171b MOV dword ptr [ESP + 0x598],ECX */
    s3_instruction(c, 0x00ea1722u, 7u, 0x59424ac89ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[5]));  /* 00ea1722 MOV dword ptr [ESP + 0x594],EBP */
    s3_instruction(c, 0x00ea1729u, 7u, 0x57024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x570u));  /* 00ea1729 MOV EBP,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea1730u, 7u, 0x59024b489ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[6]));  /* 00ea1730 MOV dword ptr [ESP + 0x590],ESI */
    s3_instruction(c, 0x00ea1737u, 7u, 0x5dc24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5dcu));  /* 00ea1737 MOV ESI,dword ptr [ESP + 0x5dc] */
L_00ea173e: ;
    s3_instruction(c, 0x00ea173eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea173e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1740u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea1740 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1742u, 6u, 0x1c28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea190a; }  /* 00ea1742 JLE 0xea190a */
    s3_instruction(c, 0x00ea1748u, 2u, 0xd58bull, 0x0ull);
    c->r[2] = c->r[5];  /* 00ea1748 MOV EDX,EBP */
    s3_instruction(c, 0x00ea174au, 3u, 0xd1af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 00ea174a IMUL EDX,ECX */
    s3_instruction(c, 0x00ea174du, 7u, 0x5a4248489ull, 0x0ull);
    wr32((c->r[4] + 0x5a4u), (uint32_t)(c->r[0]));  /* 00ea174d MOV dword ptr [ESP + 0x5a4],EAX */
    s3_instruction(c, 0x00ea1754u, 7u, 0x57424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x574u));  /* 00ea1754 MOV EAX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea175bu, 7u, 0x5a8249c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a8u), (uint32_t)(c->r[3]));  /* 00ea175b MOV dword ptr [ESP + 0x5a8],EBX */
    s3_instruction(c, 0x00ea1762u, 7u, 0x57824bc89ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[7]));  /* 00ea1762 MOV dword ptr [ESP + 0x578],EDI */
L_00ea1769: ;
    s3_instruction(c, 0x00ea1769u, 2u, 0xff33ull, 0x0ull);
    {   /* 00ea1769 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea176bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea176b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea176du, 6u, 0x1778e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea18ea; }  /* 00ea176d JLE 0xea18ea */
    s3_instruction(c, 0x00ea1773u, 7u, 0x5a8249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5a8u));  /* 00ea1773 MOV EBX,dword ptr [ESP + 0x5a8] */
    s3_instruction(c, 0x00ea177au, 3u, 0x131c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[2]);  /* 00ea177a LEA EBX,dword ptr [EBX + EDX*0x1] */
    s3_instruction(c, 0x00ea177du, 7u, 0x5ac249c89ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[3]));  /* 00ea177d MOV dword ptr [ESP + 0x5ac],EBX */
    s3_instruction(c, 0x00ea1784u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00ea1784 MOV EBX,EAX */
    s3_instruction(c, 0x00ea1786u, 3u, 0xdfaf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[7]);  /* 00ea1786 IMUL EBX,EDI */
    s3_instruction(c, 0x00ea1789u, 7u, 0x558249489ull, 0x0ull);
    wr32((c->r[4] + 0x558u), (uint32_t)(c->r[2]));  /* 00ea1789 MOV dword ptr [ESP + 0x558],EDX */
    s3_instruction(c, 0x00ea1790u, 7u, 0x55c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[1]));  /* 00ea1790 MOV dword ptr [ESP + 0x55c],ECX */
L_00ea1797: ;
    s3_instruction(c, 0x00ea1797u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea1797 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1799u, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea1799 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea179bu, 6u, 0x1308e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea18d1; }  /* 00ea179b JLE 0xea18d1 */
    s3_instruction(c, 0x00ea17a1u, 7u, 0x5ac248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5acu));  /* 00ea17a1 MOV ECX,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea17a8u, 3u, 0x190c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[3]);  /* 00ea17a8 LEA ECX,dword ptr [ECX + EBX*0x1] */
    s3_instruction(c, 0x00ea17abu, 7u, 0x564248c89ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[1]));  /* 00ea17ab MOV dword ptr [ESP + 0x564],ECX */
    s3_instruction(c, 0x00ea17b2u, 7u, 0x560249c89ull, 0x0ull);
    wr32((c->r[4] + 0x560u), (uint32_t)(c->r[3]));  /* 00ea17b2 MOV dword ptr [ESP + 0x560],EBX */
    s3_instruction(c, 0x00ea17b9u, 7u, 0x58c24bc89ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[7]));  /* 00ea17b9 MOV dword ptr [ESP + 0x58c],EDI */
L_00ea17c0: ;
    s3_instruction(c, 0x00ea17c0u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea17c0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea17c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea17c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea17c4u, 6u, 0xe78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea18b1; }  /* 00ea17c4 JLE 0xea18b1 */
    s3_instruction(c, 0x00ea17cau, 3u, 0x5f883ull, 0x0ull);
    {   /* 00ea17ca CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea17cdu, 6u, 0xa7d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea2250; }  /* 00ea17cd JL 0xea2250 */
    s3_instruction(c, 0x00ea17d3u, 7u, 0x55c24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x55cu));  /* 00ea17d3 MOV EDI,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea17dau, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 00ea17da SHL EDI,0x4 */
    s3_instruction(c, 0x00ea17ddu, 7u, 0x57824bc03ull, 0x0ull);
    {   /* 00ea17dd ADD EDI,dword ptr [ESP + 0x578] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0x578u));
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
    s3_instruction(c, 0x00ea17e4u, 7u, 0x58c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x58cu));  /* 00ea17e4 MOV ESI,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea17ebu, 3u, 0x77348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[6] * 2u);  /* 00ea17eb LEA ESI,dword ptr [EDI + ESI*0x2] */
    s3_instruction(c, 0x00ea17eeu, 7u, 0x564249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x564u));  /* 00ea17ee MOV EBX,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea17f5u, 3u, 0x1a1c8dull, 0x0ull);
    c->r[3] = (c->r[2] + c->r[3]);  /* 00ea17f5 LEA EBX,dword ptr [EDX + EBX*0x1] */
    s3_instruction(c, 0x00ea17f8u, 7u, 0x588248c89ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[1]));  /* 00ea17f8 MOV dword ptr [ESP + 0x588],ECX */
    s3_instruction(c, 0x00ea17ffu, 7u, 0x584249c89ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[3]));  /* 00ea17ff MOV dword ptr [ESP + 0x584],EBX */
    s3_instruction(c, 0x00ea1806u, 7u, 0x56c24b489ull, 0x0ull);
    wr32((c->r[4] + 0x56cu), (uint32_t)(c->r[6]));  /* 00ea1806 MOV dword ptr [ESP + 0x56c],ESI */
    s3_instruction(c, 0x00ea180du, 7u, 0x568249489ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[2]));  /* 00ea180d MOV dword ptr [ESP + 0x568],EDX */
    s3_instruction(c, 0x00ea1814u, 6u, 0xb68dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea1814 LEA ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00ea181au, 6u, 0xbf8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea181a LEA EDI,dword ptr [EDI] */
L_00ea1820: ;
    s3_instruction(c, 0x00ea1820u, 7u, 0x58c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x58cu));  /* 00ea1820 MOV EAX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea1827u, 3u, 0x47048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] * 2u))) & 0xffu);  /* 00ea1827 MOV AL,byte ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea182au, 7u, 0x58424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x584u));  /* 00ea182a MOV EBP,dword ptr [ESP + 0x584] */
    s3_instruction(c, 0x00ea1831u, 7u, 0x58824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x588u));  /* 00ea1831 MOV ESI,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea1838u, 7u, 0x58c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x58cu));  /* 00ea1838 MOV ECX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea183fu, 4u, 0x354488ull, 0x0ull);
    wr8((c->r[5] + c->r[6]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea183f MOV byte ptr [EBP + ESI*0x1],AL */
    s3_instruction(c, 0x00ea1843u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00ea1843 MOV EAX,ECX */
    s3_instruction(c, 0x00ea1845u, 3u, 0x47048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] * 2u))) & 0xffu);  /* 00ea1845 MOV AL,byte ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea1848u, 4u, 0x1354488ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea1848 MOV byte ptr [EBP + ESI*0x1 + 0x1],AL */
    s3_instruction(c, 0x00ea184cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00ea184c MOV EAX,ECX */
    s3_instruction(c, 0x00ea184eu, 3u, 0x471c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] * 2u))) & 0xffu);  /* 00ea184e MOV BL,byte ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea1851u, 4u, 0x2355c88ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x2u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea1851 MOV byte ptr [EBP + ESI*0x1 + 0x2],BL */
    s3_instruction(c, 0x00ea1855u, 3u, 0x4f148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[7] + c->r[1] * 2u))) & 0xffu);  /* 00ea1855 MOV DL,byte ptr [EDI + ECX*0x2] */
    s3_instruction(c, 0x00ea1858u, 7u, 0x55024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x550u));  /* 00ea1858 MOV EAX,dword ptr [ESP + 0x550] */
    s3_instruction(c, 0x00ea185fu, 4u, 0x3355488ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x3u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea185f MOV byte ptr [EBP + ESI*0x1 + 0x3],DL */
    s3_instruction(c, 0x00ea1863u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00ea1863 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00ea1866u, 2u, 0xf03bull, 0x0ull);
    {   /* 00ea1866 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1868u, 7u, 0x58824b489ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[6]));  /* 00ea1868 MOV dword ptr [ESP + 0x588],ESI */
    s3_instruction(c, 0x00ea186fu, 2u, 0xaf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea1820; }  /* 00ea186f JLE 0xea1820 */
    s3_instruction(c, 0x00ea1871u, 7u, 0x57424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x574u));  /* 00ea1871 MOV EAX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea1878u, 7u, 0x57024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x570u));  /* 00ea1878 MOV EBP,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea187fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00ea187f MOV ECX,ESI */
    s3_instruction(c, 0x00ea1881u, 7u, 0x584249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x584u));  /* 00ea1881 MOV EBX,dword ptr [ESP + 0x584] */
    s3_instruction(c, 0x00ea1888u, 7u, 0x56c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x56cu));  /* 00ea1888 MOV ESI,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea188fu, 7u, 0x56824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x568u));  /* 00ea188f MOV EDX,dword ptr [ESP + 0x568] */
L_00ea1896: ;
    s3_instruction(c, 0x00ea1896u, 7u, 0x568249489ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[2]));  /* 00ea1896 MOV dword ptr [ESP + 0x568],EDX */
    s3_instruction(c, 0x00ea189du, 3u, 0x768dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea189d LEA ESI,dword ptr [ESI] */
L_00ea18a0: ;
    s3_instruction(c, 0x00ea18a0u, 2u, 0x168aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00ea18a0 MOV DL,byte ptr [ESI] */
    s3_instruction(c, 0x00ea18a2u, 3u, 0xb1488ull, 0x0ull);
    wr8((c->r[3] + c->r[1]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea18a2 MOV byte ptr [EBX + ECX*0x1],DL */
    s3_instruction(c, 0x00ea18a5u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea18a5 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea18a6u, 2u, 0xc83bull, 0x0ull);
    {   /* 00ea18a6 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea18a8u, 2u, 0xf67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea18a0; }  /* 00ea18a8 JL 0xea18a0 */
    s3_instruction(c, 0x00ea18aau, 7u, 0x56824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x568u));  /* 00ea18aa MOV EDX,dword ptr [ESP + 0x568] */
L_00ea18b1: ;
    s3_instruction(c, 0x00ea18b1u, 3u, 0x20c283ull, 0x0ull);
    {   /* 00ea18b1 ADD EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea18b4u, 2u, 0xd53bull, 0x0ull);
    {   /* 00ea18b4 CMP EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea18b6u, 6u, 0xffffff048c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea17c0; }  /* 00ea18b6 JL 0xea17c0 */
    s3_instruction(c, 0x00ea18bcu, 7u, 0x560249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x560u));  /* 00ea18bc MOV EBX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea18c3u, 7u, 0x58c24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x58cu));  /* 00ea18c3 MOV EDI,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea18cau, 7u, 0x5dc24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5dcu));  /* 00ea18ca MOV ESI,dword ptr [ESP + 0x5dc] */
L_00ea18d1: ;
    s3_instruction(c, 0x00ea18d1u, 2u, 0xd803ull, 0x0ull);
    {   /* 00ea18d1 ADD EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    s3_instruction(c, 0x00ea18d3u, 1u, 0x47ull, 0x0ull);
    {   /* 00ea18d3 INC EDI */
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
    s3_instruction(c, 0x00ea18d4u, 2u, 0xfe3bull, 0x0ull);
    {   /* 00ea18d4 CMP EDI,ESI */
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
    s3_instruction(c, 0x00ea18d6u, 6u, 0xfffffebb8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1797; }  /* 00ea18d6 JL 0xea1797 */
    s3_instruction(c, 0x00ea18dcu, 7u, 0x55824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x558u));  /* 00ea18dc MOV EDX,dword ptr [ESP + 0x558] */
    s3_instruction(c, 0x00ea18e3u, 7u, 0x55c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x55cu));  /* 00ea18e3 MOV ECX,dword ptr [ESP + 0x55c] */
L_00ea18ea: ;
    s3_instruction(c, 0x00ea18eau, 2u, 0xd503ull, 0x0ull);
    {   /* 00ea18ea ADD EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea18ecu, 1u, 0x41ull, 0x0ull);
    {   /* 00ea18ec INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea18edu, 2u, 0xce3bull, 0x0ull);
    {   /* 00ea18ed CMP ECX,ESI */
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
    s3_instruction(c, 0x00ea18efu, 6u, 0xfffffe748c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1769; }  /* 00ea18ef JL 0xea1769 */
    s3_instruction(c, 0x00ea18f5u, 7u, 0x5a424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5a4u));  /* 00ea18f5 MOV EAX,dword ptr [ESP + 0x5a4] */
    s3_instruction(c, 0x00ea18fcu, 7u, 0x5a8249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5a8u));  /* 00ea18fc MOV EBX,dword ptr [ESP + 0x5a8] */
    s3_instruction(c, 0x00ea1903u, 7u, 0x57824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x578u));  /* 00ea1903 MOV EDI,dword ptr [ESP + 0x578] */
L_00ea190a: ;
    s3_instruction(c, 0x00ea190au, 7u, 0x554249c03ull, 0x0ull);
    {   /* 00ea190a ADD EBX,dword ptr [ESP + 0x554] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[4] + 0x554u));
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
    s3_instruction(c, 0x00ea1911u, 6u, 0x80c781ull, 0x0ull);
    {   /* 00ea1911 ADD EDI,0x80 */
        uint32_t a_ = c->r[7], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea1917u, 1u, 0x40ull, 0x0ull);
    {   /* 00ea1917 INC EAX */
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
    s3_instruction(c, 0x00ea1918u, 7u, 0x59024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x590u));  /* 00ea1918 MOV EDX,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea191fu, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea191f CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1921u, 6u, 0xfffffe178c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea173e; }  /* 00ea1921 JL 0xea173e */
    s3_instruction(c, 0x00ea1927u, 7u, 0x57824bc89ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[7]));  /* 00ea1927 MOV dword ptr [ESP + 0x578],EDI */
    s3_instruction(c, 0x00ea192eu, 7u, 0x5a024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x5a0u));  /* 00ea192e MOV EDI,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea1935u, 7u, 0x59c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x59cu));  /* 00ea1935 MOV EDX,dword ptr [ESP + 0x59c] */
    s3_instruction(c, 0x00ea193cu, 7u, 0x598248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x598u));  /* 00ea193c MOV ECX,dword ptr [ESP + 0x598] */
    s3_instruction(c, 0x00ea1943u, 7u, 0x59424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x594u));  /* 00ea1943 MOV EBP,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea194au, 7u, 0x59024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x590u));  /* 00ea194a MOV ESI,dword ptr [ESP + 0x590] */
L_00ea1951: ;
    s3_instruction(c, 0x00ea1951u, 2u, 0xfa03ull, 0x0ull);
    {   /* 00ea1951 ADD EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea1953u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea1953 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1954u, 2u, 0xcd3bull, 0x0ull);
    {   /* 00ea1954 CMP ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1956u, 6u, 0xfffffd9a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea16f6; }  /* 00ea1956 JL 0xea16f6 */
    s3_instruction(c, 0x00ea195cu, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea195c MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1963u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea1963 MOV EBX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00ea1966u, 5u, 0x231e9ull, 0x0ull);
    goto L_00ea1b9c;  /* 00ea1966 JMP 0xea1b9c */
L_00ea1970: ;
    s3_instruction(c, 0x00ea1970u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea1970 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1972u, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea1972 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1974u, 6u, 0x2228e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1b9c; }  /* 00ea1974 JLE 0xea1b9c */
    s3_instruction(c, 0x00ea197au, 7u, 0x544249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x544u));  /* 00ea197a MOV EBX,dword ptr [ESP + 0x544] */
    s3_instruction(c, 0x00ea1981u, 3u, 0xd8af0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[0]);  /* 00ea1981 IMUL EBX,EAX */
    s3_instruction(c, 0x00ea1984u, 7u, 0x5dc248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5dcu));  /* 00ea1984 MOV ECX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea198bu, 3u, 0xc1af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[1]);  /* 00ea198b IMUL EAX,ECX */
    s3_instruction(c, 0x00ea198eu, 3u, 0xf9af0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], c->r[1]);  /* 00ea198e IMUL EDI,ECX */
    s3_instruction(c, 0x00ea1991u, 3u, 0xfa4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffau);  /* 00ea1991 LEA ECX,dword ptr [EDI + -0x6] */
    s3_instruction(c, 0x00ea1994u, 7u, 0x5ac248c89ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[1]));  /* 00ea1994 MOV dword ptr [ESP + 0x5ac],ECX */
    s3_instruction(c, 0x00ea199bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00ea199b MOV ECX,EBX */
    s3_instruction(c, 0x00ea199du, 3u, 0xcaaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[2]);  /* 00ea199d IMUL ECX,EDX */
    s3_instruction(c, 0x00ea19a0u, 7u, 0x57424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[7]));  /* 00ea19a0 MOV dword ptr [ESP + 0x574],EDI */
    s3_instruction(c, 0x00ea19a7u, 7u, 0x570248489ull, 0x0ull);
    wr32((c->r[4] + 0x570u), (uint32_t)(c->r[0]));  /* 00ea19a7 MOV dword ptr [ESP + 0x570],EAX */
L_00ea19ae: ;
    s3_instruction(c, 0x00ea19aeu, 4u, 0x30247c8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x30u);  /* 00ea19ae LEA EDI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea19b2u, 2u, 0xf903ull, 0x0ull);
    {   /* 00ea19b2 ADD EDI,ECX */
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
    s3_instruction(c, 0x00ea19b4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea19b4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea19b6u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea19b6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea19b8u, 6u, 0x1c98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1b87; }  /* 00ea19b8 JLE 0xea1b87 */
    s3_instruction(c, 0x00ea19beu, 7u, 0x58c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[1]));  /* 00ea19be MOV dword ptr [ESP + 0x58c],ECX */
    s3_instruction(c, 0x00ea19c5u, 7u, 0x598249c89ull, 0x0ull);
    wr32((c->r[4] + 0x598u), (uint32_t)(c->r[3]));  /* 00ea19c5 MOV dword ptr [ESP + 0x598],EBX */
    s3_instruction(c, 0x00ea19ccu, 7u, 0x59c249489ull, 0x0ull);
    wr32((c->r[4] + 0x59cu), (uint32_t)(c->r[2]));  /* 00ea19cc MOV dword ptr [ESP + 0x59c],EDX */
    s3_instruction(c, 0x00ea19d3u, 7u, 0x574249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x574u));  /* 00ea19d3 MOV EBX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea19dau, 7u, 0x59424ac89ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[5]));  /* 00ea19da MOV dword ptr [ESP + 0x594],EBP */
    s3_instruction(c, 0x00ea19e1u, 7u, 0x57024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x570u));  /* 00ea19e1 MOV EBP,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea19e8u, 7u, 0x59024b489ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[6]));  /* 00ea19e8 MOV dword ptr [ESP + 0x590],ESI */
    s3_instruction(c, 0x00ea19efu, 7u, 0x57824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x578u));  /* 00ea19ef MOV ESI,dword ptr [ESP + 0x578] */
L_00ea19f6: ;
    s3_instruction(c, 0x00ea19f6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea19f6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea19f8u, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea19f8 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea19fau, 6u, 0x1458e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1b45; }  /* 00ea19fa JLE 0xea1b45 */
    s3_instruction(c, 0x00ea1a00u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00ea1a00 MOV EDX,ECX */
    s3_instruction(c, 0x00ea1a02u, 3u, 0x5e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x5u);  /* 00ea1a02 SHL EDX,0x5 */
    s3_instruction(c, 0x00ea1a05u, 7u, 0x5a8249489ull, 0x0ull);
    wr32((c->r[4] + 0x5a8u), (uint32_t)(c->r[2]));  /* 00ea1a05 MOV dword ptr [ESP + 0x5a8],EDX */
    s3_instruction(c, 0x00ea1a0cu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00ea1a0c MOV EDX,ECX */
    s3_instruction(c, 0x00ea1a0eu, 3u, 0x4e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 00ea1a0e SHL EDX,0x4 */
    s3_instruction(c, 0x00ea1a11u, 7u, 0x584248489ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[0]));  /* 00ea1a11 MOV dword ptr [ESP + 0x584],EAX */
    s3_instruction(c, 0x00ea1a18u, 7u, 0x58824bc89ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[7]));  /* 00ea1a18 MOV dword ptr [ESP + 0x588],EDI */
    s3_instruction(c, 0x00ea1a1fu, 7u, 0x57824b489ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[6]));  /* 00ea1a1f MOV dword ptr [ESP + 0x578],ESI */
    s3_instruction(c, 0x00ea1a26u, 7u, 0x5a824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5a8u));  /* 00ea1a26 MOV ESI,dword ptr [ESP + 0x5a8] */
L_00ea1a2d: ;
    s3_instruction(c, 0x00ea1a2du, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea1a2d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1a2fu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ea1a2f TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1a31u, 6u, 0xea8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1b21; }  /* 00ea1a31 JLE 0xea1b21 */
    s3_instruction(c, 0x00ea1a37u, 3u, 0x6fb83ull, 0x0ull);
    {   /* 00ea1a37 CMP EBX,0x6 */
        uint32_t a_ = c->r[3], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1a3au, 6u, 0xcd08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea2710; }  /* 00ea1a3a JL 0xea2710 */
    s3_instruction(c, 0x00ea1a40u, 7u, 0x58824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x588u));  /* 00ea1a40 MOV EDI,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea1a47u, 3u, 0x373c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[6]);  /* 00ea1a47 LEA EDI,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00ea1a4au, 7u, 0x56824bc89ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[7]));  /* 00ea1a4a MOV dword ptr [ESP + 0x568],EDI */
    s3_instruction(c, 0x00ea1a51u, 7u, 0x57824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x578u));  /* 00ea1a51 MOV EDI,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea1a58u, 3u, 0x173c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[2]);  /* 00ea1a58 LEA EDI,dword ptr [EDI + EDX*0x1] */
    s3_instruction(c, 0x00ea1a5bu, 7u, 0x5a424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x5a4u), (uint32_t)(c->r[7]));  /* 00ea1a5b MOV dword ptr [ESP + 0x5a4],EDI */
    s3_instruction(c, 0x00ea1a62u, 7u, 0x56c249489ull, 0x0ull);
    wr32((c->r[4] + 0x56cu), (uint32_t)(c->r[2]));  /* 00ea1a62 MOV dword ptr [ESP + 0x56c],EDX */
    s3_instruction(c, 0x00ea1a69u, 7u, 0x5a824b489ull, 0x0ull);
    wr32((c->r[4] + 0x5a8u), (uint32_t)(c->r[6]));  /* 00ea1a69 MOV dword ptr [ESP + 0x5a8],ESI */
    s3_instruction(c, 0x00ea1a70u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00ea1a70 MOV EDX,EDI */
    s3_instruction(c, 0x00ea1a72u, 7u, 0x5a0248c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a0u), (uint32_t)(c->r[1]));  /* 00ea1a72 MOV dword ptr [ESP + 0x5a0],ECX */
    s3_instruction(c, 0x00ea1a79u, 7u, 0x26b48dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea1a79 LEA ESI,dword ptr [ESI] */
L_00ea1a80: ;
    s3_instruction(c, 0x00ea1a80u, 3u, 0x420c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + c->r[0] * 2u))) & 0xffu);  /* 00ea1a80 MOV CL,byte ptr [EDX + EAX*0x2] */
    s3_instruction(c, 0x00ea1a83u, 7u, 0x56824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x568u));  /* 00ea1a83 MOV EBP,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea1a8au, 7u, 0x5ac24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5acu));  /* 00ea1a8a MOV ESI,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea1a91u, 4u, 0x54c88ull, 0x0ull);
    wr8((c->r[5] + c->r[0]), (uint8_t)((uint8_t)c->r[1]));  /* 00ea1a91 MOV byte ptr [EBP + EAX*0x1],CL */
    s3_instruction(c, 0x00ea1a95u, 4u, 0x2425c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[2] + c->r[0] * 2u + 0x2u))) & 0xffu);  /* 00ea1a95 MOV BL,byte ptr [EDX + EAX*0x2 + 0x2] */
    s3_instruction(c, 0x00ea1a99u, 4u, 0x1055c88ull, 0x0ull);
    wr8((c->r[5] + c->r[0] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea1a99 MOV byte ptr [EBP + EAX*0x1 + 0x1],BL */
    s3_instruction(c, 0x00ea1a9du, 4u, 0x4424c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + c->r[0] * 2u + 0x4u))) & 0xffu);  /* 00ea1a9d MOV CL,byte ptr [EDX + EAX*0x2 + 0x4] */
    s3_instruction(c, 0x00ea1aa1u, 4u, 0x2054c88ull, 0x0ull);
    wr8((c->r[5] + c->r[0] + 0x2u), (uint8_t)((uint8_t)c->r[1]));  /* 00ea1aa1 MOV byte ptr [EBP + EAX*0x1 + 0x2],CL */
    s3_instruction(c, 0x00ea1aa5u, 4u, 0x6424c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + c->r[0] * 2u + 0x6u))) & 0xffu);  /* 00ea1aa5 MOV CL,byte ptr [EDX + EAX*0x2 + 0x6] */
    s3_instruction(c, 0x00ea1aa9u, 4u, 0x3054c88ull, 0x0ull);
    wr8((c->r[5] + c->r[0] + 0x3u), (uint8_t)((uint8_t)c->r[1]));  /* 00ea1aa9 MOV byte ptr [EBP + EAX*0x1 + 0x3],CL */
    s3_instruction(c, 0x00ea1aadu, 4u, 0x8424c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + c->r[0] * 2u + 0x8u))) & 0xffu);  /* 00ea1aad MOV CL,byte ptr [EDX + EAX*0x2 + 0x8] */
    s3_instruction(c, 0x00ea1ab1u, 4u, 0x4054c88ull, 0x0ull);
    wr8((c->r[5] + c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[1]));  /* 00ea1ab1 MOV byte ptr [EBP + EAX*0x1 + 0x4],CL */
    s3_instruction(c, 0x00ea1ab5u, 3u, 0x5c083ull, 0x0ull);
    {   /* 00ea1ab5 ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x00ea1ab8u, 2u, 0xc63bull, 0x0ull);
    {   /* 00ea1ab8 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1abau, 2u, 0xc47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea1a80; }  /* 00ea1aba JLE 0xea1a80 */
    s3_instruction(c, 0x00ea1abcu, 7u, 0x56c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x56cu));  /* 00ea1abc MOV EDX,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea1ac3u, 7u, 0x5a824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5a8u));  /* 00ea1ac3 MOV ESI,dword ptr [ESP + 0x5a8] */
    s3_instruction(c, 0x00ea1acau, 7u, 0x5a0248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5a0u));  /* 00ea1aca MOV ECX,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea1ad1u, 7u, 0x574249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x574u));  /* 00ea1ad1 MOV EBX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea1ad8u, 7u, 0x57024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x570u));  /* 00ea1ad8 MOV EBP,dword ptr [ESP + 0x570] */
L_00ea1adf: ;
    s3_instruction(c, 0x00ea1adfu, 7u, 0x5a824b489ull, 0x0ull);
    wr32((c->r[4] + 0x5a8u), (uint32_t)(c->r[6]));  /* 00ea1adf MOV dword ptr [ESP + 0x5a8],ESI */
    s3_instruction(c, 0x00ea1ae6u, 7u, 0x5a424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5a4u));  /* 00ea1ae6 MOV ESI,dword ptr [ESP + 0x5a4] */
    s3_instruction(c, 0x00ea1aedu, 7u, 0x56824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x568u));  /* 00ea1aed MOV EBP,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea1af4u, 7u, 0x5a0248c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a0u), (uint32_t)(c->r[1]));  /* 00ea1af4 MOV dword ptr [ESP + 0x5a0],ECX */
    s3_instruction(c, 0x00ea1afbu, 1u, 0x90ull, 0x0ull);
    ;  /* 00ea1afb NOP */
    s3_instruction(c, 0x00ea1afcu, 4u, 0x26748dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea1afc LEA ESI,dword ptr [ESI] */
L_00ea1b00: ;
    s3_instruction(c, 0x00ea1b00u, 3u, 0x460c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0] * 2u))) & 0xffu);  /* 00ea1b00 MOV CL,byte ptr [ESI + EAX*0x2] */
    s3_instruction(c, 0x00ea1b03u, 4u, 0x54c88ull, 0x0ull);
    wr8((c->r[5] + c->r[0]), (uint8_t)((uint8_t)c->r[1]));  /* 00ea1b03 MOV byte ptr [EBP + EAX*0x1],CL */
    s3_instruction(c, 0x00ea1b07u, 1u, 0x40ull, 0x0ull);
    {   /* 00ea1b07 INC EAX */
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
    s3_instruction(c, 0x00ea1b08u, 2u, 0xc33bull, 0x0ull);
    {   /* 00ea1b08 CMP EAX,EBX */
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
    s3_instruction(c, 0x00ea1b0au, 2u, 0xf47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1b00; }  /* 00ea1b0a JL 0xea1b00 */
    s3_instruction(c, 0x00ea1b0cu, 7u, 0x5a824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5a8u));  /* 00ea1b0c MOV ESI,dword ptr [ESP + 0x5a8] */
    s3_instruction(c, 0x00ea1b13u, 7u, 0x5a0248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5a0u));  /* 00ea1b13 MOV ECX,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea1b1au, 7u, 0x57024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x570u));  /* 00ea1b1a MOV EBP,dword ptr [ESP + 0x570] */
L_00ea1b21: ;
    s3_instruction(c, 0x00ea1b21u, 3u, 0x20c683ull, 0x0ull);
    {   /* 00ea1b21 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea1b24u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00ea1b24 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x00ea1b27u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea1b27 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1b28u, 2u, 0xcd3bull, 0x0ull);
    {   /* 00ea1b28 CMP ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1b2au, 6u, 0xfffffefd8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1a2d; }  /* 00ea1b2a JL 0xea1a2d */
    s3_instruction(c, 0x00ea1b30u, 7u, 0x58424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x584u));  /* 00ea1b30 MOV EAX,dword ptr [ESP + 0x584] */
    s3_instruction(c, 0x00ea1b37u, 7u, 0x58824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x588u));  /* 00ea1b37 MOV EDI,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea1b3eu, 7u, 0x57824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x578u));  /* 00ea1b3e MOV ESI,dword ptr [ESP + 0x578] */
L_00ea1b45: ;
    s3_instruction(c, 0x00ea1b45u, 2u, 0xfb03ull, 0x0ull);
    {   /* 00ea1b45 ADD EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    s3_instruction(c, 0x00ea1b47u, 6u, 0x80c681ull, 0x0ull);
    {   /* 00ea1b47 ADD ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea1b4du, 1u, 0x40ull, 0x0ull);
    {   /* 00ea1b4d INC EAX */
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
    s3_instruction(c, 0x00ea1b4eu, 7u, 0x59024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x590u));  /* 00ea1b4e MOV EDX,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea1b55u, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea1b55 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1b57u, 6u, 0xfffffe998c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea19f6; }  /* 00ea1b57 JL 0xea19f6 */
    s3_instruction(c, 0x00ea1b5du, 7u, 0x57824b489ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[6]));  /* 00ea1b5d MOV dword ptr [ESP + 0x578],ESI */
    s3_instruction(c, 0x00ea1b64u, 7u, 0x58c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x58cu));  /* 00ea1b64 MOV ECX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea1b6bu, 7u, 0x598249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x598u));  /* 00ea1b6b MOV EBX,dword ptr [ESP + 0x598] */
    s3_instruction(c, 0x00ea1b72u, 7u, 0x59c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x59cu));  /* 00ea1b72 MOV EDX,dword ptr [ESP + 0x59c] */
    s3_instruction(c, 0x00ea1b79u, 7u, 0x59424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x594u));  /* 00ea1b79 MOV EBP,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea1b80u, 7u, 0x59024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x590u));  /* 00ea1b80 MOV ESI,dword ptr [ESP + 0x590] */
L_00ea1b87: ;
    s3_instruction(c, 0x00ea1b87u, 2u, 0xcb03ull, 0x0ull);
    {   /* 00ea1b87 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x00ea1b89u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea1b89 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1b8au, 2u, 0xd53bull, 0x0ull);
    {   /* 00ea1b8a CMP EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1b8cu, 6u, 0xfffffe1c8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea19ae; }  /* 00ea1b8c JL 0xea19ae */
    s3_instruction(c, 0x00ea1b92u, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea1b92 MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1b99u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea1b99 MOV EBX,dword ptr [EAX + 0x34] */
L_00ea1b9c: ;
    s3_instruction(c, 0x00ea1b9cu, 4u, 0x30246c8dull, 0x0ull);
    c->r[5] = (c->r[4] + 0x30u);  /* 00ea1b9c LEA EBP,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea1ba0u, 3u, 0x3fb83ull, 0x0ull);
    {   /* 00ea1ba0 CMP EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1ba3u, 6u, 0xaa7840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2650; }  /* 00ea1ba3 JE 0xea2650 */
L_00ea1ba9: ;
    s3_instruction(c, 0x00ea1ba9u, 7u, 0x5c8249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5c8u));  /* 00ea1ba9 MOV EBX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1bb0u, 7u, 0x530248c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x530u);  /* 00ea1bb0 LEA ECX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea1bb7u, 7u, 0x54824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x548u));  /* 00ea1bb7 MOV EDX,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea1bbeu, 3u, 0x241c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[3]));  /* 00ea1bbe MOV dword ptr [ESP],EBX */
    s3_instruction(c, 0x00ea1bc1u, 7u, 0x54c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x54cu));  /* 00ea1bc1 MOV EAX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea1bc8u, 4u, 0x4244c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[1]));  /* 00ea1bc8 MOV dword ptr [ESP + 0x4],ECX */
    s3_instruction(c, 0x00ea1bccu, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea1bcc MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea1bd0u, 4u, 0xc244489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[0]));  /* 00ea1bd0 MOV dword ptr [ESP + 0xc],EAX */
    s3_instruction(c, 0x00ea1bd4u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea1bd4 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea1bd8u, 5u, 0x2ec3e8ull, 0x0ull);
    {   /* 00ea1bd8 CALL 0xea4aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea1bddu);
        CALL_FN(00ea4aa0);
    }
    s3_verify_return(c, 0x00ea1bddu);
    s3_instruction(c, 0x00ea1bddu, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea1bdd MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1be4u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea1be4 MOV EBX,dword ptr [EAX + 0x34] */
L_00ea1be7: ;
    s3_instruction(c, 0x00ea1be7u, 3u, 0x2fb83ull, 0x0ull);
    {   /* 00ea1be7 CMP EBX,0x2 */
        uint32_t a_ = c->r[3], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1beau, 6u, 0xa40840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2630; }  /* 00ea1bea JE 0xea2630 */
L_00ea1bf0: ;
    s3_instruction(c, 0x00ea1bf0u, 7u, 0x54c2484ffull, 0x0ull);
    {   /* 00ea1bf0 INC dword ptr [ESP + 0x54c] */
        uint32_t ad_ = (c->r[4] + 0x54cu);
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
L_00ea1bf7: ;
    s3_instruction(c, 0x00ea1bf7u, 8u, 0x1800000540248483ull, 0x0ull);
    {   /* 00ea1bf7 ADD dword ptr [ESP + 0x540],0x18 */
        uint32_t ad_ = (c->r[4] + 0x540u);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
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
    s3_instruction(c, 0x00ea1bffu, 7u, 0x5482484ffull, 0x0ull);
    {   /* 00ea1bff INC dword ptr [ESP + 0x548] */
        uint32_t ad_ = (c->r[4] + 0x548u);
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
    s3_instruction(c, 0x00ea1c06u, 5u, 0xfffff9e2e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea15ed;  /* 00ea1c06 JMP 0xea15ed */
L_00ea1c10: ;
    s3_instruction(c, 0x00ea1c10u, 3u, 0x345d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x34u));  /* 00ea1c10 MOV EBX,dword ptr [EBP + 0x34] */
    s3_instruction(c, 0x00ea1c13u, 3u, 0x2fb83ull, 0x0ull);
    {   /* 00ea1c13 CMP EBX,0x2 */
        uint32_t a_ = c->r[3], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1c16u, 6u, 0x1203840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2e1f; }  /* 00ea1c16 JE 0xea2e1f */
L_00ea1c1c: ;
    s3_instruction(c, 0x00ea1c1cu, 7u, 0x5cc24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5ccu));  /* 00ea1c1c MOV EAX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea1c23u, 3u, 0x2c508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x2cu));  /* 00ea1c23 MOV EDX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00ea1c26u, 3u, 0x385003ull, 0x0ull);
    {   /* 00ea1c26 ADD EDX,dword ptr [EAX + 0x38] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x38u));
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
    s3_instruction(c, 0x00ea1c29u, 7u, 0x574249489ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[2]));  /* 00ea1c29 MOV dword ptr [ESP + 0x574],EDX */
L_00ea1c30: ;
    s3_instruction(c, 0x00ea1c30u, 2u, 0xf633ull, 0x0ull);
    {   /* 00ea1c30 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1c32u, 7u, 0x5d024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5d0u));  /* 00ea1c32 MOV EAX,dword ptr [ESP + 0x5d0] */
    s3_instruction(c, 0x00ea1c39u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00ea1c39 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00ea1c3bu, 3u, 0x30558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x30u));  /* 00ea1c3b MOV EDX,dword ptr [EBP + 0x30] */
    s3_instruction(c, 0x00ea1c3eu, 7u, 0x5dc248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5dcu));  /* 00ea1c3e MOV ECX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea1c45u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00ea1c45 SHL ECX,0x5 */
    s3_instruction(c, 0x00ea1c48u, 2u, 0xff33ull, 0x0ull);
    {   /* 00ea1c48 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1c4au, 7u, 0x59024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x590u));  /* 00ea1c4a MOV EBP,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea1c51u, 7u, 0x54424b489ull, 0x0ull);
    wr32((c->r[4] + 0x544u), (uint32_t)(c->r[6]));  /* 00ea1c51 MOV dword ptr [ESP + 0x544],ESI */
    s3_instruction(c, 0x00ea1c58u, 7u, 0x56c24bc89ull, 0x0ull);
    wr32((c->r[4] + 0x56cu), (uint32_t)(c->r[7]));  /* 00ea1c58 MOV dword ptr [ESP + 0x56c],EDI */
    s3_instruction(c, 0x00ea1c5fu, 7u, 0x570248c89ull, 0x0ull);
    wr32((c->r[4] + 0x570u), (uint32_t)(c->r[1]));  /* 00ea1c5f MOV dword ptr [ESP + 0x570],ECX */
L_00ea1c66: ;
    s3_instruction(c, 0x00ea1c66u, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea1c66 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1c68u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea1c70; }  /* 00ea1c68 JGE 0xea1c70 */
    s3_instruction(c, 0x00ea1c6au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ea1c6a MOV ESI,EAX */
    s3_instruction(c, 0x00ea1c6cu, 2u, 0x4ebull, 0x0ull);
    goto L_00ea1c72;  /* 00ea1c6c JMP 0xea1c72 */
L_00ea1c70: ;
    s3_instruction(c, 0x00ea1c70u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00ea1c70 MOV ESI,EDX */
L_00ea1c72: ;
    s3_instruction(c, 0x00ea1c72u, 7u, 0x544248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x544u));  /* 00ea1c72 MOV ECX,dword ptr [ESP + 0x544] */
    s3_instruction(c, 0x00ea1c79u, 2u, 0xce3bull, 0x0ull);
    {   /* 00ea1c79 CMP ECX,ESI */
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
    s3_instruction(c, 0x00ea1c7bu, 6u, 0x10ef8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea2d70; }  /* 00ea1c7b JGE 0xea2d70 */
    s3_instruction(c, 0x00ea1c81u, 7u, 0x5c8248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5c8u));  /* 00ea1c81 MOV ECX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1c88u, 3u, 0x58718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x58u));  /* 00ea1c88 MOV ESI,dword ptr [ECX + 0x58] */
    s3_instruction(c, 0x00ea1c8bu, 3u, 0x4fe83ull, 0x0ull);
    {   /* 00ea1c8b CMP ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1c8eu, 6u, 0x10bc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2d50; }  /* 00ea1c8e JE 0xea2d50 */
L_00ea1c94: ;
    s3_instruction(c, 0x00ea1c94u, 7u, 0x5d024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5d0u));  /* 00ea1c94 MOV EDX,dword ptr [ESP + 0x5d0] */
    s3_instruction(c, 0x00ea1c9bu, 3u, 0x34528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x34u));  /* 00ea1c9b MOV EDX,dword ptr [EDX + 0x34] */
    s3_instruction(c, 0x00ea1c9eu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea1c9e CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1ca1u, 6u, 0x1099840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2d40; }  /* 00ea1ca1 JE 0xea2d40 */
    s3_instruction(c, 0x00ea1ca7u, 7u, 0x56c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x56cu));  /* 00ea1ca7 MOV EAX,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea1caeu, 4u, 0x8106c8bull, 0x0ull);
    c->r[5] = rd32((c->r[0] + c->r[2] + 0x8u));  /* 00ea1cae MOV EBP,dword ptr [EAX + EDX*0x1 + 0x8] */
    s3_instruction(c, 0x00ea1cb2u, 4u, 0x410748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] + 0x4u));  /* 00ea1cb2 MOV ESI,dword ptr [EAX + EDX*0x1 + 0x4] */
L_00ea1cb6: ;
    s3_instruction(c, 0x00ea1cb6u, 7u, 0x5c8248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5c8u));  /* 00ea1cb6 MOV ECX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1cbdu, 6u, 0x37b8818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x37b8u));  /* 00ea1cbd MOV EAX,dword ptr [ECX + 0x37b8] */
    s3_instruction(c, 0x00ea1cc3u, 7u, 0x590248489ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[0]));  /* 00ea1cc3 MOV dword ptr [ESP + 0x590],EAX */
    s3_instruction(c, 0x00ea1ccau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea1cca CDQ */
    s3_instruction(c, 0x00ea1ccbu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0xea1ccbu);  /* 00ea1ccb IDIV ESI */
    s3_instruction(c, 0x00ea1ccdu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ea1ccd MOV EDI,EAX */
    s3_instruction(c, 0x00ea1ccfu, 7u, 0x5c824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5c8u));  /* 00ea1ccf MOV EDX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1cd6u, 6u, 0x37bc828bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x37bcu));  /* 00ea1cd6 MOV EAX,dword ptr [EDX + 0x37bc] */
    s3_instruction(c, 0x00ea1cdcu, 7u, 0x5e4248c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x5e4u))) & 0xffu);  /* 00ea1cdc MOV CL,byte ptr [ESP + 0x5e4] */
    s3_instruction(c, 0x00ea1ce3u, 7u, 0x594248489ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[0]));  /* 00ea1ce3 MOV dword ptr [ESP + 0x594],EAX */
    s3_instruction(c, 0x00ea1ceau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea1cea CDQ */
    s3_instruction(c, 0x00ea1cebu, 2u, 0xfdf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[5]), 0xea1cebu);  /* 00ea1ceb IDIV EBP */
    s3_instruction(c, 0x00ea1cedu, 2u, 0xc984ull, 0x0ull);
    {   /* 00ea1ced TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1cefu, 6u, 0x2bb850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea1fb0; }  /* 00ea1cef JNE 0xea1fb0 */
    s3_instruction(c, 0x00ea1cf5u, 7u, 0x5c824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5c8u));  /* 00ea1cf5 MOV EDX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1cfcu, 6u, 0x4de88a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x4de8u));  /* 00ea1cfc MOV ECX,dword ptr [EDX + 0x4de8] */
    s3_instruction(c, 0x00ea1d02u, 3u, 0x1f983ull, 0x0ull);
    {   /* 00ea1d02 CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1d05u, 6u, 0xb65840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2870; }  /* 00ea1d05 JE 0xea2870 */
L_00ea1d0b: ;
    s3_instruction(c, 0x00ea1d0bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea1d0b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1d0du, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea1d0d TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1d0fu, 6u, 0x4b68e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea21cb; }  /* 00ea1d0f JLE 0xea21cb */
    s3_instruction(c, 0x00ea1d15u, 7u, 0x570249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x570u));  /* 00ea1d15 MOV EBX,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea1d1cu, 3u, 0xd8af0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[0]);  /* 00ea1d1c IMUL EBX,EAX */
    s3_instruction(c, 0x00ea1d1fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00ea1d1f MOV ECX,EDI */
    s3_instruction(c, 0x00ea1d21u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00ea1d21 SHL EAX,0x5 */
    s3_instruction(c, 0x00ea1d24u, 8u, 0x5dc248caf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[4] + 0x5dcu)));  /* 00ea1d24 IMUL ECX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea1d2cu, 7u, 0x590248c89ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[1]));  /* 00ea1d2c MOV dword ptr [ESP + 0x590],ECX */
    s3_instruction(c, 0x00ea1d33u, 3u, 0xfb4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffbu);  /* 00ea1d33 LEA ECX,dword ptr [EDI + -0x5] */
    s3_instruction(c, 0x00ea1d36u, 7u, 0x594248c89ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[1]));  /* 00ea1d36 MOV dword ptr [ESP + 0x594],ECX */
    s3_instruction(c, 0x00ea1d3du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00ea1d3d MOV ECX,EBX */
    s3_instruction(c, 0x00ea1d3fu, 3u, 0xcaaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[2]);  /* 00ea1d3f IMUL ECX,EDX */
    s3_instruction(c, 0x00ea1d42u, 7u, 0x56424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[7]));  /* 00ea1d42 MOV dword ptr [ESP + 0x564],EDI */
    s3_instruction(c, 0x00ea1d49u, 7u, 0x558248489ull, 0x0ull);
    wr32((c->r[4] + 0x558u), (uint32_t)(c->r[0]));  /* 00ea1d49 MOV dword ptr [ESP + 0x558],EAX */
L_00ea1d50: ;
    s3_instruction(c, 0x00ea1d50u, 4u, 0x30247c8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x30u);  /* 00ea1d50 LEA EDI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea1d54u, 2u, 0xf903ull, 0x0ull);
    {   /* 00ea1d54 ADD EDI,ECX */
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
    s3_instruction(c, 0x00ea1d56u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea1d56 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1d58u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea1d58 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1d5au, 6u, 0x2328e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1f92; }  /* 00ea1d5a JLE 0xea1f92 */
    s3_instruction(c, 0x00ea1d60u, 7u, 0x5a0248c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a0u), (uint32_t)(c->r[1]));  /* 00ea1d60 MOV dword ptr [ESP + 0x5a0],ECX */
    s3_instruction(c, 0x00ea1d67u, 7u, 0x59c249c89ull, 0x0ull);
    wr32((c->r[4] + 0x59cu), (uint32_t)(c->r[3]));  /* 00ea1d67 MOV dword ptr [ESP + 0x59c],EBX */
    s3_instruction(c, 0x00ea1d6eu, 7u, 0x598249489ull, 0x0ull);
    wr32((c->r[4] + 0x598u), (uint32_t)(c->r[2]));  /* 00ea1d6e MOV dword ptr [ESP + 0x598],EDX */
    s3_instruction(c, 0x00ea1d75u, 7u, 0x558249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x558u));  /* 00ea1d75 MOV EBX,dword ptr [ESP + 0x558] */
    s3_instruction(c, 0x00ea1d7cu, 7u, 0x54c24ac89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[5]));  /* 00ea1d7c MOV dword ptr [ESP + 0x54c],EBP */
    s3_instruction(c, 0x00ea1d83u, 7u, 0x5dc24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5dcu));  /* 00ea1d83 MOV EBP,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea1d8au, 7u, 0x56824b489ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[6]));  /* 00ea1d8a MOV dword ptr [ESP + 0x568],ESI */
    s3_instruction(c, 0x00ea1d91u, 7u, 0x57824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x578u));  /* 00ea1d91 MOV ESI,dword ptr [ESP + 0x578] */
L_00ea1d98: ;
    s3_instruction(c, 0x00ea1d98u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea1d98 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1d9au, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea1d9a TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1d9cu, 6u, 0x1a98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1f4b; }  /* 00ea1d9c JLE 0xea1f4b */
    s3_instruction(c, 0x00ea1da2u, 2u, 0xd38bull, 0x0ull);
    c->r[2] = c->r[3];  /* 00ea1da2 MOV EDX,EBX */
    s3_instruction(c, 0x00ea1da4u, 3u, 0xd1af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 00ea1da4 IMUL EDX,ECX */
    s3_instruction(c, 0x00ea1da7u, 7u, 0x5a4248489ull, 0x0ull);
    wr32((c->r[4] + 0x5a4u), (uint32_t)(c->r[0]));  /* 00ea1da7 MOV dword ptr [ESP + 0x5a4],EAX */
    s3_instruction(c, 0x00ea1daeu, 7u, 0x56424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x564u));  /* 00ea1dae MOV EAX,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea1db5u, 7u, 0x5a824bc89ull, 0x0ull);
    wr32((c->r[4] + 0x5a8u), (uint32_t)(c->r[7]));  /* 00ea1db5 MOV dword ptr [ESP + 0x5a8],EDI */
    s3_instruction(c, 0x00ea1dbcu, 7u, 0x57824b489ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[6]));  /* 00ea1dbc MOV dword ptr [ESP + 0x578],ESI */
L_00ea1dc3: ;
    s3_instruction(c, 0x00ea1dc3u, 2u, 0xff33ull, 0x0ull);
    {   /* 00ea1dc3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1dc5u, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea1dc5 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1dc7u, 6u, 0x15e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1f2b; }  /* 00ea1dc7 JLE 0xea1f2b */
    s3_instruction(c, 0x00ea1dcdu, 7u, 0x5a824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5a8u));  /* 00ea1dcd MOV ESI,dword ptr [ESP + 0x5a8] */
    s3_instruction(c, 0x00ea1dd4u, 3u, 0x16348dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[2]);  /* 00ea1dd4 LEA ESI,dword ptr [ESI + EDX*0x1] */
    s3_instruction(c, 0x00ea1dd7u, 7u, 0x5ac24b489ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[6]));  /* 00ea1dd7 MOV dword ptr [ESP + 0x5ac],ESI */
    s3_instruction(c, 0x00ea1ddeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ea1dde MOV ESI,EAX */
    s3_instruction(c, 0x00ea1de0u, 3u, 0xf7af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], c->r[7]);  /* 00ea1de0 IMUL ESI,EDI */
    s3_instruction(c, 0x00ea1de3u, 7u, 0x58c249489ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[2]));  /* 00ea1de3 MOV dword ptr [ESP + 0x58c],EDX */
    s3_instruction(c, 0x00ea1deau, 7u, 0x588248c89ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[1]));  /* 00ea1dea MOV dword ptr [ESP + 0x588],ECX */
L_00ea1df1: ;
    s3_instruction(c, 0x00ea1df1u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea1df1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1df3u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ea1df3 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1df5u, 6u, 0x1178e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1f12; }  /* 00ea1df5 JLE 0xea1f12 */
    s3_instruction(c, 0x00ea1dfbu, 7u, 0x5ac248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5acu));  /* 00ea1dfb MOV ECX,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea1e02u, 3u, 0x310c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[6]);  /* 00ea1e02 LEA ECX,dword ptr [ECX + ESI*0x1] */
    s3_instruction(c, 0x00ea1e05u, 7u, 0x55c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[1]));  /* 00ea1e05 MOV dword ptr [ESP + 0x55c],ECX */
    s3_instruction(c, 0x00ea1e0cu, 7u, 0x56024b489ull, 0x0ull);
    wr32((c->r[4] + 0x560u), (uint32_t)(c->r[6]));  /* 00ea1e0c MOV dword ptr [ESP + 0x560],ESI */
    s3_instruction(c, 0x00ea1e13u, 7u, 0x54024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x540u), (uint32_t)(c->r[7]));  /* 00ea1e13 MOV dword ptr [ESP + 0x540],EDI */
L_00ea1e1a: ;
    s3_instruction(c, 0x00ea1e1au, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea1e1a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1e1cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea1e1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1e1eu, 6u, 0xce8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea1ef2; }  /* 00ea1e1e JLE 0xea1ef2 */
    s3_instruction(c, 0x00ea1e24u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00ea1e24 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1e27u, 6u, 0xa148c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea2841; }  /* 00ea1e27 JL 0xea2841 */
    s3_instruction(c, 0x00ea1e2du, 7u, 0x58824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x588u));  /* 00ea1e2d MOV EDI,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea1e34u, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 00ea1e34 SHL EDI,0x4 */
    s3_instruction(c, 0x00ea1e37u, 7u, 0x57824bc03ull, 0x0ull);
    {   /* 00ea1e37 ADD EDI,dword ptr [ESP + 0x578] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0x578u));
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
    s3_instruction(c, 0x00ea1e3eu, 7u, 0x54024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x540u));  /* 00ea1e3e MOV ESI,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea1e45u, 3u, 0x77348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[6] * 2u);  /* 00ea1e45 LEA ESI,dword ptr [EDI + ESI*0x2] */
    s3_instruction(c, 0x00ea1e48u, 7u, 0x55c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x55cu));  /* 00ea1e48 MOV EBP,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea1e4fu, 3u, 0x2a2c8dull, 0x0ull);
    c->r[5] = (c->r[2] + c->r[5]);  /* 00ea1e4f LEA EBP,dword ptr [EDX + EBP*0x1] */
    s3_instruction(c, 0x00ea1e52u, 7u, 0x548248c89ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[1]));  /* 00ea1e52 MOV dword ptr [ESP + 0x548],ECX */
    s3_instruction(c, 0x00ea1e59u, 7u, 0x55024ac89ull, 0x0ull);
    wr32((c->r[4] + 0x550u), (uint32_t)(c->r[5]));  /* 00ea1e59 MOV dword ptr [ESP + 0x550],EBP */
    s3_instruction(c, 0x00ea1e60u, 7u, 0x55424b489ull, 0x0ull);
    wr32((c->r[4] + 0x554u), (uint32_t)(c->r[6]));  /* 00ea1e60 MOV dword ptr [ESP + 0x554],ESI */
    s3_instruction(c, 0x00ea1e67u, 7u, 0x584249489ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[2]));  /* 00ea1e67 MOV dword ptr [ESP + 0x584],EDX */
    s3_instruction(c, 0x00ea1e6eu, 2u, 0xf68bull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea1e6e MOV ESI,ESI */
L_00ea1e70: ;
    s3_instruction(c, 0x00ea1e70u, 7u, 0x54024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x540u));  /* 00ea1e70 MOV EAX,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea1e77u, 3u, 0x47148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] * 2u))) & 0xffu);  /* 00ea1e77 MOV DL,byte ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea1e7au, 7u, 0x55024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x550u));  /* 00ea1e7a MOV EBP,dword ptr [ESP + 0x550] */
    s3_instruction(c, 0x00ea1e81u, 7u, 0x54824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x548u));  /* 00ea1e81 MOV ESI,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea1e88u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ea1e88 MOV ECX,EAX */
    s3_instruction(c, 0x00ea1e8au, 4u, 0x355488ull, 0x0ull);
    wr8((c->r[5] + c->r[6]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea1e8a MOV byte ptr [EBP + ESI*0x1],DL */
    s3_instruction(c, 0x00ea1e8eu, 3u, 0x4f1c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[7] + c->r[1] * 2u))) & 0xffu);  /* 00ea1e8e MOV BL,byte ptr [EDI + ECX*0x2] */
    s3_instruction(c, 0x00ea1e91u, 4u, 0x1355c88ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea1e91 MOV byte ptr [EBP + ESI*0x1 + 0x1],BL */
    s3_instruction(c, 0x00ea1e95u, 3u, 0x47048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] * 2u))) & 0xffu);  /* 00ea1e95 MOV AL,byte ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea1e98u, 4u, 0x2354488ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea1e98 MOV byte ptr [EBP + ESI*0x1 + 0x2],AL */
    s3_instruction(c, 0x00ea1e9cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00ea1e9c MOV EAX,ECX */
    s3_instruction(c, 0x00ea1e9eu, 3u, 0x47048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] * 2u))) & 0xffu);  /* 00ea1e9e MOV AL,byte ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea1ea1u, 4u, 0x3354488ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea1ea1 MOV byte ptr [EBP + ESI*0x1 + 0x3],AL */
    s3_instruction(c, 0x00ea1ea5u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00ea1ea5 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00ea1ea8u, 7u, 0x59424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x594u));  /* 00ea1ea8 MOV EAX,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea1eafu, 7u, 0x54824b489ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[6]));  /* 00ea1eaf MOV dword ptr [ESP + 0x548],ESI */
    s3_instruction(c, 0x00ea1eb6u, 2u, 0xf03bull, 0x0ull);
    {   /* 00ea1eb6 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1eb8u, 2u, 0xb67eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea1e70; }  /* 00ea1eb8 JLE 0xea1e70 */
    s3_instruction(c, 0x00ea1ebau, 7u, 0x56424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x564u));  /* 00ea1eba MOV EAX,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea1ec1u, 7u, 0x558249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x558u));  /* 00ea1ec1 MOV EBX,dword ptr [ESP + 0x558] */
    s3_instruction(c, 0x00ea1ec8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00ea1ec8 MOV ECX,ESI */
    s3_instruction(c, 0x00ea1ecau, 7u, 0x55424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x554u));  /* 00ea1eca MOV ESI,dword ptr [ESP + 0x554] */
    s3_instruction(c, 0x00ea1ed1u, 7u, 0x58424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x584u));  /* 00ea1ed1 MOV EDX,dword ptr [ESP + 0x584] */
L_00ea1ed8: ;
    s3_instruction(c, 0x00ea1ed8u, 7u, 0x584249489ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[2]));  /* 00ea1ed8 MOV dword ptr [ESP + 0x584],EDX */
    s3_instruction(c, 0x00ea1edfu, 1u, 0x90ull, 0x0ull);
    ;  /* 00ea1edf NOP */
L_00ea1ee0: ;
    s3_instruction(c, 0x00ea1ee0u, 2u, 0x168aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[6])) & 0xffu);  /* 00ea1ee0 MOV DL,byte ptr [ESI] */
    s3_instruction(c, 0x00ea1ee2u, 4u, 0xd5488ull, 0x0ull);
    wr8((c->r[5] + c->r[1]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea1ee2 MOV byte ptr [EBP + ECX*0x1],DL */
    s3_instruction(c, 0x00ea1ee6u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea1ee6 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1ee7u, 2u, 0xc83bull, 0x0ull);
    {   /* 00ea1ee7 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1ee9u, 2u, 0xf57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1ee0; }  /* 00ea1ee9 JL 0xea1ee0 */
    s3_instruction(c, 0x00ea1eebu, 7u, 0x58424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x584u));  /* 00ea1eeb MOV EDX,dword ptr [ESP + 0x584] */
L_00ea1ef2: ;
    s3_instruction(c, 0x00ea1ef2u, 3u, 0x20c283ull, 0x0ull);
    {   /* 00ea1ef2 ADD EDX,0x20 */
        uint32_t a_ = c->r[2], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea1ef5u, 2u, 0xd33bull, 0x0ull);
    {   /* 00ea1ef5 CMP EDX,EBX */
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
    s3_instruction(c, 0x00ea1ef7u, 6u, 0xffffff1d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1e1a; }  /* 00ea1ef7 JL 0xea1e1a */
    s3_instruction(c, 0x00ea1efdu, 7u, 0x56024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x560u));  /* 00ea1efd MOV ESI,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea1f04u, 7u, 0x54024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x540u));  /* 00ea1f04 MOV EDI,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea1f0bu, 7u, 0x5dc24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5dcu));  /* 00ea1f0b MOV EBP,dword ptr [ESP + 0x5dc] */
L_00ea1f12: ;
    s3_instruction(c, 0x00ea1f12u, 2u, 0xf003ull, 0x0ull);
    {   /* 00ea1f12 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00ea1f14u, 1u, 0x47ull, 0x0ull);
    {   /* 00ea1f14 INC EDI */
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
    s3_instruction(c, 0x00ea1f15u, 2u, 0xfd3bull, 0x0ull);
    {   /* 00ea1f15 CMP EDI,EBP */
        uint32_t a_ = c->r[7], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1f17u, 6u, 0xfffffed48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1df1; }  /* 00ea1f17 JL 0xea1df1 */
    s3_instruction(c, 0x00ea1f1du, 7u, 0x58c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x58cu));  /* 00ea1f1d MOV EDX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea1f24u, 7u, 0x588248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x588u));  /* 00ea1f24 MOV ECX,dword ptr [ESP + 0x588] */
L_00ea1f2b: ;
    s3_instruction(c, 0x00ea1f2bu, 2u, 0xd303ull, 0x0ull);
    {   /* 00ea1f2b ADD EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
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
    s3_instruction(c, 0x00ea1f2du, 1u, 0x41ull, 0x0ull);
    {   /* 00ea1f2d INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1f2eu, 2u, 0xcd3bull, 0x0ull);
    {   /* 00ea1f2e CMP ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1f30u, 6u, 0xfffffe8d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1dc3; }  /* 00ea1f30 JL 0xea1dc3 */
    s3_instruction(c, 0x00ea1f36u, 7u, 0x5a424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5a4u));  /* 00ea1f36 MOV EAX,dword ptr [ESP + 0x5a4] */
    s3_instruction(c, 0x00ea1f3du, 7u, 0x5a824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x5a8u));  /* 00ea1f3d MOV EDI,dword ptr [ESP + 0x5a8] */
    s3_instruction(c, 0x00ea1f44u, 7u, 0x57824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x578u));  /* 00ea1f44 MOV ESI,dword ptr [ESP + 0x578] */
L_00ea1f4b: ;
    s3_instruction(c, 0x00ea1f4bu, 7u, 0x59024bc03ull, 0x0ull);
    {   /* 00ea1f4b ADD EDI,dword ptr [ESP + 0x590] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0x590u));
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
    s3_instruction(c, 0x00ea1f52u, 6u, 0x80c681ull, 0x0ull);
    {   /* 00ea1f52 ADD ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea1f58u, 1u, 0x40ull, 0x0ull);
    {   /* 00ea1f58 INC EAX */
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
    s3_instruction(c, 0x00ea1f59u, 7u, 0x56824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x568u));  /* 00ea1f59 MOV EDX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea1f60u, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea1f60 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1f62u, 6u, 0xfffffe308c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1d98; }  /* 00ea1f62 JL 0xea1d98 */
    s3_instruction(c, 0x00ea1f68u, 7u, 0x57824b489ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[6]));  /* 00ea1f68 MOV dword ptr [ESP + 0x578],ESI */
    s3_instruction(c, 0x00ea1f6fu, 7u, 0x5a0248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5a0u));  /* 00ea1f6f MOV ECX,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea1f76u, 7u, 0x59c249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x59cu));  /* 00ea1f76 MOV EBX,dword ptr [ESP + 0x59c] */
    s3_instruction(c, 0x00ea1f7du, 7u, 0x59824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x598u));  /* 00ea1f7d MOV EDX,dword ptr [ESP + 0x598] */
    s3_instruction(c, 0x00ea1f84u, 7u, 0x54c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x54cu));  /* 00ea1f84 MOV EBP,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea1f8bu, 7u, 0x56824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x568u));  /* 00ea1f8b MOV ESI,dword ptr [ESP + 0x568] */
L_00ea1f92: ;
    s3_instruction(c, 0x00ea1f92u, 2u, 0xcb03ull, 0x0ull);
    {   /* 00ea1f92 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x00ea1f94u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea1f94 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1f95u, 2u, 0xd53bull, 0x0ull);
    {   /* 00ea1f95 CMP EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1f97u, 6u, 0xfffffdb38c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1d50; }  /* 00ea1f97 JL 0xea1d50 */
    s3_instruction(c, 0x00ea1f9du, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea1f9d MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea1fa4u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea1fa4 MOV EBX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00ea1fa7u, 5u, 0x21fe9ull, 0x0ull);
    goto L_00ea21cb;  /* 00ea1fa7 JMP 0xea21cb */
L_00ea1fb0: ;
    s3_instruction(c, 0x00ea1fb0u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea1fb0 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1fb2u, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea1fb2 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1fb4u, 6u, 0x2118e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea21cb; }  /* 00ea1fb4 JLE 0xea21cb */
    s3_instruction(c, 0x00ea1fbau, 7u, 0x570249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x570u));  /* 00ea1fba MOV EBX,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea1fc1u, 3u, 0xd8af0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[0]);  /* 00ea1fc1 IMUL EBX,EAX */
    s3_instruction(c, 0x00ea1fc4u, 7u, 0x5dc248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5dcu));  /* 00ea1fc4 MOV ECX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea1fcbu, 3u, 0xc1af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[1]);  /* 00ea1fcb IMUL EAX,ECX */
    s3_instruction(c, 0x00ea1fceu, 3u, 0xf9af0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], c->r[1]);  /* 00ea1fce IMUL EDI,ECX */
    s3_instruction(c, 0x00ea1fd1u, 3u, 0xfa4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffau);  /* 00ea1fd1 LEA ECX,dword ptr [EDI + -0x6] */
    s3_instruction(c, 0x00ea1fd4u, 7u, 0x548248c89ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[1]));  /* 00ea1fd4 MOV dword ptr [ESP + 0x548],ECX */
    s3_instruction(c, 0x00ea1fdbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00ea1fdb MOV ECX,EBX */
    s3_instruction(c, 0x00ea1fddu, 3u, 0xcaaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[2]);  /* 00ea1fdd IMUL ECX,EDX */
    s3_instruction(c, 0x00ea1fe0u, 7u, 0x56424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[7]));  /* 00ea1fe0 MOV dword ptr [ESP + 0x564],EDI */
    s3_instruction(c, 0x00ea1fe7u, 7u, 0x558248489ull, 0x0ull);
    wr32((c->r[4] + 0x558u), (uint32_t)(c->r[0]));  /* 00ea1fe7 MOV dword ptr [ESP + 0x558],EAX */
L_00ea1fee: ;
    s3_instruction(c, 0x00ea1feeu, 4u, 0x30247c8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x30u);  /* 00ea1fee LEA EDI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea1ff2u, 2u, 0xf903ull, 0x0ull);
    {   /* 00ea1ff2 ADD EDI,ECX */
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
    s3_instruction(c, 0x00ea1ff4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea1ff4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1ff6u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea1ff6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea1ff8u, 6u, 0x1b88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea21b6; }  /* 00ea1ff8 JLE 0xea21b6 */
    s3_instruction(c, 0x00ea1ffeu, 7u, 0x55c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[1]));  /* 00ea1ffe MOV dword ptr [ESP + 0x55c],ECX */
    s3_instruction(c, 0x00ea2005u, 7u, 0x558248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x558u));  /* 00ea2005 MOV ECX,dword ptr [ESP + 0x558] */
    s3_instruction(c, 0x00ea200cu, 7u, 0x554249c89ull, 0x0ull);
    wr32((c->r[4] + 0x554u), (uint32_t)(c->r[3]));  /* 00ea200c MOV dword ptr [ESP + 0x554],EBX */
    s3_instruction(c, 0x00ea2013u, 7u, 0x550249489ull, 0x0ull);
    wr32((c->r[4] + 0x550u), (uint32_t)(c->r[2]));  /* 00ea2013 MOV dword ptr [ESP + 0x550],EDX */
    s3_instruction(c, 0x00ea201au, 7u, 0x54c24ac89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[5]));  /* 00ea201a MOV dword ptr [ESP + 0x54c],EBP */
    s3_instruction(c, 0x00ea2021u, 7u, 0x56424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x564u));  /* 00ea2021 MOV EBP,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea2028u, 7u, 0x56824b489ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[6]));  /* 00ea2028 MOV dword ptr [ESP + 0x568],ESI */
    s3_instruction(c, 0x00ea202fu, 7u, 0x57824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x578u));  /* 00ea202f MOV ESI,dword ptr [ESP + 0x578] */
L_00ea2036: ;
    s3_instruction(c, 0x00ea2036u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea2036 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2038u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea2038 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea203au, 6u, 0x1348e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea2174; }  /* 00ea203a JLE 0xea2174 */
    s3_instruction(c, 0x00ea2040u, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00ea2040 MOV EBX,EDX */
    s3_instruction(c, 0x00ea2042u, 3u, 0x5e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x5u);  /* 00ea2042 SHL EBX,0x5 */
    s3_instruction(c, 0x00ea2045u, 7u, 0x58c249c89ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[3]));  /* 00ea2045 MOV dword ptr [ESP + 0x58c],EBX */
    s3_instruction(c, 0x00ea204cu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00ea204c MOV EBX,EDX */
    s3_instruction(c, 0x00ea204eu, 3u, 0x4e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 00ea204e SHL EBX,0x4 */
    s3_instruction(c, 0x00ea2051u, 7u, 0x584248489ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[0]));  /* 00ea2051 MOV dword ptr [ESP + 0x584],EAX */
    s3_instruction(c, 0x00ea2058u, 7u, 0x58c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x58cu));  /* 00ea2058 MOV EAX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea205fu, 7u, 0x56024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x560u), (uint32_t)(c->r[7]));  /* 00ea205f MOV dword ptr [ESP + 0x560],EDI */
    s3_instruction(c, 0x00ea2066u, 7u, 0x57824b489ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[6]));  /* 00ea2066 MOV dword ptr [ESP + 0x578],ESI */
L_00ea206d: ;
    s3_instruction(c, 0x00ea206du, 2u, 0xf633ull, 0x0ull);
    {   /* 00ea206d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea206fu, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea206f TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2071u, 6u, 0xd98e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea2150; }  /* 00ea2071 JLE 0xea2150 */
    s3_instruction(c, 0x00ea2077u, 3u, 0x6fd83ull, 0x0ull);
    {   /* 00ea2077 CMP EBP,0x6 */
        uint32_t a_ = c->r[5], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea207au, 6u, 0xca08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea2d20; }  /* 00ea207a JL 0xea2d20 */
    s3_instruction(c, 0x00ea2080u, 7u, 0x56024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x560u));  /* 00ea2080 MOV EDI,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea2087u, 3u, 0x73c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[0]);  /* 00ea2087 LEA EDI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00ea208au, 7u, 0x59424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[7]));  /* 00ea208a MOV dword ptr [ESP + 0x594],EDI */
    s3_instruction(c, 0x00ea2091u, 7u, 0x57824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x578u));  /* 00ea2091 MOV EDI,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea2098u, 3u, 0x1f3c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[3]);  /* 00ea2098 LEA EDI,dword ptr [EDI + EBX*0x1] */
    s3_instruction(c, 0x00ea209bu, 7u, 0x590249c89ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[3]));  /* 00ea209b MOV dword ptr [ESP + 0x590],EBX */
    s3_instruction(c, 0x00ea20a2u, 7u, 0x58c248489ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[0]));  /* 00ea20a2 MOV dword ptr [ESP + 0x58c],EAX */
    s3_instruction(c, 0x00ea20a9u, 7u, 0x588249489ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[2]));  /* 00ea20a9 MOV dword ptr [ESP + 0x588],EDX */
L_00ea20b0: ;
    s3_instruction(c, 0x00ea20b0u, 3u, 0x77048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[6] * 2u))) & 0xffu);  /* 00ea20b0 MOV AL,byte ptr [EDI + ESI*0x2] */
    s3_instruction(c, 0x00ea20b3u, 7u, 0x59424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x594u));  /* 00ea20b3 MOV EBP,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea20bau, 4u, 0x354488ull, 0x0ull);
    wr8((c->r[5] + c->r[6]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea20ba MOV byte ptr [EBP + ESI*0x1],AL */
    s3_instruction(c, 0x00ea20beu, 4u, 0x277448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[6] * 2u + 0x2u))) & 0xffu);  /* 00ea20be MOV AL,byte ptr [EDI + ESI*0x2 + 0x2] */
    s3_instruction(c, 0x00ea20c2u, 4u, 0x1354488ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea20c2 MOV byte ptr [EBP + ESI*0x1 + 0x1],AL */
    s3_instruction(c, 0x00ea20c6u, 4u, 0x4775c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[7] + c->r[6] * 2u + 0x4u))) & 0xffu);  /* 00ea20c6 MOV BL,byte ptr [EDI + ESI*0x2 + 0x4] */
    s3_instruction(c, 0x00ea20cau, 7u, 0x54824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x548u));  /* 00ea20ca MOV EAX,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea20d1u, 4u, 0x2355c88ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x2u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea20d1 MOV byte ptr [EBP + ESI*0x1 + 0x2],BL */
    s3_instruction(c, 0x00ea20d5u, 4u, 0x6774c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + c->r[6] * 2u + 0x6u))) & 0xffu);  /* 00ea20d5 MOV CL,byte ptr [EDI + ESI*0x2 + 0x6] */
    s3_instruction(c, 0x00ea20d9u, 4u, 0x3354c88ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x3u), (uint8_t)((uint8_t)c->r[1]));  /* 00ea20d9 MOV byte ptr [EBP + ESI*0x1 + 0x3],CL */
    s3_instruction(c, 0x00ea20ddu, 4u, 0x877548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[7] + c->r[6] * 2u + 0x8u))) & 0xffu);  /* 00ea20dd MOV DL,byte ptr [EDI + ESI*0x2 + 0x8] */
    s3_instruction(c, 0x00ea20e1u, 4u, 0x4355488ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea20e1 MOV byte ptr [EBP + ESI*0x1 + 0x4],DL */
    s3_instruction(c, 0x00ea20e5u, 3u, 0x5c683ull, 0x0ull);
    {   /* 00ea20e5 ADD ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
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
    s3_instruction(c, 0x00ea20e8u, 2u, 0xf03bull, 0x0ull);
    {   /* 00ea20e8 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea20eau, 2u, 0xc47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea20b0; }  /* 00ea20ea JLE 0xea20b0 */
    s3_instruction(c, 0x00ea20ecu, 7u, 0x590249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x590u));  /* 00ea20ec MOV EBX,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea20f3u, 7u, 0x58c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x58cu));  /* 00ea20f3 MOV EAX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea20fau, 7u, 0x58824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x588u));  /* 00ea20fa MOV EDX,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea2101u, 7u, 0x56424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x564u));  /* 00ea2101 MOV EBP,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea2108u, 7u, 0x558248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x558u));  /* 00ea2108 MOV ECX,dword ptr [ESP + 0x558] */
L_00ea210f: ;
    s3_instruction(c, 0x00ea210fu, 7u, 0x58c248489ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[0]));  /* 00ea210f MOV dword ptr [ESP + 0x58c],EAX */
    s3_instruction(c, 0x00ea2116u, 7u, 0x588249489ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[2]));  /* 00ea2116 MOV dword ptr [ESP + 0x588],EDX */
    s3_instruction(c, 0x00ea211du, 7u, 0x59424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x594u));  /* 00ea211d MOV EDX,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea2124u, 6u, 0xb68dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea2124 LEA ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00ea212au, 6u, 0xbf8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea212a LEA EDI,dword ptr [EDI] */
L_00ea2130: ;
    s3_instruction(c, 0x00ea2130u, 3u, 0x77048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[6] * 2u))) & 0xffu);  /* 00ea2130 MOV AL,byte ptr [EDI + ESI*0x2] */
    s3_instruction(c, 0x00ea2133u, 3u, 0x320488ull, 0x0ull);
    wr8((c->r[2] + c->r[6]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea2133 MOV byte ptr [EDX + ESI*0x1],AL */
    s3_instruction(c, 0x00ea2136u, 1u, 0x46ull, 0x0ull);
    {   /* 00ea2136 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2137u, 2u, 0xf53bull, 0x0ull);
    {   /* 00ea2137 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2139u, 2u, 0xf57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2130; }  /* 00ea2139 JL 0xea2130 */
    s3_instruction(c, 0x00ea213bu, 7u, 0x58c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x58cu));  /* 00ea213b MOV EAX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea2142u, 7u, 0x58824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x588u));  /* 00ea2142 MOV EDX,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea2149u, 7u, 0x558248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x558u));  /* 00ea2149 MOV ECX,dword ptr [ESP + 0x558] */
L_00ea2150: ;
    s3_instruction(c, 0x00ea2150u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00ea2150 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea2153u, 3u, 0x10c383ull, 0x0ull);
    {   /* 00ea2153 ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
    s3_instruction(c, 0x00ea2156u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea2156 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2157u, 2u, 0xd13bull, 0x0ull);
    {   /* 00ea2157 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2159u, 6u, 0xffffff0e8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea206d; }  /* 00ea2159 JL 0xea206d */
    s3_instruction(c, 0x00ea215fu, 7u, 0x58424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x584u));  /* 00ea215f MOV EAX,dword ptr [ESP + 0x584] */
    s3_instruction(c, 0x00ea2166u, 7u, 0x56024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x560u));  /* 00ea2166 MOV EDI,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea216du, 7u, 0x57824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x578u));  /* 00ea216d MOV ESI,dword ptr [ESP + 0x578] */
L_00ea2174: ;
    s3_instruction(c, 0x00ea2174u, 2u, 0xfd03ull, 0x0ull);
    {   /* 00ea2174 ADD EDI,EBP */
        uint32_t a_ = c->r[7], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea2176u, 6u, 0x80c681ull, 0x0ull);
    {   /* 00ea2176 ADD ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea217cu, 1u, 0x40ull, 0x0ull);
    {   /* 00ea217c INC EAX */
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
    s3_instruction(c, 0x00ea217du, 7u, 0x56824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x568u));  /* 00ea217d MOV EDX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea2184u, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea2184 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2186u, 6u, 0xfffffeaa8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2036; }  /* 00ea2186 JL 0xea2036 */
    s3_instruction(c, 0x00ea218cu, 7u, 0x57824b489ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[6]));  /* 00ea218c MOV dword ptr [ESP + 0x578],ESI */
    s3_instruction(c, 0x00ea2193u, 7u, 0x55c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x55cu));  /* 00ea2193 MOV ECX,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea219au, 7u, 0x554249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x554u));  /* 00ea219a MOV EBX,dword ptr [ESP + 0x554] */
    s3_instruction(c, 0x00ea21a1u, 7u, 0x55024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x550u));  /* 00ea21a1 MOV EDX,dword ptr [ESP + 0x550] */
    s3_instruction(c, 0x00ea21a8u, 7u, 0x54c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x54cu));  /* 00ea21a8 MOV EBP,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea21afu, 7u, 0x56824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x568u));  /* 00ea21af MOV ESI,dword ptr [ESP + 0x568] */
L_00ea21b6: ;
    s3_instruction(c, 0x00ea21b6u, 2u, 0xcb03ull, 0x0ull);
    {   /* 00ea21b6 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    s3_instruction(c, 0x00ea21b8u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea21b8 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea21b9u, 2u, 0xd53bull, 0x0ull);
    {   /* 00ea21b9 CMP EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea21bbu, 6u, 0xfffffe2d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1fee; }  /* 00ea21bb JL 0xea1fee */
    s3_instruction(c, 0x00ea21c1u, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea21c1 MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea21c8u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea21c8 MOV EBX,dword ptr [EAX + 0x34] */
L_00ea21cb: ;
    s3_instruction(c, 0x00ea21cbu, 4u, 0x30246c8dull, 0x0ull);
    c->r[5] = (c->r[4] + 0x30u);  /* 00ea21cb LEA EBP,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea21cfu, 3u, 0x3fb83ull, 0x0ull);
    {   /* 00ea21cf CMP EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea21d2u, 6u, 0xa88840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2c60; }  /* 00ea21d2 JE 0xea2c60 */
L_00ea21d8: ;
    s3_instruction(c, 0x00ea21d8u, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea21d8 MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea21dfu, 7u, 0x53024948dull, 0x0ull);
    c->r[2] = (c->r[4] + 0x530u);  /* 00ea21df LEA EDX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea21e6u, 7u, 0x544248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x544u));  /* 00ea21e6 MOV ECX,dword ptr [ESP + 0x544] */
    s3_instruction(c, 0x00ea21edu, 3u, 0x240489ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[0]));  /* 00ea21ed MOV dword ptr [ESP],EAX */
    s3_instruction(c, 0x00ea21f0u, 7u, 0x574249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x574u));  /* 00ea21f0 MOV EBX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea21f7u, 4u, 0x4245489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[2]));  /* 00ea21f7 MOV dword ptr [ESP + 0x4],EDX */
    s3_instruction(c, 0x00ea21fbu, 4u, 0x8244c89ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[1]));  /* 00ea21fb MOV dword ptr [ESP + 0x8],ECX */
    s3_instruction(c, 0x00ea21ffu, 4u, 0xc245c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[3]));  /* 00ea21ff MOV dword ptr [ESP + 0xc],EBX */
    s3_instruction(c, 0x00ea2203u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea2203 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea2207u, 5u, 0x2894e8ull, 0x0ull);
    {   /* 00ea2207 CALL 0xea4aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea220cu);
        CALL_FN(00ea4aa0);
    }
    s3_verify_return(c, 0x00ea220cu);
    s3_instruction(c, 0x00ea220cu, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea220c MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2213u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea2213 MOV EBX,dword ptr [EAX + 0x34] */
L_00ea2216: ;
    s3_instruction(c, 0x00ea2216u, 3u, 0x2fb83ull, 0x0ull);
    {   /* 00ea2216 CMP EBX,0x2 */
        uint32_t a_ = c->r[3], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2219u, 6u, 0xa01840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2c20; }  /* 00ea2219 JE 0xea2c20 */
L_00ea221f: ;
    s3_instruction(c, 0x00ea221fu, 7u, 0x5742484ffull, 0x0ull);
    {   /* 00ea221f INC dword ptr [ESP + 0x574] */
        uint32_t ad_ = (c->r[4] + 0x574u);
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
    s3_instruction(c, 0x00ea2226u, 7u, 0x5d024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5d0u));  /* 00ea2226 MOV EAX,dword ptr [ESP + 0x5d0] */
    s3_instruction(c, 0x00ea222du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00ea222d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00ea222fu, 7u, 0x5c824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5c8u));  /* 00ea222f MOV EDX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2236u, 3u, 0x30528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x30u));  /* 00ea2236 MOV EDX,dword ptr [EDX + 0x30] */
L_00ea2239: ;
    s3_instruction(c, 0x00ea2239u, 8u, 0x180000056c248483ull, 0x0ull);
    {   /* 00ea2239 ADD dword ptr [ESP + 0x56c],0x18 */
        uint32_t ad_ = (c->r[4] + 0x56cu);
        uint32_t a_ = rd32(ad_), b_ = 0x18u;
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
    s3_instruction(c, 0x00ea2241u, 7u, 0x5442484ffull, 0x0ull);
    {   /* 00ea2241 INC dword ptr [ESP + 0x544] */
        uint32_t ad_ = (c->r[4] + 0x544u);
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
    s3_instruction(c, 0x00ea2248u, 5u, 0xfffffa19e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1c66;  /* 00ea2248 JMP 0xea1c66 */
L_00ea2250: ;
    s3_instruction(c, 0x00ea2250u, 7u, 0x55c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x55cu));  /* 00ea2250 MOV ESI,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea2257u, 3u, 0x4e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x4u);  /* 00ea2257 SHL ESI,0x4 */
    s3_instruction(c, 0x00ea225au, 7u, 0x57824b403ull, 0x0ull);
    {   /* 00ea225a ADD ESI,dword ptr [ESP + 0x578] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x578u));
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
    s3_instruction(c, 0x00ea2261u, 7u, 0x58c249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x58cu));  /* 00ea2261 MOV EBX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea2268u, 3u, 0x5e348dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[3] * 2u);  /* 00ea2268 LEA ESI,dword ptr [ESI + EBX*0x2] */
    s3_instruction(c, 0x00ea226bu, 7u, 0x56424bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x564u));  /* 00ea226b MOV EDI,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea2272u, 3u, 0x3a1c8dull, 0x0ull);
    c->r[3] = (c->r[2] + c->r[7]);  /* 00ea2272 LEA EBX,dword ptr [EDX + EDI*0x1] */
    s3_instruction(c, 0x00ea2275u, 5u, 0xfffff61ce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1896;  /* 00ea2275 JMP 0xea1896 */
L_00ea2280: ;
    s3_instruction(c, 0x00ea2280u, 7u, 0x5ac24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5acu));  /* 00ea2280 MOV EDX,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea2287u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 00ea2287 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea228au, 6u, 0xfffff418850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea16a8; }  /* 00ea228a JNE 0xea16a8 */
    s3_instruction(c, 0x00ea2290u, 7u, 0x5a824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5a8u));  /* 00ea2290 MOV EDX,dword ptr [ESP + 0x5a8] */
    s3_instruction(c, 0x00ea2297u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea2297 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea229au, 6u, 0xfffff408850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea16a8; }  /* 00ea229a JNE 0xea16a8 */
    s3_instruction(c, 0x00ea22a0u, 7u, 0x5dc24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5dcu));  /* 00ea22a0 MOV EDX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea22a7u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea22a7 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea22aau, 6u, 0xfffff3f8840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea16a8; }  /* 00ea22aa JE 0xea16a8 */
    s3_instruction(c, 0x00ea22b0u, 7u, 0x5dc24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5dcu));  /* 00ea22b0 MOV EDX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea22b7u, 3u, 0x12148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[2]);  /* 00ea22b7 LEA EDX,dword ptr [EDX + EDX*0x1] */
    s3_instruction(c, 0x00ea22bau, 2u, 0xd203ull, 0x0ull);
    {   /* 00ea22ba ADD EDX,EDX */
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
    s3_instruction(c, 0x00ea22bcu, 2u, 0xd203ull, 0x0ull);
    {   /* 00ea22bc ADD EDX,EDX */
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
    s3_instruction(c, 0x00ea22beu, 4u, 0x30246c8dull, 0x0ull);
    c->r[5] = (c->r[4] + 0x30u);  /* 00ea22be LEA EBP,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea22c2u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea22c2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea22c4u, 7u, 0x5ac24ac89ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[5]));  /* 00ea22c4 MOV dword ptr [ESP + 0x5ac],EBP */
    s3_instruction(c, 0x00ea22cbu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea22cb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea22cdu, 7u, 0x5a8248c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a8u), (uint32_t)(c->r[1]));  /* 00ea22cd MOV dword ptr [ESP + 0x5a8],ECX */
    s3_instruction(c, 0x00ea22d4u, 6u, 0xfffff8c28e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea1b9c; }  /* 00ea22d4 JLE 0xea1b9c */
    s3_instruction(c, 0x00ea22dau, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00ea22da MOV EBX,EDI */
    s3_instruction(c, 0x00ea22dcu, 7u, 0x5dc248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5dcu));  /* 00ea22dc MOV ECX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea22e3u, 3u, 0xd9af0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[1]);  /* 00ea22e3 IMUL EBX,ECX */
    s3_instruction(c, 0x00ea22e6u, 3u, 0xfa698dull, 0x0ull);
    c->r[5] = (c->r[1] + 0xfffffffau);  /* 00ea22e6 LEA EBP,dword ptr [ECX + -0x6] */
    s3_instruction(c, 0x00ea22e9u, 3u, 0xff498dull, 0x0ull);
    c->r[1] = (c->r[1] + 0xffffffffu);  /* 00ea22e9 LEA ECX,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x00ea22ecu, 7u, 0x5a824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5a8u));  /* 00ea22ec MOV EAX,dword ptr [ESP + 0x5a8] */
    s3_instruction(c, 0x00ea22f3u, 7u, 0x56c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x56cu), (uint32_t)(c->r[1]));  /* 00ea22f3 MOV dword ptr [ESP + 0x56c],ECX */
    s3_instruction(c, 0x00ea22fau, 7u, 0x578248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x578u));  /* 00ea22fa MOV ECX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea2301u, 7u, 0x56824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[5]));  /* 00ea2301 MOV dword ptr [ESP + 0x568],EBP */
    s3_instruction(c, 0x00ea2308u, 7u, 0x570249c89ull, 0x0ull);
    wr32((c->r[4] + 0x570u), (uint32_t)(c->r[3]));  /* 00ea2308 MOV dword ptr [ESP + 0x570],EBX */
    s3_instruction(c, 0x00ea230fu, 7u, 0x584249489ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[2]));  /* 00ea230f MOV dword ptr [ESP + 0x584],EDX */
    s3_instruction(c, 0x00ea2316u, 7u, 0x5ac24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5acu));  /* 00ea2316 MOV EDX,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea231du, 7u, 0x57424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[7]));  /* 00ea231d MOV dword ptr [ESP + 0x574],EDI */
    s3_instruction(c, 0x00ea2324u, 7u, 0x58024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x580u));  /* 00ea2324 MOV EDI,dword ptr [ESP + 0x580] */
    s3_instruction(c, 0x00ea232bu, 7u, 0x59024b489ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[6]));  /* 00ea232b MOV dword ptr [ESP + 0x590],ESI */
    s3_instruction(c, 0x00ea2332u, 7u, 0x57c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x57cu));  /* 00ea2332 MOV ESI,dword ptr [ESP + 0x57c] */
L_00ea2339: ;
    s3_instruction(c, 0x00ea2339u, 2u, 0xed33ull, 0x0ull);
    {   /* 00ea2339 XOR EBP,EBP */
        uint32_t r_ = (c->r[5] ^ c->r[5]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea233bu, 7u, 0x584249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x584u));  /* 00ea233b MOV EBX,dword ptr [ESP + 0x584] */
    s3_instruction(c, 0x00ea2342u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ea2342 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2344u, 6u, 0x1408e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea248a; }  /* 00ea2344 JLE 0xea248a */
    s3_instruction(c, 0x00ea234au, 7u, 0x5dc249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5dcu));  /* 00ea234a MOV EBX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea2351u, 3u, 0x5f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[3] * 2u);  /* 00ea2351 LEA EBX,dword ptr [EDI + EBX*0x2] */
    s3_instruction(c, 0x00ea2354u, 7u, 0x5a4249c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a4u), (uint32_t)(c->r[3]));  /* 00ea2354 MOV dword ptr [ESP + 0x5a4],EBX */
    s3_instruction(c, 0x00ea235bu, 7u, 0x5dc249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5dcu));  /* 00ea235b MOV EBX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea2362u, 3u, 0x591c8dull, 0x0ull);
    c->r[3] = (c->r[1] + c->r[3] * 2u);  /* 00ea2362 LEA EBX,dword ptr [ECX + EBX*0x2] */
    s3_instruction(c, 0x00ea2365u, 7u, 0x5a0249c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a0u), (uint32_t)(c->r[3]));  /* 00ea2365 MOV dword ptr [ESP + 0x5a0],EBX */
    s3_instruction(c, 0x00ea236cu, 4u, 0x2d5c8dull, 0x0ull);
    c->r[3] = (c->r[5] + c->r[5]);  /* 00ea236c LEA EBX,dword ptr [EBP + EBP*0x1] */
    s3_instruction(c, 0x00ea2370u, 7u, 0x5a8248489ull, 0x0ull);
    wr32((c->r[4] + 0x5a8u), (uint32_t)(c->r[0]));  /* 00ea2370 MOV dword ptr [ESP + 0x5a8],EAX */
    s3_instruction(c, 0x00ea2377u, 7u, 0x5ac249489ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[2]));  /* 00ea2377 MOV dword ptr [ESP + 0x5ac],EDX */
    s3_instruction(c, 0x00ea237eu, 7u, 0x578248c89ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[1]));  /* 00ea237e MOV dword ptr [ESP + 0x578],ECX */
    s3_instruction(c, 0x00ea2385u, 7u, 0x57c24b489ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[6]));  /* 00ea2385 MOV dword ptr [ESP + 0x57c],ESI */
    s3_instruction(c, 0x00ea238cu, 7u, 0x58024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x580u), (uint32_t)(c->r[7]));  /* 00ea238c MOV dword ptr [ESP + 0x580],EDI */
    s3_instruction(c, 0x00ea2393u, 7u, 0x5dc24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5dcu));  /* 00ea2393 MOV ESI,dword ptr [ESP + 0x5dc] */
L_00ea239a: ;
    s3_instruction(c, 0x00ea239au, 4u, 0x2d448dull, 0x0ull);
    c->r[0] = (c->r[5] + c->r[5]);  /* 00ea239a LEA EAX,dword ptr [EBP + EBP*0x1] */
    s3_instruction(c, 0x00ea239eu, 3u, 0xc8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[0]);  /* 00ea239e LEA ECX,dword ptr [EAX + EAX*0x1] */
    s3_instruction(c, 0x00ea23a1u, 7u, 0x57424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x574u));  /* 00ea23a1 MOV EDX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea23a8u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 00ea23a8 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea23abu, 6u, 0x12f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea24e0; }  /* 00ea23ab JE 0xea24e0 */
    s3_instruction(c, 0x00ea23b1u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea23b1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea23b3u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea23b3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea23b5u, 6u, 0x978e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea2452; }  /* 00ea23b5 JLE 0xea2452 */
    s3_instruction(c, 0x00ea23bbu, 3u, 0x6fe83ull, 0x0ull);
    {   /* 00ea23bb CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea23beu, 6u, 0x24c8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea2610; }  /* 00ea23be JL 0xea2610 */
    s3_instruction(c, 0x00ea23c4u, 7u, 0x578248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x578u));  /* 00ea23c4 MOV ECX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea23cbu, 3u, 0x190c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[3]);  /* 00ea23cb LEA ECX,dword ptr [ECX + EBX*0x1] */
    s3_instruction(c, 0x00ea23ceu, 7u, 0x5ac24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x5acu));  /* 00ea23ce MOV EDI,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea23d5u, 3u, 0x473c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[0] * 2u);  /* 00ea23d5 LEA EDI,dword ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea23d8u, 7u, 0x598249c89ull, 0x0ull);
    wr32((c->r[4] + 0x598u), (uint32_t)(c->r[3]));  /* 00ea23d8 MOV dword ptr [ESP + 0x598],EBX */
    s3_instruction(c, 0x00ea23dfu, 7u, 0x59424ac89ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[5]));  /* 00ea23df MOV dword ptr [ESP + 0x594],EBP */
    s3_instruction(c, 0x00ea23e6u, 3u, 0x768dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea23e6 LEA ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00ea23e9u, 7u, 0x27bc8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea23e9 LEA EDI,dword ptr [EDI] */
L_00ea23f0: ;
    s3_instruction(c, 0x00ea23f0u, 3u, 0x51048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u))) & 0xffu);  /* 00ea23f0 MOV AL,byte ptr [ECX + EDX*0x2] */
    s3_instruction(c, 0x00ea23f3u, 7u, 0x56824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x568u));  /* 00ea23f3 MOV EBP,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea23fau, 3u, 0x170488ull, 0x0ull);
    wr8((c->r[7] + c->r[2]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea23fa MOV byte ptr [EDI + EDX*0x1],AL */
    s3_instruction(c, 0x00ea23fdu, 4u, 0x2515c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u + 0x2u))) & 0xffu);  /* 00ea23fd MOV BL,byte ptr [ECX + EDX*0x2 + 0x2] */
    s3_instruction(c, 0x00ea2401u, 4u, 0x1175c88ull, 0x0ull);
    wr8((c->r[7] + c->r[2] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea2401 MOV byte ptr [EDI + EDX*0x1 + 0x1],BL */
    s3_instruction(c, 0x00ea2405u, 4u, 0x451448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u + 0x4u))) & 0xffu);  /* 00ea2405 MOV AL,byte ptr [ECX + EDX*0x2 + 0x4] */
    s3_instruction(c, 0x00ea2409u, 4u, 0x2174488ull, 0x0ull);
    wr8((c->r[7] + c->r[2] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea2409 MOV byte ptr [EDI + EDX*0x1 + 0x2],AL */
    s3_instruction(c, 0x00ea240du, 4u, 0x651448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u + 0x6u))) & 0xffu);  /* 00ea240d MOV AL,byte ptr [ECX + EDX*0x2 + 0x6] */
    s3_instruction(c, 0x00ea2411u, 4u, 0x3174488ull, 0x0ull);
    wr8((c->r[7] + c->r[2] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea2411 MOV byte ptr [EDI + EDX*0x1 + 0x3],AL */
    s3_instruction(c, 0x00ea2415u, 4u, 0x851448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u + 0x8u))) & 0xffu);  /* 00ea2415 MOV AL,byte ptr [ECX + EDX*0x2 + 0x8] */
    s3_instruction(c, 0x00ea2419u, 4u, 0x4174488ull, 0x0ull);
    wr8((c->r[7] + c->r[2] + 0x4u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea2419 MOV byte ptr [EDI + EDX*0x1 + 0x4],AL */
    s3_instruction(c, 0x00ea241du, 3u, 0x5c283ull, 0x0ull);
    {   /* 00ea241d ADD EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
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
    s3_instruction(c, 0x00ea2420u, 2u, 0xd53bull, 0x0ull);
    {   /* 00ea2420 CMP EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2422u, 2u, 0xcc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea23f0; }  /* 00ea2422 JLE 0xea23f0 */
    s3_instruction(c, 0x00ea2424u, 7u, 0x598249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x598u));  /* 00ea2424 MOV EBX,dword ptr [ESP + 0x598] */
    s3_instruction(c, 0x00ea242bu, 7u, 0x59424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x594u));  /* 00ea242b MOV EBP,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea2432u, 7u, 0x5dc24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5dcu));  /* 00ea2432 MOV ESI,dword ptr [ESP + 0x5dc] */
L_00ea2439: ;
    s3_instruction(c, 0x00ea2439u, 7u, 0x59424ac89ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[5]));  /* 00ea2439 MOV dword ptr [ESP + 0x594],EBP */
L_00ea2440: ;
    s3_instruction(c, 0x00ea2440u, 3u, 0x51048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u))) & 0xffu);  /* 00ea2440 MOV AL,byte ptr [ECX + EDX*0x2] */
    s3_instruction(c, 0x00ea2443u, 3u, 0x170488ull, 0x0ull);
    wr8((c->r[7] + c->r[2]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea2443 MOV byte ptr [EDI + EDX*0x1],AL */
    s3_instruction(c, 0x00ea2446u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea2446 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2447u, 2u, 0xd63bull, 0x0ull);
    {   /* 00ea2447 CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2449u, 2u, 0xf57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2440; }  /* 00ea2449 JL 0xea2440 */
    s3_instruction(c, 0x00ea244bu, 7u, 0x59424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x594u));  /* 00ea244b MOV EBP,dword ptr [ESP + 0x594] */
L_00ea2452: ;
    s3_instruction(c, 0x00ea2452u, 3u, 0x10c383ull, 0x0ull);
    {   /* 00ea2452 ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
    s3_instruction(c, 0x00ea2455u, 3u, 0x8c583ull, 0x0ull);
    {   /* 00ea2455 ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2458u, 7u, 0x58424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x584u));  /* 00ea2458 MOV EAX,dword ptr [ESP + 0x584] */
    s3_instruction(c, 0x00ea245fu, 2u, 0xe83bull, 0x0ull);
    {   /* 00ea245f CMP EBP,EAX */
        uint32_t a_ = c->r[5], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2461u, 6u, 0xffffff338c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea239a; }  /* 00ea2461 JL 0xea239a */
    s3_instruction(c, 0x00ea2467u, 7u, 0x5a824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5a8u));  /* 00ea2467 MOV EAX,dword ptr [ESP + 0x5a8] */
    s3_instruction(c, 0x00ea246eu, 7u, 0x5ac24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5acu));  /* 00ea246e MOV EDX,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea2475u, 7u, 0x578248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x578u));  /* 00ea2475 MOV ECX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea247cu, 7u, 0x57c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x57cu));  /* 00ea247c MOV ESI,dword ptr [ESP + 0x57c] */
    s3_instruction(c, 0x00ea2483u, 7u, 0x58024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x580u));  /* 00ea2483 MOV EDI,dword ptr [ESP + 0x580] */
L_00ea248a: ;
    s3_instruction(c, 0x00ea248au, 7u, 0x570249403ull, 0x0ull);
    {   /* 00ea248a ADD EDX,dword ptr [ESP + 0x570] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x570u));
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
    s3_instruction(c, 0x00ea2491u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ea2491 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea2497u, 6u, 0x80c681ull, 0x0ull);
    {   /* 00ea2497 ADD ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea249du, 6u, 0x80c781ull, 0x0ull);
    {   /* 00ea249d ADD EDI,0x80 */
        uint32_t a_ = c->r[7], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea24a3u, 1u, 0x40ull, 0x0ull);
    {   /* 00ea24a3 INC EAX */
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
    s3_instruction(c, 0x00ea24a4u, 7u, 0x590249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x590u));  /* 00ea24a4 MOV EBX,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea24abu, 2u, 0xc33bull, 0x0ull);
    {   /* 00ea24ab CMP EAX,EBX */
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
    s3_instruction(c, 0x00ea24adu, 6u, 0xfffffe868c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2339; }  /* 00ea24ad JL 0xea2339 */
    s3_instruction(c, 0x00ea24b3u, 7u, 0x578248c89ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[1]));  /* 00ea24b3 MOV dword ptr [ESP + 0x578],ECX */
    s3_instruction(c, 0x00ea24bau, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea24ba MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea24c1u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea24c1 MOV EBX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00ea24c4u, 7u, 0x57c24b489ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[6]));  /* 00ea24c4 MOV dword ptr [ESP + 0x57c],ESI */
    s3_instruction(c, 0x00ea24cbu, 7u, 0x58024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x580u), (uint32_t)(c->r[7]));  /* 00ea24cb MOV dword ptr [ESP + 0x580],EDI */
    s3_instruction(c, 0x00ea24d2u, 5u, 0xfffff6c5e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1b9c;  /* 00ea24d2 JMP 0xea1b9c */
L_00ea24e0: ;
    s3_instruction(c, 0x00ea24e0u, 7u, 0x564248c89ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[1]));  /* 00ea24e0 MOV dword ptr [ESP + 0x564],ECX */
    s3_instruction(c, 0x00ea24e7u, 4u, 0x2d548dull, 0x0ull);
    c->r[2] = (c->r[5] + c->r[5]);  /* 00ea24e7 LEA EDX,dword ptr [EBP + EBP*0x1] */
    s3_instruction(c, 0x00ea24ebu, 7u, 0x5ac248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5acu));  /* 00ea24eb MOV ECX,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea24f2u, 7u, 0x59c249489ull, 0x0ull);
    wr32((c->r[4] + 0x59cu), (uint32_t)(c->r[2]));  /* 00ea24f2 MOV dword ptr [ESP + 0x59c],EDX */
    s3_instruction(c, 0x00ea24f9u, 7u, 0x57824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x578u));  /* 00ea24f9 MOV EDX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea2500u, 3u, 0x6a3c8dull, 0x0ull);
    c->r[7] = (c->r[2] + c->r[5] * 2u);  /* 00ea2500 LEA EDI,dword ptr [EDX + EBP*0x2] */
    s3_instruction(c, 0x00ea2503u, 7u, 0x58824bc89ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[7]));  /* 00ea2503 MOV dword ptr [ESP + 0x588],EDI */
    s3_instruction(c, 0x00ea250au, 3u, 0x17bf0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16(c->r[7]));  /* 00ea250a MOVSX EDX,word ptr [EDI] */
    s3_instruction(c, 0x00ea250du, 3u, 0x52148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[2] * 2u);  /* 00ea250d LEA EDX,dword ptr [EDX + EDX*0x2] */
    s3_instruction(c, 0x00ea2510u, 3u, 0x410c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 2u);  /* 00ea2510 LEA ECX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00ea2513u, 7u, 0x5a424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5a4u));  /* 00ea2513 MOV EAX,dword ptr [ESP + 0x5a4] */
    s3_instruction(c, 0x00ea251au, 5u, 0xfe6844bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[5] * 2u + 0xfffffffeu)));  /* 00ea251a MOVSX EAX,word ptr [EAX + EBP*0x2 + -0x2] */
    s3_instruction(c, 0x00ea251fu, 7u, 0x58c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[1]));  /* 00ea251f MOV dword ptr [ESP + 0x58c],ECX */
    s3_instruction(c, 0x00ea2526u, 4u, 0x110448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0x1u);  /* 00ea2526 LEA EAX,dword ptr [EAX + EDX*0x1 + 0x1] */
    s3_instruction(c, 0x00ea252au, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00ea252a SAR EAX,0x2 */
    s3_instruction(c, 0x00ea252du, 2u, 0x188ull, 0x0ull);
    wr8(c->r[1], (uint8_t)((uint8_t)c->r[0]));  /* 00ea252d MOV byte ptr [ECX],AL */
    s3_instruction(c, 0x00ea252fu, 4u, 0x247bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x2u)));  /* 00ea252f MOVSX EAX,word ptr [EDI + 0x2] */
    s3_instruction(c, 0x00ea2533u, 4u, 0x110548dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[2] + 0x1u);  /* 00ea2533 LEA EDX,dword ptr [EAX + EDX*0x1 + 0x1] */
    s3_instruction(c, 0x00ea2537u, 3u, 0x2fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 00ea2537 SAR EDX,0x2 */
    s3_instruction(c, 0x00ea253au, 7u, 0x56c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x56cu));  /* 00ea253a MOV EAX,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea2541u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea2541 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2544u, 3u, 0x15188ull, 0x0ull);
    wr8((c->r[1] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea2544 MOV byte ptr [ECX + 0x1],DL */
    s3_instruction(c, 0x00ea2547u, 7u, 0x564248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x564u));  /* 00ea2547 MOV ECX,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea254eu, 2u, 0x6b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea25bb; }  /* 00ea254e JLE 0xea25bb */
    s3_instruction(c, 0x00ea2550u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00ea2550 MOV EDX,EDI */
    s3_instruction(c, 0x00ea2552u, 3u, 0x2428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0x2u);  /* 00ea2552 LEA EAX,dword ptr [EDX + 0x2] */
    s3_instruction(c, 0x00ea2555u, 4u, 0xfe72548dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[6] * 2u + 0xfffffffeu);  /* 00ea2555 LEA EDX,dword ptr [EDX + ESI*0x2 + -0x2] */
    s3_instruction(c, 0x00ea2559u, 7u, 0x598249c89ull, 0x0ull);
    wr32((c->r[4] + 0x598u), (uint32_t)(c->r[3]));  /* 00ea2559 MOV dword ptr [ESP + 0x598],EBX */
    s3_instruction(c, 0x00ea2560u, 7u, 0x59424ac89ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[5]));  /* 00ea2560 MOV dword ptr [ESP + 0x594],EBP */
    s3_instruction(c, 0x00ea2567u, 7u, 0x5ac24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5acu));  /* 00ea2567 MOV EBP,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea256eu, 2u, 0xf68bull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea256e MOV ESI,ESI */
L_00ea2570: ;
    s3_instruction(c, 0x00ea2570u, 3u, 0x2c183ull, 0x0ull);
    {   /* 00ea2570 ADD ECX,0x2 */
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
    s3_instruction(c, 0x00ea2573u, 3u, 0x30bf0full, 0x0ull);
    c->r[6] = (uint32_t)(int32_t)(int16_t)(rd16(c->r[0]));  /* 00ea2573 MOVSX ESI,word ptr [EAX] */
    s3_instruction(c, 0x00ea2576u, 3u, 0x763c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[6] * 2u);  /* 00ea2576 LEA EDI,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00ea2579u, 4u, 0xd748dull, 0x0ull);
    c->r[6] = (c->r[5] + c->r[1]);  /* 00ea2579 LEA ESI,dword ptr [EBP + ECX*0x1] */
    s3_instruction(c, 0x00ea257du, 4u, 0xfe58bf0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + 0xfffffffeu)));  /* 00ea257d MOVSX EBX,word ptr [EAX + -0x2] */
    s3_instruction(c, 0x00ea2581u, 4u, 0x13b5c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[7] + 0x1u);  /* 00ea2581 LEA EBX,dword ptr [EBX + EDI*0x1 + 0x1] */
    s3_instruction(c, 0x00ea2585u, 3u, 0x2fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x2u);  /* 00ea2585 SAR EBX,0x2 */
    s3_instruction(c, 0x00ea2588u, 2u, 0x1e88ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[3]));  /* 00ea2588 MOV byte ptr [ESI],BL */
    s3_instruction(c, 0x00ea258au, 4u, 0x258bf0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + 0x2u)));  /* 00ea258a MOVSX EBX,word ptr [EAX + 0x2] */
    s3_instruction(c, 0x00ea258eu, 4u, 0x23b5c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[7] + 0x2u);  /* 00ea258e LEA EBX,dword ptr [EBX + EDI*0x1 + 0x2] */
    s3_instruction(c, 0x00ea2592u, 3u, 0x2fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x2u);  /* 00ea2592 SAR EBX,0x2 */
    s3_instruction(c, 0x00ea2595u, 3u, 0x15e88ull, 0x0ull);
    wr8((c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea2595 MOV byte ptr [ESI + 0x1],BL */
    s3_instruction(c, 0x00ea2598u, 3u, 0x2c083ull, 0x0ull);
    {   /* 00ea2598 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x00ea259bu, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea259b CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea259du, 2u, 0xd17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2570; }  /* 00ea259d JL 0xea2570 */
    s3_instruction(c, 0x00ea259fu, 7u, 0x58c24b489ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[6]));  /* 00ea259f MOV dword ptr [ESP + 0x58c],ESI */
    s3_instruction(c, 0x00ea25a6u, 7u, 0x598249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x598u));  /* 00ea25a6 MOV EBX,dword ptr [ESP + 0x598] */
    s3_instruction(c, 0x00ea25adu, 7u, 0x59424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x594u));  /* 00ea25ad MOV EBP,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea25b4u, 7u, 0x5dc24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5dcu));  /* 00ea25b4 MOV ESI,dword ptr [ESP + 0x5dc] */
L_00ea25bb: ;
    s3_instruction(c, 0x00ea25bbu, 7u, 0x5a024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5a0u));  /* 00ea25bb MOV EAX,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea25c2u, 7u, 0x59c24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x59cu));  /* 00ea25c2 MOV EDI,dword ptr [ESP + 0x59c] */
    s3_instruction(c, 0x00ea25c9u, 5u, 0xfe3854bf0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[7] + 0xfffffffeu)));  /* 00ea25c9 MOVSX EDX,word ptr [EAX + EDI*0x1 + -0x2] */
    s3_instruction(c, 0x00ea25ceu, 3u, 0x52148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[2] * 2u);  /* 00ea25ce LEA EDX,dword ptr [EDX + EDX*0x2] */
    s3_instruction(c, 0x00ea25d1u, 5u, 0xfc3844bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[7] + 0xfffffffcu)));  /* 00ea25d1 MOVSX EAX,word ptr [EAX + EDI*0x1 + -0x4] */
    s3_instruction(c, 0x00ea25d6u, 4u, 0x210448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0x2u);  /* 00ea25d6 LEA EAX,dword ptr [EAX + EDX*0x1 + 0x2] */
    s3_instruction(c, 0x00ea25dau, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00ea25da SAR EAX,0x2 */
    s3_instruction(c, 0x00ea25ddu, 7u, 0x58c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x58cu));  /* 00ea25dd MOV ECX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea25e4u, 3u, 0x24188ull, 0x0ull);
    wr8((c->r[1] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea25e4 MOV byte ptr [ECX + 0x2],AL */
    s3_instruction(c, 0x00ea25e7u, 7u, 0x57c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x57cu));  /* 00ea25e7 MOV EAX,dword ptr [ESP + 0x57c] */
    s3_instruction(c, 0x00ea25eeu, 4u, 0x3804bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[7])));  /* 00ea25ee MOVSX EAX,word ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x00ea25f2u, 4u, 0x210548dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[2] + 0x2u);  /* 00ea25f2 LEA EDX,dword ptr [EAX + EDX*0x1 + 0x2] */
    s3_instruction(c, 0x00ea25f6u, 3u, 0x2fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 00ea25f6 SAR EDX,0x2 */
    s3_instruction(c, 0x00ea25f9u, 3u, 0x35188ull, 0x0ull);
    wr8((c->r[1] + 0x3u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea25f9 MOV byte ptr [ECX + 0x3],DL */
    s3_instruction(c, 0x00ea25fcu, 5u, 0xfffffe51e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2452;  /* 00ea25fc JMP 0xea2452 */
L_00ea2610: ;
    s3_instruction(c, 0x00ea2610u, 7u, 0x578248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x578u));  /* 00ea2610 MOV ECX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea2617u, 3u, 0x190c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[3]);  /* 00ea2617 LEA ECX,dword ptr [ECX + EBX*0x1] */
    s3_instruction(c, 0x00ea261au, 7u, 0x5ac24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x5acu));  /* 00ea261a MOV EDI,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea2621u, 3u, 0x473c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[0] * 2u);  /* 00ea2621 LEA EDI,dword ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea2624u, 5u, 0xfffffe10e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2439;  /* 00ea2624 JMP 0xea2439 */
L_00ea2630: ;
    s3_instruction(c, 0x00ea2630u, 7u, 0x5c824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5c8u));  /* 00ea2630 MOV EDX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2637u, 3u, 0x58428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x58u));  /* 00ea2637 MOV EAX,dword ptr [EDX + 0x58] */
    s3_instruction(c, 0x00ea263au, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea263a CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea263du, 6u, 0xfffff5ad850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea1bf0; }  /* 00ea263d JNE 0xea1bf0 */
    s3_instruction(c, 0x00ea2643u, 7u, 0x54c248cffull, 0x0ull);
    {   /* 00ea2643 DEC dword ptr [ESP + 0x54c] */
        uint32_t ad_ = (c->r[4] + 0x54cu);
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
    s3_instruction(c, 0x00ea264au, 5u, 0xfffff5a8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1bf7;  /* 00ea264a JMP 0xea1bf7 */
L_00ea2650: ;
    s3_instruction(c, 0x00ea2650u, 7u, 0x54824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x548u));  /* 00ea2650 MOV EAX,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea2657u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea2657 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2659u, 6u, 0xfffff54a840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea1ba9; }  /* 00ea2659 JE 0xea1ba9 */
    s3_instruction(c, 0x00ea265fu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ea265f CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2662u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea266b; }  /* 00ea2662 JNE 0xea266b */
    s3_instruction(c, 0x00ea2664u, 7u, 0x54c2484ffull, 0x0ull);
    {   /* 00ea2664 INC dword ptr [ESP + 0x54c] */
        uint32_t ad_ = (c->r[4] + 0x54cu);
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
L_00ea266b: ;
    s3_instruction(c, 0x00ea266bu, 7u, 0x534248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x534u));  /* 00ea266b MOV ECX,dword ptr [ESP + 0x534] */
    s3_instruction(c, 0x00ea2672u, 7u, 0x53c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x53cu));  /* 00ea2672 MOV EDX,dword ptr [ESP + 0x53c] */
    s3_instruction(c, 0x00ea2679u, 2u, 0xca3bull, 0x0ull);
    {   /* 00ea2679 CMP ECX,EDX */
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
    s3_instruction(c, 0x00ea267bu, 6u, 0xfffff5668d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea1be7; }  /* 00ea267b JGE 0xea1be7 */
    s3_instruction(c, 0x00ea2681u, 7u, 0x538249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x538u));  /* 00ea2681 MOV EBX,dword ptr [ESP + 0x538] */
    s3_instruction(c, 0x00ea2688u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00ea2688 MOV ESI,ECX */
    s3_instruction(c, 0x00ea268au, 3u, 0x5e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 00ea268a SHL ESI,0x5 */
L_00ea268d: ;
    s3_instruction(c, 0x00ea268du, 7u, 0x53024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x530u));  /* 00ea268d MOV EAX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea2694u, 2u, 0xc33bull, 0x0ull);
    {   /* 00ea2694 CMP EAX,EBX */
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
    s3_instruction(c, 0x00ea2696u, 2u, 0x597dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea26f1; }  /* 00ea2696 JGE 0xea26f1 */
    s3_instruction(c, 0x00ea2698u, 4u, 0x35548dull, 0x0ull);
    c->r[2] = (c->r[5] + c->r[6]);  /* 00ea2698 LEA EDX,dword ptr [EBP + ESI*0x1] */
    s3_instruction(c, 0x00ea269cu, 7u, 0x5ac24b489ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[6]));  /* 00ea269c MOV dword ptr [ESP + 0x5ac],ESI */
    s3_instruction(c, 0x00ea26a3u, 7u, 0x59024ac89ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[5]));  /* 00ea26a3 MOV dword ptr [ESP + 0x590],EBP */
    s3_instruction(c, 0x00ea26aau, 7u, 0x54c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x54cu));  /* 00ea26aa MOV EBP,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea26b1u, 7u, 0x5c824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5c8u));  /* 00ea26b1 MOV ESI,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea26b8u, 1u, 0x90ull, 0x0ull);
    ;  /* 00ea26b8 NOP */
    s3_instruction(c, 0x00ea26b9u, 7u, 0x26b48dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea26b9 LEA ESI,dword ptr [ESI] */
L_00ea26c0: ;
    s3_instruction(c, 0x00ea26c0u, 3u, 0x21c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[2] + c->r[0]))) & 0xffu);  /* 00ea26c0 MOV BL,byte ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x00ea26c3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00ea26c3 MOV EDI,ECX */
    s3_instruction(c, 0x00ea26c5u, 4u, 0x3c7eaf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], rd32((c->r[6] + 0x3cu)));  /* 00ea26c5 IMUL EDI,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00ea26c9u, 2u, 0xfd03ull, 0x0ull);
    {   /* 00ea26c9 ADD EDI,EBP */
        uint32_t a_ = c->r[7], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea26cbu, 3u, 0x471c88ull, 0x0ull);
    wr8((c->r[7] + c->r[0] * 2u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea26cb MOV byte ptr [EDI + EAX*0x2],BL */
    s3_instruction(c, 0x00ea26ceu, 3u, 0x2c083ull, 0x0ull);
    {   /* 00ea26ce ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x00ea26d1u, 7u, 0x538249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x538u));  /* 00ea26d1 MOV EBX,dword ptr [ESP + 0x538] */
    s3_instruction(c, 0x00ea26d8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00ea26d8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00ea26dau, 2u, 0xe47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea26c0; }  /* 00ea26da JL 0xea26c0 */
    s3_instruction(c, 0x00ea26dcu, 7u, 0x5ac24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5acu));  /* 00ea26dc MOV ESI,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea26e3u, 7u, 0x59024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x590u));  /* 00ea26e3 MOV EBP,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea26eau, 7u, 0x53c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x53cu));  /* 00ea26ea MOV EDX,dword ptr [ESP + 0x53c] */
L_00ea26f1: ;
    s3_instruction(c, 0x00ea26f1u, 3u, 0x20c683ull, 0x0ull);
    {   /* 00ea26f1 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea26f4u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea26f4 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea26f5u, 2u, 0xca3bull, 0x0ull);
    {   /* 00ea26f5 CMP ECX,EDX */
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
    s3_instruction(c, 0x00ea26f7u, 2u, 0x947cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea268d; }  /* 00ea26f7 JL 0xea268d */
    s3_instruction(c, 0x00ea26f9u, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea26f9 MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2700u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea2700 MOV EBX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00ea2703u, 5u, 0xfffff4dfe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1be7;  /* 00ea2703 JMP 0xea1be7 */
L_00ea2710: ;
    s3_instruction(c, 0x00ea2710u, 7u, 0x58824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x588u));  /* 00ea2710 MOV EDI,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea2717u, 3u, 0x373c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[6]);  /* 00ea2717 LEA EDI,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00ea271au, 7u, 0x56824bc89ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[7]));  /* 00ea271a MOV dword ptr [ESP + 0x568],EDI */
    s3_instruction(c, 0x00ea2721u, 7u, 0x57824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x578u));  /* 00ea2721 MOV EDI,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea2728u, 3u, 0x173c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[2]);  /* 00ea2728 LEA EDI,dword ptr [EDI + EDX*0x1] */
    s3_instruction(c, 0x00ea272bu, 7u, 0x5a424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x5a4u), (uint32_t)(c->r[7]));  /* 00ea272b MOV dword ptr [ESP + 0x5a4],EDI */
    s3_instruction(c, 0x00ea2732u, 5u, 0xfffff3a8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1adf;  /* 00ea2732 JMP 0xea1adf */
L_00ea2740: ;
    s3_instruction(c, 0x00ea2740u, 3u, 0x8688bull, 0x0ull);
    c->r[5] = rd32((c->r[0] + 0x8u));  /* 00ea2740 MOV EBP,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00ea2743u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00ea2743 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00ea2746u, 5u, 0xffffef08e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1653;  /* 00ea2746 JMP 0xea1653 */
L_00ea2750: ;
    s3_instruction(c, 0x00ea2750u, 7u, 0x54824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x548u));  /* 00ea2750 MOV EAX,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea2757u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea2757 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2759u, 6u, 0xfffff4988f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea1bf7; }  /* 00ea2759 JG 0xea1bf7 */
    s3_instruction(c, 0x00ea275fu, 5u, 0xffffeecde9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1631;  /* 00ea275f JMP 0xea1631 */
L_00ea2770: ;
    s3_instruction(c, 0x00ea2770u, 7u, 0x59024ac89ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[5]));  /* 00ea2770 MOV dword ptr [ESP + 0x590],EBP */
    s3_instruction(c, 0x00ea2777u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00ea2777 MOV ESI,EDX */
    s3_instruction(c, 0x00ea2779u, 7u, 0x54c24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x54cu));  /* 00ea2779 MOV EDI,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea2780u, 7u, 0x5c824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5c8u));  /* 00ea2780 MOV EBP,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2787u, 6u, 0xfffb81ull, 0x0ull);
    {   /* 00ea2787 CMP EBX,0xff */
        uint32_t a_ = c->r[3], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea278du, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea27f0; }  /* 00ea278d JE 0xea27f0 */
L_00ea278f: ;
    s3_instruction(c, 0x00ea278fu, 3u, 0x30753bull, 0x0ull);
    {   /* 00ea278f CMP ESI,dword ptr [EBP + 0x30] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x30u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2792u, 2u, 0x3a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea27ce; }  /* 00ea2792 JGE 0xea27ce */
    s3_instruction(c, 0x00ea2794u, 7u, 0x590249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x590u));  /* 00ea2794 MOV EBX,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea279bu, 1u, 0x90ull, 0x0ull);
    ;  /* 00ea279b NOP */
    s3_instruction(c, 0x00ea279cu, 4u, 0x26748dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea279c LEA ESI,dword ptr [ESI] */
L_00ea27a0: ;
    s3_instruction(c, 0x00ea27a0u, 3u, 0x242c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[5]));  /* 00ea27a0 MOV dword ptr [ESP],EBP */
    s3_instruction(c, 0x00ea27a3u, 7u, 0x53024848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x530u);  /* 00ea27a3 LEA EAX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea27aau, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00ea27aa MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00ea27aeu, 4u, 0x8247489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[6]));  /* 00ea27ae MOV dword ptr [ESP + 0x8],ESI */
    s3_instruction(c, 0x00ea27b2u, 4u, 0xc247c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[7]));  /* 00ea27b2 MOV dword ptr [ESP + 0xc],EDI */
    s3_instruction(c, 0x00ea27b6u, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00ea27b6 MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00ea27bau, 5u, 0x22e1e8ull, 0x0ull);
    {   /* 00ea27ba CALL 0xea4aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea27bfu);
        CALL_FN(00ea4aa0);
    }
    s3_verify_return(c, 0x00ea27bfu);
    s3_instruction(c, 0x00ea27bfu, 3u, 0x34458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x34u));  /* 00ea27bf MOV EAX,dword ptr [EBP + 0x34] */
    s3_instruction(c, 0x00ea27c2u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ea27c2 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea27c5u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea27d9; }  /* 00ea27c5 JE 0xea27d9 */
L_00ea27c7: ;
    s3_instruction(c, 0x00ea27c7u, 1u, 0x47ull, 0x0ull);
    {   /* 00ea27c7 INC EDI */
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
L_00ea27c8: ;
    s3_instruction(c, 0x00ea27c8u, 1u, 0x46ull, 0x0ull);
    {   /* 00ea27c8 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea27c9u, 3u, 0x30753bull, 0x0ull);
    {   /* 00ea27c9 CMP ESI,dword ptr [EBP + 0x30] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x30u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea27ccu, 2u, 0xd27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea27a0; }  /* 00ea27cc JL 0xea27a0 */
L_00ea27ce: ;
    s3_instruction(c, 0x00ea27ceu, 6u, 0x5b4c481ull, 0x0ull);
    {   /* 00ea27ce ADD ESP,0x5b4 */
        uint32_t a_ = c->r[4], b_ = 0x5b4u;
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
    s3_instruction(c, 0x00ea27d4u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea27d4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea27d5u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea27d5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea27d6u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea27d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea27d7u, 1u, 0x5full, 0x0ull);
    {   /* 00ea27d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea27d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea27d8 RET */
L_00ea27d9: ;
    s3_instruction(c, 0x00ea27d9u, 3u, 0x58458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x58u));  /* 00ea27d9 MOV EAX,dword ptr [EBP + 0x58] */
    s3_instruction(c, 0x00ea27dcu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea27dc CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea27dfu, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea27c7; }  /* 00ea27df JNE 0xea27c7 */
    s3_instruction(c, 0x00ea27e1u, 1u, 0x4full, 0x0ull);
    {   /* 00ea27e1 DEC EDI */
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
    s3_instruction(c, 0x00ea27e2u, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea27c8;  /* 00ea27e2 JMP 0xea27c8 */
L_00ea27f0: ;
    s3_instruction(c, 0x00ea27f0u, 3u, 0x58458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x58u));  /* 00ea27f0 MOV EAX,dword ptr [EBP + 0x58] */
    s3_instruction(c, 0x00ea27f3u, 5u, 0xff3dull, 0x0ull);
    {   /* 00ea27f3 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea27f8u, 2u, 0x9575ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea278f; }  /* 00ea27f8 JNE 0xea278f */
    s3_instruction(c, 0x00ea27fau, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea27ce;  /* 00ea27fa JMP 0xea27ce */
L_00ea27fc: ;
    s3_instruction(c, 0x00ea27fcu, 5u, 0x3b8ull, 0x0ull);
    c->r[0] = 0x3u;  /* 00ea27fc MOV EAX,0x3 */
    s3_instruction(c, 0x00ea2801u, 5u, 0xffffee09e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea160f;  /* 00ea2801 JMP 0xea160f */
L_00ea2810: ;
    s3_instruction(c, 0x00ea2810u, 3u, 0x58458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x58u));  /* 00ea2810 MOV EAX,dword ptr [EBP + 0x58] */
    s3_instruction(c, 0x00ea2813u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea2813 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2816u, 6u, 0xffffeda0850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea15bc; }  /* 00ea2816 JNE 0xea15bc */
    s3_instruction(c, 0x00ea281cu, 7u, 0x5cc24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5ccu));  /* 00ea281c MOV EAX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea2823u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00ea2823 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00ea2826u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea2826 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2828u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea2832; }  /* 00ea2828 JNE 0xea2832 */
    s3_instruction(c, 0x00ea282au, 3u, 0x2c783ull, 0x0ull);
    {   /* 00ea282a ADD EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    s3_instruction(c, 0x00ea282du, 5u, 0xffffed8ae9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea15bc;  /* 00ea282d JMP 0xea15bc */
L_00ea2832: ;
    s3_instruction(c, 0x00ea2832u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea2832 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2835u, 6u, 0xffffed81850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea15bc; }  /* 00ea2835 JNE 0xea15bc */
    s3_instruction(c, 0x00ea283bu, 1u, 0x47ull, 0x0ull);
    {   /* 00ea283b INC EDI */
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
    s3_instruction(c, 0x00ea283cu, 5u, 0xffffed7be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea15bc;  /* 00ea283c JMP 0xea15bc */
L_00ea2841: ;
    s3_instruction(c, 0x00ea2841u, 7u, 0x58824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x588u));  /* 00ea2841 MOV EDI,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea2848u, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 00ea2848 SHL EDI,0x4 */
    s3_instruction(c, 0x00ea284bu, 7u, 0x57824bc03ull, 0x0ull);
    {   /* 00ea284b ADD EDI,dword ptr [ESP + 0x578] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0x578u));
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
    s3_instruction(c, 0x00ea2852u, 7u, 0x54024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x540u));  /* 00ea2852 MOV ESI,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea2859u, 3u, 0x77348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[6] * 2u);  /* 00ea2859 LEA ESI,dword ptr [EDI + ESI*0x2] */
    s3_instruction(c, 0x00ea285cu, 7u, 0x55c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x55cu));  /* 00ea285c MOV EBP,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea2863u, 3u, 0x2a2c8dull, 0x0ull);
    c->r[5] = (c->r[2] + c->r[5]);  /* 00ea2863 LEA EBP,dword ptr [EDX + EBP*0x1] */
    s3_instruction(c, 0x00ea2866u, 5u, 0xfffff66de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1ed8;  /* 00ea2866 JMP 0xea1ed8 */
L_00ea2870: ;
    s3_instruction(c, 0x00ea2870u, 7u, 0x59024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x590u));  /* 00ea2870 MOV EDX,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea2877u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 00ea2877 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea287au, 6u, 0xfffff48b850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea1d0b; }  /* 00ea287a JNE 0xea1d0b */
    s3_instruction(c, 0x00ea2880u, 7u, 0x59424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x594u));  /* 00ea2880 MOV EDX,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea2887u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea2887 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea288au, 6u, 0xfffff47b850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea1d0b; }  /* 00ea288a JNE 0xea1d0b */
    s3_instruction(c, 0x00ea2890u, 7u, 0x5dc24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5dcu));  /* 00ea2890 MOV EDX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea2897u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea2897 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea289au, 6u, 0xfffff46b840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea1d0b; }  /* 00ea289a JE 0xea1d0b */
    s3_instruction(c, 0x00ea28a0u, 7u, 0x5dc24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5dcu));  /* 00ea28a0 MOV EDX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea28a7u, 3u, 0x12148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[2]);  /* 00ea28a7 LEA EDX,dword ptr [EDX + EDX*0x1] */
    s3_instruction(c, 0x00ea28aau, 2u, 0xd203ull, 0x0ull);
    {   /* 00ea28aa ADD EDX,EDX */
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
    s3_instruction(c, 0x00ea28acu, 2u, 0xd203ull, 0x0ull);
    {   /* 00ea28ac ADD EDX,EDX */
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
    s3_instruction(c, 0x00ea28aeu, 4u, 0x30244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x30u);  /* 00ea28ae LEA ECX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea28b2u, 2u, 0xed33ull, 0x0ull);
    {   /* 00ea28b2 XOR EBP,EBP */
        uint32_t r_ = (c->r[5] ^ c->r[5]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea28b4u, 7u, 0x55c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[1]));  /* 00ea28b4 MOV dword ptr [ESP + 0x55c],ECX */
    s3_instruction(c, 0x00ea28bbu, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea28bb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea28bdu, 7u, 0x55824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x558u), (uint32_t)(c->r[5]));  /* 00ea28bd MOV dword ptr [ESP + 0x558],EBP */
    s3_instruction(c, 0x00ea28c4u, 6u, 0xfffff9018e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea21cb; }  /* 00ea28c4 JLE 0xea21cb */
    s3_instruction(c, 0x00ea28cau, 2u, 0xef8bull, 0x0ull);
    c->r[5] = c->r[7];  /* 00ea28ca MOV EBP,EDI */
    s3_instruction(c, 0x00ea28ccu, 7u, 0x5dc248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5dcu));  /* 00ea28cc MOV ECX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea28d3u, 3u, 0xe9af0full, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], c->r[1]);  /* 00ea28d3 IMUL EBP,ECX */
    s3_instruction(c, 0x00ea28d6u, 3u, 0xfa598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xfffffffau);  /* 00ea28d6 LEA EBX,dword ptr [ECX + -0x6] */
    s3_instruction(c, 0x00ea28d9u, 3u, 0xff498dull, 0x0ull);
    c->r[1] = (c->r[1] + 0xffffffffu);  /* 00ea28d9 LEA ECX,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x00ea28dcu, 7u, 0x55824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x558u));  /* 00ea28dc MOV EAX,dword ptr [ESP + 0x558] */
    s3_instruction(c, 0x00ea28e3u, 7u, 0x550248c89ull, 0x0ull);
    wr32((c->r[4] + 0x550u), (uint32_t)(c->r[1]));  /* 00ea28e3 MOV dword ptr [ESP + 0x550],ECX */
    s3_instruction(c, 0x00ea28eau, 7u, 0x540249c89ull, 0x0ull);
    wr32((c->r[4] + 0x540u), (uint32_t)(c->r[3]));  /* 00ea28ea MOV dword ptr [ESP + 0x540],EBX */
    s3_instruction(c, 0x00ea28f1u, 7u, 0x55424ac89ull, 0x0ull);
    wr32((c->r[4] + 0x554u), (uint32_t)(c->r[5]));  /* 00ea28f1 MOV dword ptr [ESP + 0x554],EBP */
    s3_instruction(c, 0x00ea28f8u, 7u, 0x57824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x578u));  /* 00ea28f8 MOV EBP,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea28ffu, 7u, 0x560249489ull, 0x0ull);
    wr32((c->r[4] + 0x560u), (uint32_t)(c->r[2]));  /* 00ea28ff MOV dword ptr [ESP + 0x560],EDX */
    s3_instruction(c, 0x00ea2906u, 7u, 0x55c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x55cu));  /* 00ea2906 MOV EDX,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea290du, 7u, 0x56424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[7]));  /* 00ea290d MOV dword ptr [ESP + 0x564],EDI */
    s3_instruction(c, 0x00ea2914u, 7u, 0x58024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x580u));  /* 00ea2914 MOV EDI,dword ptr [ESP + 0x580] */
    s3_instruction(c, 0x00ea291bu, 7u, 0x56824b489ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[6]));  /* 00ea291b MOV dword ptr [ESP + 0x568],ESI */
    s3_instruction(c, 0x00ea2922u, 7u, 0x57c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x57cu));  /* 00ea2922 MOV ESI,dword ptr [ESP + 0x57c] */
L_00ea2929: ;
    s3_instruction(c, 0x00ea2929u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea2929 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea292bu, 7u, 0x560248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x560u));  /* 00ea292b MOV ECX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea2932u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea2932 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2934u, 6u, 0x1408e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea2a7a; }  /* 00ea2934 JLE 0xea2a7a */
    s3_instruction(c, 0x00ea293au, 7u, 0x5dc248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5dcu));  /* 00ea293a MOV ECX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea2941u, 3u, 0x4f0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[1] * 2u);  /* 00ea2941 LEA ECX,dword ptr [EDI + ECX*0x2] */
    s3_instruction(c, 0x00ea2944u, 7u, 0x594248c89ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[1]));  /* 00ea2944 MOV dword ptr [ESP + 0x594],ECX */
    s3_instruction(c, 0x00ea294bu, 7u, 0x5dc248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5dcu));  /* 00ea294b MOV ECX,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea2952u, 4u, 0x4d4c8dull, 0x0ull);
    c->r[1] = (c->r[5] + c->r[1] * 2u);  /* 00ea2952 LEA ECX,dword ptr [EBP + ECX*0x2] */
    s3_instruction(c, 0x00ea2956u, 7u, 0x590248c89ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[1]));  /* 00ea2956 MOV dword ptr [ESP + 0x590],ECX */
    s3_instruction(c, 0x00ea295du, 3u, 0x1b0c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[3]);  /* 00ea295d LEA ECX,dword ptr [EBX + EBX*0x1] */
    s3_instruction(c, 0x00ea2960u, 7u, 0x558248489ull, 0x0ull);
    wr32((c->r[4] + 0x558u), (uint32_t)(c->r[0]));  /* 00ea2960 MOV dword ptr [ESP + 0x558],EAX */
    s3_instruction(c, 0x00ea2967u, 7u, 0x55c249489ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[2]));  /* 00ea2967 MOV dword ptr [ESP + 0x55c],EDX */
    s3_instruction(c, 0x00ea296eu, 7u, 0x57824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[5]));  /* 00ea296e MOV dword ptr [ESP + 0x578],EBP */
    s3_instruction(c, 0x00ea2975u, 7u, 0x5dc24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5dcu));  /* 00ea2975 MOV EBP,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea297cu, 7u, 0x57c24b489ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[6]));  /* 00ea297c MOV dword ptr [ESP + 0x57c],ESI */
    s3_instruction(c, 0x00ea2983u, 7u, 0x58024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x580u), (uint32_t)(c->r[7]));  /* 00ea2983 MOV dword ptr [ESP + 0x580],EDI */
L_00ea298a: ;
    s3_instruction(c, 0x00ea298au, 3u, 0x1b348dull, 0x0ull);
    c->r[6] = (c->r[3] + c->r[3]);  /* 00ea298a LEA ESI,dword ptr [EBX + EBX*0x1] */
    s3_instruction(c, 0x00ea298du, 3u, 0x36048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6]);  /* 00ea298d LEA EAX,dword ptr [ESI + ESI*0x1] */
    s3_instruction(c, 0x00ea2990u, 7u, 0x56424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x564u));  /* 00ea2990 MOV EDX,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea2997u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 00ea2997 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea299au, 6u, 0x130840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2ad0; }  /* 00ea299a JE 0xea2ad0 */
    s3_instruction(c, 0x00ea29a0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea29a0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea29a2u, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea29a2 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea29a4u, 6u, 0x988e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea2a42; }  /* 00ea29a4 JLE 0xea2a42 */
    s3_instruction(c, 0x00ea29aau, 3u, 0x6fd83ull, 0x0ull);
    {   /* 00ea29aa CMP EBP,0x6 */
        uint32_t a_ = c->r[5], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea29adu, 6u, 0x24d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea2c00; }  /* 00ea29ad JL 0xea2c00 */
    s3_instruction(c, 0x00ea29b3u, 7u, 0x55c24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x55cu));  /* 00ea29b3 MOV EDI,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea29bau, 3u, 0x773c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[6] * 2u);  /* 00ea29ba LEA EDI,dword ptr [EDI + ESI*0x2] */
    s3_instruction(c, 0x00ea29bdu, 7u, 0x57824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x578u));  /* 00ea29bd MOV EDX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea29c4u, 3u, 0xa348dull, 0x0ull);
    c->r[6] = (c->r[2] + c->r[1]);  /* 00ea29c4 LEA ESI,dword ptr [EDX + ECX*0x1] */
    s3_instruction(c, 0x00ea29c7u, 7u, 0x548248c89ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[1]));  /* 00ea29c7 MOV dword ptr [ESP + 0x548],ECX */
    s3_instruction(c, 0x00ea29ceu, 7u, 0x54c249c89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[3]));  /* 00ea29ce MOV dword ptr [ESP + 0x54c],EBX */
    s3_instruction(c, 0x00ea29d5u, 4u, 0x26748dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea29d5 LEA ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00ea29d9u, 7u, 0x27bc8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea29d9 LEA EDI,dword ptr [EDI] */
L_00ea29e0: ;
    s3_instruction(c, 0x00ea29e0u, 3u, 0x46148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0] * 2u))) & 0xffu);  /* 00ea29e0 MOV DL,byte ptr [ESI + EAX*0x2] */
    s3_instruction(c, 0x00ea29e3u, 7u, 0x54024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x540u));  /* 00ea29e3 MOV EBP,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea29eau, 3u, 0x71488ull, 0x0ull);
    wr8((c->r[7] + c->r[0]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea29ea MOV byte ptr [EDI + EAX*0x1],DL */
    s3_instruction(c, 0x00ea29edu, 4u, 0x246548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0] * 2u + 0x2u))) & 0xffu);  /* 00ea29ed MOV DL,byte ptr [ESI + EAX*0x2 + 0x2] */
    s3_instruction(c, 0x00ea29f1u, 4u, 0x1075488ull, 0x0ull);
    wr8((c->r[7] + c->r[0] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea29f1 MOV byte ptr [EDI + EAX*0x1 + 0x1],DL */
    s3_instruction(c, 0x00ea29f5u, 4u, 0x4465c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0] * 2u + 0x4u))) & 0xffu);  /* 00ea29f5 MOV BL,byte ptr [ESI + EAX*0x2 + 0x4] */
    s3_instruction(c, 0x00ea29f9u, 4u, 0x2075c88ull, 0x0ull);
    wr8((c->r[7] + c->r[0] + 0x2u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea29f9 MOV byte ptr [EDI + EAX*0x1 + 0x2],BL */
    s3_instruction(c, 0x00ea29fdu, 4u, 0x6464c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0] * 2u + 0x6u))) & 0xffu);  /* 00ea29fd MOV CL,byte ptr [ESI + EAX*0x2 + 0x6] */
    s3_instruction(c, 0x00ea2a01u, 4u, 0x3074c88ull, 0x0ull);
    wr8((c->r[7] + c->r[0] + 0x3u), (uint8_t)((uint8_t)c->r[1]));  /* 00ea2a01 MOV byte ptr [EDI + EAX*0x1 + 0x3],CL */
    s3_instruction(c, 0x00ea2a05u, 4u, 0x846548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0] * 2u + 0x8u))) & 0xffu);  /* 00ea2a05 MOV DL,byte ptr [ESI + EAX*0x2 + 0x8] */
    s3_instruction(c, 0x00ea2a09u, 4u, 0x4075488ull, 0x0ull);
    wr8((c->r[7] + c->r[0] + 0x4u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea2a09 MOV byte ptr [EDI + EAX*0x1 + 0x4],DL */
    s3_instruction(c, 0x00ea2a0du, 3u, 0x5c083ull, 0x0ull);
    {   /* 00ea2a0d ADD EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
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
    s3_instruction(c, 0x00ea2a10u, 2u, 0xc53bull, 0x0ull);
    {   /* 00ea2a10 CMP EAX,EBP */
        uint32_t a_ = c->r[0], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2a12u, 2u, 0xcc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea29e0; }  /* 00ea2a12 JLE 0xea29e0 */
    s3_instruction(c, 0x00ea2a14u, 7u, 0x548248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x548u));  /* 00ea2a14 MOV ECX,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea2a1bu, 7u, 0x54c249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x54cu));  /* 00ea2a1b MOV EBX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea2a22u, 7u, 0x5dc24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5dcu));  /* 00ea2a22 MOV EBP,dword ptr [ESP + 0x5dc] */
L_00ea2a29: ;
    s3_instruction(c, 0x00ea2a29u, 7u, 0x54c249c89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[3]));  /* 00ea2a29 MOV dword ptr [ESP + 0x54c],EBX */
L_00ea2a30: ;
    s3_instruction(c, 0x00ea2a30u, 3u, 0x46148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + c->r[0] * 2u))) & 0xffu);  /* 00ea2a30 MOV DL,byte ptr [ESI + EAX*0x2] */
    s3_instruction(c, 0x00ea2a33u, 3u, 0x71488ull, 0x0ull);
    wr8((c->r[7] + c->r[0]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea2a33 MOV byte ptr [EDI + EAX*0x1],DL */
    s3_instruction(c, 0x00ea2a36u, 1u, 0x40ull, 0x0ull);
    {   /* 00ea2a36 INC EAX */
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
    s3_instruction(c, 0x00ea2a37u, 2u, 0xc53bull, 0x0ull);
    {   /* 00ea2a37 CMP EAX,EBP */
        uint32_t a_ = c->r[0], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2a39u, 2u, 0xf57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2a30; }  /* 00ea2a39 JL 0xea2a30 */
    s3_instruction(c, 0x00ea2a3bu, 7u, 0x54c249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x54cu));  /* 00ea2a3b MOV EBX,dword ptr [ESP + 0x54c] */
L_00ea2a42: ;
    s3_instruction(c, 0x00ea2a42u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ea2a42 ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    s3_instruction(c, 0x00ea2a45u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00ea2a45 ADD EBX,0x8 */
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
    s3_instruction(c, 0x00ea2a48u, 7u, 0x56024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x560u));  /* 00ea2a48 MOV EAX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea2a4fu, 2u, 0xd83bull, 0x0ull);
    {   /* 00ea2a4f CMP EBX,EAX */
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
    s3_instruction(c, 0x00ea2a51u, 6u, 0xffffff338c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea298a; }  /* 00ea2a51 JL 0xea298a */
    s3_instruction(c, 0x00ea2a57u, 7u, 0x55824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x558u));  /* 00ea2a57 MOV EAX,dword ptr [ESP + 0x558] */
    s3_instruction(c, 0x00ea2a5eu, 7u, 0x55c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x55cu));  /* 00ea2a5e MOV EDX,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea2a65u, 7u, 0x57824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x578u));  /* 00ea2a65 MOV EBP,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea2a6cu, 7u, 0x57c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x57cu));  /* 00ea2a6c MOV ESI,dword ptr [ESP + 0x57c] */
    s3_instruction(c, 0x00ea2a73u, 7u, 0x58024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x580u));  /* 00ea2a73 MOV EDI,dword ptr [ESP + 0x580] */
L_00ea2a7a: ;
    s3_instruction(c, 0x00ea2a7au, 7u, 0x554249403ull, 0x0ull);
    {   /* 00ea2a7a ADD EDX,dword ptr [ESP + 0x554] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x554u));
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
    s3_instruction(c, 0x00ea2a81u, 6u, 0x80c581ull, 0x0ull);
    {   /* 00ea2a81 ADD EBP,0x80 */
        uint32_t a_ = c->r[5], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2a87u, 6u, 0x80c681ull, 0x0ull);
    {   /* 00ea2a87 ADD ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea2a8du, 6u, 0x80c781ull, 0x0ull);
    {   /* 00ea2a8d ADD EDI,0x80 */
        uint32_t a_ = c->r[7], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea2a93u, 1u, 0x40ull, 0x0ull);
    {   /* 00ea2a93 INC EAX */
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
    s3_instruction(c, 0x00ea2a94u, 7u, 0x568248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x568u));  /* 00ea2a94 MOV ECX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea2a9bu, 2u, 0xc13bull, 0x0ull);
    {   /* 00ea2a9b CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2a9du, 6u, 0xfffffe868c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2929; }  /* 00ea2a9d JL 0xea2929 */
    s3_instruction(c, 0x00ea2aa3u, 7u, 0x57824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[5]));  /* 00ea2aa3 MOV dword ptr [ESP + 0x578],EBP */
    s3_instruction(c, 0x00ea2aaau, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea2aaa MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2ab1u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea2ab1 MOV EBX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00ea2ab4u, 7u, 0x57c24b489ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[6]));  /* 00ea2ab4 MOV dword ptr [ESP + 0x57c],ESI */
    s3_instruction(c, 0x00ea2abbu, 7u, 0x58024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x580u), (uint32_t)(c->r[7]));  /* 00ea2abb MOV dword ptr [ESP + 0x580],EDI */
    s3_instruction(c, 0x00ea2ac2u, 5u, 0xfffff704e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea21cb;  /* 00ea2ac2 JMP 0xea21cb */
L_00ea2ad0: ;
    s3_instruction(c, 0x00ea2ad0u, 7u, 0x5ac248489ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[0]));  /* 00ea2ad0 MOV dword ptr [ESP + 0x5ac],EAX */
    s3_instruction(c, 0x00ea2ad7u, 3u, 0x1b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[3]);  /* 00ea2ad7 LEA EAX,dword ptr [EBX + EBX*0x1] */
    s3_instruction(c, 0x00ea2adau, 7u, 0x58c248489ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[0]));  /* 00ea2ada MOV dword ptr [ESP + 0x58c],EAX */
    s3_instruction(c, 0x00ea2ae1u, 7u, 0x57824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x578u));  /* 00ea2ae1 MOV EAX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea2ae8u, 3u, 0x583c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[3] * 2u);  /* 00ea2ae8 LEA EDI,dword ptr [EAX + EBX*0x2] */
    s3_instruction(c, 0x00ea2aebu, 7u, 0x58424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[7]));  /* 00ea2aeb MOV dword ptr [ESP + 0x584],EDI */
    s3_instruction(c, 0x00ea2af2u, 3u, 0x7bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16(c->r[7]));  /* 00ea2af2 MOVSX EAX,word ptr [EDI] */
    s3_instruction(c, 0x00ea2af5u, 3u, 0x40148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 00ea2af5 LEA EDX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00ea2af8u, 7u, 0x55c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x55cu));  /* 00ea2af8 MOV EAX,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea2affu, 3u, 0x70348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[6] * 2u);  /* 00ea2aff LEA ESI,dword ptr [EAX + ESI*0x2] */
    s3_instruction(c, 0x00ea2b02u, 7u, 0x59424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x594u));  /* 00ea2b02 MOV EAX,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea2b09u, 7u, 0x58824b489ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[6]));  /* 00ea2b09 MOV dword ptr [ESP + 0x588],ESI */
    s3_instruction(c, 0x00ea2b10u, 5u, 0xfe5844bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[3] * 2u + 0xfffffffeu)));  /* 00ea2b10 MOVSX EAX,word ptr [EAX + EBX*0x2 + -0x2] */
    s3_instruction(c, 0x00ea2b15u, 4u, 0x110448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0x1u);  /* 00ea2b15 LEA EAX,dword ptr [EAX + EDX*0x1 + 0x1] */
    s3_instruction(c, 0x00ea2b19u, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00ea2b19 SAR EAX,0x2 */
    s3_instruction(c, 0x00ea2b1cu, 2u, 0x688ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[0]));  /* 00ea2b1c MOV byte ptr [ESI],AL */
    s3_instruction(c, 0x00ea2b1eu, 4u, 0x247bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x2u)));  /* 00ea2b1e MOVSX EAX,word ptr [EDI + 0x2] */
    s3_instruction(c, 0x00ea2b22u, 4u, 0x210548dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[2] + 0x2u);  /* 00ea2b22 LEA EDX,dword ptr [EAX + EDX*0x1 + 0x2] */
    s3_instruction(c, 0x00ea2b26u, 3u, 0x2fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 00ea2b26 SAR EDX,0x2 */
    s3_instruction(c, 0x00ea2b29u, 3u, 0x15688ull, 0x0ull);
    wr8((c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea2b29 MOV byte ptr [ESI + 0x1],DL */
    s3_instruction(c, 0x00ea2b2cu, 7u, 0x55024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x550u));  /* 00ea2b2c MOV EAX,dword ptr [ESP + 0x550] */
    s3_instruction(c, 0x00ea2b33u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea2b33 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2b36u, 7u, 0x5ac24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5acu));  /* 00ea2b36 MOV EAX,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea2b3du, 2u, 0x6c7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea2bab; }  /* 00ea2b3d JLE 0xea2bab */
    s3_instruction(c, 0x00ea2b3fu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00ea2b3f MOV ESI,EDI */
    s3_instruction(c, 0x00ea2b41u, 3u, 0x2568dull, 0x0ull);
    c->r[2] = (c->r[6] + 0x2u);  /* 00ea2b41 LEA EDX,dword ptr [ESI + 0x2] */
    s3_instruction(c, 0x00ea2b44u, 4u, 0xfe6e748dull, 0x0ull);
    c->r[6] = (c->r[6] + c->r[5] * 2u + 0xfffffffeu);  /* 00ea2b44 LEA ESI,dword ptr [ESI + EBP*0x2 + -0x2] */
    s3_instruction(c, 0x00ea2b48u, 7u, 0x548248c89ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[1]));  /* 00ea2b48 MOV dword ptr [ESP + 0x548],ECX */
    s3_instruction(c, 0x00ea2b4fu, 7u, 0x55c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x55cu));  /* 00ea2b4f MOV EBP,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea2b56u, 7u, 0x54c249c89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[3]));  /* 00ea2b56 MOV dword ptr [ESP + 0x54c],EBX */
    s3_instruction(c, 0x00ea2b5du, 3u, 0x768dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea2b5d LEA ESI,dword ptr [ESI] */
L_00ea2b60: ;
    s3_instruction(c, 0x00ea2b60u, 3u, 0x2c083ull, 0x0ull);
    {   /* 00ea2b60 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x00ea2b63u, 3u, 0x3abf0full, 0x0ull);
    c->r[7] = (uint32_t)(int32_t)(int16_t)(rd16(c->r[2]));  /* 00ea2b63 MOVSX EDI,word ptr [EDX] */
    s3_instruction(c, 0x00ea2b66u, 3u, 0x7f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[7] * 2u);  /* 00ea2b66 LEA EBX,dword ptr [EDI + EDI*0x2] */
    s3_instruction(c, 0x00ea2b69u, 4u, 0x57c8dull, 0x0ull);
    c->r[7] = (c->r[5] + c->r[0]);  /* 00ea2b69 LEA EDI,dword ptr [EBP + EAX*0x1] */
    s3_instruction(c, 0x00ea2b6du, 4u, 0xfe4abf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[2] + 0xfffffffeu)));  /* 00ea2b6d MOVSX ECX,word ptr [EDX + -0x2] */
    s3_instruction(c, 0x00ea2b71u, 4u, 0x1194c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[3] + 0x1u);  /* 00ea2b71 LEA ECX,dword ptr [ECX + EBX*0x1 + 0x1] */
    s3_instruction(c, 0x00ea2b75u, 3u, 0x2f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x2u);  /* 00ea2b75 SAR ECX,0x2 */
    s3_instruction(c, 0x00ea2b78u, 2u, 0xf88ull, 0x0ull);
    wr8(c->r[7], (uint8_t)((uint8_t)c->r[1]));  /* 00ea2b78 MOV byte ptr [EDI],CL */
    s3_instruction(c, 0x00ea2b7au, 4u, 0x24abf0full, 0x0ull);
    c->r[1] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[2] + 0x2u)));  /* 00ea2b7a MOVSX ECX,word ptr [EDX + 0x2] */
    s3_instruction(c, 0x00ea2b7eu, 4u, 0x2195c8dull, 0x0ull);
    c->r[3] = (c->r[1] + c->r[3] + 0x2u);  /* 00ea2b7e LEA EBX,dword ptr [ECX + EBX*0x1 + 0x2] */
    s3_instruction(c, 0x00ea2b82u, 3u, 0x2fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x2u);  /* 00ea2b82 SAR EBX,0x2 */
    s3_instruction(c, 0x00ea2b85u, 3u, 0x15f88ull, 0x0ull);
    wr8((c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea2b85 MOV byte ptr [EDI + 0x1],BL */
    s3_instruction(c, 0x00ea2b88u, 3u, 0x2c283ull, 0x0ull);
    {   /* 00ea2b88 ADD EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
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
    s3_instruction(c, 0x00ea2b8bu, 2u, 0xd63bull, 0x0ull);
    {   /* 00ea2b8b CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2b8du, 2u, 0xd17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2b60; }  /* 00ea2b8d JL 0xea2b60 */
    s3_instruction(c, 0x00ea2b8fu, 7u, 0x58824bc89ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[7]));  /* 00ea2b8f MOV dword ptr [ESP + 0x588],EDI */
    s3_instruction(c, 0x00ea2b96u, 7u, 0x548248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x548u));  /* 00ea2b96 MOV ECX,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea2b9du, 7u, 0x54c249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x54cu));  /* 00ea2b9d MOV EBX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea2ba4u, 7u, 0x5dc24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5dcu));  /* 00ea2ba4 MOV EBP,dword ptr [ESP + 0x5dc] */
L_00ea2bab: ;
    s3_instruction(c, 0x00ea2babu, 7u, 0x59024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x590u));  /* 00ea2bab MOV ESI,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea2bb2u, 7u, 0x58c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x58cu));  /* 00ea2bb2 MOV EDX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea2bb9u, 5u, 0xfe1644bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + c->r[2] + 0xfffffffeu)));  /* 00ea2bb9 MOVSX EAX,word ptr [ESI + EDX*0x1 + -0x2] */
    s3_instruction(c, 0x00ea2bbeu, 3u, 0x403c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[0] * 2u);  /* 00ea2bbe LEA EDI,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00ea2bc1u, 5u, 0xfc1644bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[6] + c->r[2] + 0xfffffffcu)));  /* 00ea2bc1 MOVSX EAX,word ptr [ESI + EDX*0x1 + -0x4] */
    s3_instruction(c, 0x00ea2bc6u, 4u, 0x138448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x1u);  /* 00ea2bc6 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x1] */
    s3_instruction(c, 0x00ea2bcau, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00ea2bca SAR EAX,0x2 */
    s3_instruction(c, 0x00ea2bcdu, 7u, 0x58824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x588u));  /* 00ea2bcd MOV ESI,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea2bd4u, 3u, 0x24688ull, 0x0ull);
    wr8((c->r[6] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea2bd4 MOV byte ptr [ESI + 0x2],AL */
    s3_instruction(c, 0x00ea2bd7u, 7u, 0x57c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x57cu));  /* 00ea2bd7 MOV EAX,dword ptr [ESP + 0x57c] */
    s3_instruction(c, 0x00ea2bdeu, 4u, 0x1004bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[2])));  /* 00ea2bde MOVSX EAX,word ptr [EAX + EDX*0x1] */
    s3_instruction(c, 0x00ea2be2u, 4u, 0x238548dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[7] + 0x2u);  /* 00ea2be2 LEA EDX,dword ptr [EAX + EDI*0x1 + 0x2] */
    s3_instruction(c, 0x00ea2be6u, 3u, 0x2fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 00ea2be6 SAR EDX,0x2 */
    s3_instruction(c, 0x00ea2be9u, 3u, 0x35688ull, 0x0ull);
    wr8((c->r[6] + 0x3u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea2be9 MOV byte ptr [ESI + 0x3],DL */
    s3_instruction(c, 0x00ea2becu, 5u, 0xfffffe51e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2a42;  /* 00ea2bec JMP 0xea2a42 */
L_00ea2c00: ;
    s3_instruction(c, 0x00ea2c00u, 7u, 0x55c24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x55cu));  /* 00ea2c00 MOV EDI,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea2c07u, 3u, 0x773c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[6] * 2u);  /* 00ea2c07 LEA EDI,dword ptr [EDI + ESI*0x2] */
    s3_instruction(c, 0x00ea2c0au, 7u, 0x57824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x578u));  /* 00ea2c0a MOV EDX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea2c11u, 3u, 0xa348dull, 0x0ull);
    c->r[6] = (c->r[2] + c->r[1]);  /* 00ea2c11 LEA ESI,dword ptr [EDX + ECX*0x1] */
    s3_instruction(c, 0x00ea2c14u, 5u, 0xfffffe10e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2a29;  /* 00ea2c14 JMP 0xea2a29 */
L_00ea2c20: ;
    s3_instruction(c, 0x00ea2c20u, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea2c20 MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2c27u, 3u, 0x58508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x58u));  /* 00ea2c27 MOV EDX,dword ptr [EAX + 0x58] */
    s3_instruction(c, 0x00ea2c2au, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea2c2a CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2c2du, 6u, 0xfffff5ec850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea221f; }  /* 00ea2c2d JNE 0xea221f */
    s3_instruction(c, 0x00ea2c33u, 7u, 0x574248cffull, 0x0ull);
    {   /* 00ea2c33 DEC dword ptr [ESP + 0x574] */
        uint32_t ad_ = (c->r[4] + 0x574u);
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
    s3_instruction(c, 0x00ea2c3au, 7u, 0x5d024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5d0u));  /* 00ea2c3a MOV EAX,dword ptr [ESP + 0x5d0] */
    s3_instruction(c, 0x00ea2c41u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00ea2c41 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00ea2c43u, 7u, 0x5c824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5c8u));  /* 00ea2c43 MOV EDX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2c4au, 3u, 0x30528bull, 0x0ull);
    c->r[2] = rd32((c->r[2] + 0x30u));  /* 00ea2c4a MOV EDX,dword ptr [EDX + 0x30] */
    s3_instruction(c, 0x00ea2c4du, 5u, 0xfffff5e7e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2239;  /* 00ea2c4d JMP 0xea2239 */
L_00ea2c60: ;
    s3_instruction(c, 0x00ea2c60u, 7u, 0x5cc24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5ccu));  /* 00ea2c60 MOV EAX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea2c67u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00ea2c67 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00ea2c6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea2c6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2c6cu, 6u, 0xfffff566840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea21d8; }  /* 00ea2c6c JE 0xea21d8 */
    s3_instruction(c, 0x00ea2c72u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ea2c72 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2c75u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea2c7e; }  /* 00ea2c75 JNE 0xea2c7e */
    s3_instruction(c, 0x00ea2c77u, 7u, 0x5742484ffull, 0x0ull);
    {   /* 00ea2c77 INC dword ptr [ESP + 0x574] */
        uint32_t ad_ = (c->r[4] + 0x574u);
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
L_00ea2c7e: ;
    s3_instruction(c, 0x00ea2c7eu, 7u, 0x534248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x534u));  /* 00ea2c7e MOV ECX,dword ptr [ESP + 0x534] */
    s3_instruction(c, 0x00ea2c85u, 7u, 0x53c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x53cu));  /* 00ea2c85 MOV EDX,dword ptr [ESP + 0x53c] */
    s3_instruction(c, 0x00ea2c8cu, 2u, 0xca3bull, 0x0ull);
    {   /* 00ea2c8c CMP ECX,EDX */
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
    s3_instruction(c, 0x00ea2c8eu, 6u, 0xfffff5828d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2216; }  /* 00ea2c8e JGE 0xea2216 */
    s3_instruction(c, 0x00ea2c94u, 7u, 0x538249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x538u));  /* 00ea2c94 MOV EBX,dword ptr [ESP + 0x538] */
    s3_instruction(c, 0x00ea2c9bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00ea2c9b MOV ESI,ECX */
    s3_instruction(c, 0x00ea2c9du, 3u, 0x5e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 00ea2c9d SHL ESI,0x5 */
L_00ea2ca0: ;
    s3_instruction(c, 0x00ea2ca0u, 7u, 0x53024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x530u));  /* 00ea2ca0 MOV EAX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea2ca7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00ea2ca7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00ea2ca9u, 2u, 0x567dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea2d01; }  /* 00ea2ca9 JGE 0xea2d01 */
    s3_instruction(c, 0x00ea2cabu, 4u, 0x35548dull, 0x0ull);
    c->r[2] = (c->r[5] + c->r[6]);  /* 00ea2cab LEA EDX,dword ptr [EBP + ESI*0x1] */
    s3_instruction(c, 0x00ea2cafu, 7u, 0x59424b489ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[6]));  /* 00ea2caf MOV dword ptr [ESP + 0x594],ESI */
    s3_instruction(c, 0x00ea2cb6u, 7u, 0x59024ac89ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[5]));  /* 00ea2cb6 MOV dword ptr [ESP + 0x590],EBP */
    s3_instruction(c, 0x00ea2cbdu, 7u, 0x57424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x574u));  /* 00ea2cbd MOV EBP,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea2cc4u, 7u, 0x5c824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5c8u));  /* 00ea2cc4 MOV ESI,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2ccbu, 1u, 0x90ull, 0x0ull);
    ;  /* 00ea2ccb NOP */
    s3_instruction(c, 0x00ea2cccu, 4u, 0x26748dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea2ccc LEA ESI,dword ptr [ESI] */
L_00ea2cd0: ;
    s3_instruction(c, 0x00ea2cd0u, 3u, 0x21c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[2] + c->r[0]))) & 0xffu);  /* 00ea2cd0 MOV BL,byte ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x00ea2cd3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00ea2cd3 MOV EDI,ECX */
    s3_instruction(c, 0x00ea2cd5u, 4u, 0x3c7eaf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], rd32((c->r[6] + 0x3cu)));  /* 00ea2cd5 IMUL EDI,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00ea2cd9u, 2u, 0xfd03ull, 0x0ull);
    {   /* 00ea2cd9 ADD EDI,EBP */
        uint32_t a_ = c->r[7], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea2cdbu, 3u, 0x471c88ull, 0x0ull);
    wr8((c->r[7] + c->r[0] * 2u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea2cdb MOV byte ptr [EDI + EAX*0x2],BL */
    s3_instruction(c, 0x00ea2cdeu, 3u, 0x2c083ull, 0x0ull);
    {   /* 00ea2cde ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x00ea2ce1u, 7u, 0x538249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x538u));  /* 00ea2ce1 MOV EBX,dword ptr [ESP + 0x538] */
    s3_instruction(c, 0x00ea2ce8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00ea2ce8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00ea2ceau, 2u, 0xe47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2cd0; }  /* 00ea2cea JL 0xea2cd0 */
    s3_instruction(c, 0x00ea2cecu, 7u, 0x59424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x594u));  /* 00ea2cec MOV ESI,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea2cf3u, 7u, 0x59024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x590u));  /* 00ea2cf3 MOV EBP,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea2cfau, 7u, 0x53c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x53cu));  /* 00ea2cfa MOV EDX,dword ptr [ESP + 0x53c] */
L_00ea2d01: ;
    s3_instruction(c, 0x00ea2d01u, 3u, 0x20c683ull, 0x0ull);
    {   /* 00ea2d01 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea2d04u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea2d04 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2d05u, 2u, 0xca3bull, 0x0ull);
    {   /* 00ea2d05 CMP ECX,EDX */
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
    s3_instruction(c, 0x00ea2d07u, 2u, 0x977cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2ca0; }  /* 00ea2d07 JL 0xea2ca0 */
    s3_instruction(c, 0x00ea2d09u, 7u, 0x5c824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c8u));  /* 00ea2d09 MOV EAX,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2d10u, 3u, 0x34588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 00ea2d10 MOV EBX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00ea2d13u, 5u, 0xfffff4fee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2216;  /* 00ea2d13 JMP 0xea2216 */
L_00ea2d20: ;
    s3_instruction(c, 0x00ea2d20u, 7u, 0x56024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x560u));  /* 00ea2d20 MOV EDI,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea2d27u, 3u, 0x73c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[0]);  /* 00ea2d27 LEA EDI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00ea2d2au, 7u, 0x59424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[7]));  /* 00ea2d2a MOV dword ptr [ESP + 0x594],EDI */
    s3_instruction(c, 0x00ea2d31u, 7u, 0x57824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x578u));  /* 00ea2d31 MOV EDI,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea2d38u, 3u, 0x1f3c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[3]);  /* 00ea2d38 LEA EDI,dword ptr [EDI + EBX*0x1] */
    s3_instruction(c, 0x00ea2d3bu, 5u, 0xfffff3cfe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea210f;  /* 00ea2d3b JMP 0xea210f */
L_00ea2d40: ;
    s3_instruction(c, 0x00ea2d40u, 3u, 0x86a8bull, 0x0ull);
    c->r[5] = rd32((c->r[2] + 0x8u));  /* 00ea2d40 MOV EBP,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea2d43u, 3u, 0x4728bull, 0x0ull);
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 00ea2d43 MOV ESI,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ea2d46u, 5u, 0xffffef6be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1cb6;  /* 00ea2d46 JMP 0xea1cb6 */
L_00ea2d50: ;
    s3_instruction(c, 0x00ea2d50u, 7u, 0x544248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x544u));  /* 00ea2d50 MOV ECX,dword ptr [ESP + 0x544] */
    s3_instruction(c, 0x00ea2d57u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea2d57 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2d59u, 6u, 0xfffff4da8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea2239; }  /* 00ea2d59 JG 0xea2239 */
    s3_instruction(c, 0x00ea2d5fu, 5u, 0xffffef30e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1c94;  /* 00ea2d5f JMP 0xea1c94 */
L_00ea2d70: ;
    s3_instruction(c, 0x00ea2d70u, 7u, 0x59024ac89ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[5]));  /* 00ea2d70 MOV dword ptr [ESP + 0x590],EBP */
    s3_instruction(c, 0x00ea2d77u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00ea2d77 MOV ESI,ECX */
    s3_instruction(c, 0x00ea2d79u, 7u, 0x5c824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5c8u));  /* 00ea2d79 MOV EBP,dword ptr [ESP + 0x5c8] */
    s3_instruction(c, 0x00ea2d80u, 3u, 0x74458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x74u));  /* 00ea2d80 MOV EAX,dword ptr [EBP + 0x74] */
    s3_instruction(c, 0x00ea2d83u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea2d83 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2d85u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2d9b; }  /* 00ea2d85 JE 0xea2d9b */
    s3_instruction(c, 0x00ea2d87u, 3u, 0x54758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x54u));  /* 00ea2d87 MOV ESI,dword ptr [EBP + 0x54] */
    s3_instruction(c, 0x00ea2d8au, 3u, 0xff468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 00ea2d8a LEA EAX,dword ptr [ESI + -0x1] */
    s3_instruction(c, 0x00ea2d8du, 7u, 0x5cc248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5ccu));  /* 00ea2d8d MOV ECX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea2d94u, 3u, 0x38413bull, 0x0ull);
    {   /* 00ea2d94 CMP EAX,dword ptr [ECX + 0x38] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x38u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2d97u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2d9b; }  /* 00ea2d97 JE 0xea2d9b */
    s3_instruction(c, 0x00ea2d99u, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 00ea2d99 MOV ESI,EDX */
L_00ea2d9b: ;
    s3_instruction(c, 0x00ea2d9bu, 6u, 0xfffb81ull, 0x0ull);
    {   /* 00ea2d9b CMP EBX,0xff */
        uint32_t a_ = c->r[3], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2da1u, 6u, 0x69840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2e10; }  /* 00ea2da1 JE 0xea2e10 */
L_00ea2da7: ;
    s3_instruction(c, 0x00ea2da7u, 2u, 0xf23bull, 0x0ull);
    {   /* 00ea2da7 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2da9u, 6u, 0xfffffa1f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea27ce; }  /* 00ea2da9 JGE 0xea27ce */
    s3_instruction(c, 0x00ea2dafu, 7u, 0x574249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x574u));  /* 00ea2daf MOV EBX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea2db6u, 7u, 0x59024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x590u));  /* 00ea2db6 MOV EDI,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea2dbdu, 3u, 0x768dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea2dbd LEA ESI,dword ptr [ESI] */
L_00ea2dc0: ;
    s3_instruction(c, 0x00ea2dc0u, 3u, 0x242c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[5]));  /* 00ea2dc0 MOV dword ptr [ESP],EBP */
    s3_instruction(c, 0x00ea2dc3u, 7u, 0x53024848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x530u);  /* 00ea2dc3 LEA EAX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea2dcau, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00ea2dca MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00ea2dceu, 4u, 0x8247489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[6]));  /* 00ea2dce MOV dword ptr [ESP + 0x8],ESI */
    s3_instruction(c, 0x00ea2dd2u, 4u, 0xc245c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[3]));  /* 00ea2dd2 MOV dword ptr [ESP + 0xc],EBX */
    s3_instruction(c, 0x00ea2dd6u, 4u, 0x10247c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[7]));  /* 00ea2dd6 MOV dword ptr [ESP + 0x10],EDI */
    s3_instruction(c, 0x00ea2ddau, 5u, 0x1cc1e8ull, 0x0ull);
    {   /* 00ea2dda CALL 0xea4aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea2ddfu);
        CALL_FN(00ea4aa0);
    }
    s3_verify_return(c, 0x00ea2ddfu);
    s3_instruction(c, 0x00ea2ddfu, 3u, 0x34458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x34u));  /* 00ea2ddf MOV EAX,dword ptr [EBP + 0x34] */
    s3_instruction(c, 0x00ea2de2u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ea2de2 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2de5u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2e00; }  /* 00ea2de5 JE 0xea2e00 */
L_00ea2de7: ;
    s3_instruction(c, 0x00ea2de7u, 1u, 0x43ull, 0x0ull);
    {   /* 00ea2de7 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea2de8: ;
    s3_instruction(c, 0x00ea2de8u, 1u, 0x46ull, 0x0ull);
    {   /* 00ea2de8 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2de9u, 3u, 0x30753bull, 0x0ull);
    {   /* 00ea2de9 CMP ESI,dword ptr [EBP + 0x30] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x30u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2decu, 2u, 0xd27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea2dc0; }  /* 00ea2dec JL 0xea2dc0 */
    s3_instruction(c, 0x00ea2deeu, 5u, 0xfffff9dbe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea27ce;  /* 00ea2dee JMP 0xea27ce */
L_00ea2e00: ;
    s3_instruction(c, 0x00ea2e00u, 3u, 0x58458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x58u));  /* 00ea2e00 MOV EAX,dword ptr [EBP + 0x58] */
    s3_instruction(c, 0x00ea2e03u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea2e03 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e06u, 2u, 0xdf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea2de7; }  /* 00ea2e06 JNE 0xea2de7 */
    s3_instruction(c, 0x00ea2e08u, 1u, 0x4bull, 0x0ull);
    {   /* 00ea2e08 DEC EBX */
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
    s3_instruction(c, 0x00ea2e09u, 2u, 0xddebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2de8;  /* 00ea2e09 JMP 0xea2de8 */
L_00ea2e10: ;
    s3_instruction(c, 0x00ea2e10u, 3u, 0x58458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x58u));  /* 00ea2e10 MOV EAX,dword ptr [EBP + 0x58] */
    s3_instruction(c, 0x00ea2e13u, 5u, 0xff3dull, 0x0ull);
    {   /* 00ea2e13 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e18u, 2u, 0x8d75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea2da7; }  /* 00ea2e18 JNE 0xea2da7 */
    s3_instruction(c, 0x00ea2e1au, 5u, 0xfffff9afe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea27ce;  /* 00ea2e1a JMP 0xea27ce */
L_00ea2e1f: ;
    s3_instruction(c, 0x00ea2e1fu, 3u, 0x58458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x58u));  /* 00ea2e1f MOV EAX,dword ptr [EBP + 0x58] */
    s3_instruction(c, 0x00ea2e22u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea2e22 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e25u, 6u, 0xffffedf1850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea1c1c; }  /* 00ea2e25 JNE 0xea1c1c */
    s3_instruction(c, 0x00ea2e2bu, 7u, 0x5cc24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5ccu));  /* 00ea2e2b MOV EDX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea2e32u, 3u, 0x2c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2cu));  /* 00ea2e32 MOV EAX,dword ptr [EDX + 0x2c] */
    s3_instruction(c, 0x00ea2e35u, 7u, 0x574248489ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[0]));  /* 00ea2e35 MOV dword ptr [ESP + 0x574],EAX */
    s3_instruction(c, 0x00ea2e3cu, 3u, 0x38428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x38u));  /* 00ea2e3c MOV EAX,dword ptr [EDX + 0x38] */
    s3_instruction(c, 0x00ea2e3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea2e3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e41u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea2e50; }  /* 00ea2e41 JNE 0xea2e50 */
    s3_instruction(c, 0x00ea2e43u, 8u, 0x200000574248483ull, 0x0ull);
    {   /* 00ea2e43 ADD dword ptr [ESP + 0x574],0x2 */
        uint32_t ad_ = (c->r[4] + 0x574u);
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
    s3_instruction(c, 0x00ea2e4bu, 5u, 0xffffede0e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1c30;  /* 00ea2e4b JMP 0xea1c30 */
L_00ea2e50: ;
    s3_instruction(c, 0x00ea2e50u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea2e50 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e53u, 6u, 0xffffedd7850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea1c30; }  /* 00ea2e53 JNE 0xea1c30 */
    s3_instruction(c, 0x00ea2e59u, 7u, 0x5742484ffull, 0x0ull);
    {   /* 00ea2e59 INC dword ptr [ESP + 0x574] */
        uint32_t ad_ = (c->r[4] + 0x574u);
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
    s3_instruction(c, 0x00ea2e60u, 5u, 0xffffedcbe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea1c30;  /* 00ea2e60 JMP 0xea1c30 */
L_00ea2e65: ;
    s3_instruction(c, 0x00ea2e65u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 00ea2e65 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e68u, 6u, 0xffffe69d850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea150b; }  /* 00ea2e68 JNE 0xea150b */
    s3_instruction(c, 0x00ea2e6eu, 7u, 0x5ac24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5acu));  /* 00ea2e6e MOV EDX,dword ptr [ESP + 0x5ac] */
    s3_instruction(c, 0x00ea2e75u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea2e75 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e78u, 6u, 0xffffe68d850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea150b; }  /* 00ea2e78 JNE 0xea150b */
    s3_instruction(c, 0x00ea2e7eu, 3u, 0x74558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x74u));  /* 00ea2e7e MOV EDX,dword ptr [EBP + 0x74] */
    s3_instruction(c, 0x00ea2e81u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea2e81 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e83u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2e93; }  /* 00ea2e83 JE 0xea2e93 */
    s3_instruction(c, 0x00ea2e85u, 5u, 0x1baull, 0x0ull);
    c->r[2] = 0x1u;  /* 00ea2e85 MOV EDX,0x1 */
    s3_instruction(c, 0x00ea2e8au, 7u, 0x57c249489ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[2]));  /* 00ea2e8a MOV dword ptr [ESP + 0x57c],EDX */
    s3_instruction(c, 0x00ea2e91u, 2u, 0x58ebull, 0x0ull);
    goto L_00ea2eeb;  /* 00ea2e91 JMP 0xea2eeb */
L_00ea2e93: ;
    s3_instruction(c, 0x00ea2e93u, 2u, 0xf633ull, 0x0ull);
    {   /* 00ea2e93 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e95u, 6u, 0x37c0958bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x37c0u));  /* 00ea2e95 MOV EDX,dword ptr [EBP + 0x37c0] */
    s3_instruction(c, 0x00ea2e9bu, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea2e9b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2e9du, 7u, 0x57c24b489ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[6]));  /* 00ea2e9d MOV dword ptr [ESP + 0x57c],ESI */
    s3_instruction(c, 0x00ea2ea4u, 3u, 0xff728dull, 0x0ull);
    c->r[6] = (c->r[2] + 0xffffffffu);  /* 00ea2ea4 LEA ESI,dword ptr [EDX + -0x1] */
    s3_instruction(c, 0x00ea2ea7u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2eeb; }  /* 00ea2ea7 JE 0xea2eeb */
    s3_instruction(c, 0x00ea2ea9u, 6u, 0x37cc9d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x37ccu));  /* 00ea2ea9 MOV EBX,dword ptr [EBP + 0x37cc] */
    s3_instruction(c, 0x00ea2eafu, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 00ea2eaf MOV EDX,ESI */
    s3_instruction(c, 0x00ea2eb1u, 3u, 0x4e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 00ea2eb1 SHL EDX,0x4 */
    s3_instruction(c, 0x00ea2eb4u, 7u, 0x540248c89ull, 0x0ull);
    wr32((c->r[4] + 0x540u), (uint32_t)(c->r[1]));  /* 00ea2eb4 MOV dword ptr [ESP + 0x540],ECX */
    s3_instruction(c, 0x00ea2ebbu, 7u, 0x57c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x57cu));  /* 00ea2ebb MOV ECX,dword ptr [ESP + 0x57c] */
L_00ea2ec2: ;
    s3_instruction(c, 0x00ea2ec2u, 4u, 0x41a6c8bull, 0x0ull);
    c->r[5] = rd32((c->r[2] + c->r[3] + 0x4u));  /* 00ea2ec2 MOV EBP,dword ptr [EDX + EBX*0x1 + 0x4] */
    s3_instruction(c, 0x00ea2ec6u, 1u, 0x4eull, 0x0ull);
    {   /* 00ea2ec6 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2ec7u, 5u, 0x81a6caf0full, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], rd32((c->r[2] + c->r[3] + 0x8u)));  /* 00ea2ec7 IMUL EBP,dword ptr [EDX + EBX*0x1 + 0x8] */
    s3_instruction(c, 0x00ea2eccu, 2u, 0xcd03ull, 0x0ull);
    {   /* 00ea2ecc ADD ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea2eceu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00ea2ece ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00ea2ed1u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00ea2ed1 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2ed4u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea2ec2; }  /* 00ea2ed4 JNE 0xea2ec2 */
    s3_instruction(c, 0x00ea2ed6u, 7u, 0x57c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[1]));  /* 00ea2ed6 MOV dword ptr [ESP + 0x57c],ECX */
    s3_instruction(c, 0x00ea2eddu, 7u, 0x540248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x540u));  /* 00ea2edd MOV ECX,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea2ee4u, 7u, 0x5c824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5c8u));  /* 00ea2ee4 MOV EBP,dword ptr [ESP + 0x5c8] */
L_00ea2eeb: ;
    s3_instruction(c, 0x00ea2eebu, 7u, 0x57c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x57cu));  /* 00ea2eeb MOV ESI,dword ptr [ESP + 0x57c] */
    s3_instruction(c, 0x00ea2ef2u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 00ea2ef2 MOV EDX,ESI */
    s3_instruction(c, 0x00ea2ef4u, 3u, 0x6e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x6u);  /* 00ea2ef4 SHL EDX,0x6 */
    s3_instruction(c, 0x00ea2ef7u, 6u, 0x4dec9d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x4decu));  /* 00ea2ef7 MOV EBX,dword ptr [EBP + 0x4dec] */
    s3_instruction(c, 0x00ea2efdu, 7u, 0x5d424bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x5d4u));  /* 00ea2efd MOV EDI,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea2f04u, 3u, 0x3f3c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7]);  /* 00ea2f04 LEA EDI,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x00ea2f07u, 3u, 0xfaaf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], c->r[2]);  /* 00ea2f07 IMUL EDI,EDX */
    s3_instruction(c, 0x00ea2f0au, 3u, 0x8e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x8u);  /* 00ea2f0a SHL ESI,0x8 */
    s3_instruction(c, 0x00ea2f0du, 3u, 0x47b03ull, 0x0ull);
    {   /* 00ea2f0d ADD EDI,dword ptr [EBX + 0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0x4u));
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
    s3_instruction(c, 0x00ea2f10u, 2u, 0xf703ull, 0x0ull);
    {   /* 00ea2f10 ADD ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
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
    s3_instruction(c, 0x00ea2f12u, 7u, 0x58024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x580u), (uint32_t)(c->r[7]));  /* 00ea2f12 MOV dword ptr [ESP + 0x580],EDI */
    s3_instruction(c, 0x00ea2f19u, 7u, 0x57c24b489ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[6]));  /* 00ea2f19 MOV dword ptr [ESP + 0x57c],ESI */
    s3_instruction(c, 0x00ea2f20u, 5u, 0xffffe5f8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea151d;  /* 00ea2f20 JMP 0xea151d */
L_00ea2f25: ;
    s3_instruction(c, 0x00ea2f25u, 3u, 0x34458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x34u));  /* 00ea2f25 MOV EAX,dword ptr [EBP + 0x34] */
    s3_instruction(c, 0x00ea2f28u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00ea2f28 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2f2bu, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea2f7f; }  /* 00ea2f2b JE 0xea2f7f */
    s3_instruction(c, 0x00ea2f2du, 3u, 0x30558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x30u));  /* 00ea2f2d MOV EDX,dword ptr [EBP + 0x30] */
L_00ea2f30: ;
    s3_instruction(c, 0x00ea2f30u, 7u, 0x5cc24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5ccu));  /* 00ea2f30 MOV EAX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea2f37u, 3u, 0x38503bull, 0x0ull);
    {   /* 00ea2f37 CMP EDX,dword ptr [EAX + 0x38] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0x38u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2f3au, 6u, 0xfffff88e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea27ce; }  /* 00ea2f3a JLE 0xea27ce */
    s3_instruction(c, 0x00ea2f40u, 6u, 0x37b8b58bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x37b8u));  /* 00ea2f40 MOV ESI,dword ptr [EBP + 0x37b8] */
    s3_instruction(c, 0x00ea2f46u, 7u, 0x5d0249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5d0u));  /* 00ea2f46 MOV EBX,dword ptr [ESP + 0x5d0] */
    s3_instruction(c, 0x00ea2f4du, 3u, 0x345b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x34u));  /* 00ea2f4d MOV EBX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00ea2f50u, 3u, 0x47b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x4u));  /* 00ea2f50 MOV EDI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00ea2f53u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ea2f53 MOV EAX,ESI */
    s3_instruction(c, 0x00ea2f55u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea2f55 CDQ */
    s3_instruction(c, 0x00ea2f56u, 2u, 0xfff7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[7]), 0xea2f56u);  /* 00ea2f56 IDIV EDI */
    s3_instruction(c, 0x00ea2f58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ea2f58 MOV ECX,EAX */
    s3_instruction(c, 0x00ea2f5au, 6u, 0x37bc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x37bcu));  /* 00ea2f5a MOV EAX,dword ptr [EBP + 0x37bc] */
    s3_instruction(c, 0x00ea2f60u, 3u, 0x85b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x8u));  /* 00ea2f60 MOV EBX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00ea2f63u, 7u, 0x5dc24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x5dcu));  /* 00ea2f63 MOV EDI,dword ptr [ESP + 0x5dc] */
    s3_instruction(c, 0x00ea2f6au, 7u, 0x5ac248489ull, 0x0ull);
    wr32((c->r[4] + 0x5acu), (uint32_t)(c->r[0]));  /* 00ea2f6a MOV dword ptr [ESP + 0x5ac],EAX */
    s3_instruction(c, 0x00ea2f71u, 3u, 0xcfaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[7]);  /* 00ea2f71 IMUL ECX,EDI */
    s3_instruction(c, 0x00ea2f74u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea2f74 CDQ */
    s3_instruction(c, 0x00ea2f75u, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0xea2f75u);  /* 00ea2f75 IDIV EBX */
    s3_instruction(c, 0x00ea2f77u, 3u, 0xc7af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[7]);  /* 00ea2f77 IMUL EAX,EDI */
    s3_instruction(c, 0x00ea2f7au, 5u, 0xffffe57de9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea14fc;  /* 00ea2f7a JMP 0xea14fc */
L_00ea2f7f: ;
    s3_instruction(c, 0x00ea2f7fu, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00ea2f7f MOV EDX,0x3 */
    s3_instruction(c, 0x00ea2f84u, 2u, 0xaaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2f30;  /* 00ea2f84 JMP 0xea2f30 */
}
void fn_00ea2f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ea2f90u, 1u, 0x57ull, 0x0ull);
    {   /* 00ea2f90 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea2f91u, 1u, 0x56ull, 0x0ull);
    {   /* 00ea2f91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea2f92u, 1u, 0x55ull, 0x0ull);
    {   /* 00ea2f92 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea2f93u, 1u, 0x53ull, 0x0ull);
    {   /* 00ea2f93 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea2f94u, 6u, 0x5acec81ull, 0x0ull);
    {   /* 00ea2f94 SUB ESP,0x5ac */
        uint32_t a_ = c->r[4], b_ = 0x5acu;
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
    s3_instruction(c, 0x00ea2f9au, 7u, 0x5c024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5c0u));  /* 00ea2f9a MOV ESI,dword ptr [ESP + 0x5c0] */
    s3_instruction(c, 0x00ea2fa1u, 7u, 0x5d424bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x5d4u));  /* 00ea2fa1 MOV EDI,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea2fa8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea2fa8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2faau, 6u, 0x4de8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4de8u));  /* 00ea2faa MOV EAX,dword ptr [ESI + 0x4de8] */
    s3_instruction(c, 0x00ea2fb0u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea2fb0 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2fb3u, 6u, 0xd13840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3ccc; }  /* 00ea2fb3 JE 0xea3ccc */
    s3_instruction(c, 0x00ea2fb9u, 6u, 0x37b8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x37b8u));  /* 00ea2fb9 MOV EDX,dword ptr [ESI + 0x37b8] */
    s3_instruction(c, 0x00ea2fbfu, 6u, 0x37bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x37bcu));  /* 00ea2fbf MOV EAX,dword ptr [ESI + 0x37bc] */
L_00ea2fc5: ;
    s3_instruction(c, 0x00ea2fc5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea2fc5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2fc7u, 7u, 0x550248c89ull, 0x0ull);
    wr32((c->r[4] + 0x550u), (uint32_t)(c->r[1]));  /* 00ea2fc7 MOV dword ptr [ESP + 0x550],ECX */
    s3_instruction(c, 0x00ea2fceu, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea2fce XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea2fd0u, 7u, 0x548248c89ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[1]));  /* 00ea2fd0 MOV dword ptr [ESP + 0x548],ECX */
L_00ea2fd7: ;
    s3_instruction(c, 0x00ea2fd7u, 6u, 0x48348e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4834u));  /* 00ea2fd7 MOV ECX,dword ptr [ESI + 0x4834] */
    s3_instruction(c, 0x00ea2fddu, 3u, 0xd7af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[7]);  /* 00ea2fdd IMUL EDX,EDI */
    s3_instruction(c, 0x00ea2fe0u, 3u, 0xc7af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[7]);  /* 00ea2fe0 IMUL EAX,EDI */
    s3_instruction(c, 0x00ea2fe3u, 7u, 0x54c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[1]));  /* 00ea2fe3 MOV dword ptr [ESP + 0x54c],ECX */
    s3_instruction(c, 0x00ea2feau, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00ea2fea LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00ea2fedu, 3u, 0x240c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[1]));  /* 00ea2fed MOV dword ptr [ESP],ECX */
    s3_instruction(c, 0x00ea2ff0u, 7u, 0x5c4248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5c4u));  /* 00ea2ff0 MOV ECX,dword ptr [ESP + 0x5c4] */
    s3_instruction(c, 0x00ea2ff7u, 4u, 0x4245489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[2]));  /* 00ea2ff7 MOV dword ptr [ESP + 0x4],EDX */
    s3_instruction(c, 0x00ea2ffbu, 3u, 0x2c518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x2cu);  /* 00ea2ffb LEA EDX,dword ptr [ECX + 0x2c] */
    s3_instruction(c, 0x00ea2ffeu, 4u, 0x8244489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[0]));  /* 00ea2ffe MOV dword ptr [ESP + 0x8],EAX */
    s3_instruction(c, 0x00ea3002u, 7u, 0x5cc24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5ccu));  /* 00ea3002 MOV EAX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea3009u, 4u, 0xc244489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[0]));  /* 00ea3009 MOV dword ptr [ESP + 0xc],EAX */
    s3_instruction(c, 0x00ea300du, 7u, 0x5d024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5d0u));  /* 00ea300d MOV EAX,dword ptr [ESP + 0x5d0] */
    s3_instruction(c, 0x00ea3014u, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 00ea3014 MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x00ea3018u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 00ea3018 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00ea301bu, 4u, 0x14244489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[0]));  /* 00ea301b MOV dword ptr [ESP + 0x14],EAX */
    s3_instruction(c, 0x00ea301fu, 3u, 0x3c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x3cu));  /* 00ea301f MOV EAX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00ea3022u, 4u, 0x18244489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[0]));  /* 00ea3022 MOV dword ptr [ESP + 0x18],EAX */
    s3_instruction(c, 0x00ea3026u, 3u, 0x20468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 00ea3026 MOV EAX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00ea3029u, 4u, 0x1c244489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[0]));  /* 00ea3029 MOV dword ptr [ESP + 0x1c],EAX */
    s3_instruction(c, 0x00ea302du, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 00ea302d MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00ea3030u, 4u, 0x20244489ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[0]));  /* 00ea3030 MOV dword ptr [ESP + 0x20],EAX */
    s3_instruction(c, 0x00ea3034u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 00ea3034 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00ea3037u, 4u, 0x24244489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[0]));  /* 00ea3037 MOV dword ptr [ESP + 0x24],EAX */
    s3_instruction(c, 0x00ea303bu, 7u, 0x53024848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x530u);  /* 00ea303b LEA EAX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea3042u, 4u, 0x28245489ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(c->r[2]));  /* 00ea3042 MOV dword ptr [ESP + 0x28],EDX */
    s3_instruction(c, 0x00ea3046u, 4u, 0x2c244489ull, 0x0ull);
    wr32((c->r[4] + 0x2cu), (uint32_t)(c->r[0]));  /* 00ea3046 MOV dword ptr [ESP + 0x2c],EAX */
    s3_instruction(c, 0x00ea304au, 5u, 0xffffdfb1e8ull, 0x0ull);
    {   /* 00ea304a CALL 0xea1000 */
        c->r[4] -= 4; wr32(c->r[4], 0xea304fu);
        CALL_FN(00ea1000);
    }
    s3_verify_return(c, 0x00ea304fu);
    s3_instruction(c, 0x00ea304fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea304f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3051u, 6u, 0xbe7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea3c3e; }  /* 00ea3051 JNE 0xea3c3e */
    s3_instruction(c, 0x00ea3057u, 7u, 0x5c424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5c4u));  /* 00ea3057 MOV EDX,dword ptr [ESP + 0x5c4] */
    s3_instruction(c, 0x00ea305eu, 3u, 0x2c428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x2cu));  /* 00ea305e MOV EAX,dword ptr [EDX + 0x2c] */
    s3_instruction(c, 0x00ea3061u, 3u, 0x346e8bull, 0x0ull);
    c->r[5] = rd32((c->r[6] + 0x34u));  /* 00ea3061 MOV EBP,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00ea3064u, 7u, 0x598248489ull, 0x0ull);
    wr32((c->r[4] + 0x598u), (uint32_t)(c->r[0]));  /* 00ea3064 MOV dword ptr [ESP + 0x598],EAX */
    s3_instruction(c, 0x00ea306bu, 3u, 0x2fd83ull, 0x0ull);
    {   /* 00ea306b CMP EBP,0x2 */
        uint32_t a_ = c->r[5], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea306eu, 6u, 0xc1c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3c90; }  /* 00ea306e JE 0xea3c90 */
L_00ea3074: ;
    s3_instruction(c, 0x00ea3074u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea3074 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3076u, 6u, 0x37c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x37c0u));  /* 00ea3076 MOV EAX,dword ptr [ESI + 0x37c0] */
    s3_instruction(c, 0x00ea307cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00ea307c MOV ECX,EDI */
    s3_instruction(c, 0x00ea307eu, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00ea307e SHL ECX,0x5 */
    s3_instruction(c, 0x00ea3081u, 7u, 0x5a0249489ull, 0x0ull);
    wr32((c->r[4] + 0x5a0u), (uint32_t)(c->r[2]));  /* 00ea3081 MOV dword ptr [ESP + 0x5a0],EDX */
    s3_instruction(c, 0x00ea3088u, 7u, 0x59c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x59cu), (uint32_t)(c->r[1]));  /* 00ea3088 MOV dword ptr [ESP + 0x59c],ECX */
L_00ea308f: ;
    s3_instruction(c, 0x00ea308fu, 3u, 0x3fd83ull, 0x0ull);
    {   /* 00ea308f CMP EBP,0x3 */
        uint32_t a_ = c->r[5], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3092u, 6u, 0xbe8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3c80; }  /* 00ea3092 JE 0xea3c80 */
    s3_instruction(c, 0x00ea3098u, 3u, 0x30568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x30u));  /* 00ea3098 MOV EDX,dword ptr [ESI + 0x30] */
L_00ea309b: ;
    s3_instruction(c, 0x00ea309bu, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea309b CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea309du, 2u, 0x117dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea30b0; }  /* 00ea309d JGE 0xea30b0 */
    s3_instruction(c, 0x00ea309fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00ea309f MOV ECX,EAX */
    s3_instruction(c, 0x00ea30a1u, 2u, 0x19ebull, 0x0ull);
    goto L_00ea30bc;  /* 00ea30a1 JMP 0xea30bc */
L_00ea30b0: ;
    s3_instruction(c, 0x00ea30b0u, 3u, 0x3fd83ull, 0x0ull);
    {   /* 00ea30b0 CMP EBP,0x3 */
        uint32_t a_ = c->r[5], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea30b3u, 6u, 0xbb3840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3c6c; }  /* 00ea30b3 JE 0xea3c6c */
    s3_instruction(c, 0x00ea30b9u, 3u, 0x304e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 00ea30b9 MOV ECX,dword ptr [ESI + 0x30] */
L_00ea30bc: ;
    s3_instruction(c, 0x00ea30bcu, 7u, 0x5a024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5a0u));  /* 00ea30bc MOV EDX,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea30c3u, 2u, 0xd13bull, 0x0ull);
    {   /* 00ea30c3 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea30c5u, 6u, 0xb058d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea3bd0; }  /* 00ea30c5 JGE 0xea3bd0 */
    s3_instruction(c, 0x00ea30cbu, 3u, 0x58568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x58u));  /* 00ea30cb MOV EDX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00ea30ceu, 3u, 0x4fa83ull, 0x0ull);
    {   /* 00ea30ce CMP EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea30d1u, 6u, 0xad9840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3bb0; }  /* 00ea30d1 JE 0xea3bb0 */
L_00ea30d7: ;
    s3_instruction(c, 0x00ea30d7u, 6u, 0x37b8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x37b8u));  /* 00ea30d7 MOV EAX,dword ptr [ESI + 0x37b8] */
    s3_instruction(c, 0x00ea30ddu, 7u, 0x5a0248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5a0u));  /* 00ea30dd MOV ECX,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea30e4u, 7u, 0x574248489ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[0]));  /* 00ea30e4 MOV dword ptr [ESP + 0x574],EAX */
    s3_instruction(c, 0x00ea30ebu, 3u, 0x4e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 00ea30eb SHL ECX,0x4 */
    s3_instruction(c, 0x00ea30eeu, 7u, 0x57c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x57cu), (uint32_t)(c->r[1]));  /* 00ea30ee MOV dword ptr [ESP + 0x57c],ECX */
    s3_instruction(c, 0x00ea30f5u, 6u, 0x37cc8e03ull, 0x0ull);
    {   /* 00ea30f5 ADD ECX,dword ptr [ESI + 0x37cc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[6] + 0x37ccu));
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
    s3_instruction(c, 0x00ea30fbu, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00ea30fb MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00ea30feu, 7u, 0x55c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[1]));  /* 00ea30fe MOV dword ptr [ESP + 0x55c],ECX */
    s3_instruction(c, 0x00ea3105u, 7u, 0x560249c89ull, 0x0ull);
    wr32((c->r[4] + 0x560u), (uint32_t)(c->r[3]));  /* 00ea3105 MOV dword ptr [ESP + 0x560],EBX */
    s3_instruction(c, 0x00ea310cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea310c CDQ */
    s3_instruction(c, 0x00ea310du, 2u, 0xfbf7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[3]), 0xea310du);  /* 00ea310d IDIV EBX */
    s3_instruction(c, 0x00ea310fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00ea310f MOV EDI,EAX */
    s3_instruction(c, 0x00ea3111u, 6u, 0x37bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x37bcu));  /* 00ea3111 MOV EAX,dword ptr [ESI + 0x37bc] */
    s3_instruction(c, 0x00ea3117u, 3u, 0x8498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 00ea3117 MOV ECX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00ea311au, 7u, 0x578248489ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[0]));  /* 00ea311a MOV dword ptr [ESP + 0x578],EAX */
    s3_instruction(c, 0x00ea3121u, 7u, 0x5d8249c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[4] + 0x5d8u))) & 0xffu);  /* 00ea3121 MOV BL,byte ptr [ESP + 0x5d8] */
    s3_instruction(c, 0x00ea3128u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea3128 CDQ */
    s3_instruction(c, 0x00ea3129u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0xea3129u);  /* 00ea3129 IDIV ECX */
    s3_instruction(c, 0x00ea312bu, 2u, 0xdb84ull, 0x0ull);
    {   /* 00ea312b TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea312du, 6u, 0x2fd850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea3430; }  /* 00ea312d JNE 0xea3430 */
    s3_instruction(c, 0x00ea3133u, 6u, 0x4de8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4de8u));  /* 00ea3133 MOV EDX,dword ptr [ESI + 0x4de8] */
    s3_instruction(c, 0x00ea3139u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea3139 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea313cu, 6u, 0x5ae840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea36f0; }  /* 00ea313c JE 0xea36f0 */
L_00ea3142: ;
    s3_instruction(c, 0x00ea3142u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea3142 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3144u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea3144 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3146u, 7u, 0x56c249489ull, 0x0ull);
    wr32((c->r[4] + 0x56cu), (uint32_t)(c->r[2]));  /* 00ea3146 MOV dword ptr [ESP + 0x56c],EDX */
    s3_instruction(c, 0x00ea314du, 6u, 0x50a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea365d; }  /* 00ea314d JLE 0xea365d */
    s3_instruction(c, 0x00ea3153u, 7u, 0x59c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x59cu));  /* 00ea3153 MOV EDX,dword ptr [ESP + 0x59c] */
    s3_instruction(c, 0x00ea315au, 3u, 0xd0af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[0]);  /* 00ea315a IMUL EDX,EAX */
    s3_instruction(c, 0x00ea315du, 2u, 0xdf8bull, 0x0ull);
    c->r[3] = c->r[7];  /* 00ea315d MOV EBX,EDI */
    s3_instruction(c, 0x00ea315fu, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00ea315f SHL EAX,0x5 */
    s3_instruction(c, 0x00ea3162u, 3u, 0xfb6f8dull, 0x0ull);
    c->r[5] = (c->r[7] + 0xfffffffbu);  /* 00ea3162 LEA EBP,dword ptr [EDI + -0x5] */
    s3_instruction(c, 0x00ea3165u, 8u, 0x5d4249caf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], rd32((c->r[4] + 0x5d4u)));  /* 00ea3165 IMUL EBX,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea316du, 7u, 0x55c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x55cu));  /* 00ea316d MOV ESI,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea3174u, 7u, 0x570249c89ull, 0x0ull);
    wr32((c->r[4] + 0x570u), (uint32_t)(c->r[3]));  /* 00ea3174 MOV dword ptr [ESP + 0x570],EBX */
    s3_instruction(c, 0x00ea317bu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00ea317b MOV EBX,EDX */
    s3_instruction(c, 0x00ea317du, 7u, 0x57424ac89ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[5]));  /* 00ea317d MOV dword ptr [ESP + 0x574],EBP */
    s3_instruction(c, 0x00ea3184u, 8u, 0x56c249caf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], rd32((c->r[4] + 0x56cu)));  /* 00ea3184 IMUL EBX,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea318cu, 7u, 0x578249c89ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[3]));  /* 00ea318c MOV dword ptr [ESP + 0x578],EBX */
    s3_instruction(c, 0x00ea3193u, 2u, 0xeb8bull, 0x0ull);
    c->r[5] = c->r[3];  /* 00ea3193 MOV EBP,EBX */
    s3_instruction(c, 0x00ea3195u, 7u, 0x54024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x540u), (uint32_t)(c->r[7]));  /* 00ea3195 MOV dword ptr [ESP + 0x540],EDI */
    s3_instruction(c, 0x00ea319cu, 7u, 0x56c24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x56cu));  /* 00ea319c MOV EDI,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea31a3u, 7u, 0x554248489ull, 0x0ull);
    wr32((c->r[4] + 0x554u), (uint32_t)(c->r[0]));  /* 00ea31a3 MOV dword ptr [ESP + 0x554],EAX */
    s3_instruction(c, 0x00ea31aau, 7u, 0x56024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x560u));  /* 00ea31aa MOV EAX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea31b1u, 7u, 0x5a4249489ull, 0x0ull);
    wr32((c->r[4] + 0x5a4u), (uint32_t)(c->r[2]));  /* 00ea31b1 MOV dword ptr [ESP + 0x5a4],EDX */
L_00ea31b8: ;
    s3_instruction(c, 0x00ea31b8u, 4u, 0x30245c8dull, 0x0ull);
    c->r[3] = (c->r[4] + 0x30u);  /* 00ea31b8 LEA EBX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea31bcu, 2u, 0xdd03ull, 0x0ull);
    {   /* 00ea31bc ADD EBX,EBP */
        uint32_t a_ = c->r[3], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea31beu, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea31be XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea31c0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea31c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea31c2u, 6u, 0x2478e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea340f; }  /* 00ea31c2 JLE 0xea340f */
    s3_instruction(c, 0x00ea31c8u, 7u, 0x57824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[5]));  /* 00ea31c8 MOV dword ptr [ESP + 0x578],EBP */
    s3_instruction(c, 0x00ea31cfu, 7u, 0x54c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x54cu));  /* 00ea31cf MOV ECX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea31d6u, 7u, 0x56c24bc89ull, 0x0ull);
    wr32((c->r[4] + 0x56cu), (uint32_t)(c->r[7]));  /* 00ea31d6 MOV dword ptr [ESP + 0x56c],EDI */
    s3_instruction(c, 0x00ea31ddu, 7u, 0x55c24b489ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[6]));  /* 00ea31dd MOV dword ptr [ESP + 0x55c],ESI */
    s3_instruction(c, 0x00ea31e4u, 7u, 0x55424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x554u));  /* 00ea31e4 MOV ESI,dword ptr [ESP + 0x554] */
L_00ea31eb: ;
    s3_instruction(c, 0x00ea31ebu, 2u, 0xff33ull, 0x0ull);
    {   /* 00ea31eb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea31edu, 7u, 0x5d424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5d4u));  /* 00ea31ed MOV EBP,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea31f4u, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea31f4 TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea31f6u, 6u, 0x1de8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea33da; }  /* 00ea31f6 JLE 0xea33da */
    s3_instruction(c, 0x00ea31fcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ea31fc MOV EAX,ESI */
    s3_instruction(c, 0x00ea31feu, 3u, 0xc7af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[7]);  /* 00ea31fe IMUL EAX,EDI */
    s3_instruction(c, 0x00ea3201u, 7u, 0x54024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x540u));  /* 00ea3201 MOV EBP,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea3208u, 7u, 0x58c249489ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[2]));  /* 00ea3208 MOV dword ptr [ESP + 0x58c],EDX */
    s3_instruction(c, 0x00ea320fu, 7u, 0x590249c89ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[3]));  /* 00ea320f MOV dword ptr [ESP + 0x590],EBX */
    s3_instruction(c, 0x00ea3216u, 7u, 0x54c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[1]));  /* 00ea3216 MOV dword ptr [ESP + 0x54c],ECX */
    s3_instruction(c, 0x00ea321du, 7u, 0x5d4249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5d4u));  /* 00ea321d MOV EBX,dword ptr [ESP + 0x5d4] */
L_00ea3224: ;
    s3_instruction(c, 0x00ea3224u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea3224 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3226u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ea3226 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3228u, 6u, 0x16e8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea339c; }  /* 00ea3228 JLE 0xea339c */
    s3_instruction(c, 0x00ea322eu, 7u, 0x59024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x590u));  /* 00ea322e MOV EDX,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea3235u, 3u, 0x2148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[0]);  /* 00ea3235 LEA EDX,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x00ea3238u, 7u, 0x594249489ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[2]));  /* 00ea3238 MOV dword ptr [ESP + 0x594],EDX */
    s3_instruction(c, 0x00ea323fu, 2u, 0xd58bull, 0x0ull);
    c->r[2] = c->r[5];  /* 00ea323f MOV EDX,EBP */
    s3_instruction(c, 0x00ea3241u, 3u, 0xd1af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 00ea3241 IMUL EDX,ECX */
    s3_instruction(c, 0x00ea3244u, 7u, 0x584248489ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[0]));  /* 00ea3244 MOV dword ptr [ESP + 0x584],EAX */
    s3_instruction(c, 0x00ea324bu, 7u, 0x58824bc89ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[7]));  /* 00ea324b MOV dword ptr [ESP + 0x588],EDI */
L_00ea3252: ;
    s3_instruction(c, 0x00ea3252u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea3252 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3254u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea3254 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3256u, 6u, 0x1278e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea3383; }  /* 00ea3256 JLE 0xea3383 */
    s3_instruction(c, 0x00ea325cu, 7u, 0x59424bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x594u));  /* 00ea325c MOV EDI,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea3263u, 3u, 0x173c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[2]);  /* 00ea3263 LEA EDI,dword ptr [EDI + EDX*0x1] */
    s3_instruction(c, 0x00ea3266u, 7u, 0x54424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x544u), (uint32_t)(c->r[7]));  /* 00ea3266 MOV dword ptr [ESP + 0x544],EDI */
    s3_instruction(c, 0x00ea326du, 7u, 0x580249489ull, 0x0ull);
    wr32((c->r[4] + 0x580u), (uint32_t)(c->r[2]));  /* 00ea326d MOV dword ptr [ESP + 0x580],EDX */
    s3_instruction(c, 0x00ea3274u, 7u, 0x568248c89ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[1]));  /* 00ea3274 MOV dword ptr [ESP + 0x568],ECX */
L_00ea327b: ;
    s3_instruction(c, 0x00ea327bu, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea327b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea327du, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea327d TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea327fu, 6u, 0xde8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea3363; }  /* 00ea327f JLE 0xea3363 */
    s3_instruction(c, 0x00ea3285u, 3u, 0x5fd83ull, 0x0ull);
    {   /* 00ea3285 CMP EBP,0x5 */
        uint32_t a_ = c->r[5], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3288u, 6u, 0x4328c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea36c0; }  /* 00ea3288 JL 0xea36c0 */
    s3_instruction(c, 0x00ea328eu, 7u, 0x58824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x588u));  /* 00ea328e MOV EDI,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea3295u, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 00ea3295 SHL EDI,0x4 */
    s3_instruction(c, 0x00ea3298u, 7u, 0x54c24bc03ull, 0x0ull);
    {   /* 00ea3298 ADD EDI,dword ptr [ESP + 0x54c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0x54cu));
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
    s3_instruction(c, 0x00ea329fu, 7u, 0x568249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x568u));  /* 00ea329f MOV EBX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea32a6u, 3u, 0x5f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[3] * 2u);  /* 00ea32a6 LEA EBX,dword ptr [EDI + EBX*0x2] */
    s3_instruction(c, 0x00ea32a9u, 7u, 0x544248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x544u));  /* 00ea32a9 MOV ECX,dword ptr [ESP + 0x544] */
    s3_instruction(c, 0x00ea32b0u, 3u, 0x80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1]);  /* 00ea32b0 LEA ECX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00ea32b3u, 7u, 0x564249489ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[2]));  /* 00ea32b3 MOV dword ptr [ESP + 0x564],EDX */
    s3_instruction(c, 0x00ea32bau, 7u, 0x560248c89ull, 0x0ull);
    wr32((c->r[4] + 0x560u), (uint32_t)(c->r[1]));  /* 00ea32ba MOV dword ptr [ESP + 0x560],ECX */
    s3_instruction(c, 0x00ea32c1u, 7u, 0x55c249c89ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[3]));  /* 00ea32c1 MOV dword ptr [ESP + 0x55c],EBX */
    s3_instruction(c, 0x00ea32c8u, 7u, 0x558248489ull, 0x0ull);
    wr32((c->r[4] + 0x558u), (uint32_t)(c->r[0]));  /* 00ea32c8 MOV dword ptr [ESP + 0x558],EAX */
    s3_instruction(c, 0x00ea32cfu, 1u, 0x90ull, 0x0ull);
    ;  /* 00ea32cf NOP */
L_00ea32d0: ;
    s3_instruction(c, 0x00ea32d0u, 7u, 0x56824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x568u));  /* 00ea32d0 MOV EAX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea32d7u, 3u, 0x47048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] * 2u))) & 0xffu);  /* 00ea32d7 MOV AL,byte ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea32dau, 7u, 0x56024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x560u));  /* 00ea32da MOV EBP,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea32e1u, 7u, 0x56424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x564u));  /* 00ea32e1 MOV ESI,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea32e8u, 7u, 0x568248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x568u));  /* 00ea32e8 MOV ECX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea32efu, 4u, 0x354488ull, 0x0ull);
    wr8((c->r[5] + c->r[6]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea32ef MOV byte ptr [EBP + ESI*0x1],AL */
    s3_instruction(c, 0x00ea32f3u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00ea32f3 MOV EAX,ECX */
    s3_instruction(c, 0x00ea32f5u, 3u, 0x47048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] * 2u))) & 0xffu);  /* 00ea32f5 MOV AL,byte ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea32f8u, 4u, 0x1354488ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea32f8 MOV byte ptr [EBP + ESI*0x1 + 0x1],AL */
    s3_instruction(c, 0x00ea32fcu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00ea32fc MOV EAX,ECX */
    s3_instruction(c, 0x00ea32feu, 3u, 0x471c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[7] + c->r[0] * 2u))) & 0xffu);  /* 00ea32fe MOV BL,byte ptr [EDI + EAX*0x2] */
    s3_instruction(c, 0x00ea3301u, 4u, 0x2355c88ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x2u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea3301 MOV byte ptr [EBP + ESI*0x1 + 0x2],BL */
    s3_instruction(c, 0x00ea3305u, 3u, 0x4f148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[7] + c->r[1] * 2u))) & 0xffu);  /* 00ea3305 MOV DL,byte ptr [EDI + ECX*0x2] */
    s3_instruction(c, 0x00ea3308u, 7u, 0x57424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x574u));  /* 00ea3308 MOV EAX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea330fu, 4u, 0x3355488ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x3u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea330f MOV byte ptr [EBP + ESI*0x1 + 0x3],DL */
    s3_instruction(c, 0x00ea3313u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00ea3313 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x00ea3316u, 2u, 0xf03bull, 0x0ull);
    {   /* 00ea3316 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3318u, 7u, 0x56424b489ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[6]));  /* 00ea3318 MOV dword ptr [ESP + 0x564],ESI */
    s3_instruction(c, 0x00ea331fu, 2u, 0xaf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea32d0; }  /* 00ea331f JLE 0xea32d0 */
    s3_instruction(c, 0x00ea3321u, 7u, 0x54024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x540u));  /* 00ea3321 MOV EBP,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea3328u, 7u, 0x55424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x554u));  /* 00ea3328 MOV ESI,dword ptr [ESP + 0x554] */
    s3_instruction(c, 0x00ea332fu, 7u, 0x56424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x564u));  /* 00ea332f MOV EDX,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea3336u, 7u, 0x560248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x560u));  /* 00ea3336 MOV ECX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea333du, 7u, 0x55c249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x55cu));  /* 00ea333d MOV EBX,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea3344u, 7u, 0x55824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x558u));  /* 00ea3344 MOV EAX,dword ptr [ESP + 0x558] */
L_00ea334b: ;
    s3_instruction(c, 0x00ea334bu, 7u, 0x558248489ull, 0x0ull);
    wr32((c->r[4] + 0x558u), (uint32_t)(c->r[0]));  /* 00ea334b MOV dword ptr [ESP + 0x558],EAX */
L_00ea3352: ;
    s3_instruction(c, 0x00ea3352u, 2u, 0x38aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[3])) & 0xffu);  /* 00ea3352 MOV AL,byte ptr [EBX] */
    s3_instruction(c, 0x00ea3354u, 3u, 0x110488ull, 0x0ull);
    wr8((c->r[1] + c->r[2]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea3354 MOV byte ptr [ECX + EDX*0x1],AL */
    s3_instruction(c, 0x00ea3357u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea3357 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3358u, 2u, 0xd53bull, 0x0ull);
    {   /* 00ea3358 CMP EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea335au, 2u, 0xf67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3352; }  /* 00ea335a JL 0xea3352 */
    s3_instruction(c, 0x00ea335cu, 7u, 0x55824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x558u));  /* 00ea335c MOV EAX,dword ptr [ESP + 0x558] */
L_00ea3363: ;
    s3_instruction(c, 0x00ea3363u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00ea3363 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea3366u, 2u, 0xc63bull, 0x0ull);
    {   /* 00ea3366 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3368u, 6u, 0xffffff0d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea327b; }  /* 00ea3368 JL 0xea327b */
    s3_instruction(c, 0x00ea336eu, 7u, 0x58024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x580u));  /* 00ea336e MOV EDX,dword ptr [ESP + 0x580] */
    s3_instruction(c, 0x00ea3375u, 7u, 0x568248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x568u));  /* 00ea3375 MOV ECX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea337cu, 7u, 0x5d4249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5d4u));  /* 00ea337c MOV EBX,dword ptr [ESP + 0x5d4] */
L_00ea3383: ;
    s3_instruction(c, 0x00ea3383u, 2u, 0xd503ull, 0x0ull);
    {   /* 00ea3383 ADD EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea3385u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea3385 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3386u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00ea3386 CMP ECX,EBX */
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
    s3_instruction(c, 0x00ea3388u, 6u, 0xfffffec48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3252; }  /* 00ea3388 JL 0xea3252 */
    s3_instruction(c, 0x00ea338eu, 7u, 0x58424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x584u));  /* 00ea338e MOV EAX,dword ptr [ESP + 0x584] */
    s3_instruction(c, 0x00ea3395u, 7u, 0x58824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x588u));  /* 00ea3395 MOV EDI,dword ptr [ESP + 0x588] */
L_00ea339c: ;
    s3_instruction(c, 0x00ea339cu, 2u, 0xc603ull, 0x0ull);
    {   /* 00ea339c ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea339eu, 1u, 0x47ull, 0x0ull);
    {   /* 00ea339e INC EDI */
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
    s3_instruction(c, 0x00ea339fu, 2u, 0xfb3bull, 0x0ull);
    {   /* 00ea339f CMP EDI,EBX */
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
    s3_instruction(c, 0x00ea33a1u, 6u, 0xfffffe7d8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3224; }  /* 00ea33a1 JL 0xea3224 */
    s3_instruction(c, 0x00ea33a7u, 7u, 0x58c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x58cu));  /* 00ea33a7 MOV EDX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea33aeu, 7u, 0x590249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x590u));  /* 00ea33ae MOV EBX,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea33b5u, 7u, 0x54c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x54cu));  /* 00ea33b5 MOV ECX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea33bcu, 7u, 0x5c024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c0u));  /* 00ea33bc MOV EAX,dword ptr [ESP + 0x5c0] */
    s3_instruction(c, 0x00ea33c3u, 6u, 0x37cca88bull, 0x0ull);
    c->r[5] = rd32((c->r[0] + 0x37ccu));  /* 00ea33c3 MOV EBP,dword ptr [EAX + 0x37cc] */
    s3_instruction(c, 0x00ea33c9u, 7u, 0x57c24ac03ull, 0x0ull);
    {   /* 00ea33c9 ADD EBP,dword ptr [ESP + 0x57c] */
        uint32_t a_ = c->r[5], b_ = rd32((c->r[4] + 0x57cu));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea33d0u, 3u, 0x4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x4u));  /* 00ea33d0 MOV EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00ea33d3u, 7u, 0x55c24ac89ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[5]));  /* 00ea33d3 MOV dword ptr [ESP + 0x55c],EBP */
L_00ea33da: ;
    s3_instruction(c, 0x00ea33dau, 7u, 0x570249c03ull, 0x0ull);
    {   /* 00ea33da ADD EBX,dword ptr [ESP + 0x570] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[4] + 0x570u));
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
    s3_instruction(c, 0x00ea33e1u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ea33e1 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea33e7u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea33e7 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea33e8u, 2u, 0xd03bull, 0x0ull);
    {   /* 00ea33e8 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea33eau, 6u, 0xfffffdfb8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea31eb; }  /* 00ea33ea JL 0xea31eb */
    s3_instruction(c, 0x00ea33f0u, 7u, 0x54c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[1]));  /* 00ea33f0 MOV dword ptr [ESP + 0x54c],ECX */
    s3_instruction(c, 0x00ea33f7u, 7u, 0x57824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x578u));  /* 00ea33f7 MOV EBP,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea33feu, 7u, 0x56c24bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x56cu));  /* 00ea33fe MOV EDI,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea3405u, 7u, 0x55c24b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x55cu));  /* 00ea3405 MOV ESI,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea340cu, 3u, 0x84e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 00ea340c MOV ECX,dword ptr [ESI + 0x8] */
L_00ea340f: ;
    s3_instruction(c, 0x00ea340fu, 7u, 0x5a424ac03ull, 0x0ull);
    {   /* 00ea340f ADD EBP,dword ptr [ESP + 0x5a4] */
        uint32_t a_ = c->r[5], b_ = rd32((c->r[4] + 0x5a4u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3416u, 1u, 0x47ull, 0x0ull);
    {   /* 00ea3416 INC EDI */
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
    s3_instruction(c, 0x00ea3417u, 2u, 0xf93bull, 0x0ull);
    {   /* 00ea3417 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3419u, 6u, 0xfffffd998c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea31b8; }  /* 00ea3419 JL 0xea31b8 */
    s3_instruction(c, 0x00ea341fu, 7u, 0x5c024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5c0u));  /* 00ea341f MOV ESI,dword ptr [ESP + 0x5c0] */
    s3_instruction(c, 0x00ea3426u, 3u, 0x346e8bull, 0x0ull);
    c->r[5] = rd32((c->r[6] + 0x34u));  /* 00ea3426 MOV EBP,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00ea3429u, 5u, 0x22fe9ull, 0x0ull);
    goto L_00ea365d;  /* 00ea3429 JMP 0xea365d */
L_00ea3430: ;
    s3_instruction(c, 0x00ea3430u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea3430 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3432u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea3432 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3434u, 7u, 0x56c249489ull, 0x0ull);
    wr32((c->r[4] + 0x56cu), (uint32_t)(c->r[2]));  /* 00ea3434 MOV dword ptr [ESP + 0x56c],EDX */
    s3_instruction(c, 0x00ea343bu, 6u, 0x21c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea365d; }  /* 00ea343b JLE 0xea365d */
    s3_instruction(c, 0x00ea3441u, 7u, 0x59c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x59cu));  /* 00ea3441 MOV EDX,dword ptr [ESP + 0x59c] */
    s3_instruction(c, 0x00ea3448u, 3u, 0xd0af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[0]);  /* 00ea3448 IMUL EDX,EAX */
    s3_instruction(c, 0x00ea344bu, 7u, 0x5d4249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5d4u));  /* 00ea344b MOV EBX,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea3452u, 3u, 0xc3af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[3]);  /* 00ea3452 IMUL EAX,EBX */
    s3_instruction(c, 0x00ea3455u, 3u, 0xfbaf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], c->r[3]);  /* 00ea3455 IMUL EDI,EBX */
    s3_instruction(c, 0x00ea3458u, 3u, 0xfa6f8dull, 0x0ull);
    c->r[5] = (c->r[7] + 0xfffffffau);  /* 00ea3458 LEA EBP,dword ptr [EDI + -0x6] */
    s3_instruction(c, 0x00ea345bu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00ea345b MOV EBX,EDX */
    s3_instruction(c, 0x00ea345du, 7u, 0x57824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[5]));  /* 00ea345d MOV dword ptr [ESP + 0x578],EBP */
    s3_instruction(c, 0x00ea3464u, 7u, 0x56c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x56cu));  /* 00ea3464 MOV EBP,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea346bu, 8u, 0x56c249caf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], rd32((c->r[4] + 0x56cu)));  /* 00ea346b IMUL EBX,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea3473u, 7u, 0x570249c89ull, 0x0ull);
    wr32((c->r[4] + 0x570u), (uint32_t)(c->r[3]));  /* 00ea3473 MOV dword ptr [ESP + 0x570],EBX */
    s3_instruction(c, 0x00ea347au, 7u, 0x54024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x540u), (uint32_t)(c->r[7]));  /* 00ea347a MOV dword ptr [ESP + 0x540],EDI */
    s3_instruction(c, 0x00ea3481u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 00ea3481 MOV ESI,EBX */
    s3_instruction(c, 0x00ea3483u, 7u, 0x554248489ull, 0x0ull);
    wr32((c->r[4] + 0x554u), (uint32_t)(c->r[0]));  /* 00ea3483 MOV dword ptr [ESP + 0x554],EAX */
    s3_instruction(c, 0x00ea348au, 7u, 0x56024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x560u));  /* 00ea348a MOV EAX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea3491u, 7u, 0x544249489ull, 0x0ull);
    wr32((c->r[4] + 0x544u), (uint32_t)(c->r[2]));  /* 00ea3491 MOV dword ptr [ESP + 0x544],EDX */
    s3_instruction(c, 0x00ea3498u, 7u, 0x55c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x55cu));  /* 00ea3498 MOV EDX,dword ptr [ESP + 0x55c] */
L_00ea349f: ;
    s3_instruction(c, 0x00ea349fu, 4u, 0x30247c8dull, 0x0ull);
    c->r[7] = (c->r[4] + 0x30u);  /* 00ea349f LEA EDI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea34a3u, 2u, 0xfe03ull, 0x0ull);
    {   /* 00ea34a3 ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea34a5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea34a5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea34a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea34a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea34a9u, 6u, 0x1948e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea3643; }  /* 00ea34a9 JLE 0xea3643 */
    s3_instruction(c, 0x00ea34afu, 7u, 0x57424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[7]));  /* 00ea34af MOV dword ptr [ESP + 0x574],EDI */
    s3_instruction(c, 0x00ea34b6u, 7u, 0x540248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x540u));  /* 00ea34b6 MOV ECX,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea34bdu, 7u, 0x55424bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x554u));  /* 00ea34bd MOV EDI,dword ptr [ESP + 0x554] */
    s3_instruction(c, 0x00ea34c4u, 7u, 0x57024b489ull, 0x0ull);
    wr32((c->r[4] + 0x570u), (uint32_t)(c->r[6]));  /* 00ea34c4 MOV dword ptr [ESP + 0x570],ESI */
    s3_instruction(c, 0x00ea34cbu, 7u, 0x56c24ac89ull, 0x0ull);
    wr32((c->r[4] + 0x56cu), (uint32_t)(c->r[5]));  /* 00ea34cb MOV dword ptr [ESP + 0x56c],EBP */
    s3_instruction(c, 0x00ea34d2u, 7u, 0x54c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x54cu));  /* 00ea34d2 MOV EBP,dword ptr [ESP + 0x54c] */
L_00ea34d9: ;
    s3_instruction(c, 0x00ea34d9u, 2u, 0xf633ull, 0x0ull);
    {   /* 00ea34d9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea34dbu, 2u, 0xff85ull, 0x0ull);
    {   /* 00ea34db TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea34ddu, 6u, 0x1328e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea3615; }  /* 00ea34dd JLE 0xea3615 */
    s3_instruction(c, 0x00ea34e3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ea34e3 MOV EAX,ESI */
    s3_instruction(c, 0x00ea34e5u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00ea34e5 SHL EAX,0x5 */
    s3_instruction(c, 0x00ea34e8u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 00ea34e8 MOV EDX,ESI */
    s3_instruction(c, 0x00ea34eau, 3u, 0x4e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x4u);  /* 00ea34ea SHL EDX,0x4 */
    s3_instruction(c, 0x00ea34edu, 7u, 0x568249c89ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[3]));  /* 00ea34ed MOV dword ptr [ESP + 0x568],EBX */
    s3_instruction(c, 0x00ea34f4u, 7u, 0x54c24ac89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[5]));  /* 00ea34f4 MOV dword ptr [ESP + 0x54c],EBP */
L_00ea34fb: ;
    s3_instruction(c, 0x00ea34fbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea34fb XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea34fdu, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea34fd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea34ffu, 6u, 0xdc8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea35e1; }  /* 00ea34ff JLE 0xea35e1 */
    s3_instruction(c, 0x00ea3505u, 3u, 0x6f983ull, 0x0ull);
    {   /* 00ea3505 CMP ECX,0x6 */
        uint32_t a_ = c->r[1], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3508u, 6u, 0x6728c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea3b80; }  /* 00ea3508 JL 0xea3b80 */
    s3_instruction(c, 0x00ea350eu, 7u, 0x57424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x574u));  /* 00ea350e MOV EBP,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea3515u, 4u, 0x56c8dull, 0x0ull);
    c->r[5] = (c->r[5] + c->r[0]);  /* 00ea3515 LEA EBP,dword ptr [EBP + EAX*0x1] */
    s3_instruction(c, 0x00ea3519u, 7u, 0x55824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x558u), (uint32_t)(c->r[5]));  /* 00ea3519 MOV dword ptr [ESP + 0x558],EBP */
    s3_instruction(c, 0x00ea3520u, 7u, 0x54c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x54cu));  /* 00ea3520 MOV EBP,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea3527u, 4u, 0x156c8dull, 0x0ull);
    c->r[5] = (c->r[5] + c->r[2]);  /* 00ea3527 LEA EBP,dword ptr [EBP + EDX*0x1] */
    s3_instruction(c, 0x00ea352bu, 7u, 0x55c249489ull, 0x0ull);
    wr32((c->r[4] + 0x55cu), (uint32_t)(c->r[2]));  /* 00ea352b MOV dword ptr [ESP + 0x55c],EDX */
    s3_instruction(c, 0x00ea3532u, 7u, 0x560248489ull, 0x0ull);
    wr32((c->r[4] + 0x560u), (uint32_t)(c->r[0]));  /* 00ea3532 MOV dword ptr [ESP + 0x560],EAX */
    s3_instruction(c, 0x00ea3539u, 7u, 0x56424b489ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[6]));  /* 00ea3539 MOV dword ptr [ESP + 0x564],ESI */
L_00ea3540: ;
    s3_instruction(c, 0x00ea3540u, 4u, 0x5d448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + c->r[3] * 2u))) & 0xffu);  /* 00ea3540 MOV AL,byte ptr [EBP + EBX*0x2] */
    s3_instruction(c, 0x00ea3544u, 7u, 0x55824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x558u));  /* 00ea3544 MOV ESI,dword ptr [ESP + 0x558] */
    s3_instruction(c, 0x00ea354bu, 7u, 0x57824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x578u));  /* 00ea354b MOV EDI,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea3552u, 3u, 0x1e0488ull, 0x0ull);
    wr8((c->r[6] + c->r[3]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea3552 MOV byte ptr [ESI + EBX*0x1],AL */
    s3_instruction(c, 0x00ea3555u, 4u, 0x25d448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + c->r[3] * 2u + 0x2u))) & 0xffu);  /* 00ea3555 MOV AL,byte ptr [EBP + EBX*0x2 + 0x2] */
    s3_instruction(c, 0x00ea3559u, 4u, 0x11e4488ull, 0x0ull);
    wr8((c->r[6] + c->r[3] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea3559 MOV byte ptr [ESI + EBX*0x1 + 0x1],AL */
    s3_instruction(c, 0x00ea355du, 4u, 0x45d4c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + c->r[3] * 2u + 0x4u))) & 0xffu);  /* 00ea355d MOV CL,byte ptr [EBP + EBX*0x2 + 0x4] */
    s3_instruction(c, 0x00ea3561u, 4u, 0x21e4c88ull, 0x0ull);
    wr8((c->r[6] + c->r[3] + 0x2u), (uint8_t)((uint8_t)c->r[1]));  /* 00ea3561 MOV byte ptr [ESI + EBX*0x1 + 0x2],CL */
    s3_instruction(c, 0x00ea3565u, 4u, 0x65d548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + c->r[3] * 2u + 0x6u))) & 0xffu);  /* 00ea3565 MOV DL,byte ptr [EBP + EBX*0x2 + 0x6] */
    s3_instruction(c, 0x00ea3569u, 4u, 0x31e5488ull, 0x0ull);
    wr8((c->r[6] + c->r[3] + 0x3u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea3569 MOV byte ptr [ESI + EBX*0x1 + 0x3],DL */
    s3_instruction(c, 0x00ea356du, 4u, 0x85d448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + c->r[3] * 2u + 0x8u))) & 0xffu);  /* 00ea356d MOV AL,byte ptr [EBP + EBX*0x2 + 0x8] */
    s3_instruction(c, 0x00ea3571u, 4u, 0x41e4488ull, 0x0ull);
    wr8((c->r[6] + c->r[3] + 0x4u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea3571 MOV byte ptr [ESI + EBX*0x1 + 0x4],AL */
    s3_instruction(c, 0x00ea3575u, 3u, 0x5c383ull, 0x0ull);
    {   /* 00ea3575 ADD EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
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
    s3_instruction(c, 0x00ea3578u, 2u, 0xdf3bull, 0x0ull);
    {   /* 00ea3578 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea357au, 2u, 0xc47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea3540; }  /* 00ea357a JLE 0xea3540 */
    s3_instruction(c, 0x00ea357cu, 7u, 0x55c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x55cu));  /* 00ea357c MOV EDX,dword ptr [ESP + 0x55c] */
    s3_instruction(c, 0x00ea3583u, 7u, 0x56024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x560u));  /* 00ea3583 MOV EAX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea358au, 7u, 0x56424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x564u));  /* 00ea358a MOV ESI,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea3591u, 7u, 0x540248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x540u));  /* 00ea3591 MOV ECX,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea3598u, 7u, 0x55424bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x554u));  /* 00ea3598 MOV EDI,dword ptr [ESP + 0x554] */
L_00ea359f: ;
    s3_instruction(c, 0x00ea359fu, 7u, 0x560248489ull, 0x0ull);
    wr32((c->r[4] + 0x560u), (uint32_t)(c->r[0]));  /* 00ea359f MOV dword ptr [ESP + 0x560],EAX */
    s3_instruction(c, 0x00ea35a6u, 7u, 0x56424b489ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[6]));  /* 00ea35a6 MOV dword ptr [ESP + 0x564],ESI */
    s3_instruction(c, 0x00ea35adu, 7u, 0x55824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x558u));  /* 00ea35ad MOV ESI,dword ptr [ESP + 0x558] */
    s3_instruction(c, 0x00ea35b4u, 6u, 0xb68dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea35b4 LEA ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00ea35bau, 6u, 0xbf8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea35ba LEA EDI,dword ptr [EDI] */
L_00ea35c0: ;
    s3_instruction(c, 0x00ea35c0u, 4u, 0x5d448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + c->r[3] * 2u))) & 0xffu);  /* 00ea35c0 MOV AL,byte ptr [EBP + EBX*0x2] */
    s3_instruction(c, 0x00ea35c4u, 3u, 0x1e0488ull, 0x0ull);
    wr8((c->r[6] + c->r[3]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea35c4 MOV byte ptr [ESI + EBX*0x1],AL */
    s3_instruction(c, 0x00ea35c7u, 1u, 0x43ull, 0x0ull);
    {   /* 00ea35c7 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea35c8u, 2u, 0xd93bull, 0x0ull);
    {   /* 00ea35c8 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea35cau, 2u, 0xf47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea35c0; }  /* 00ea35ca JL 0xea35c0 */
    s3_instruction(c, 0x00ea35ccu, 7u, 0x56024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x560u));  /* 00ea35cc MOV EAX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea35d3u, 7u, 0x56424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x564u));  /* 00ea35d3 MOV ESI,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea35dau, 7u, 0x55424bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x554u));  /* 00ea35da MOV EDI,dword ptr [ESP + 0x554] */
L_00ea35e1: ;
    s3_instruction(c, 0x00ea35e1u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00ea35e1 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea35e4u, 3u, 0x10c283ull, 0x0ull);
    {   /* 00ea35e4 ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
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
    s3_instruction(c, 0x00ea35e7u, 1u, 0x46ull, 0x0ull);
    {   /* 00ea35e7 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea35e8u, 2u, 0xf73bull, 0x0ull);
    {   /* 00ea35e8 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea35eau, 6u, 0xffffff0b8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea34fb; }  /* 00ea35ea JL 0xea34fb */
    s3_instruction(c, 0x00ea35f0u, 7u, 0x568249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x568u));  /* 00ea35f0 MOV EBX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea35f7u, 7u, 0x54c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x54cu));  /* 00ea35f7 MOV EBP,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea35feu, 7u, 0x5c024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c0u));  /* 00ea35fe MOV EAX,dword ptr [ESP + 0x5c0] */
    s3_instruction(c, 0x00ea3605u, 6u, 0x37cc908bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x37ccu));  /* 00ea3605 MOV EDX,dword ptr [EAX + 0x37cc] */
    s3_instruction(c, 0x00ea360bu, 7u, 0x57c249403ull, 0x0ull);
    {   /* 00ea360b ADD EDX,dword ptr [ESP + 0x57c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x57cu));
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
    s3_instruction(c, 0x00ea3612u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00ea3612 MOV EAX,dword ptr [EDX + 0x4] */
L_00ea3615: ;
    s3_instruction(c, 0x00ea3615u, 7u, 0x574248c01ull, 0x0ull);
    {   /* 00ea3615 ADD dword ptr [ESP + 0x574],ECX */
        uint32_t ad_ = (c->r[4] + 0x574u);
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
    s3_instruction(c, 0x00ea361cu, 6u, 0x80c581ull, 0x0ull);
    {   /* 00ea361c ADD EBP,0x80 */
        uint32_t a_ = c->r[5], b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3622u, 1u, 0x43ull, 0x0ull);
    {   /* 00ea3622 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3623u, 2u, 0xd83bull, 0x0ull);
    {   /* 00ea3623 CMP EBX,EAX */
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
    s3_instruction(c, 0x00ea3625u, 6u, 0xfffffeae8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea34d9; }  /* 00ea3625 JL 0xea34d9 */
    s3_instruction(c, 0x00ea362bu, 7u, 0x54c24ac89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[5]));  /* 00ea362b MOV dword ptr [ESP + 0x54c],EBP */
    s3_instruction(c, 0x00ea3632u, 7u, 0x57024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x570u));  /* 00ea3632 MOV ESI,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea3639u, 7u, 0x56c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x56cu));  /* 00ea3639 MOV EBP,dword ptr [ESP + 0x56c] */
    s3_instruction(c, 0x00ea3640u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 00ea3640 MOV ECX,dword ptr [EDX + 0x8] */
L_00ea3643: ;
    s3_instruction(c, 0x00ea3643u, 7u, 0x54424b403ull, 0x0ull);
    {   /* 00ea3643 ADD ESI,dword ptr [ESP + 0x544] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x544u));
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
    s3_instruction(c, 0x00ea364au, 1u, 0x45ull, 0x0ull);
    {   /* 00ea364a INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea364bu, 2u, 0xe93bull, 0x0ull);
    {   /* 00ea364b CMP EBP,ECX */
        uint32_t a_ = c->r[5], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea364du, 6u, 0xfffffe4c8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea349f; }  /* 00ea364d JL 0xea349f */
    s3_instruction(c, 0x00ea3653u, 7u, 0x5c024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5c0u));  /* 00ea3653 MOV ESI,dword ptr [ESP + 0x5c0] */
    s3_instruction(c, 0x00ea365au, 3u, 0x346e8bull, 0x0ull);
    c->r[5] = rd32((c->r[6] + 0x34u));  /* 00ea365a MOV EBP,dword ptr [ESI + 0x34] */
L_00ea365d: ;
    s3_instruction(c, 0x00ea365du, 4u, 0x30245c8dull, 0x0ull);
    c->r[3] = (c->r[4] + 0x30u);  /* 00ea365d LEA EBX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea3661u, 3u, 0x3fd83ull, 0x0ull);
    {   /* 00ea3661 CMP EBP,0x3 */
        uint32_t a_ = c->r[5], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3664u, 6u, 0x456840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3ac0; }  /* 00ea3664 JE 0xea3ac0 */
L_00ea366a: ;
    s3_instruction(c, 0x00ea366au, 3u, 0x243489ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[6]));  /* 00ea366a MOV dword ptr [ESP],ESI */
    s3_instruction(c, 0x00ea366du, 7u, 0x53024848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x530u);  /* 00ea366d LEA EAX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea3674u, 7u, 0x5a024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5a0u));  /* 00ea3674 MOV EDX,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea367bu, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00ea367b MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00ea367fu, 7u, 0x598248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x598u));  /* 00ea367f MOV ECX,dword ptr [ESP + 0x598] */
    s3_instruction(c, 0x00ea3686u, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea3686 MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea368au, 4u, 0xc244c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[1]));  /* 00ea368a MOV dword ptr [ESP + 0xc],ECX */
    s3_instruction(c, 0x00ea368eu, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00ea368e MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00ea3692u, 5u, 0x1409e8ull, 0x0ull);
    {   /* 00ea3692 CALL 0xea4aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea3697u);
        CALL_FN(00ea4aa0);
    }
    s3_verify_return(c, 0x00ea3697u);
    s3_instruction(c, 0x00ea3697u, 3u, 0x346e8bull, 0x0ull);
    c->r[5] = rd32((c->r[6] + 0x34u));  /* 00ea3697 MOV EBP,dword ptr [ESI + 0x34] */
L_00ea369a: ;
    s3_instruction(c, 0x00ea369au, 3u, 0x2fd83ull, 0x0ull);
    {   /* 00ea369a CMP EBP,0x2 */
        uint32_t a_ = c->r[5], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea369du, 6u, 0x3fd840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3aa0; }  /* 00ea369d JE 0xea3aa0 */
L_00ea36a3: ;
    s3_instruction(c, 0x00ea36a3u, 7u, 0x5982484ffull, 0x0ull);
    {   /* 00ea36a3 INC dword ptr [ESP + 0x598] */
        uint32_t ad_ = (c->r[4] + 0x598u);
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
    s3_instruction(c, 0x00ea36aau, 6u, 0x37c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x37c0u));  /* 00ea36aa MOV EAX,dword ptr [ESI + 0x37c0] */
L_00ea36b0: ;
    s3_instruction(c, 0x00ea36b0u, 7u, 0x5a02484ffull, 0x0ull);
    {   /* 00ea36b0 INC dword ptr [ESP + 0x5a0] */
        uint32_t ad_ = (c->r[4] + 0x5a0u);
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
    s3_instruction(c, 0x00ea36b7u, 5u, 0xfffff9d3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea308f;  /* 00ea36b7 JMP 0xea308f */
L_00ea36c0: ;
    s3_instruction(c, 0x00ea36c0u, 7u, 0x58824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x588u));  /* 00ea36c0 MOV EDI,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea36c7u, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 00ea36c7 SHL EDI,0x4 */
    s3_instruction(c, 0x00ea36cau, 7u, 0x54c24bc03ull, 0x0ull);
    {   /* 00ea36ca ADD EDI,dword ptr [ESP + 0x54c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0x54cu));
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
    s3_instruction(c, 0x00ea36d1u, 7u, 0x568249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x568u));  /* 00ea36d1 MOV EBX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea36d8u, 3u, 0x5f1c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[3] * 2u);  /* 00ea36d8 LEA EBX,dword ptr [EDI + EBX*0x2] */
    s3_instruction(c, 0x00ea36dbu, 7u, 0x544248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x544u));  /* 00ea36db MOV ECX,dword ptr [ESP + 0x544] */
    s3_instruction(c, 0x00ea36e2u, 3u, 0x80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1]);  /* 00ea36e2 LEA ECX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00ea36e5u, 5u, 0xfffffc61e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea334b;  /* 00ea36e5 JMP 0xea334b */
L_00ea36f0: ;
    s3_instruction(c, 0x00ea36f0u, 7u, 0x57424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x574u));  /* 00ea36f0 MOV EDX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea36f7u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 00ea36f7 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea36fau, 6u, 0xfffffa42850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3142; }  /* 00ea36fa JNE 0xea3142 */
    s3_instruction(c, 0x00ea3700u, 7u, 0x57824948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x578u));  /* 00ea3700 MOV EDX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea3707u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea3707 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea370au, 6u, 0xfffffa32850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3142; }  /* 00ea370a JNE 0xea3142 */
    s3_instruction(c, 0x00ea3710u, 7u, 0x5d424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5d4u));  /* 00ea3710 MOV EDX,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea3717u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea3717 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea371au, 6u, 0xfffffa22840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3142; }  /* 00ea371a JE 0xea3142 */
    s3_instruction(c, 0x00ea3720u, 7u, 0x5d424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5d4u));  /* 00ea3720 MOV EDX,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea3727u, 3u, 0x12148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[2]);  /* 00ea3727 LEA EDX,dword ptr [EDX + EDX*0x1] */
    s3_instruction(c, 0x00ea372au, 2u, 0xd203ull, 0x0ull);
    {   /* 00ea372a ADD EDX,EDX */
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
    s3_instruction(c, 0x00ea372cu, 2u, 0xd203ull, 0x0ull);
    {   /* 00ea372c ADD EDX,EDX */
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
    s3_instruction(c, 0x00ea372eu, 4u, 0x30244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x30u);  /* 00ea372e LEA ECX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea3732u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea3732 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3734u, 7u, 0x570248c89ull, 0x0ull);
    wr32((c->r[4] + 0x570u), (uint32_t)(c->r[1]));  /* 00ea3734 MOV dword ptr [ESP + 0x570],ECX */
    s3_instruction(c, 0x00ea373bu, 7u, 0x560248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x560u));  /* 00ea373b MOV ECX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea3742u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea3742 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3744u, 7u, 0x574249c89ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[3]));  /* 00ea3744 MOV dword ptr [ESP + 0x574],EBX */
    s3_instruction(c, 0x00ea374bu, 6u, 0xffffff0c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea365d; }  /* 00ea374b JLE 0xea365d */
    s3_instruction(c, 0x00ea3751u, 2u, 0xef8bull, 0x0ull);
    c->r[5] = c->r[7];  /* 00ea3751 MOV EBP,EDI */
    s3_instruction(c, 0x00ea3753u, 7u, 0x5d4248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5d4u));  /* 00ea3753 MOV ECX,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea375au, 3u, 0xe9af0full, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], c->r[1]);  /* 00ea375a IMUL EBP,ECX */
    s3_instruction(c, 0x00ea375du, 3u, 0xfa598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0xfffffffau);  /* 00ea375d LEA EBX,dword ptr [ECX + -0x6] */
    s3_instruction(c, 0x00ea3760u, 3u, 0xff498dull, 0x0ull);
    c->r[1] = (c->r[1] + 0xffffffffu);  /* 00ea3760 LEA ECX,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x00ea3763u, 7u, 0x56024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x560u));  /* 00ea3763 MOV EAX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea376au, 7u, 0x568248c89ull, 0x0ull);
    wr32((c->r[4] + 0x568u), (uint32_t)(c->r[1]));  /* 00ea376a MOV dword ptr [ESP + 0x568],ECX */
    s3_instruction(c, 0x00ea3771u, 7u, 0x54c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x54cu));  /* 00ea3771 MOV ECX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea3778u, 7u, 0x54824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x548u));  /* 00ea3778 MOV ESI,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea377fu, 7u, 0x564249c89ull, 0x0ull);
    wr32((c->r[4] + 0x564u), (uint32_t)(c->r[3]));  /* 00ea377f MOV dword ptr [ESP + 0x564],EBX */
    s3_instruction(c, 0x00ea3786u, 7u, 0x56c24ac89ull, 0x0ull);
    wr32((c->r[4] + 0x56cu), (uint32_t)(c->r[5]));  /* 00ea3786 MOV dword ptr [ESP + 0x56c],EBP */
    s3_instruction(c, 0x00ea378du, 7u, 0x578249489ull, 0x0ull);
    wr32((c->r[4] + 0x578u), (uint32_t)(c->r[2]));  /* 00ea378d MOV dword ptr [ESP + 0x578],EDX */
    s3_instruction(c, 0x00ea3794u, 7u, 0x57424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x574u));  /* 00ea3794 MOV EDX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea379bu, 7u, 0x54024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x540u), (uint32_t)(c->r[7]));  /* 00ea379b MOV dword ptr [ESP + 0x540],EDI */
    s3_instruction(c, 0x00ea37a2u, 7u, 0x55024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x550u));  /* 00ea37a2 MOV EDI,dword ptr [ESP + 0x550] */
L_00ea37a9: ;
    s3_instruction(c, 0x00ea37a9u, 2u, 0xed33ull, 0x0ull);
    {   /* 00ea37a9 XOR EBP,EBP */
        uint32_t r_ = (c->r[5] ^ c->r[5]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea37abu, 7u, 0x578249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x578u));  /* 00ea37ab MOV EBX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea37b2u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ea37b2 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea37b4u, 6u, 0x1418e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea38fb; }  /* 00ea37b4 JLE 0xea38fb */
    s3_instruction(c, 0x00ea37bau, 7u, 0x5d4249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x5d4u));  /* 00ea37ba MOV EBX,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea37c1u, 3u, 0x5f048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[3] * 2u);  /* 00ea37c1 LEA EAX,dword ptr [EDI + EBX*0x2] */
    s3_instruction(c, 0x00ea37c4u, 7u, 0x5a4248489ull, 0x0ull);
    wr32((c->r[4] + 0x5a4u), (uint32_t)(c->r[0]));  /* 00ea37c4 MOV dword ptr [ESP + 0x5a4],EAX */
    s3_instruction(c, 0x00ea37cbu, 3u, 0x59048dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[3] * 2u);  /* 00ea37cb LEA EAX,dword ptr [ECX + EBX*0x2] */
    s3_instruction(c, 0x00ea37ceu, 4u, 0x2d5c8dull, 0x0ull);
    c->r[3] = (c->r[5] + c->r[5]);  /* 00ea37ce LEA EBX,dword ptr [EBP + EBP*0x1] */
    s3_instruction(c, 0x00ea37d2u, 7u, 0x594248489ull, 0x0ull);
    wr32((c->r[4] + 0x594u), (uint32_t)(c->r[0]));  /* 00ea37d2 MOV dword ptr [ESP + 0x594],EAX */
    s3_instruction(c, 0x00ea37d9u, 7u, 0x574249489ull, 0x0ull);
    wr32((c->r[4] + 0x574u), (uint32_t)(c->r[2]));  /* 00ea37d9 MOV dword ptr [ESP + 0x574],EDX */
    s3_instruction(c, 0x00ea37e0u, 7u, 0x54c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[1]));  /* 00ea37e0 MOV dword ptr [ESP + 0x54c],ECX */
    s3_instruction(c, 0x00ea37e7u, 7u, 0x54824b489ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[6]));  /* 00ea37e7 MOV dword ptr [ESP + 0x548],ESI */
    s3_instruction(c, 0x00ea37eeu, 7u, 0x55024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x550u), (uint32_t)(c->r[7]));  /* 00ea37ee MOV dword ptr [ESP + 0x550],EDI */
    s3_instruction(c, 0x00ea37f5u, 7u, 0x5d424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5d4u));  /* 00ea37f5 MOV ESI,dword ptr [ESP + 0x5d4] */
L_00ea37fc: ;
    s3_instruction(c, 0x00ea37fcu, 4u, 0x2d448dull, 0x0ull);
    c->r[0] = (c->r[5] + c->r[5]);  /* 00ea37fc LEA EAX,dword ptr [EBP + EBP*0x1] */
    s3_instruction(c, 0x00ea3800u, 3u, 0xc8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[0]);  /* 00ea3800 LEA ECX,dword ptr [EAX + EAX*0x1] */
    s3_instruction(c, 0x00ea3803u, 7u, 0x54024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x540u));  /* 00ea3803 MOV EDX,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea380au, 3u, 0x2fa83ull, 0x0ull);
    {   /* 00ea380a CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea380du, 6u, 0x13d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3950; }  /* 00ea380d JE 0xea3950 */
    s3_instruction(c, 0x00ea3813u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea3813 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3815u, 2u, 0xf685ull, 0x0ull);
    {   /* 00ea3815 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3817u, 6u, 0x958e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea38b2; }  /* 00ea3817 JLE 0xea38b2 */
    s3_instruction(c, 0x00ea381du, 3u, 0x6fe83ull, 0x0ull);
    {   /* 00ea381d CMP ESI,0x6 */
        uint32_t a_ = c->r[6], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3820u, 6u, 0x25a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea3a80; }  /* 00ea3820 JL 0xea3a80 */
    s3_instruction(c, 0x00ea3826u, 7u, 0x570248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x570u));  /* 00ea3826 MOV ECX,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea382du, 3u, 0x413c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0] * 2u);  /* 00ea382d LEA EDI,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00ea3830u, 7u, 0x54c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x54cu));  /* 00ea3830 MOV EAX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea3837u, 3u, 0x180c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3]);  /* 00ea3837 LEA ECX,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x00ea383au, 7u, 0x58c249c89ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[3]));  /* 00ea383a MOV dword ptr [ESP + 0x58c],EBX */
    s3_instruction(c, 0x00ea3841u, 7u, 0x58824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[5]));  /* 00ea3841 MOV dword ptr [ESP + 0x588],EBP */
    s3_instruction(c, 0x00ea3848u, 1u, 0x90ull, 0x0ull);
    ;  /* 00ea3848 NOP */
    s3_instruction(c, 0x00ea3849u, 7u, 0x26b48dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea3849 LEA ESI,dword ptr [ESI] */
L_00ea3850: ;
    s3_instruction(c, 0x00ea3850u, 3u, 0x51048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u))) & 0xffu);  /* 00ea3850 MOV AL,byte ptr [ECX + EDX*0x2] */
    s3_instruction(c, 0x00ea3853u, 7u, 0x56424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x564u));  /* 00ea3853 MOV EBP,dword ptr [ESP + 0x564] */
    s3_instruction(c, 0x00ea385au, 3u, 0x170488ull, 0x0ull);
    wr8((c->r[7] + c->r[2]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea385a MOV byte ptr [EDI + EDX*0x1],AL */
    s3_instruction(c, 0x00ea385du, 4u, 0x2515c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u + 0x2u))) & 0xffu);  /* 00ea385d MOV BL,byte ptr [ECX + EDX*0x2 + 0x2] */
    s3_instruction(c, 0x00ea3861u, 4u, 0x1175c88ull, 0x0ull);
    wr8((c->r[7] + c->r[2] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea3861 MOV byte ptr [EDI + EDX*0x1 + 0x1],BL */
    s3_instruction(c, 0x00ea3865u, 4u, 0x451448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u + 0x4u))) & 0xffu);  /* 00ea3865 MOV AL,byte ptr [ECX + EDX*0x2 + 0x4] */
    s3_instruction(c, 0x00ea3869u, 4u, 0x2174488ull, 0x0ull);
    wr8((c->r[7] + c->r[2] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea3869 MOV byte ptr [EDI + EDX*0x1 + 0x2],AL */
    s3_instruction(c, 0x00ea386du, 4u, 0x651448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u + 0x6u))) & 0xffu);  /* 00ea386d MOV AL,byte ptr [ECX + EDX*0x2 + 0x6] */
    s3_instruction(c, 0x00ea3871u, 4u, 0x3174488ull, 0x0ull);
    wr8((c->r[7] + c->r[2] + 0x3u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea3871 MOV byte ptr [EDI + EDX*0x1 + 0x3],AL */
    s3_instruction(c, 0x00ea3875u, 4u, 0x851448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u + 0x8u))) & 0xffu);  /* 00ea3875 MOV AL,byte ptr [ECX + EDX*0x2 + 0x8] */
    s3_instruction(c, 0x00ea3879u, 4u, 0x4174488ull, 0x0ull);
    wr8((c->r[7] + c->r[2] + 0x4u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea3879 MOV byte ptr [EDI + EDX*0x1 + 0x4],AL */
    s3_instruction(c, 0x00ea387du, 3u, 0x5c283ull, 0x0ull);
    {   /* 00ea387d ADD EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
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
    s3_instruction(c, 0x00ea3880u, 2u, 0xd53bull, 0x0ull);
    {   /* 00ea3880 CMP EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3882u, 2u, 0xcc7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea3850; }  /* 00ea3882 JLE 0xea3850 */
    s3_instruction(c, 0x00ea3884u, 7u, 0x58c249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x58cu));  /* 00ea3884 MOV EBX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea388bu, 7u, 0x58824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x588u));  /* 00ea388b MOV EBP,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea3892u, 7u, 0x5d424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5d4u));  /* 00ea3892 MOV ESI,dword ptr [ESP + 0x5d4] */
L_00ea3899: ;
    s3_instruction(c, 0x00ea3899u, 7u, 0x58824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[5]));  /* 00ea3899 MOV dword ptr [ESP + 0x588],EBP */
L_00ea38a0: ;
    s3_instruction(c, 0x00ea38a0u, 3u, 0x51048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + c->r[2] * 2u))) & 0xffu);  /* 00ea38a0 MOV AL,byte ptr [ECX + EDX*0x2] */
    s3_instruction(c, 0x00ea38a3u, 3u, 0x170488ull, 0x0ull);
    wr8((c->r[7] + c->r[2]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea38a3 MOV byte ptr [EDI + EDX*0x1],AL */
    s3_instruction(c, 0x00ea38a6u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea38a6 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea38a7u, 2u, 0xd63bull, 0x0ull);
    {   /* 00ea38a7 CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea38a9u, 2u, 0xf57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea38a0; }  /* 00ea38a9 JL 0xea38a0 */
    s3_instruction(c, 0x00ea38abu, 7u, 0x58824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x588u));  /* 00ea38ab MOV EBP,dword ptr [ESP + 0x588] */
L_00ea38b2: ;
    s3_instruction(c, 0x00ea38b2u, 3u, 0x10c383ull, 0x0ull);
    {   /* 00ea38b2 ADD EBX,0x10 */
        uint32_t a_ = c->r[3], b_ = 0x10u;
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
    s3_instruction(c, 0x00ea38b5u, 3u, 0x8c583ull, 0x0ull);
    {   /* 00ea38b5 ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea38b8u, 7u, 0x57824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x578u));  /* 00ea38b8 MOV EAX,dword ptr [ESP + 0x578] */
    s3_instruction(c, 0x00ea38bfu, 2u, 0xe83bull, 0x0ull);
    {   /* 00ea38bf CMP EBP,EAX */
        uint32_t a_ = c->r[5], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea38c1u, 6u, 0xffffff358c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea37fc; }  /* 00ea38c1 JL 0xea37fc */
    s3_instruction(c, 0x00ea38c7u, 7u, 0x57424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x574u));  /* 00ea38c7 MOV EDX,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea38ceu, 7u, 0x54c248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x54cu));  /* 00ea38ce MOV ECX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea38d5u, 7u, 0x54824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x548u));  /* 00ea38d5 MOV ESI,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea38dcu, 7u, 0x55024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x550u));  /* 00ea38dc MOV EDI,dword ptr [ESP + 0x550] */
    s3_instruction(c, 0x00ea38e3u, 7u, 0x5c024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5c0u));  /* 00ea38e3 MOV EBP,dword ptr [ESP + 0x5c0] */
    s3_instruction(c, 0x00ea38eau, 6u, 0x37cc858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x37ccu));  /* 00ea38ea MOV EAX,dword ptr [EBP + 0x37cc] */
    s3_instruction(c, 0x00ea38f0u, 7u, 0x57c249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x57cu));  /* 00ea38f0 MOV EBX,dword ptr [ESP + 0x57c] */
    s3_instruction(c, 0x00ea38f7u, 4u, 0x403448bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[0] + 0x4u));  /* 00ea38f7 MOV EAX,dword ptr [EBX + EAX*0x1 + 0x4] */
L_00ea38fb: ;
    s3_instruction(c, 0x00ea38fbu, 7u, 0x570249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x570u));  /* 00ea38fb MOV EBX,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea3902u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ea3902 ADD ECX,0x80 */
        uint32_t a_ = c->r[1], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea3908u, 6u, 0x80c681ull, 0x0ull);
    {   /* 00ea3908 ADD ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea390eu, 7u, 0x56c249c03ull, 0x0ull);
    {   /* 00ea390e ADD EBX,dword ptr [ESP + 0x56c] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[4] + 0x56cu));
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
    s3_instruction(c, 0x00ea3915u, 6u, 0x80c781ull, 0x0ull);
    {   /* 00ea3915 ADD EDI,0x80 */
        uint32_t a_ = c->r[7], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea391bu, 1u, 0x42ull, 0x0ull);
    {   /* 00ea391b INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea391cu, 7u, 0x570249c89ull, 0x0ull);
    wr32((c->r[4] + 0x570u), (uint32_t)(c->r[3]));  /* 00ea391c MOV dword ptr [ESP + 0x570],EBX */
    s3_instruction(c, 0x00ea3923u, 2u, 0xd03bull, 0x0ull);
    {   /* 00ea3923 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3925u, 6u, 0xfffffe7e8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea37a9; }  /* 00ea3925 JL 0xea37a9 */
    s3_instruction(c, 0x00ea392bu, 7u, 0x54c248c89ull, 0x0ull);
    wr32((c->r[4] + 0x54cu), (uint32_t)(c->r[1]));  /* 00ea392b MOV dword ptr [ESP + 0x54c],ECX */
    s3_instruction(c, 0x00ea3932u, 7u, 0x54824b489ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[6]));  /* 00ea3932 MOV dword ptr [ESP + 0x548],ESI */
    s3_instruction(c, 0x00ea3939u, 7u, 0x55024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x550u), (uint32_t)(c->r[7]));  /* 00ea3939 MOV dword ptr [ESP + 0x550],EDI */
    s3_instruction(c, 0x00ea3940u, 7u, 0x5c024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5c0u));  /* 00ea3940 MOV ESI,dword ptr [ESP + 0x5c0] */
    s3_instruction(c, 0x00ea3947u, 3u, 0x346e8bull, 0x0ull);
    c->r[5] = rd32((c->r[6] + 0x34u));  /* 00ea3947 MOV EBP,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00ea394au, 5u, 0xfffffd0ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea365d;  /* 00ea394a JMP 0xea365d */
L_00ea3950: ;
    s3_instruction(c, 0x00ea3950u, 7u, 0x560248c89ull, 0x0ull);
    wr32((c->r[4] + 0x560u), (uint32_t)(c->r[1]));  /* 00ea3950 MOV dword ptr [ESP + 0x560],ECX */
    s3_instruction(c, 0x00ea3957u, 4u, 0x2d548dull, 0x0ull);
    c->r[2] = (c->r[5] + c->r[5]);  /* 00ea3957 LEA EDX,dword ptr [EBP + EBP*0x1] */
    s3_instruction(c, 0x00ea395bu, 7u, 0x570248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x570u));  /* 00ea395b MOV ECX,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea3962u, 7u, 0x590249489ull, 0x0ull);
    wr32((c->r[4] + 0x590u), (uint32_t)(c->r[2]));  /* 00ea3962 MOV dword ptr [ESP + 0x590],EDX */
    s3_instruction(c, 0x00ea3969u, 7u, 0x54c24948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x54cu));  /* 00ea3969 MOV EDX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea3970u, 3u, 0x6a3c8dull, 0x0ull);
    c->r[7] = (c->r[2] + c->r[5] * 2u);  /* 00ea3970 LEA EDI,dword ptr [EDX + EBP*0x2] */
    s3_instruction(c, 0x00ea3973u, 7u, 0x58024bc89ull, 0x0ull);
    wr32((c->r[4] + 0x580u), (uint32_t)(c->r[7]));  /* 00ea3973 MOV dword ptr [ESP + 0x580],EDI */
    s3_instruction(c, 0x00ea397au, 3u, 0x17bf0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16(c->r[7]));  /* 00ea397a MOVSX EDX,word ptr [EDI] */
    s3_instruction(c, 0x00ea397du, 3u, 0x52148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[2] * 2u);  /* 00ea397d LEA EDX,dword ptr [EDX + EDX*0x2] */
    s3_instruction(c, 0x00ea3980u, 3u, 0x410c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] * 2u);  /* 00ea3980 LEA ECX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00ea3983u, 7u, 0x5a424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5a4u));  /* 00ea3983 MOV EAX,dword ptr [ESP + 0x5a4] */
    s3_instruction(c, 0x00ea398au, 5u, 0xfe6844bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[5] * 2u + 0xfffffffeu)));  /* 00ea398a MOVSX EAX,word ptr [EAX + EBP*0x2 + -0x2] */
    s3_instruction(c, 0x00ea398fu, 7u, 0x584248c89ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[1]));  /* 00ea398f MOV dword ptr [ESP + 0x584],ECX */
    s3_instruction(c, 0x00ea3996u, 4u, 0x110448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0x1u);  /* 00ea3996 LEA EAX,dword ptr [EAX + EDX*0x1 + 0x1] */
    s3_instruction(c, 0x00ea399au, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00ea399a SAR EAX,0x2 */
    s3_instruction(c, 0x00ea399du, 2u, 0x188ull, 0x0ull);
    wr8(c->r[1], (uint8_t)((uint8_t)c->r[0]));  /* 00ea399d MOV byte ptr [ECX],AL */
    s3_instruction(c, 0x00ea399fu, 4u, 0x247bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + 0x2u)));  /* 00ea399f MOVSX EAX,word ptr [EDI + 0x2] */
    s3_instruction(c, 0x00ea39a3u, 4u, 0x210548dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[2] + 0x2u);  /* 00ea39a3 LEA EDX,dword ptr [EAX + EDX*0x1 + 0x2] */
    s3_instruction(c, 0x00ea39a7u, 3u, 0x2fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 00ea39a7 SAR EDX,0x2 */
    s3_instruction(c, 0x00ea39aau, 7u, 0x56824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x568u));  /* 00ea39aa MOV EAX,dword ptr [ESP + 0x568] */
    s3_instruction(c, 0x00ea39b1u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea39b1 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea39b4u, 3u, 0x15188ull, 0x0ull);
    wr8((c->r[1] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea39b4 MOV byte ptr [ECX + 0x1],DL */
    s3_instruction(c, 0x00ea39b7u, 7u, 0x560248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x560u));  /* 00ea39b7 MOV ECX,dword ptr [ESP + 0x560] */
    s3_instruction(c, 0x00ea39beu, 2u, 0x6b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea3a2b; }  /* 00ea39be JLE 0xea3a2b */
    s3_instruction(c, 0x00ea39c0u, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 00ea39c0 MOV EDX,EDI */
    s3_instruction(c, 0x00ea39c2u, 3u, 0x2428dull, 0x0ull);
    c->r[0] = (c->r[2] + 0x2u);  /* 00ea39c2 LEA EAX,dword ptr [EDX + 0x2] */
    s3_instruction(c, 0x00ea39c5u, 4u, 0xfe72548dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[6] * 2u + 0xfffffffeu);  /* 00ea39c5 LEA EDX,dword ptr [EDX + ESI*0x2 + -0x2] */
    s3_instruction(c, 0x00ea39c9u, 7u, 0x58c249c89ull, 0x0ull);
    wr32((c->r[4] + 0x58cu), (uint32_t)(c->r[3]));  /* 00ea39c9 MOV dword ptr [ESP + 0x58c],EBX */
    s3_instruction(c, 0x00ea39d0u, 7u, 0x58824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x588u), (uint32_t)(c->r[5]));  /* 00ea39d0 MOV dword ptr [ESP + 0x588],EBP */
    s3_instruction(c, 0x00ea39d7u, 7u, 0x57024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x570u));  /* 00ea39d7 MOV EBP,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea39deu, 2u, 0xf68bull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea39de MOV ESI,ESI */
L_00ea39e0: ;
    s3_instruction(c, 0x00ea39e0u, 3u, 0x2c183ull, 0x0ull);
    {   /* 00ea39e0 ADD ECX,0x2 */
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
    s3_instruction(c, 0x00ea39e3u, 3u, 0x30bf0full, 0x0ull);
    c->r[6] = (uint32_t)(int32_t)(int16_t)(rd16(c->r[0]));  /* 00ea39e3 MOVSX ESI,word ptr [EAX] */
    s3_instruction(c, 0x00ea39e6u, 3u, 0x763c8dull, 0x0ull);
    c->r[7] = (c->r[6] + c->r[6] * 2u);  /* 00ea39e6 LEA EDI,dword ptr [ESI + ESI*0x2] */
    s3_instruction(c, 0x00ea39e9u, 4u, 0xd748dull, 0x0ull);
    c->r[6] = (c->r[5] + c->r[1]);  /* 00ea39e9 LEA ESI,dword ptr [EBP + ECX*0x1] */
    s3_instruction(c, 0x00ea39edu, 4u, 0xfe58bf0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + 0xfffffffeu)));  /* 00ea39ed MOVSX EBX,word ptr [EAX + -0x2] */
    s3_instruction(c, 0x00ea39f1u, 4u, 0x13b5c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[7] + 0x1u);  /* 00ea39f1 LEA EBX,dword ptr [EBX + EDI*0x1 + 0x1] */
    s3_instruction(c, 0x00ea39f5u, 3u, 0x2fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x2u);  /* 00ea39f5 SAR EBX,0x2 */
    s3_instruction(c, 0x00ea39f8u, 2u, 0x1e88ull, 0x0ull);
    wr8(c->r[6], (uint8_t)((uint8_t)c->r[3]));  /* 00ea39f8 MOV byte ptr [ESI],BL */
    s3_instruction(c, 0x00ea39fau, 4u, 0x258bf0full, 0x0ull);
    c->r[3] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + 0x2u)));  /* 00ea39fa MOVSX EBX,word ptr [EAX + 0x2] */
    s3_instruction(c, 0x00ea39feu, 4u, 0x23b5c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[7] + 0x2u);  /* 00ea39fe LEA EBX,dword ptr [EBX + EDI*0x1 + 0x2] */
    s3_instruction(c, 0x00ea3a02u, 3u, 0x2fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x2u);  /* 00ea3a02 SAR EBX,0x2 */
    s3_instruction(c, 0x00ea3a05u, 3u, 0x15e88ull, 0x0ull);
    wr8((c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea3a05 MOV byte ptr [ESI + 0x1],BL */
    s3_instruction(c, 0x00ea3a08u, 3u, 0x2c083ull, 0x0ull);
    {   /* 00ea3a08 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x00ea3a0bu, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea3a0b CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3a0du, 2u, 0xd17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea39e0; }  /* 00ea3a0d JL 0xea39e0 */
    s3_instruction(c, 0x00ea3a0fu, 7u, 0x58424b489ull, 0x0ull);
    wr32((c->r[4] + 0x584u), (uint32_t)(c->r[6]));  /* 00ea3a0f MOV dword ptr [ESP + 0x584],ESI */
    s3_instruction(c, 0x00ea3a16u, 7u, 0x58c249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x58cu));  /* 00ea3a16 MOV EBX,dword ptr [ESP + 0x58c] */
    s3_instruction(c, 0x00ea3a1du, 7u, 0x58824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x588u));  /* 00ea3a1d MOV EBP,dword ptr [ESP + 0x588] */
    s3_instruction(c, 0x00ea3a24u, 7u, 0x5d424b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5d4u));  /* 00ea3a24 MOV ESI,dword ptr [ESP + 0x5d4] */
L_00ea3a2b: ;
    s3_instruction(c, 0x00ea3a2bu, 7u, 0x59424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x594u));  /* 00ea3a2b MOV EAX,dword ptr [ESP + 0x594] */
    s3_instruction(c, 0x00ea3a32u, 7u, 0x59024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x590u));  /* 00ea3a32 MOV EDI,dword ptr [ESP + 0x590] */
    s3_instruction(c, 0x00ea3a39u, 5u, 0xfe3854bf0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[7] + 0xfffffffeu)));  /* 00ea3a39 MOVSX EDX,word ptr [EAX + EDI*0x1 + -0x2] */
    s3_instruction(c, 0x00ea3a3eu, 3u, 0x52148dull, 0x0ull);
    c->r[2] = (c->r[2] + c->r[2] * 2u);  /* 00ea3a3e LEA EDX,dword ptr [EDX + EDX*0x2] */
    s3_instruction(c, 0x00ea3a41u, 5u, 0xfc3844bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[7] + 0xfffffffcu)));  /* 00ea3a41 MOVSX EAX,word ptr [EAX + EDI*0x1 + -0x4] */
    s3_instruction(c, 0x00ea3a46u, 4u, 0x110448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] + 0x1u);  /* 00ea3a46 LEA EAX,dword ptr [EAX + EDX*0x1 + 0x1] */
    s3_instruction(c, 0x00ea3a4au, 3u, 0x2f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 00ea3a4a SAR EAX,0x2 */
    s3_instruction(c, 0x00ea3a4du, 7u, 0x584248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x584u));  /* 00ea3a4d MOV ECX,dword ptr [ESP + 0x584] */
    s3_instruction(c, 0x00ea3a54u, 3u, 0x24188ull, 0x0ull);
    wr8((c->r[1] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea3a54 MOV byte ptr [ECX + 0x2],AL */
    s3_instruction(c, 0x00ea3a57u, 7u, 0x54824848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x548u));  /* 00ea3a57 MOV EAX,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea3a5eu, 4u, 0x3804bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[0] + c->r[7])));  /* 00ea3a5e MOVSX EAX,word ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x00ea3a62u, 4u, 0x210548dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[2] + 0x2u);  /* 00ea3a62 LEA EDX,dword ptr [EAX + EDX*0x1 + 0x2] */
    s3_instruction(c, 0x00ea3a66u, 3u, 0x2fac1ull, 0x0ull);
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 00ea3a66 SAR EDX,0x2 */
    s3_instruction(c, 0x00ea3a69u, 3u, 0x35188ull, 0x0ull);
    wr8((c->r[1] + 0x3u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea3a69 MOV byte ptr [ECX + 0x3],DL */
    s3_instruction(c, 0x00ea3a6cu, 5u, 0xfffffe41e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea38b2;  /* 00ea3a6c JMP 0xea38b2 */
L_00ea3a80: ;
    s3_instruction(c, 0x00ea3a80u, 7u, 0x570248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x570u));  /* 00ea3a80 MOV ECX,dword ptr [ESP + 0x570] */
    s3_instruction(c, 0x00ea3a87u, 3u, 0x413c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0] * 2u);  /* 00ea3a87 LEA EDI,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x00ea3a8au, 7u, 0x54c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x54cu));  /* 00ea3a8a MOV EAX,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea3a91u, 3u, 0x180c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3]);  /* 00ea3a91 LEA ECX,dword ptr [EAX + EBX*0x1] */
    s3_instruction(c, 0x00ea3a94u, 5u, 0xfffffe00e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3899;  /* 00ea3a94 JMP 0xea3899 */
L_00ea3aa0: ;
    s3_instruction(c, 0x00ea3aa0u, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 00ea3aa0 MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00ea3aa3u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea3aa3 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3aa6u, 6u, 0xfffffbf7850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea36a3; }  /* 00ea3aa6 JNE 0xea36a3 */
    s3_instruction(c, 0x00ea3aacu, 7u, 0x598248cffull, 0x0ull);
    {   /* 00ea3aac DEC dword ptr [ESP + 0x598] */
        uint32_t ad_ = (c->r[4] + 0x598u);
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
    s3_instruction(c, 0x00ea3ab3u, 6u, 0x37c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x37c0u));  /* 00ea3ab3 MOV EAX,dword ptr [ESI + 0x37c0] */
    s3_instruction(c, 0x00ea3ab9u, 5u, 0xfffffbf2e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea36b0;  /* 00ea3ab9 JMP 0xea36b0 */
L_00ea3ac0: ;
    s3_instruction(c, 0x00ea3ac0u, 7u, 0x5a024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5a0u));  /* 00ea3ac0 MOV EAX,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea3ac7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea3ac7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3ac9u, 6u, 0xfffffb9b840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea366a; }  /* 00ea3ac9 JE 0xea366a */
    s3_instruction(c, 0x00ea3acfu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ea3acf CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3ad2u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea3adb; }  /* 00ea3ad2 JNE 0xea3adb */
    s3_instruction(c, 0x00ea3ad4u, 7u, 0x5982484ffull, 0x0ull);
    {   /* 00ea3ad4 INC dword ptr [ESP + 0x598] */
        uint32_t ad_ = (c->r[4] + 0x598u);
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
L_00ea3adb: ;
    s3_instruction(c, 0x00ea3adbu, 7u, 0x53424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x534u));  /* 00ea3adb MOV EDX,dword ptr [ESP + 0x534] */
    s3_instruction(c, 0x00ea3ae2u, 7u, 0x53c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x53cu));  /* 00ea3ae2 MOV EAX,dword ptr [ESP + 0x53c] */
    s3_instruction(c, 0x00ea3ae9u, 2u, 0xd03bull, 0x0ull);
    {   /* 00ea3ae9 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3aebu, 6u, 0xfffffba98d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea369a; }  /* 00ea3aeb JGE 0xea369a */
    s3_instruction(c, 0x00ea3af1u, 7u, 0x53824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x538u));  /* 00ea3af1 MOV EBP,dword ptr [ESP + 0x538] */
    s3_instruction(c, 0x00ea3af8u, 2u, 0xfa8bull, 0x0ull);
    c->r[7] = c->r[2];  /* 00ea3af8 MOV EDI,EDX */
    s3_instruction(c, 0x00ea3afau, 3u, 0x5e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x5u);  /* 00ea3afa SHL EDI,0x5 */
L_00ea3afd: ;
    s3_instruction(c, 0x00ea3afdu, 7u, 0x530248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x530u));  /* 00ea3afd MOV ECX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea3b04u, 2u, 0xcd3bull, 0x0ull);
    {   /* 00ea3b04 CMP ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3b06u, 2u, 0x5a7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea3b62; }  /* 00ea3b06 JGE 0xea3b62 */
    s3_instruction(c, 0x00ea3b08u, 3u, 0x3b048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[7]);  /* 00ea3b08 LEA EAX,dword ptr [EBX + EDI*0x1] */
    s3_instruction(c, 0x00ea3b0bu, 7u, 0x59824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x598u));  /* 00ea3b0b MOV ESI,dword ptr [ESP + 0x598] */
    s3_instruction(c, 0x00ea3b12u, 7u, 0x54424bc89ull, 0x0ull);
    wr32((c->r[4] + 0x544u), (uint32_t)(c->r[7]));  /* 00ea3b12 MOV dword ptr [ESP + 0x544],EDI */
    s3_instruction(c, 0x00ea3b19u, 7u, 0x5c024bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x5c0u));  /* 00ea3b19 MOV EDI,dword ptr [ESP + 0x5c0] */
    s3_instruction(c, 0x00ea3b20u, 7u, 0x540249c89ull, 0x0ull);
    wr32((c->r[4] + 0x540u), (uint32_t)(c->r[3]));  /* 00ea3b20 MOV dword ptr [ESP + 0x540],EBX */
    s3_instruction(c, 0x00ea3b27u, 2u, 0xf68bull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea3b27 MOV ESI,ESI */
    s3_instruction(c, 0x00ea3b29u, 7u, 0x27bc8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea3b29 LEA EDI,dword ptr [EDI] */
L_00ea3b30: ;
    s3_instruction(c, 0x00ea3b30u, 3u, 0x81c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[0] + c->r[1]))) & 0xffu);  /* 00ea3b30 MOV BL,byte ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00ea3b33u, 2u, 0xea8bull, 0x0ull);
    c->r[5] = c->r[2];  /* 00ea3b33 MOV EBP,EDX */
    s3_instruction(c, 0x00ea3b35u, 4u, 0x3c6faf0full, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], rd32((c->r[7] + 0x3cu)));  /* 00ea3b35 IMUL EBP,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea3b39u, 2u, 0xee03ull, 0x0ull);
    {   /* 00ea3b39 ADD EBP,ESI */
        uint32_t a_ = c->r[5], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3b3bu, 4u, 0x4d5c88ull, 0x0ull);
    wr8((c->r[5] + c->r[1] * 2u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea3b3b MOV byte ptr [EBP + ECX*0x2],BL */
    s3_instruction(c, 0x00ea3b3fu, 3u, 0x2c183ull, 0x0ull);
    {   /* 00ea3b3f ADD ECX,0x2 */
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
    s3_instruction(c, 0x00ea3b42u, 7u, 0x53824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x538u));  /* 00ea3b42 MOV EBP,dword ptr [ESP + 0x538] */
    s3_instruction(c, 0x00ea3b49u, 2u, 0xcd3bull, 0x0ull);
    {   /* 00ea3b49 CMP ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3b4bu, 2u, 0xe37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3b30; }  /* 00ea3b4b JL 0xea3b30 */
    s3_instruction(c, 0x00ea3b4du, 7u, 0x54424bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x544u));  /* 00ea3b4d MOV EDI,dword ptr [ESP + 0x544] */
    s3_instruction(c, 0x00ea3b54u, 7u, 0x540249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x540u));  /* 00ea3b54 MOV EBX,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea3b5bu, 7u, 0x53c24848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x53cu));  /* 00ea3b5b MOV EAX,dword ptr [ESP + 0x53c] */
L_00ea3b62: ;
    s3_instruction(c, 0x00ea3b62u, 3u, 0x20c783ull, 0x0ull);
    {   /* 00ea3b62 ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea3b65u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea3b65 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3b66u, 2u, 0xd03bull, 0x0ull);
    {   /* 00ea3b66 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3b68u, 2u, 0x937cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3afd; }  /* 00ea3b68 JL 0xea3afd */
    s3_instruction(c, 0x00ea3b6au, 7u, 0x5c024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5c0u));  /* 00ea3b6a MOV ESI,dword ptr [ESP + 0x5c0] */
    s3_instruction(c, 0x00ea3b71u, 3u, 0x346e8bull, 0x0ull);
    c->r[5] = rd32((c->r[6] + 0x34u));  /* 00ea3b71 MOV EBP,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00ea3b74u, 5u, 0xfffffb21e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea369a;  /* 00ea3b74 JMP 0xea369a */
L_00ea3b80: ;
    s3_instruction(c, 0x00ea3b80u, 7u, 0x57424ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x574u));  /* 00ea3b80 MOV EBP,dword ptr [ESP + 0x574] */
    s3_instruction(c, 0x00ea3b87u, 4u, 0x56c8dull, 0x0ull);
    c->r[5] = (c->r[5] + c->r[0]);  /* 00ea3b87 LEA EBP,dword ptr [EBP + EAX*0x1] */
    s3_instruction(c, 0x00ea3b8bu, 7u, 0x55824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x558u), (uint32_t)(c->r[5]));  /* 00ea3b8b MOV dword ptr [ESP + 0x558],EBP */
    s3_instruction(c, 0x00ea3b92u, 7u, 0x54c24ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x54cu));  /* 00ea3b92 MOV EBP,dword ptr [ESP + 0x54c] */
    s3_instruction(c, 0x00ea3b99u, 4u, 0x156c8dull, 0x0ull);
    c->r[5] = (c->r[5] + c->r[2]);  /* 00ea3b99 LEA EBP,dword ptr [EBP + EDX*0x1] */
    s3_instruction(c, 0x00ea3b9du, 5u, 0xfffff9fde9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea359f;  /* 00ea3b9d JMP 0xea359f */
L_00ea3bb0: ;
    s3_instruction(c, 0x00ea3bb0u, 7u, 0x5a024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5a0u));  /* 00ea3bb0 MOV EDX,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea3bb7u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea3bb7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3bb9u, 6u, 0xfffffaf18f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { RECOMP_BACKEDGE(c); goto L_00ea36b0; }  /* 00ea3bb9 JG 0xea36b0 */
    s3_instruction(c, 0x00ea3bbfu, 5u, 0xfffff513e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea30d7;  /* 00ea3bbf JMP 0xea30d7 */
L_00ea3bd0: ;
    s3_instruction(c, 0x00ea3bd0u, 3u, 0x74468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x74u));  /* 00ea3bd0 MOV EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00ea3bd3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea3bd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3bd5u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3bec; }  /* 00ea3bd5 JE 0xea3bec */
    s3_instruction(c, 0x00ea3bd7u, 3u, 0x54568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x54u));  /* 00ea3bd7 MOV EDX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x00ea3bdau, 3u, 0xff4a8dull, 0x0ull);
    c->r[1] = (c->r[2] + 0xffffffffu);  /* 00ea3bda LEA ECX,dword ptr [EDX + -0x1] */
    s3_instruction(c, 0x00ea3bddu, 7u, 0x5c424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c4u));  /* 00ea3bdd MOV EAX,dword ptr [ESP + 0x5c4] */
    s3_instruction(c, 0x00ea3be4u, 3u, 0x38483bull, 0x0ull);
    {   /* 00ea3be4 CMP ECX,dword ptr [EAX + 0x38] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x38u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3be7u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3bec; }  /* 00ea3be7 JE 0xea3bec */
    s3_instruction(c, 0x00ea3be9u, 3u, 0x30568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x30u));  /* 00ea3be9 MOV EDX,dword ptr [ESI + 0x30] */
L_00ea3bec: ;
    s3_instruction(c, 0x00ea3becu, 6u, 0xfffd81ull, 0x0ull);
    {   /* 00ea3bec CMP EBP,0xff */
        uint32_t a_ = c->r[5], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3bf2u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3c60; }  /* 00ea3bf2 JE 0xea3c60 */
L_00ea3bf4: ;
    s3_instruction(c, 0x00ea3bf4u, 3u, 0x30563bull, 0x0ull);
    {   /* 00ea3bf4 CMP EDX,dword ptr [ESI + 0x30] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[6] + 0x30u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3bf7u, 2u, 0x457dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea3c3e; }  /* 00ea3bf7 JGE 0xea3c3e */
    s3_instruction(c, 0x00ea3bf9u, 2u, 0xeb8bull, 0x0ull);
    c->r[5] = c->r[3];  /* 00ea3bf9 MOV EBP,EBX */
    s3_instruction(c, 0x00ea3bfbu, 2u, 0xda8bull, 0x0ull);
    c->r[3] = c->r[2];  /* 00ea3bfb MOV EBX,EDX */
    s3_instruction(c, 0x00ea3bfdu, 7u, 0x59824bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x598u));  /* 00ea3bfd MOV EDI,dword ptr [ESP + 0x598] */
    s3_instruction(c, 0x00ea3c04u, 6u, 0xb68dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea3c04 LEA ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00ea3c0au, 6u, 0xbf8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea3c0a LEA EDI,dword ptr [EDI] */
L_00ea3c10: ;
    s3_instruction(c, 0x00ea3c10u, 3u, 0x243489ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[6]));  /* 00ea3c10 MOV dword ptr [ESP],ESI */
    s3_instruction(c, 0x00ea3c13u, 7u, 0x53024848dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x530u);  /* 00ea3c13 LEA EAX,dword ptr [ESP + 0x530] */
    s3_instruction(c, 0x00ea3c1au, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00ea3c1a MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00ea3c1eu, 4u, 0x8245c89ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[3]));  /* 00ea3c1e MOV dword ptr [ESP + 0x8],EBX */
    s3_instruction(c, 0x00ea3c22u, 4u, 0xc247c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[7]));  /* 00ea3c22 MOV dword ptr [ESP + 0xc],EDI */
    s3_instruction(c, 0x00ea3c26u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea3c26 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea3c2au, 5u, 0xe71e8ull, 0x0ull);
    {   /* 00ea3c2a CALL 0xea4aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea3c2fu);
        CALL_FN(00ea4aa0);
    }
    s3_verify_return(c, 0x00ea3c2fu);
    s3_instruction(c, 0x00ea3c2fu, 3u, 0x34468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 00ea3c2f MOV EAX,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x00ea3c32u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ea3c32 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3c35u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3c49; }  /* 00ea3c35 JE 0xea3c49 */
L_00ea3c37: ;
    s3_instruction(c, 0x00ea3c37u, 1u, 0x47ull, 0x0ull);
    {   /* 00ea3c37 INC EDI */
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
L_00ea3c38: ;
    s3_instruction(c, 0x00ea3c38u, 1u, 0x43ull, 0x0ull);
    {   /* 00ea3c38 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3c39u, 3u, 0x305e3bull, 0x0ull);
    {   /* 00ea3c39 CMP EBX,dword ptr [ESI + 0x30] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x30u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3c3cu, 2u, 0xd27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3c10; }  /* 00ea3c3c JL 0xea3c10 */
L_00ea3c3e: ;
    s3_instruction(c, 0x00ea3c3eu, 6u, 0x5acc481ull, 0x0ull);
    {   /* 00ea3c3e ADD ESP,0x5ac */
        uint32_t a_ = c->r[4], b_ = 0x5acu;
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
    s3_instruction(c, 0x00ea3c44u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea3c44 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea3c45u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea3c45 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea3c46u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea3c46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea3c47u, 1u, 0x5full, 0x0ull);
    {   /* 00ea3c47 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea3c48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea3c48 RET */
L_00ea3c49: ;
    s3_instruction(c, 0x00ea3c49u, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 00ea3c49 MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00ea3c4cu, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea3c4c CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3c4fu, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3c37; }  /* 00ea3c4f JNE 0xea3c37 */
    s3_instruction(c, 0x00ea3c51u, 1u, 0x4full, 0x0ull);
    {   /* 00ea3c51 DEC EDI */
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
    s3_instruction(c, 0x00ea3c52u, 2u, 0xe4ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3c38;  /* 00ea3c52 JMP 0xea3c38 */
L_00ea3c60: ;
    s3_instruction(c, 0x00ea3c60u, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 00ea3c60 MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00ea3c63u, 5u, 0xff3dull, 0x0ull);
    {   /* 00ea3c63 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3c68u, 2u, 0x8a75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3bf4; }  /* 00ea3c68 JNE 0xea3bf4 */
    s3_instruction(c, 0x00ea3c6au, 2u, 0xd2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3c3e;  /* 00ea3c6a JMP 0xea3c3e */
L_00ea3c6c: ;
    s3_instruction(c, 0x00ea3c6cu, 5u, 0x3b9ull, 0x0ull);
    c->r[1] = 0x3u;  /* 00ea3c6c MOV ECX,0x3 */
    s3_instruction(c, 0x00ea3c71u, 5u, 0xfffff446e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea30bc;  /* 00ea3c71 JMP 0xea30bc */
L_00ea3c80: ;
    s3_instruction(c, 0x00ea3c80u, 5u, 0x3baull, 0x0ull);
    c->r[2] = 0x3u;  /* 00ea3c80 MOV EDX,0x3 */
    s3_instruction(c, 0x00ea3c85u, 5u, 0xfffff411e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea309b;  /* 00ea3c85 JMP 0xea309b */
L_00ea3c90: ;
    s3_instruction(c, 0x00ea3c90u, 3u, 0x58468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x58u));  /* 00ea3c90 MOV EAX,dword ptr [ESI + 0x58] */
    s3_instruction(c, 0x00ea3c93u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea3c93 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3c96u, 6u, 0xfffff3d8850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3074; }  /* 00ea3c96 JNE 0xea3074 */
    s3_instruction(c, 0x00ea3c9cu, 7u, 0x5c424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5c4u));  /* 00ea3c9c MOV EAX,dword ptr [ESP + 0x5c4] */
    s3_instruction(c, 0x00ea3ca3u, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00ea3ca3 MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00ea3ca6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea3ca6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3ca8u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea3cb7; }  /* 00ea3ca8 JNE 0xea3cb7 */
    s3_instruction(c, 0x00ea3caau, 8u, 0x200000598248483ull, 0x0ull);
    {   /* 00ea3caa ADD dword ptr [ESP + 0x598],0x2 */
        uint32_t ad_ = (c->r[4] + 0x598u);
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
    s3_instruction(c, 0x00ea3cb2u, 5u, 0xfffff3bde9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3074;  /* 00ea3cb2 JMP 0xea3074 */
L_00ea3cb7: ;
    s3_instruction(c, 0x00ea3cb7u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea3cb7 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3cbau, 6u, 0xfffff3b4850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3074; }  /* 00ea3cba JNE 0xea3074 */
    s3_instruction(c, 0x00ea3cc0u, 7u, 0x5982484ffull, 0x0ull);
    {   /* 00ea3cc0 INC dword ptr [ESP + 0x598] */
        uint32_t ad_ = (c->r[4] + 0x598u);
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
    s3_instruction(c, 0x00ea3cc7u, 5u, 0xfffff3a8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3074;  /* 00ea3cc7 JMP 0xea3074 */
L_00ea3ccc: ;
    s3_instruction(c, 0x00ea3cccu, 6u, 0x37b8968bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x37b8u));  /* 00ea3ccc MOV EDX,dword ptr [ESI + 0x37b8] */
    s3_instruction(c, 0x00ea3cd2u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 00ea3cd2 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3cd5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3ce2; }  /* 00ea3cd5 JE 0xea3ce2 */
    s3_instruction(c, 0x00ea3cd7u, 6u, 0x37bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x37bcu));  /* 00ea3cd7 MOV EAX,dword ptr [ESI + 0x37bc] */
    s3_instruction(c, 0x00ea3cddu, 5u, 0xfffff2e3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2fc5;  /* 00ea3cdd JMP 0xea2fc5 */
L_00ea3ce2: ;
    s3_instruction(c, 0x00ea3ce2u, 6u, 0x37bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x37bcu));  /* 00ea3ce2 MOV EAX,dword ptr [ESI + 0x37bc] */
    s3_instruction(c, 0x00ea3ce8u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea3ce8 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3cebu, 6u, 0xfffff2d4850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea2fc5; }  /* 00ea3ceb JNE 0xea2fc5 */
    s3_instruction(c, 0x00ea3cf1u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea3cf1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3cf3u, 7u, 0x548248c89ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[1]));  /* 00ea3cf3 MOV dword ptr [ESP + 0x548],ECX */
    s3_instruction(c, 0x00ea3cfau, 6u, 0x37c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x37c0u));  /* 00ea3cfa MOV ECX,dword ptr [ESI + 0x37c0] */
    s3_instruction(c, 0x00ea3d00u, 3u, 0xff698dull, 0x0ull);
    c->r[5] = (c->r[1] + 0xffffffffu);  /* 00ea3d00 LEA EBP,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x00ea3d03u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea3d03 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3d05u, 2u, 0x7074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3d77; }  /* 00ea3d05 JE 0xea3d77 */
    s3_instruction(c, 0x00ea3d07u, 6u, 0x37cc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x37ccu));  /* 00ea3d07 MOV ECX,dword ptr [ESI + 0x37cc] */
    s3_instruction(c, 0x00ea3d0du, 7u, 0x54824b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x548u));  /* 00ea3d0d MOV ESI,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea3d14u, 7u, 0x550248c89ull, 0x0ull);
    wr32((c->r[4] + 0x550u), (uint32_t)(c->r[1]));  /* 00ea3d14 MOV dword ptr [ESP + 0x550],ECX */
    s3_instruction(c, 0x00ea3d1bu, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 00ea3d1b MOV ECX,EBP */
    s3_instruction(c, 0x00ea3d1du, 3u, 0x4e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 00ea3d1d SHL ECX,0x4 */
    s3_instruction(c, 0x00ea3d20u, 7u, 0x544249489ull, 0x0ull);
    wr32((c->r[4] + 0x544u), (uint32_t)(c->r[2]));  /* 00ea3d20 MOV dword ptr [ESP + 0x544],EDX */
    s3_instruction(c, 0x00ea3d27u, 7u, 0x540249c89ull, 0x0ull);
    wr32((c->r[4] + 0x540u), (uint32_t)(c->r[3]));  /* 00ea3d27 MOV dword ptr [ESP + 0x540],EBX */
    s3_instruction(c, 0x00ea3d2eu, 7u, 0x550249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x550u));  /* 00ea3d2e MOV EBX,dword ptr [ESP + 0x550] */
    s3_instruction(c, 0x00ea3d35u, 4u, 0x26748dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea3d35 LEA ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00ea3d39u, 7u, 0x27bc8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea3d39 LEA EDI,dword ptr [EDI] */
L_00ea3d40: ;
    s3_instruction(c, 0x00ea3d40u, 4u, 0x419548bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + c->r[3] + 0x4u));  /* 00ea3d40 MOV EDX,dword ptr [ECX + EBX*0x1 + 0x4] */
    s3_instruction(c, 0x00ea3d44u, 1u, 0x4dull, 0x0ull);
    {   /* 00ea3d44 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3d45u, 5u, 0x81954af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[1] + c->r[3] + 0x8u)));  /* 00ea3d45 IMUL EDX,dword ptr [ECX + EBX*0x1 + 0x8] */
    s3_instruction(c, 0x00ea3d4au, 2u, 0xf203ull, 0x0ull);
    {   /* 00ea3d4a ADD ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea3d4cu, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00ea3d4c ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00ea3d4fu, 3u, 0xfffd83ull, 0x0ull);
    {   /* 00ea3d4f CMP EBP,-0x1 */
        uint32_t a_ = c->r[5], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3d52u, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3d40; }  /* 00ea3d52 JNE 0xea3d40 */
    s3_instruction(c, 0x00ea3d54u, 7u, 0x54824b489ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[6]));  /* 00ea3d54 MOV dword ptr [ESP + 0x548],ESI */
    s3_instruction(c, 0x00ea3d5bu, 7u, 0x54424948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x544u));  /* 00ea3d5b MOV EDX,dword ptr [ESP + 0x544] */
    s3_instruction(c, 0x00ea3d62u, 7u, 0x540249c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x540u));  /* 00ea3d62 MOV EBX,dword ptr [ESP + 0x540] */
    s3_instruction(c, 0x00ea3d69u, 7u, 0x5d424bc8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x5d4u));  /* 00ea3d69 MOV EDI,dword ptr [ESP + 0x5d4] */
    s3_instruction(c, 0x00ea3d70u, 7u, 0x5c024b48bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5c0u));  /* 00ea3d70 MOV ESI,dword ptr [ESP + 0x5c0] */
L_00ea3d77: ;
    s3_instruction(c, 0x00ea3d77u, 7u, 0x548248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x548u));  /* 00ea3d77 MOV ECX,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea3d7eu, 3u, 0x6e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x6u);  /* 00ea3d7e SHL ECX,0x6 */
    s3_instruction(c, 0x00ea3d81u, 7u, 0x5a4248c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a4u), (uint32_t)(c->r[1]));  /* 00ea3d81 MOV dword ptr [ESP + 0x5a4],ECX */
    s3_instruction(c, 0x00ea3d88u, 6u, 0x4dec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4decu));  /* 00ea3d88 MOV ECX,dword ptr [ESI + 0x4dec] */
    s3_instruction(c, 0x00ea3d8eu, 7u, 0x5a0248c89ull, 0x0ull);
    wr32((c->r[4] + 0x5a0u), (uint32_t)(c->r[1]));  /* 00ea3d8e MOV dword ptr [ESP + 0x5a0],ECX */
    s3_instruction(c, 0x00ea3d95u, 7u, 0x5cc248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x5ccu));  /* 00ea3d95 MOV ECX,dword ptr [ESP + 0x5cc] */
    s3_instruction(c, 0x00ea3d9cu, 3u, 0x90c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1]);  /* 00ea3d9c LEA ECX,dword ptr [ECX + ECX*0x1] */
    s3_instruction(c, 0x00ea3d9fu, 8u, 0x5a4248caf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[4] + 0x5a4u)));  /* 00ea3d9f IMUL ECX,dword ptr [ESP + 0x5a4] */
    s3_instruction(c, 0x00ea3da7u, 7u, 0x5a024ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x5a0u));  /* 00ea3da7 MOV EBP,dword ptr [ESP + 0x5a0] */
    s3_instruction(c, 0x00ea3daeu, 3u, 0x44d03ull, 0x0ull);
    {   /* 00ea3dae ADD ECX,dword ptr [EBP + 0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x4u));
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
    s3_instruction(c, 0x00ea3db1u, 7u, 0x54824ac8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x548u));  /* 00ea3db1 MOV EBP,dword ptr [ESP + 0x548] */
    s3_instruction(c, 0x00ea3db8u, 3u, 0x8e5c1ull, 0x0ull);
    c->r[5] = shl32_f(c, c->r[5], 0x8u);  /* 00ea3db8 SHL EBP,0x8 */
    s3_instruction(c, 0x00ea3dbbu, 7u, 0x550248c89ull, 0x0ull);
    wr32((c->r[4] + 0x550u), (uint32_t)(c->r[1]));  /* 00ea3dbb MOV dword ptr [ESP + 0x550],ECX */
    s3_instruction(c, 0x00ea3dc2u, 2u, 0xe903ull, 0x0ull);
    {   /* 00ea3dc2 ADD EBP,ECX */
        uint32_t a_ = c->r[5], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3dc4u, 7u, 0x54824ac89ull, 0x0ull);
    wr32((c->r[4] + 0x548u), (uint32_t)(c->r[5]));  /* 00ea3dc4 MOV dword ptr [ESP + 0x548],EBP */
    s3_instruction(c, 0x00ea3dcbu, 5u, 0xfffff207e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea2fd7;  /* 00ea3dcb JMP 0xea2fd7 */
}
void fn_00ea3dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ea3dd0u, 1u, 0x57ull, 0x0ull);
    {   /* 00ea3dd0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea3dd1u, 1u, 0x56ull, 0x0ull);
    {   /* 00ea3dd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea3dd2u, 1u, 0x55ull, 0x0ull);
    {   /* 00ea3dd2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea3dd3u, 1u, 0x53ull, 0x0ull);
    {   /* 00ea3dd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea3dd4u, 3u, 0x64ec83ull, 0x0ull);
    {   /* 00ea3dd4 SUB ESP,0x64 */
        uint32_t a_ = c->r[4], b_ = 0x64u;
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
    s3_instruction(c, 0x00ea3dd7u, 4u, 0x78245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x78u));  /* 00ea3dd7 MOV EBX,dword ptr [ESP + 0x78] */
    s3_instruction(c, 0x00ea3ddbu, 4u, 0x7c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x7cu));  /* 00ea3ddb MOV EDI,dword ptr [ESP + 0x7c] */
    s3_instruction(c, 0x00ea3ddfu, 7u, 0x8024948bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x80u));  /* 00ea3ddf MOV EDX,dword ptr [ESP + 0x80] */
    s3_instruction(c, 0x00ea3de6u, 7u, 0x8424848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x84u));  /* 00ea3de6 MOV EAX,dword ptr [ESP + 0x84] */
    s3_instruction(c, 0x00ea3dedu, 7u, 0x88248c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x88u));  /* 00ea3ded MOV ECX,dword ptr [ESP + 0x88] */
    s3_instruction(c, 0x00ea3df4u, 6u, 0x4834ab8bull, 0x0ull);
    c->r[5] = rd32((c->r[3] + 0x4834u));  /* 00ea3df4 MOV EBP,dword ptr [EBX + 0x4834] */
    s3_instruction(c, 0x00ea3dfau, 3u, 0x4738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x4u);  /* 00ea3dfa LEA ESI,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00ea3dfdu, 3u, 0x243489ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[6]));  /* 00ea3dfd MOV dword ptr [ESP],ESI */
    s3_instruction(c, 0x00ea3e00u, 3u, 0x24738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x24u));  /* 00ea3e00 MOV ESI,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x00ea3e03u, 4u, 0x4244c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[1]));  /* 00ea3e03 MOV dword ptr [ESP + 0x4],ECX */
    s3_instruction(c, 0x00ea3e07u, 4u, 0x8244c89ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[1]));  /* 00ea3e07 MOV dword ptr [ESP + 0x8],ECX */
    s3_instruction(c, 0x00ea3e0bu, 4u, 0xc245489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[2]));  /* 00ea3e0b MOV dword ptr [ESP + 0xc],EDX */
    s3_instruction(c, 0x00ea3e0fu, 3u, 0x284b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x28u));  /* 00ea3e0f MOV ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00ea3e12u, 3u, 0x2c578dull, 0x0ull);
    c->r[2] = (c->r[7] + 0x2cu);  /* 00ea3e12 LEA EDX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00ea3e15u, 4u, 0x10244489ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[0]));  /* 00ea3e15 MOV dword ptr [ESP + 0x10],EAX */
    s3_instruction(c, 0x00ea3e19u, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 00ea3e19 MOV EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00ea3e1cu, 4u, 0x14244489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[0]));  /* 00ea3e1c MOV dword ptr [ESP + 0x14],EAX */
    s3_instruction(c, 0x00ea3e20u, 3u, 0x3c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3cu));  /* 00ea3e20 MOV EAX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea3e23u, 4u, 0x18244489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[0]));  /* 00ea3e23 MOV dword ptr [ESP + 0x18],EAX */
    s3_instruction(c, 0x00ea3e27u, 3u, 0x20438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x20u));  /* 00ea3e27 MOV EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x00ea3e2au, 4u, 0x1c244489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[0]));  /* 00ea3e2a MOV dword ptr [ESP + 0x1c],EAX */
    s3_instruction(c, 0x00ea3e2eu, 4u, 0x3024448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x30u);  /* 00ea3e2e LEA EAX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea3e32u, 4u, 0x20247489ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[6]));  /* 00ea3e32 MOV dword ptr [ESP + 0x20],ESI */
    s3_instruction(c, 0x00ea3e36u, 4u, 0x24244c89ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[1]));  /* 00ea3e36 MOV dword ptr [ESP + 0x24],ECX */
    s3_instruction(c, 0x00ea3e3au, 4u, 0x28245489ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(c->r[2]));  /* 00ea3e3a MOV dword ptr [ESP + 0x28],EDX */
    s3_instruction(c, 0x00ea3e3eu, 4u, 0x2c244489ull, 0x0ull);
    wr32((c->r[4] + 0x2cu), (uint32_t)(c->r[0]));  /* 00ea3e3e MOV dword ptr [ESP + 0x2c],EAX */
    s3_instruction(c, 0x00ea3e42u, 5u, 0xffffd1b9e8ull, 0x0ull);
    {   /* 00ea3e42 CALL 0xea1000 */
        c->r[4] -= 4; wr32(c->r[4], 0xea3e47u);
        CALL_FN(00ea1000);
    }
    s3_verify_return(c, 0x00ea3e47u);
    s3_instruction(c, 0x00ea3e47u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea3e47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3e49u, 6u, 0x221850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea4070; }  /* 00ea3e49 JNE 0xea4070 */
    s3_instruction(c, 0x00ea3e4fu, 3u, 0x34738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x34u));  /* 00ea3e4f MOV ESI,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00ea3e52u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 00ea3e52 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3e55u, 6u, 0x2b5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4110; }  /* 00ea3e55 JE 0xea4110 */
L_00ea3e5b: ;
    s3_instruction(c, 0x00ea3e5bu, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 00ea3e5b MOV EAX,dword ptr [EDI + 0x2c] */
L_00ea3e5e: ;
    s3_instruction(c, 0x00ea3e5eu, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea3e5e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3e60u, 3u, 0x304b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x30u));  /* 00ea3e60 MOV ECX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00ea3e63u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea3e63 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3e65u, 6u, 0x2058e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4070; }  /* 00ea3e65 JLE 0xea4070 */
    s3_instruction(c, 0x00ea3e6bu, 4u, 0x5c244c89ull, 0x0ull);
    wr32((c->r[4] + 0x5cu), (uint32_t)(c->r[1]));  /* 00ea3e6b MOV dword ptr [ESP + 0x5c],ECX */
    s3_instruction(c, 0x00ea3e6fu, 4u, 0x58244489ull, 0x0ull);
    wr32((c->r[4] + 0x58u), (uint32_t)(c->r[0]));  /* 00ea3e6f MOV dword ptr [ESP + 0x58],EAX */
    s3_instruction(c, 0x00ea3e73u, 4u, 0x50246c89ull, 0x0ull);
    wr32((c->r[4] + 0x50u), (uint32_t)(c->r[5]));  /* 00ea3e73 MOV dword ptr [ESP + 0x50],EBP */
L_00ea3e77: ;
    s3_instruction(c, 0x00ea3e77u, 6u, 0x37c0933bull, 0x0ull);
    {   /* 00ea3e77 CMP EDX,dword ptr [EBX + 0x37c0] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0x37c0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3e7du, 6u, 0xbd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea3f40; }  /* 00ea3e7d JGE 0xea3f40 */
    s3_instruction(c, 0x00ea3e83u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea3e83 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3e85u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00ea3e85 MOV ECX,EDX */
    s3_instruction(c, 0x00ea3e87u, 3u, 0x4e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 00ea3e87 SHL ECX,0x4 */
    s3_instruction(c, 0x00ea3e8au, 4u, 0x54244489ull, 0x0ull);
    wr32((c->r[4] + 0x54u), (uint32_t)(c->r[0]));  /* 00ea3e8a MOV dword ptr [ESP + 0x54],EAX */
    s3_instruction(c, 0x00ea3e8eu, 6u, 0x37cc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x37ccu));  /* 00ea3e8e MOV EAX,dword ptr [EBX + 0x37cc] */
    s3_instruction(c, 0x00ea3e94u, 3u, 0x83c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1]);  /* 00ea3e94 LEA EDI,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00ea3e97u, 3u, 0x86f8bull, 0x0ull);
    c->r[5] = rd32((c->r[7] + 0x8u));  /* 00ea3e97 MOV EBP,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00ea3e9au, 2u, 0xed85ull, 0x0ull);
    {   /* 00ea3e9a TEST EBP,EBP */
        uint32_t r_ = (c->r[5] & c->r[5]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3e9cu, 6u, 0xa78e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea3f49; }  /* 00ea3e9c JLE 0xea3f49 */
    s3_instruction(c, 0x00ea3ea2u, 4u, 0x401448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] + 0x4u));  /* 00ea3ea2 MOV EAX,dword ptr [ECX + EAX*0x1 + 0x4] */
    s3_instruction(c, 0x00ea3ea6u, 4u, 0x5424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x54u));  /* 00ea3ea6 MOV ESI,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea3eaau, 4u, 0x44244c89ull, 0x0ull);
    wr32((c->r[4] + 0x44u), (uint32_t)(c->r[1]));  /* 00ea3eaa MOV dword ptr [ESP + 0x44],ECX */
    s3_instruction(c, 0x00ea3eaeu, 4u, 0x40245489ull, 0x0ull);
    wr32((c->r[4] + 0x40u), (uint32_t)(c->r[2]));  /* 00ea3eae MOV dword ptr [ESP + 0x40],EDX */
    s3_instruction(c, 0x00ea3eb2u, 4u, 0x5024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x50u));  /* 00ea3eb2 MOV EDX,dword ptr [ESP + 0x50] */
L_00ea3eb6: ;
    s3_instruction(c, 0x00ea3eb6u, 2u, 0xc933ull, 0x0ull);
    {   /* 00ea3eb6 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3eb8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea3eb8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3ebau, 6u, 0x1078e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea3fc7; }  /* 00ea3eba JLE 0xea3fc7 */
    s3_instruction(c, 0x00ea3ec0u, 4u, 0x3c246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x3cu));  /* 00ea3ec0 MOV EBP,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea3ec4u, 4u, 0x54247489ull, 0x0ull);
    wr32((c->r[4] + 0x54u), (uint32_t)(c->r[6]));  /* 00ea3ec4 MOV dword ptr [ESP + 0x54],ESI */
L_00ea3ec8: ;
    s3_instruction(c, 0x00ea3ec8u, 4u, 0x3424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x34u));  /* 00ea3ec8 MOV ESI,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00ea3eccu, 2u, 0xf53bull, 0x0ull);
    {   /* 00ea3ecc CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3eceu, 6u, 0xdd8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea3fb1; }  /* 00ea3ece JGE 0xea3fb1 */
    s3_instruction(c, 0x00ea3ed4u, 4u, 0x3824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x38u));  /* 00ea3ed4 MOV EAX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea3ed8u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00ea3ed8 MOV EDI,ESI */
    s3_instruction(c, 0x00ea3edau, 3u, 0x4e7c1ull, 0x0ull);
    c->r[7] = shl32_f(c, c->r[7], 0x4u);  /* 00ea3eda SHL EDI,0x4 */
    s3_instruction(c, 0x00ea3eddu, 4u, 0x50245489ull, 0x0ull);
    wr32((c->r[4] + 0x50u), (uint32_t)(c->r[2]));  /* 00ea3edd MOV dword ptr [ESP + 0x50],EDX */
    s3_instruction(c, 0x00ea3ee1u, 4u, 0x5c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x5cu));  /* 00ea3ee1 MOV EDX,dword ptr [ESP + 0x5c] */
    s3_instruction(c, 0x00ea3ee5u, 4u, 0x48244c89ull, 0x0ull);
    wr32((c->r[4] + 0x48u), (uint32_t)(c->r[1]));  /* 00ea3ee5 MOV dword ptr [ESP + 0x48],ECX */
L_00ea3ee9: ;
    s3_instruction(c, 0x00ea3ee9u, 4u, 0x30244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x30u));  /* 00ea3ee9 MOV ECX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea3eedu, 2u, 0xc83bull, 0x0ull);
    {   /* 00ea3eed CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3eefu, 6u, 0x978d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea3f8c; }  /* 00ea3eef JGE 0xea3f8c */
    s3_instruction(c, 0x00ea3ef5u, 4u, 0x5024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x50u));  /* 00ea3ef5 MOV EAX,dword ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea3ef9u, 3u, 0x382c8dull, 0x0ull);
    c->r[5] = (c->r[0] + c->r[7]);  /* 00ea3ef9 LEA EBP,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x00ea3efcu, 4u, 0x4c247c89ull, 0x0ull);
    wr32((c->r[4] + 0x4cu), (uint32_t)(c->r[7]));  /* 00ea3efc MOV dword ptr [ESP + 0x4c],EDI */
    s3_instruction(c, 0x00ea3f00u, 2u, 0x11ebull, 0x0ull);
    goto L_00ea3f13;  /* 00ea3f00 JMP 0xea3f13 */
L_00ea3f10: ;
    s3_instruction(c, 0x00ea3f10u, 3u, 0x30538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x30u));  /* 00ea3f10 MOV EDX,dword ptr [EBX + 0x30] */
L_00ea3f13: ;
    s3_instruction(c, 0x00ea3f13u, 4u, 0x4d448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + c->r[1] * 2u))) & 0xffu);  /* 00ea3f13 MOV AL,byte ptr [EBP + ECX*0x2] */
    s3_instruction(c, 0x00ea3f17u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00ea3f17 MOV EDI,ESI */
    s3_instruction(c, 0x00ea3f19u, 3u, 0xd1af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[1]);  /* 00ea3f19 IMUL EDX,ECX */
    s3_instruction(c, 0x00ea3f1cu, 4u, 0x3c7baf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], rd32((c->r[3] + 0x3cu)));  /* 00ea3f1c IMUL EDI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea3f20u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea3f20 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f21u, 4u, 0x58247c03ull, 0x0ull);
    {   /* 00ea3f21 ADD EDI,dword ptr [ESP + 0x58] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0x58u));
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
    s3_instruction(c, 0x00ea3f25u, 3u, 0x3a0488ull, 0x0ull);
    wr8((c->r[2] + c->r[7]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea3f25 MOV byte ptr [EDX + EDI*0x1],AL */
    s3_instruction(c, 0x00ea3f28u, 4u, 0x3824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x38u));  /* 00ea3f28 MOV EAX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea3f2cu, 2u, 0xc83bull, 0x0ull);
    {   /* 00ea3f2c CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f2eu, 2u, 0xe07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3f10; }  /* 00ea3f2e JL 0xea3f10 */
    s3_instruction(c, 0x00ea3f30u, 2u, 0x4febull, 0x0ull);
    goto L_00ea3f81;  /* 00ea3f30 JMP 0xea3f81 */
L_00ea3f40: ;
    s3_instruction(c, 0x00ea3f40u, 3u, 0x3fa83ull, 0x0ull);
    {   /* 00ea3f40 CMP EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f43u, 6u, 0x147840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4090; }  /* 00ea3f43 JE 0xea4090 */
L_00ea3f49: ;
    s3_instruction(c, 0x00ea3f49u, 4u, 0x5c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x5cu));  /* 00ea3f49 MOV EAX,dword ptr [ESP + 0x5c] */
    s3_instruction(c, 0x00ea3f4du, 4u, 0x58244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x58u));  /* 00ea3f4d MOV ECX,dword ptr [ESP + 0x58] */
L_00ea3f51: ;
    s3_instruction(c, 0x00ea3f51u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 00ea3f51 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f54u, 6u, 0x11e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4078; }  /* 00ea3f54 JE 0xea4078 */
L_00ea3f5a: ;
    s3_instruction(c, 0x00ea3f5au, 1u, 0x41ull, 0x0ull);
    {   /* 00ea3f5a INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea3f5b: ;
    s3_instruction(c, 0x00ea3f5bu, 1u, 0x42ull, 0x0ull);
    {   /* 00ea3f5b INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f5cu, 2u, 0xd03bull, 0x0ull);
    {   /* 00ea3f5c CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f5eu, 6u, 0x10c8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4070; }  /* 00ea3f5e JGE 0xea4070 */
    s3_instruction(c, 0x00ea3f64u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea3f64 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f66u, 6u, 0x1bb8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4127; }  /* 00ea3f66 JLE 0xea4127 */
    s3_instruction(c, 0x00ea3f6cu, 3u, 0x586b8bull, 0x0ull);
    c->r[5] = rd32((c->r[3] + 0x58u));  /* 00ea3f6c MOV EBP,dword ptr [EBX + 0x58] */
    s3_instruction(c, 0x00ea3f6fu, 3u, 0x4fd83ull, 0x0ull);
    {   /* 00ea3f6f CMP EBP,0x4 */
        uint32_t a_ = c->r[5], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f72u, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea3fe0; }  /* 00ea3f72 JE 0xea3fe0 */
    s3_instruction(c, 0x00ea3f74u, 4u, 0x5c244489ull, 0x0ull);
    wr32((c->r[4] + 0x5cu), (uint32_t)(c->r[0]));  /* 00ea3f74 MOV dword ptr [ESP + 0x5c],EAX */
    s3_instruction(c, 0x00ea3f78u, 4u, 0x58244c89ull, 0x0ull);
    wr32((c->r[4] + 0x58u), (uint32_t)(c->r[1]));  /* 00ea3f78 MOV dword ptr [ESP + 0x58],ECX */
    s3_instruction(c, 0x00ea3f7cu, 5u, 0xfffffef6e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3e77;  /* 00ea3f7c JMP 0xea3e77 */
L_00ea3f81: ;
    s3_instruction(c, 0x00ea3f81u, 4u, 0x4c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x4cu));  /* 00ea3f81 MOV EDI,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00ea3f85u, 3u, 0x30538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x30u));  /* 00ea3f85 MOV EDX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00ea3f88u, 4u, 0x3c246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x3cu));  /* 00ea3f88 MOV EBP,dword ptr [ESP + 0x3c] */
L_00ea3f8c: ;
    s3_instruction(c, 0x00ea3f8cu, 3u, 0x10c783ull, 0x0ull);
    {   /* 00ea3f8c ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00ea3f8fu, 1u, 0x46ull, 0x0ull);
    {   /* 00ea3f8f INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f90u, 2u, 0xf53bull, 0x0ull);
    {   /* 00ea3f90 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3f92u, 6u, 0xffffff518c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3ee9; }  /* 00ea3f92 JL 0xea3ee9 */
    s3_instruction(c, 0x00ea3f98u, 4u, 0x5c245489ull, 0x0ull);
    wr32((c->r[4] + 0x5cu), (uint32_t)(c->r[2]));  /* 00ea3f98 MOV dword ptr [ESP + 0x5c],EDX */
    s3_instruction(c, 0x00ea3f9cu, 4u, 0x5024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x50u));  /* 00ea3f9c MOV EDX,dword ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea3fa0u, 4u, 0x48244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x48u));  /* 00ea3fa0 MOV ECX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea3fa4u, 6u, 0x37ccbb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x37ccu));  /* 00ea3fa4 MOV EDI,dword ptr [EBX + 0x37cc] */
    s3_instruction(c, 0x00ea3faau, 4u, 0x44247c03ull, 0x0ull);
    {   /* 00ea3faa ADD EDI,dword ptr [ESP + 0x44] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[4] + 0x44u));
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
    s3_instruction(c, 0x00ea3faeu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00ea3fae MOV EAX,dword ptr [EDI + 0x4] */
L_00ea3fb1: ;
    s3_instruction(c, 0x00ea3fb1u, 6u, 0x80c281ull, 0x0ull);
    {   /* 00ea3fb1 ADD EDX,0x80 */
        uint32_t a_ = c->r[2], b_ = 0x80u;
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
    s3_instruction(c, 0x00ea3fb7u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea3fb7 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3fb8u, 2u, 0xc83bull, 0x0ull);
    {   /* 00ea3fb8 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3fbau, 6u, 0xffffff088c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3ec8; }  /* 00ea3fba JL 0xea3ec8 */
    s3_instruction(c, 0x00ea3fc0u, 4u, 0x5424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x54u));  /* 00ea3fc0 MOV ESI,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea3fc4u, 3u, 0x86f8bull, 0x0ull);
    c->r[5] = rd32((c->r[7] + 0x8u));  /* 00ea3fc4 MOV EBP,dword ptr [EDI + 0x8] */
L_00ea3fc7: ;
    s3_instruction(c, 0x00ea3fc7u, 1u, 0x46ull, 0x0ull);
    {   /* 00ea3fc7 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3fc8u, 2u, 0xf53bull, 0x0ull);
    {   /* 00ea3fc8 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3fcau, 6u, 0xfffffee68c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3eb6; }  /* 00ea3fca JL 0xea3eb6 */
    s3_instruction(c, 0x00ea3fd0u, 4u, 0x50245489ull, 0x0ull);
    wr32((c->r[4] + 0x50u), (uint32_t)(c->r[2]));  /* 00ea3fd0 MOV dword ptr [ESP + 0x50],EDX */
    s3_instruction(c, 0x00ea3fd4u, 4u, 0x4024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x40u));  /* 00ea3fd4 MOV EDX,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00ea3fd8u, 3u, 0x34738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x34u));  /* 00ea3fd8 MOV ESI,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00ea3fdbu, 5u, 0xffffff69e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3f49;  /* 00ea3fdb JMP 0xea3f49 */
L_00ea3fe0: ;
    s3_instruction(c, 0x00ea3fe0u, 4u, 0x34246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x34u));  /* 00ea3fe0 MOV EBP,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00ea3fe4u, 4u, 0x3c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x3cu));  /* 00ea3fe4 MOV EDI,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea3fe8u, 2u, 0xef3bull, 0x0ull);
    {   /* 00ea3fe8 CMP EBP,EDI */
        uint32_t a_ = c->r[5], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea3feau, 6u, 0xffffff618d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3f51; }  /* 00ea3fea JGE 0xea3f51 */
    s3_instruction(c, 0x00ea3ff0u, 4u, 0x3824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x38u));  /* 00ea3ff0 MOV ESI,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea3ff4u, 4u, 0x40245489ull, 0x0ull);
    wr32((c->r[4] + 0x40u), (uint32_t)(c->r[2]));  /* 00ea3ff4 MOV dword ptr [ESP + 0x40],EDX */
    s3_instruction(c, 0x00ea3ff8u, 2u, 0xd68bull, 0x0ull);
    c->r[2] = c->r[6];  /* 00ea3ff8 MOV EDX,ESI */
L_00ea3ffa: ;
    s3_instruction(c, 0x00ea3ffau, 4u, 0x3024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x30u));  /* 00ea3ffa MOV ESI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea3ffeu, 2u, 0xf23bull, 0x0ull);
    {   /* 00ea3ffe CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4000u, 2u, 0x507dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4052; }  /* 00ea4000 JGE 0xea4052 */
    s3_instruction(c, 0x00ea4002u, 4u, 0x54246c89ull, 0x0ull);
    wr32((c->r[4] + 0x54u), (uint32_t)(c->r[5]));  /* 00ea4002 MOV dword ptr [ESP + 0x54],EBP */
    s3_instruction(c, 0x00ea4006u, 4u, 0x40246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x40u));  /* 00ea4006 MOV EBP,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00ea400au, 2u, 0x7ebull, 0x0ull);
    goto L_00ea4013;  /* 00ea400a JMP 0xea4013 */
L_00ea4010: ;
    s3_instruction(c, 0x00ea4010u, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 00ea4010 MOV EAX,dword ptr [EBX + 0x30] */
L_00ea4013: ;
    s3_instruction(c, 0x00ea4013u, 3u, 0xc6af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[6]);  /* 00ea4013 IMUL EAX,ESI */
    s3_instruction(c, 0x00ea4016u, 3u, 0x3fd83ull, 0x0ull);
    {   /* 00ea4016 CMP EBP,0x3 */
        uint32_t a_ = c->r[5], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4019u, 2u, 0x157dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4030; }  /* 00ea4019 JGE 0xea4030 */
    s3_instruction(c, 0x00ea401bu, 4u, 0x54247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x54u));  /* 00ea401b MOV EDI,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea401fu, 4u, 0x3c7baf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], rd32((c->r[3] + 0x3cu)));  /* 00ea401f IMUL EDI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea4023u, 2u, 0xf903ull, 0x0ull);
    {   /* 00ea4023 ADD EDI,ECX */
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
    s3_instruction(c, 0x00ea4025u, 4u, 0xff38548aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[7] + 0xffffffffu))) & 0xffu);  /* 00ea4025 MOV DL,byte ptr [EAX + EDI*0x1 + -0x1] */
    s3_instruction(c, 0x00ea4029u, 3u, 0x381488ull, 0x0ull);
    wr8((c->r[0] + c->r[7]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4029 MOV byte ptr [EAX + EDI*0x1],DL */
    s3_instruction(c, 0x00ea402cu, 2u, 0x10ebull, 0x0ull);
    goto L_00ea403e;  /* 00ea402c JMP 0xea403e */
L_00ea4030: ;
    s3_instruction(c, 0x00ea4030u, 4u, 0x5424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x54u));  /* 00ea4030 MOV EDX,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea4034u, 4u, 0x3c53af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[3] + 0x3cu)));  /* 00ea4034 IMUL EDX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea4038u, 2u, 0xd103ull, 0x0ull);
    {   /* 00ea4038 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x00ea403au, 4u, 0xff1004c6ull, 0x0ull);
    wr8((c->r[0] + c->r[2]), (uint8_t)(0xffu));  /* 00ea403a MOV byte ptr [EAX + EDX*0x1],0xff */
L_00ea403e: ;
    s3_instruction(c, 0x00ea403eu, 1u, 0x46ull, 0x0ull);
    {   /* 00ea403e INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea403fu, 4u, 0x3824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x38u));  /* 00ea403f MOV EDX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea4043u, 2u, 0xf23bull, 0x0ull);
    {   /* 00ea4043 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4045u, 2u, 0xc97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4010; }  /* 00ea4045 JL 0xea4010 */
    s3_instruction(c, 0x00ea4047u, 4u, 0x54246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x54u));  /* 00ea4047 MOV EBP,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea404bu, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 00ea404b MOV EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00ea404eu, 4u, 0x3c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x3cu));  /* 00ea404e MOV EDI,dword ptr [ESP + 0x3c] */
L_00ea4052: ;
    s3_instruction(c, 0x00ea4052u, 1u, 0x45ull, 0x0ull);
    {   /* 00ea4052 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4053u, 2u, 0xef3bull, 0x0ull);
    {   /* 00ea4053 CMP EBP,EDI */
        uint32_t a_ = c->r[5], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4055u, 2u, 0xa37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea3ffa; }  /* 00ea4055 JL 0xea3ffa */
    s3_instruction(c, 0x00ea4057u, 4u, 0x4024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x40u));  /* 00ea4057 MOV EDX,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00ea405bu, 3u, 0x34738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x34u));  /* 00ea405b MOV ESI,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00ea405eu, 5u, 0xfffffeeee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3f51;  /* 00ea405e JMP 0xea3f51 */
L_00ea4070: ;
    s3_instruction(c, 0x00ea4070u, 3u, 0x64c483ull, 0x0ull);
    {   /* 00ea4070 ADD ESP,0x64 */
        uint32_t a_ = c->r[4], b_ = 0x64u;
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
    s3_instruction(c, 0x00ea4073u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea4073 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea4074u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea4074 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea4075u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea4075 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea4076u, 1u, 0x5full, 0x0ull);
    {   /* 00ea4076 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea4077u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea4077 RET */
L_00ea4078: ;
    s3_instruction(c, 0x00ea4078u, 3u, 0x586b8bull, 0x0ull);
    c->r[5] = rd32((c->r[3] + 0x58u));  /* 00ea4078 MOV EBP,dword ptr [EBX + 0x58] */
    s3_instruction(c, 0x00ea407bu, 3u, 0x1fd83ull, 0x0ull);
    {   /* 00ea407b CMP EBP,0x1 */
        uint32_t a_ = c->r[5], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea407eu, 6u, 0xfffffed6850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3f5a; }  /* 00ea407e JNE 0xea3f5a */
    s3_instruction(c, 0x00ea4084u, 1u, 0x49ull, 0x0ull);
    {   /* 00ea4084 DEC ECX */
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
    s3_instruction(c, 0x00ea4085u, 5u, 0xfffffed1e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3f5b;  /* 00ea4085 JMP 0xea3f5b */
L_00ea4090: ;
    s3_instruction(c, 0x00ea4090u, 3u, 0x5fe83ull, 0x0ull);
    {   /* 00ea4090 CMP ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4093u, 6u, 0xfffffeb0850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3f49; }  /* 00ea4093 JNE 0xea3f49 */
    s3_instruction(c, 0x00ea4099u, 4u, 0x34244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x34u));  /* 00ea4099 MOV ECX,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00ea409du, 4u, 0x3c246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x3cu));  /* 00ea409d MOV EBP,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea40a1u, 2u, 0xcd3bull, 0x0ull);
    {   /* 00ea40a1 CMP ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea40a3u, 2u, 0x517dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea40f6; }  /* 00ea40a3 JGE 0xea40f6 */
    s3_instruction(c, 0x00ea40a5u, 4u, 0x3824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x38u));  /* 00ea40a5 MOV EAX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea40a9u, 4u, 0x5c24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x5cu));  /* 00ea40a9 MOV ESI,dword ptr [ESP + 0x5c] */
    s3_instruction(c, 0x00ea40adu, 4u, 0x58247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x58u));  /* 00ea40ad MOV EDI,dword ptr [ESP + 0x58] */
    s3_instruction(c, 0x00ea40b1u, 4u, 0x40245489ull, 0x0ull);
    wr32((c->r[4] + 0x40u), (uint32_t)(c->r[2]));  /* 00ea40b1 MOV dword ptr [ESP + 0x40],EDX */
L_00ea40b5: ;
    s3_instruction(c, 0x00ea40b5u, 4u, 0x3024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x30u));  /* 00ea40b5 MOV EDX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea40b9u, 2u, 0xd03bull, 0x0ull);
    {   /* 00ea40b9 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea40bbu, 2u, 0x67cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea40c3; }  /* 00ea40bb JL 0xea40c3 */
    s3_instruction(c, 0x00ea40bdu, 2u, 0x23ebull, 0x0ull);
    goto L_00ea40e2;  /* 00ea40bd JMP 0xea40e2 */
L_00ea40c0: ;
    s3_instruction(c, 0x00ea40c0u, 3u, 0x30738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x30u));  /* 00ea40c0 MOV ESI,dword ptr [EBX + 0x30] */
L_00ea40c3: ;
    s3_instruction(c, 0x00ea40c3u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00ea40c3 MOV EAX,ECX */
    s3_instruction(c, 0x00ea40c5u, 3u, 0xf2af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], c->r[2]);  /* 00ea40c5 IMUL ESI,EDX */
    s3_instruction(c, 0x00ea40c8u, 1u, 0x42ull, 0x0ull);
    {   /* 00ea40c8 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea40c9u, 4u, 0x3c43af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[3] + 0x3cu)));  /* 00ea40c9 IMUL EAX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea40cdu, 2u, 0xc703ull, 0x0ull);
    {   /* 00ea40cd ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00ea40cfu, 4u, 0xff0604c6ull, 0x0ull);
    wr8((c->r[6] + c->r[0]), (uint8_t)(0xffu));  /* 00ea40cf MOV byte ptr [ESI + EAX*0x1],0xff */
    s3_instruction(c, 0x00ea40d3u, 4u, 0x3824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x38u));  /* 00ea40d3 MOV EAX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea40d7u, 2u, 0xd03bull, 0x0ull);
    {   /* 00ea40d7 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea40d9u, 2u, 0xe57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea40c0; }  /* 00ea40d9 JL 0xea40c0 */
    s3_instruction(c, 0x00ea40dbu, 3u, 0x30738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x30u));  /* 00ea40db MOV ESI,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00ea40deu, 4u, 0x3c246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x3cu));  /* 00ea40de MOV EBP,dword ptr [ESP + 0x3c] */
L_00ea40e2: ;
    s3_instruction(c, 0x00ea40e2u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea40e2 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea40e3u, 2u, 0xcd3bull, 0x0ull);
    {   /* 00ea40e3 CMP ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea40e5u, 2u, 0xce7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea40b5; }  /* 00ea40e5 JL 0xea40b5 */
    s3_instruction(c, 0x00ea40e7u, 4u, 0x5c247489ull, 0x0ull);
    wr32((c->r[4] + 0x5cu), (uint32_t)(c->r[6]));  /* 00ea40e7 MOV dword ptr [ESP + 0x5c],ESI */
    s3_instruction(c, 0x00ea40ebu, 4u, 0x4024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x40u));  /* 00ea40eb MOV EDX,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00ea40efu, 3u, 0x34738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x34u));  /* 00ea40ef MOV ESI,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00ea40f2u, 4u, 0x58247c89ull, 0x0ull);
    wr32((c->r[4] + 0x58u), (uint32_t)(c->r[7]));  /* 00ea40f2 MOV dword ptr [ESP + 0x58],EDI */
L_00ea40f6: ;
    s3_instruction(c, 0x00ea40f6u, 8u, 0x8050244481ull, 0x0ull);
    {   /* 00ea40f6 ADD dword ptr [ESP + 0x50],0x80 */
        uint32_t ad_ = (c->r[4] + 0x50u);
        uint32_t a_ = rd32(ad_), b_ = 0x80u;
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
    s3_instruction(c, 0x00ea40feu, 5u, 0xfffffe46e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3f49;  /* 00ea40fe JMP 0xea3f49 */
L_00ea4110: ;
    s3_instruction(c, 0x00ea4110u, 3u, 0x58438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x58u));  /* 00ea4110 MOV EAX,dword ptr [EBX + 0x58] */
    s3_instruction(c, 0x00ea4113u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea4113 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4116u, 6u, 0xfffffd3f850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea3e5b; }  /* 00ea4116 JNE 0xea3e5b */
    s3_instruction(c, 0x00ea411cu, 3u, 0x2c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x2cu));  /* 00ea411c MOV EAX,dword ptr [EDI + 0x2c] */
    s3_instruction(c, 0x00ea411fu, 3u, 0x2c083ull, 0x0ull);
    {   /* 00ea411f ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x00ea4122u, 5u, 0xfffffd37e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3e5e;  /* 00ea4122 JMP 0xea3e5e */
L_00ea4127: ;
    s3_instruction(c, 0x00ea4127u, 4u, 0x5c244489ull, 0x0ull);
    wr32((c->r[4] + 0x5cu), (uint32_t)(c->r[0]));  /* 00ea4127 MOV dword ptr [ESP + 0x5c],EAX */
    s3_instruction(c, 0x00ea412bu, 4u, 0x58244c89ull, 0x0ull);
    wr32((c->r[4] + 0x58u), (uint32_t)(c->r[1]));  /* 00ea412b MOV dword ptr [ESP + 0x58],ECX */
    s3_instruction(c, 0x00ea412fu, 5u, 0xfffffd43e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea3e77;  /* 00ea412f JMP 0xea3e77 */
}
void fn_00ea4140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ea4140u, 1u, 0x57ull, 0x0ull);
    {   /* 00ea4140 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4141u, 1u, 0x56ull, 0x0ull);
    {   /* 00ea4141 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4142u, 1u, 0x53ull, 0x0ull);
    {   /* 00ea4142 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4143u, 3u, 0x60ec83ull, 0x0ull);
    {   /* 00ea4143 SUB ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    s3_instruction(c, 0x00ea4146u, 4u, 0x70245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x70u));  /* 00ea4146 MOV EBX,dword ptr [ESP + 0x70] */
    s3_instruction(c, 0x00ea414au, 4u, 0x7424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x74u));  /* 00ea414a MOV ESI,dword ptr [ESP + 0x74] */
    s3_instruction(c, 0x00ea414eu, 4u, 0x78244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x78u));  /* 00ea414e MOV ECX,dword ptr [ESP + 0x78] */
    s3_instruction(c, 0x00ea4152u, 4u, 0x7c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x7cu));  /* 00ea4152 MOV EDI,dword ptr [ESP + 0x7c] */
    s3_instruction(c, 0x00ea4156u, 7u, 0x8024848bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x80u));  /* 00ea4156 MOV EAX,dword ptr [ESP + 0x80] */
    s3_instruction(c, 0x00ea415du, 3u, 0x34538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x34u));  /* 00ea415d MOV EDX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00ea4160u, 3u, 0x1fa83ull, 0x0ull);
    {   /* 00ea4160 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4163u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4176; }  /* 00ea4163 JE 0xea4176 */
    s3_instruction(c, 0x00ea4165u, 3u, 0x2fa83ull, 0x0ull);
    {   /* 00ea4165 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4168u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4176; }  /* 00ea4168 JE 0xea4176 */
    s3_instruction(c, 0x00ea416au, 3u, 0x5fa83ull, 0x0ull);
    {   /* 00ea416a CMP EDX,0x5 */
        uint32_t a_ = c->r[2], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea416du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4176; }  /* 00ea416d JE 0xea4176 */
    s3_instruction(c, 0x00ea416fu, 3u, 0x60c483ull, 0x0ull);
    {   /* 00ea416f ADD ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    s3_instruction(c, 0x00ea4172u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea4172 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea4173u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea4173 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea4174u, 1u, 0x5full, 0x0ull);
    {   /* 00ea4174 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea4175u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea4175 RET */
L_00ea4176: ;
    s3_instruction(c, 0x00ea4176u, 3u, 0x4538dull, 0x0ull);
    c->r[2] = (c->r[3] + 0x4u);  /* 00ea4176 LEA EDX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00ea4179u, 3u, 0x241489ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[2]));  /* 00ea4179 MOV dword ptr [ESP],EDX */
    s3_instruction(c, 0x00ea417cu, 6u, 0x37b8938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x37b8u));  /* 00ea417c MOV EDX,dword ptr [EBX + 0x37b8] */
    s3_instruction(c, 0x00ea4182u, 3u, 0xd0af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[0]);  /* 00ea4182 IMUL EDX,EAX */
    s3_instruction(c, 0x00ea4185u, 4u, 0x4245489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[2]));  /* 00ea4185 MOV dword ptr [ESP + 0x4],EDX */
    s3_instruction(c, 0x00ea4189u, 6u, 0x37bc938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x37bcu));  /* 00ea4189 MOV EDX,dword ptr [EBX + 0x37bc] */
    s3_instruction(c, 0x00ea418fu, 3u, 0xc2af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 00ea418f IMUL EAX,EDX */
    s3_instruction(c, 0x00ea4192u, 4u, 0x8244489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[0]));  /* 00ea4192 MOV dword ptr [ESP + 0x8],EAX */
    s3_instruction(c, 0x00ea4196u, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 00ea4196 MOV EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00ea4199u, 4u, 0xc244c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[1]));  /* 00ea4199 MOV dword ptr [ESP + 0xc],ECX */
    s3_instruction(c, 0x00ea419du, 4u, 0x30244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x30u);  /* 00ea419d LEA ECX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea41a1u, 4u, 0x10247c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[7]));  /* 00ea41a1 MOV dword ptr [ESP + 0x10],EDI */
    s3_instruction(c, 0x00ea41a5u, 3u, 0x2c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x2cu);  /* 00ea41a5 LEA EDI,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00ea41a8u, 4u, 0x14244489ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[0]));  /* 00ea41a8 MOV dword ptr [ESP + 0x14],EAX */
    s3_instruction(c, 0x00ea41acu, 3u, 0x3c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3cu));  /* 00ea41ac MOV EAX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea41afu, 4u, 0x18244489ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[0]));  /* 00ea41af MOV dword ptr [ESP + 0x18],EAX */
    s3_instruction(c, 0x00ea41b3u, 3u, 0x20438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x20u));  /* 00ea41b3 MOV EAX,dword ptr [EBX + 0x20] */
    s3_instruction(c, 0x00ea41b6u, 4u, 0x1c244489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[0]));  /* 00ea41b6 MOV dword ptr [ESP + 0x1c],EAX */
    s3_instruction(c, 0x00ea41bau, 3u, 0x24438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x24u));  /* 00ea41ba MOV EAX,dword ptr [EBX + 0x24] */
    s3_instruction(c, 0x00ea41bdu, 4u, 0x20244489ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[0]));  /* 00ea41bd MOV dword ptr [ESP + 0x20],EAX */
    s3_instruction(c, 0x00ea41c1u, 3u, 0x28438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x28u));  /* 00ea41c1 MOV EAX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00ea41c4u, 4u, 0x24244489ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[0]));  /* 00ea41c4 MOV dword ptr [ESP + 0x24],EAX */
    s3_instruction(c, 0x00ea41c8u, 4u, 0x28247c89ull, 0x0ull);
    wr32((c->r[4] + 0x28u), (uint32_t)(c->r[7]));  /* 00ea41c8 MOV dword ptr [ESP + 0x28],EDI */
    s3_instruction(c, 0x00ea41ccu, 4u, 0x2c244c89ull, 0x0ull);
    wr32((c->r[4] + 0x2cu), (uint32_t)(c->r[1]));  /* 00ea41cc MOV dword ptr [ESP + 0x2c],ECX */
    s3_instruction(c, 0x00ea41d0u, 5u, 0xffffce2be8ull, 0x0ull);
    {   /* 00ea41d0 CALL 0xea1000 */
        c->r[4] -= 4; wr32(c->r[4], 0xea41d5u);
        CALL_FN(00ea1000);
    }
    s3_verify_return(c, 0x00ea41d5u);
    s3_instruction(c, 0x00ea41d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea41d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea41d7u, 6u, 0x16e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea434b; }  /* 00ea41d7 JNE 0xea434b */
    s3_instruction(c, 0x00ea41ddu, 3u, 0x2c4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x2cu));  /* 00ea41dd MOV ECX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00ea41e0u, 3u, 0x307b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x30u));  /* 00ea41e0 MOV EDI,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00ea41e3u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 00ea41e3 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea41e6u, 6u, 0x1b4840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea43a0; }  /* 00ea41e6 JE 0xea43a0 */
    s3_instruction(c, 0x00ea41ecu, 4u, 0x3424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x34u));  /* 00ea41ec MOV ESI,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00ea41f0u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00ea41f0 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea41f4u, 2u, 0xf23bull, 0x0ull);
    {   /* 00ea41f4 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea41f6u, 6u, 0x14f8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea434b; }  /* 00ea41f6 JGE 0xea434b */
    s3_instruction(c, 0x00ea41fcu, 4u, 0x3824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x38u));  /* 00ea41fc MOV EAX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea4200u, 3u, 0xc7af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[7]);  /* 00ea4200 IMUL EAX,EDI */
    s3_instruction(c, 0x00ea4203u, 4u, 0x44244c89ull, 0x0ull);
    wr32((c->r[4] + 0x44u), (uint32_t)(c->r[1]));  /* 00ea4203 MOV dword ptr [ESP + 0x44],ECX */
    s3_instruction(c, 0x00ea4207u, 4u, 0x40246c89ull, 0x0ull);
    wr32((c->r[4] + 0x40u), (uint32_t)(c->r[5]));  /* 00ea4207 MOV dword ptr [ESP + 0x40],EBP */
L_00ea420b: ;
    s3_instruction(c, 0x00ea420bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00ea420b MOV ECX,EDI */
    s3_instruction(c, 0x00ea420du, 5u, 0x30244caf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[4] + 0x30u)));  /* 00ea420d IMUL ECX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea4212u, 2u, 0xc83bull, 0x0ull);
    {   /* 00ea4212 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4214u, 6u, 0x1248d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea433e; }  /* 00ea4214 JGE 0xea433e */
    s3_instruction(c, 0x00ea421au, 4u, 0x50244489ull, 0x0ull);
    wr32((c->r[4] + 0x50u), (uint32_t)(c->r[0]));  /* 00ea421a MOV dword ptr [ESP + 0x50],EAX */
    s3_instruction(c, 0x00ea421eu, 4u, 0x58247489ull, 0x0ull);
    wr32((c->r[4] + 0x58u), (uint32_t)(c->r[6]));  /* 00ea421e MOV dword ptr [ESP + 0x58],ESI */
    s3_instruction(c, 0x00ea4222u, 4u, 0x54247c89ull, 0x0ull);
    wr32((c->r[4] + 0x54u), (uint32_t)(c->r[7]));  /* 00ea4222 MOV dword ptr [ESP + 0x54],EDI */
    s3_instruction(c, 0x00ea4226u, 3u, 0x768dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea4226 LEA ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00ea4229u, 7u, 0x27bc8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea4229 LEA EDI,dword ptr [EDI] */
L_00ea4230: ;
    s3_instruction(c, 0x00ea4230u, 4u, 0x58246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x58u));  /* 00ea4230 MOV EBP,dword ptr [ESP + 0x58] */
    s3_instruction(c, 0x00ea4234u, 4u, 0x3c6baf0full, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], rd32((c->r[3] + 0x3cu)));  /* 00ea4234 IMUL EBP,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea4238u, 4u, 0x44246c03ull, 0x0ull);
    {   /* 00ea4238 ADD EBP,dword ptr [ESP + 0x44] */
        uint32_t a_ = c->r[5], b_ = rd32((c->r[4] + 0x44u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea423cu, 5u, 0xd54b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + c->r[1])));  /* 00ea423c MOVZX EDX,byte ptr [EBP + ECX*0x1] */
    s3_instruction(c, 0x00ea4241u, 5u, 0x10d74b60full, 0x0ull);
    c->r[6] = (uint32_t)(rd8((c->r[5] + c->r[1] + 0x1u)));  /* 00ea4241 MOVZX ESI,byte ptr [EBP + ECX*0x1 + 0x1] */
    s3_instruction(c, 0x00ea4246u, 5u, 0x20d7cb60full, 0x0ull);
    c->r[7] = (uint32_t)(rd8((c->r[5] + c->r[1] + 0x2u)));  /* 00ea4246 MOVZX EDI,byte ptr [EBP + ECX*0x1 + 0x2] */
    s3_instruction(c, 0x00ea424bu, 6u, 0x167c769ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[7], 0x167u);  /* 00ea424b IMUL EAX,EDI,0x167 */
    s3_instruction(c, 0x00ea4251u, 5u, 0xffff4d0b05ull, 0x0ull);
    {   /* 00ea4251 ADD EAX,0xffff4d0b */
        uint32_t a_ = c->r[0], b_ = 0xffff4d0bu;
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
    s3_instruction(c, 0x00ea4256u, 3u, 0x8f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x8u);  /* 00ea4256 SAR EAX,0x8 */
    s3_instruction(c, 0x00ea4259u, 2u, 0xc203ull, 0x0ull);
    {   /* 00ea4259 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea425bu, 5u, 0xff3dull, 0x0ull);
    {   /* 00ea425b CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4260u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4270; }  /* 00ea4260 JLE 0xea4270 */
    s3_instruction(c, 0x00ea4262u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00ea4262 MOV EAX,0xff */
    s3_instruction(c, 0x00ea4267u, 2u, 0xdebull, 0x0ull);
    goto L_00ea4276;  /* 00ea4267 JMP 0xea4276 */
L_00ea4270: ;
    s3_instruction(c, 0x00ea4270u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea4270 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4272u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4276; }  /* 00ea4272 JGE 0xea4276 */
    s3_instruction(c, 0x00ea4274u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea4274 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea4276: ;
    s3_instruction(c, 0x00ea4276u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00ea4276 MOVSX EAX,AX */
    s3_instruction(c, 0x00ea4279u, 6u, 0xffffff49ff69ull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0xffffff49u);  /* 00ea4279 IMUL EDI,EDI,0xffffff49 */
    s3_instruction(c, 0x00ea427fu, 4u, 0x48244489ull, 0x0ull);
    wr32((c->r[4] + 0x48u), (uint32_t)(c->r[0]));  /* 00ea427f MOV dword ptr [ESP + 0x48],EAX */
    s3_instruction(c, 0x00ea4283u, 3u, 0xa8c66bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[6], 0xffffffa8u);  /* 00ea4283 IMUL EAX,ESI,-0x58 */
    s3_instruction(c, 0x00ea4286u, 7u, 0x87f638848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x87f6u);  /* 00ea4286 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x87f6] */
    s3_instruction(c, 0x00ea428du, 3u, 0x8f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x8u);  /* 00ea428d SAR EAX,0x8 */
    s3_instruction(c, 0x00ea4290u, 2u, 0xc203ull, 0x0ull);
    {   /* 00ea4290 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea4292u, 5u, 0xff3dull, 0x0ull);
    {   /* 00ea4292 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4297u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea42a0; }  /* 00ea4297 JLE 0xea42a0 */
    s3_instruction(c, 0x00ea4299u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00ea4299 MOV EAX,0xff */
    s3_instruction(c, 0x00ea429eu, 2u, 0x6ebull, 0x0ull);
    goto L_00ea42a6;  /* 00ea429e JMP 0xea42a6 */
L_00ea42a0: ;
    s3_instruction(c, 0x00ea42a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea42a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea42a2u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea42a6; }  /* 00ea42a2 JGE 0xea42a6 */
    s3_instruction(c, 0x00ea42a4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea42a4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea42a6: ;
    s3_instruction(c, 0x00ea42a6u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00ea42a6 MOVSX EAX,AX */
    s3_instruction(c, 0x00ea42a9u, 6u, 0x1c6f669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1c6u);  /* 00ea42a9 IMUL ESI,ESI,0x1c6 */
    s3_instruction(c, 0x00ea42afu, 6u, 0xffff1dafc681ull, 0x0ull);
    {   /* 00ea42af ADD ESI,0xffff1daf */
        uint32_t a_ = c->r[6], b_ = 0xffff1dafu;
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
    s3_instruction(c, 0x00ea42b5u, 4u, 0x4c244489ull, 0x0ull);
    wr32((c->r[4] + 0x4cu), (uint32_t)(c->r[0]));  /* 00ea42b5 MOV dword ptr [ESP + 0x4c],EAX */
    s3_instruction(c, 0x00ea42b9u, 3u, 0x8fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x8u);  /* 00ea42b9 SAR ESI,0x8 */
    s3_instruction(c, 0x00ea42bcu, 2u, 0xd603ull, 0x0ull);
    {   /* 00ea42bc ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea42beu, 6u, 0xfffa81ull, 0x0ull);
    {   /* 00ea42be CMP EDX,0xff */
        uint32_t a_ = c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea42c4u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea42d0; }  /* 00ea42c4 JLE 0xea42d0 */
    s3_instruction(c, 0x00ea42c6u, 5u, 0xffbaull, 0x0ull);
    c->r[2] = 0xffu;  /* 00ea42c6 MOV EDX,0xff */
    s3_instruction(c, 0x00ea42cbu, 2u, 0x9ebull, 0x0ull);
    goto L_00ea42d6;  /* 00ea42cb JMP 0xea42d6 */
L_00ea42d0: ;
    s3_instruction(c, 0x00ea42d0u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea42d0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea42d2u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea42d6; }  /* 00ea42d2 JGE 0xea42d6 */
    s3_instruction(c, 0x00ea42d4u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea42d4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea42d6: ;
    s3_instruction(c, 0x00ea42d6u, 3u, 0xc2bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[2]);  /* 00ea42d6 MOVSX EAX,DX */
    s3_instruction(c, 0x00ea42d9u, 3u, 0x58538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x58u));  /* 00ea42d9 MOV EDX,dword ptr [EBX + 0x58] */
    s3_instruction(c, 0x00ea42dcu, 3u, 0x6fa83ull, 0x0ull);
    {   /* 00ea42dc CMP EDX,0x6 */
        uint32_t a_ = c->r[2], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea42dfu, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4352; }  /* 00ea42df JE 0xea4352 */
    s3_instruction(c, 0x00ea42e1u, 3u, 0x3fa83ull, 0x0ull);
    {   /* 00ea42e1 CMP EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea42e4u, 2u, 0x3c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea4322; }  /* 00ea42e4 JNE 0xea4322 */
    s3_instruction(c, 0x00ea42e6u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00ea42e6 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea42eau, 4u, 0x4424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x44u));  /* 00ea42ea MOV ESI,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00ea42eeu, 4u, 0xd5488ull, 0x0ull);
    wr8((c->r[5] + c->r[1]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea42ee MOV byte ptr [EBP + ECX*0x1],DL */
    s3_instruction(c, 0x00ea42f2u, 3u, 0x3c7b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x3cu));  /* 00ea42f2 MOV EDI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea42f5u, 4u, 0x58246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x58u));  /* 00ea42f5 MOV EBP,dword ptr [ESP + 0x58] */
    s3_instruction(c, 0x00ea42f9u, 3u, 0xfdaf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], c->r[5]);  /* 00ea42f9 IMUL EDI,EBP */
    s3_instruction(c, 0x00ea42fcu, 2u, 0xfe03ull, 0x0ull);
    {   /* 00ea42fc ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea42feu, 4u, 0x4c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4cu));  /* 00ea42fe MOV EDX,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00ea4302u, 4u, 0x1395488ull, 0x0ull);
    wr8((c->r[1] + c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4302 MOV byte ptr [ECX + EDI*0x1 + 0x1],DL */
    s3_instruction(c, 0x00ea4306u, 3u, 0x3c7b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x3cu));  /* 00ea4306 MOV EDI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea4309u, 3u, 0xfdaf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], c->r[5]);  /* 00ea4309 IMUL EDI,EBP */
    s3_instruction(c, 0x00ea430cu, 2u, 0xfe03ull, 0x0ull);
    {   /* 00ea430c ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea430eu, 4u, 0x2394488ull, 0x0ull);
    wr8((c->r[1] + c->r[7] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea430e MOV byte ptr [ECX + EDI*0x1 + 0x2],AL */
    s3_instruction(c, 0x00ea4312u, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 00ea4312 MOV EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00ea4315u, 4u, 0x54244489ull, 0x0ull);
    wr32((c->r[4] + 0x54u), (uint32_t)(c->r[0]));  /* 00ea4315 MOV dword ptr [ESP + 0x54],EAX */
    s3_instruction(c, 0x00ea4319u, 5u, 0x382444af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[4] + 0x38u)));  /* 00ea4319 IMUL EAX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea431eu, 4u, 0x50244489ull, 0x0ull);
    wr32((c->r[4] + 0x50u), (uint32_t)(c->r[0]));  /* 00ea431e MOV dword ptr [ESP + 0x50],EAX */
L_00ea4322: ;
    s3_instruction(c, 0x00ea4322u, 4u, 0x54244c03ull, 0x0ull);
    {   /* 00ea4322 ADD ECX,dword ptr [ESP + 0x54] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x54u));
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
    s3_instruction(c, 0x00ea4326u, 4u, 0x5024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x50u));  /* 00ea4326 MOV EAX,dword ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea432au, 2u, 0xc83bull, 0x0ull);
    {   /* 00ea432a CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea432cu, 6u, 0xfffffefe8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4230; }  /* 00ea432c JL 0xea4230 */
    s3_instruction(c, 0x00ea4332u, 4u, 0x5824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x58u));  /* 00ea4332 MOV ESI,dword ptr [ESP + 0x58] */
    s3_instruction(c, 0x00ea4336u, 4u, 0x54247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x54u));  /* 00ea4336 MOV EDI,dword ptr [ESP + 0x54] */
    s3_instruction(c, 0x00ea433au, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00ea433a MOV EDX,dword ptr [ESP + 0x3c] */
L_00ea433e: ;
    s3_instruction(c, 0x00ea433eu, 1u, 0x46ull, 0x0ull);
    {   /* 00ea433e INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea433fu, 2u, 0xf23bull, 0x0ull);
    {   /* 00ea433f CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4341u, 6u, 0xfffffec48c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea420b; }  /* 00ea4341 JL 0xea420b */
    s3_instruction(c, 0x00ea4347u, 4u, 0x40246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x40u));  /* 00ea4347 MOV EBP,dword ptr [ESP + 0x40] */
L_00ea434b: ;
    s3_instruction(c, 0x00ea434bu, 3u, 0x60c483ull, 0x0ull);
    {   /* 00ea434b ADD ESP,0x60 */
        uint32_t a_ = c->r[4], b_ = 0x60u;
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
    s3_instruction(c, 0x00ea434eu, 1u, 0x5bull, 0x0ull);
    {   /* 00ea434e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea434fu, 1u, 0x5eull, 0x0ull);
    {   /* 00ea434f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea4350u, 1u, 0x5full, 0x0ull);
    {   /* 00ea4350 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea4351u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea4351 RET */
L_00ea4352: ;
    s3_instruction(c, 0x00ea4352u, 4u, 0x4824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x48u));  /* 00ea4352 MOV EDX,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea4356u, 2u, 0xdaf6ull, 0x0ull);
    {   /* 00ea4356 NEG DL */
        uint32_t b_ = (uint8_t)c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4358u, 3u, 0xffc280ull, 0x0ull);
    {   /* 00ea4358 ADD DL,0xff */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea435bu, 4u, 0x4424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x44u));  /* 00ea435b MOV ESI,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00ea435fu, 4u, 0xd5488ull, 0x0ull);
    wr8((c->r[5] + c->r[1]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea435f MOV byte ptr [EBP + ECX*0x1],DL */
    s3_instruction(c, 0x00ea4363u, 4u, 0x4c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4cu));  /* 00ea4363 MOV EDX,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00ea4367u, 2u, 0xdaf6ull, 0x0ull);
    {   /* 00ea4367 NEG DL */
        uint32_t b_ = (uint8_t)c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4369u, 3u, 0xffc280ull, 0x0ull);
    {   /* 00ea4369 ADD DL,0xff */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea436cu, 3u, 0x3c7b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x3cu));  /* 00ea436c MOV EDI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea436fu, 4u, 0x58246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x58u));  /* 00ea436f MOV EBP,dword ptr [ESP + 0x58] */
    s3_instruction(c, 0x00ea4373u, 3u, 0xfdaf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], c->r[5]);  /* 00ea4373 IMUL EDI,EBP */
    s3_instruction(c, 0x00ea4376u, 2u, 0xfe03ull, 0x0ull);
    {   /* 00ea4376 ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea4378u, 4u, 0x1395488ull, 0x0ull);
    wr8((c->r[1] + c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4378 MOV byte ptr [ECX + EDI*0x1 + 0x1],DL */
    s3_instruction(c, 0x00ea437cu, 2u, 0xd8f6ull, 0x0ull);
    {   /* 00ea437c NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea437eu, 2u, 0xff04ull, 0x0ull);
    {   /* 00ea437e ADD AL,0xff */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4380u, 3u, 0x3c538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x3cu));  /* 00ea4380 MOV EDX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea4383u, 3u, 0xd5af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[5]);  /* 00ea4383 IMUL EDX,EBP */
    s3_instruction(c, 0x00ea4386u, 2u, 0xd603ull, 0x0ull);
    {   /* 00ea4386 ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea4388u, 4u, 0x2114488ull, 0x0ull);
    wr8((c->r[1] + c->r[2] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea4388 MOV byte ptr [ECX + EDX*0x1 + 0x2],AL */
    s3_instruction(c, 0x00ea438cu, 3u, 0x307b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x30u));  /* 00ea438c MOV EDI,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x00ea438fu, 4u, 0x54247c89ull, 0x0ull);
    wr32((c->r[4] + 0x54u), (uint32_t)(c->r[7]));  /* 00ea438f MOV dword ptr [ESP + 0x54],EDI */
    s3_instruction(c, 0x00ea4393u, 5u, 0x38247caf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], rd32((c->r[4] + 0x38u)));  /* 00ea4393 IMUL EDI,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea4398u, 4u, 0x50247c89ull, 0x0ull);
    wr32((c->r[4] + 0x50u), (uint32_t)(c->r[7]));  /* 00ea4398 MOV dword ptr [ESP + 0x50],EDI */
    s3_instruction(c, 0x00ea439cu, 2u, 0x84ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea4322;  /* 00ea439c JMP 0xea4322 */
L_00ea43a0: ;
    s3_instruction(c, 0x00ea43a0u, 4u, 0x3424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x34u));  /* 00ea43a0 MOV ESI,dword ptr [ESP + 0x34] */
    s3_instruction(c, 0x00ea43a4u, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00ea43a4 MOV EDX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea43a8u, 2u, 0xf23bull, 0x0ull);
    {   /* 00ea43a8 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea43aau, 2u, 0x9f7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea434b; }  /* 00ea43aa JGE 0xea434b */
    s3_instruction(c, 0x00ea43acu, 4u, 0x3824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x38u));  /* 00ea43ac MOV EAX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea43b0u, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 00ea43b0 LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00ea43b3u, 4u, 0x44244c89ull, 0x0ull);
    wr32((c->r[4] + 0x44u), (uint32_t)(c->r[1]));  /* 00ea43b3 MOV dword ptr [ESP + 0x44],ECX */
    s3_instruction(c, 0x00ea43b7u, 4u, 0x40246c89ull, 0x0ull);
    wr32((c->r[4] + 0x40u), (uint32_t)(c->r[5]));  /* 00ea43b7 MOV dword ptr [ESP + 0x40],EBP */
L_00ea43bb: ;
    s3_instruction(c, 0x00ea43bbu, 4u, 0x30244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x30u));  /* 00ea43bb MOV ECX,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea43bfu, 3u, 0x492c8dull, 0x0ull);
    c->r[5] = (c->r[1] + c->r[1] * 2u);  /* 00ea43bf LEA EBP,dword ptr [ECX + ECX*0x2] */
    s3_instruction(c, 0x00ea43c2u, 2u, 0xe83bull, 0x0ull);
    {   /* 00ea43c2 CMP EBP,EAX */
        uint32_t a_ = c->r[5], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea43c4u, 6u, 0xf88d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea44c2; }  /* 00ea43c4 JGE 0xea44c2 */
    s3_instruction(c, 0x00ea43cau, 4u, 0x48247489ull, 0x0ull);
    wr32((c->r[4] + 0x48u), (uint32_t)(c->r[6]));  /* 00ea43ca MOV dword ptr [ESP + 0x48],ESI */
    s3_instruction(c, 0x00ea43ceu, 2u, 0xf68bull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea43ce MOV ESI,ESI */
L_00ea43d0: ;
    s3_instruction(c, 0x00ea43d0u, 4u, 0x4824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x48u));  /* 00ea43d0 MOV ESI,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea43d4u, 4u, 0x3c73af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], rd32((c->r[3] + 0x3cu)));  /* 00ea43d4 IMUL ESI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea43d8u, 4u, 0x44247403ull, 0x0ull);
    {   /* 00ea43d8 ADD ESI,dword ptr [ESP + 0x44] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[4] + 0x44u));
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
    s3_instruction(c, 0x00ea43dcu, 4u, 0x2e14b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[6] + c->r[5])));  /* 00ea43dc MOVZX EDX,byte ptr [ESI + EBP*0x1] */
    s3_instruction(c, 0x00ea43e0u, 5u, 0x12e4cb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[6] + c->r[5] + 0x1u)));  /* 00ea43e0 MOVZX ECX,byte ptr [ESI + EBP*0x1 + 0x1] */
    s3_instruction(c, 0x00ea43e5u, 5u, 0x22e7cb60full, 0x0ull);
    c->r[7] = (uint32_t)(rd8((c->r[6] + c->r[5] + 0x2u)));  /* 00ea43e5 MOVZX EDI,byte ptr [ESI + EBP*0x1 + 0x2] */
    s3_instruction(c, 0x00ea43eau, 6u, 0x167c769ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[7], 0x167u);  /* 00ea43ea IMUL EAX,EDI,0x167 */
    s3_instruction(c, 0x00ea43f0u, 5u, 0xffff4d0b05ull, 0x0ull);
    {   /* 00ea43f0 ADD EAX,0xffff4d0b */
        uint32_t a_ = c->r[0], b_ = 0xffff4d0bu;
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
    s3_instruction(c, 0x00ea43f5u, 3u, 0x8f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x8u);  /* 00ea43f5 SAR EAX,0x8 */
    s3_instruction(c, 0x00ea43f8u, 2u, 0xc203ull, 0x0ull);
    {   /* 00ea43f8 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea43fau, 5u, 0xff3dull, 0x0ull);
    {   /* 00ea43fa CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea43ffu, 2u, 0xf7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4410; }  /* 00ea43ff JLE 0xea4410 */
    s3_instruction(c, 0x00ea4401u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00ea4401 MOV EAX,0xff */
    s3_instruction(c, 0x00ea4406u, 2u, 0xeebull, 0x0ull);
    goto L_00ea4416;  /* 00ea4406 JMP 0xea4416 */
L_00ea4410: ;
    s3_instruction(c, 0x00ea4410u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea4410 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4412u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4416; }  /* 00ea4412 JGE 0xea4416 */
    s3_instruction(c, 0x00ea4414u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea4414 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea4416: ;
    s3_instruction(c, 0x00ea4416u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00ea4416 MOVSX EAX,AX */
    s3_instruction(c, 0x00ea4419u, 6u, 0xffffff49ff69ull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0xffffff49u);  /* 00ea4419 IMUL EDI,EDI,0xffffff49 */
    s3_instruction(c, 0x00ea441fu, 4u, 0x4c244489ull, 0x0ull);
    wr32((c->r[4] + 0x4cu), (uint32_t)(c->r[0]));  /* 00ea441f MOV dword ptr [ESP + 0x4c],EAX */
    s3_instruction(c, 0x00ea4423u, 3u, 0xa8c16bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[1], 0xffffffa8u);  /* 00ea4423 IMUL EAX,ECX,-0x58 */
    s3_instruction(c, 0x00ea4426u, 7u, 0x87f638848dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[7] + 0x87f6u);  /* 00ea4426 LEA EAX,dword ptr [EAX + EDI*0x1 + 0x87f6] */
    s3_instruction(c, 0x00ea442du, 3u, 0x8f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x8u);  /* 00ea442d SAR EAX,0x8 */
    s3_instruction(c, 0x00ea4430u, 2u, 0xc203ull, 0x0ull);
    {   /* 00ea4430 ADD EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea4432u, 5u, 0xff3dull, 0x0ull);
    {   /* 00ea4432 CMP EAX,0xff */
        uint32_t a_ = c->r[0], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4437u, 2u, 0x77eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4440; }  /* 00ea4437 JLE 0xea4440 */
    s3_instruction(c, 0x00ea4439u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 00ea4439 MOV EAX,0xff */
    s3_instruction(c, 0x00ea443eu, 2u, 0x6ebull, 0x0ull);
    goto L_00ea4446;  /* 00ea443e JMP 0xea4446 */
L_00ea4440: ;
    s3_instruction(c, 0x00ea4440u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea4440 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4442u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4446; }  /* 00ea4442 JGE 0xea4446 */
    s3_instruction(c, 0x00ea4444u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea4444 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea4446: ;
    s3_instruction(c, 0x00ea4446u, 3u, 0xc0bf0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[0]);  /* 00ea4446 MOVSX EAX,AX */
    s3_instruction(c, 0x00ea4449u, 6u, 0x1c6c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1c6u);  /* 00ea4449 IMUL ECX,ECX,0x1c6 */
    s3_instruction(c, 0x00ea444fu, 6u, 0xffff1dafc181ull, 0x0ull);
    {   /* 00ea444f ADD ECX,0xffff1daf */
        uint32_t a_ = c->r[1], b_ = 0xffff1dafu;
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
    s3_instruction(c, 0x00ea4455u, 3u, 0x8f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x8u);  /* 00ea4455 SAR ECX,0x8 */
    s3_instruction(c, 0x00ea4458u, 2u, 0xd103ull, 0x0ull);
    {   /* 00ea4458 ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x00ea445au, 6u, 0xfffa81ull, 0x0ull);
    {   /* 00ea445a CMP EDX,0xff */
        uint32_t a_ = c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4460u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4470; }  /* 00ea4460 JLE 0xea4470 */
    s3_instruction(c, 0x00ea4462u, 5u, 0xffbaull, 0x0ull);
    c->r[2] = 0xffu;  /* 00ea4462 MOV EDX,0xff */
    s3_instruction(c, 0x00ea4467u, 2u, 0xdebull, 0x0ull);
    goto L_00ea4476;  /* 00ea4467 JMP 0xea4476 */
L_00ea4470: ;
    s3_instruction(c, 0x00ea4470u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea4470 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4472u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4476; }  /* 00ea4472 JGE 0xea4476 */
    s3_instruction(c, 0x00ea4474u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea4474 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea4476: ;
    s3_instruction(c, 0x00ea4476u, 3u, 0xd2bf0full, 0x0ull);
    c->r[2] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[2]);  /* 00ea4476 MOVSX EDX,DX */
    s3_instruction(c, 0x00ea4479u, 3u, 0x344b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x34u));  /* 00ea4479 MOV ECX,dword ptr [EBX + 0x34] */
    s3_instruction(c, 0x00ea447cu, 3u, 0x2f983ull, 0x0ull);
    {   /* 00ea447c CMP ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea447fu, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea44d4; }  /* 00ea447f JE 0xea44d4 */
    s3_instruction(c, 0x00ea4481u, 4u, 0x4c244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4cu));  /* 00ea4481 MOV ECX,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00ea4485u, 4u, 0x44247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x44u));  /* 00ea4485 MOV EDI,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00ea4489u, 3u, 0x2e0c88ull, 0x0ull);
    wr8((c->r[6] + c->r[5]), (uint8_t)((uint8_t)c->r[1]));  /* 00ea4489 MOV byte ptr [ESI + EBP*0x1],CL */
    s3_instruction(c, 0x00ea448cu, 3u, 0x3c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3cu));  /* 00ea448c MOV ECX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea448fu, 4u, 0x4824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x48u));  /* 00ea448f MOV ESI,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea4493u, 3u, 0xceaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[6]);  /* 00ea4493 IMUL ECX,ESI */
    s3_instruction(c, 0x00ea4496u, 2u, 0xcf03ull, 0x0ull);
    {   /* 00ea4496 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x00ea4498u, 4u, 0x10d4488ull, 0x0ull);
    wr8((c->r[5] + c->r[1] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea4498 MOV byte ptr [EBP + ECX*0x1 + 0x1],AL */
    s3_instruction(c, 0x00ea449cu, 3u, 0x3c438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3cu));  /* 00ea449c MOV EAX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea449fu, 3u, 0xc6af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], c->r[6]);  /* 00ea449f IMUL EAX,ESI */
    s3_instruction(c, 0x00ea44a2u, 2u, 0xc703ull, 0x0ull);
    {   /* 00ea44a2 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00ea44a4u, 4u, 0x2055488ull, 0x0ull);
    wr8((c->r[5] + c->r[0] + 0x2u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea44a4 MOV byte ptr [EBP + EAX*0x1 + 0x2],DL */
L_00ea44a8: ;
    s3_instruction(c, 0x00ea44a8u, 3u, 0x3c583ull, 0x0ull);
    {   /* 00ea44a8 ADD EBP,0x3 */
        uint32_t a_ = c->r[5], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea44abu, 4u, 0x3824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x38u));  /* 00ea44ab MOV EAX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea44afu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 00ea44af LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x00ea44b2u, 2u, 0xe83bull, 0x0ull);
    {   /* 00ea44b2 CMP EBP,EAX */
        uint32_t a_ = c->r[5], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea44b4u, 6u, 0xffffff168c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea43d0; }  /* 00ea44b4 JL 0xea43d0 */
    s3_instruction(c, 0x00ea44bau, 4u, 0x4824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x48u));  /* 00ea44ba MOV ESI,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea44beu, 4u, 0x3c24548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x3cu));  /* 00ea44be MOV EDX,dword ptr [ESP + 0x3c] */
L_00ea44c2: ;
    s3_instruction(c, 0x00ea44c2u, 1u, 0x46ull, 0x0ull);
    {   /* 00ea44c2 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea44c3u, 2u, 0xf23bull, 0x0ull);
    {   /* 00ea44c3 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea44c5u, 6u, 0xfffffef08c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea43bb; }  /* 00ea44c5 JL 0xea43bb */
    s3_instruction(c, 0x00ea44cbu, 4u, 0x40246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x40u));  /* 00ea44cb MOV EBP,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00ea44cfu, 5u, 0xfffffe77e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea434b;  /* 00ea44cf JMP 0xea434b */
L_00ea44d4: ;
    s3_instruction(c, 0x00ea44d4u, 3u, 0x2e1488ull, 0x0ull);
    wr8((c->r[6] + c->r[5]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea44d4 MOV byte ptr [ESI + EBP*0x1],DL */
    s3_instruction(c, 0x00ea44d7u, 3u, 0x3c738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x3cu));  /* 00ea44d7 MOV ESI,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea44dau, 4u, 0x48247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x48u));  /* 00ea44da MOV EDI,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea44deu, 3u, 0xf7af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], c->r[7]);  /* 00ea44de IMUL ESI,EDI */
    s3_instruction(c, 0x00ea44e1u, 4u, 0x4424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x44u));  /* 00ea44e1 MOV EDX,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00ea44e5u, 2u, 0xf203ull, 0x0ull);
    {   /* 00ea44e5 ADD ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea44e7u, 4u, 0x1354488ull, 0x0ull);
    wr8((c->r[5] + c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea44e7 MOV byte ptr [EBP + ESI*0x1 + 0x1],AL */
    s3_instruction(c, 0x00ea44ebu, 3u, 0x3c4b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x3cu));  /* 00ea44eb MOV ECX,dword ptr [EBX + 0x3c] */
    s3_instruction(c, 0x00ea44eeu, 3u, 0xcfaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[7]);  /* 00ea44ee IMUL ECX,EDI */
    s3_instruction(c, 0x00ea44f1u, 2u, 0xca03ull, 0x0ull);
    {   /* 00ea44f1 ADD ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea44f3u, 4u, 0x4c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4cu));  /* 00ea44f3 MOV EAX,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00ea44f7u, 4u, 0x20d4488ull, 0x0ull);
    wr8((c->r[5] + c->r[1] + 0x2u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea44f7 MOV byte ptr [EBP + ECX*0x1 + 0x2],AL */
    s3_instruction(c, 0x00ea44fbu, 2u, 0xabebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea44a8;  /* 00ea44fb JMP 0xea44a8 */
}
void fn_00ea4500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ea4500u, 1u, 0x57ull, 0x0ull);
    {   /* 00ea4500 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4501u, 1u, 0x56ull, 0x0ull);
    {   /* 00ea4501 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4502u, 1u, 0x55ull, 0x0ull);
    {   /* 00ea4502 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4503u, 1u, 0x53ull, 0x0ull);
    {   /* 00ea4503 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4504u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 00ea4504 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea4507u, 4u, 0x38247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x38u));  /* 00ea4507 MOV EDI,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea450bu, 4u, 0x4024548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x40u));  /* 00ea450b MOV EDX,dword ptr [ESP + 0x40] */
    s3_instruction(c, 0x00ea450fu, 4u, 0x4424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x44u));  /* 00ea450f MOV ESI,dword ptr [ESP + 0x44] */
    s3_instruction(c, 0x00ea4513u, 4u, 0x48246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x48u));  /* 00ea4513 MOV EBP,dword ptr [ESP + 0x48] */
    s3_instruction(c, 0x00ea4517u, 4u, 0x4c245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x4cu));  /* 00ea4517 MOV EBX,dword ptr [ESP + 0x4c] */
    s3_instruction(c, 0x00ea451bu, 3u, 0x74478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x74u));  /* 00ea451b MOV EAX,dword ptr [EDI + 0x74] */
    s3_instruction(c, 0x00ea451eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea451e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4520u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4530; }  /* 00ea4520 JE 0xea4530 */
    s3_instruction(c, 0x00ea4522u, 6u, 0x4de0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4de0u));  /* 00ea4522 MOV EAX,dword ptr [EDI + 0x4de0] */
    s3_instruction(c, 0x00ea4528u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea4528 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea452au, 6u, 0x13d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea466d; }  /* 00ea452a JE 0xea466d */
L_00ea4530: ;
    s3_instruction(c, 0x00ea4530u, 3u, 0x6c478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x6cu));  /* 00ea4530 MOV EAX,dword ptr [EDI + 0x6c] */
    s3_instruction(c, 0x00ea4533u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea4533 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4535u, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea456e; }  /* 00ea4535 JE 0xea456e */
    s3_instruction(c, 0x00ea4537u, 3u, 0x684f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x68u));  /* 00ea4537 MOV ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x00ea453au, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea453a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea453cu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea456e; }  /* 00ea453c JE 0xea456e */
    s3_instruction(c, 0x00ea453eu, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea453e MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea4541u, 4u, 0x3c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x3cu));  /* 00ea4541 MOV EDI,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea4545u, 4u, 0x5024448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x50u))) & 0xffu);  /* 00ea4545 MOV AL,byte ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea4549u, 4u, 0x4247c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[7]));  /* 00ea4549 MOV dword ptr [ESP + 0x4],EDI */
    s3_instruction(c, 0x00ea454du, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea454d MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea4551u, 4u, 0xc247489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[6]));  /* 00ea4551 MOV dword ptr [ESP + 0xc],ESI */
    s3_instruction(c, 0x00ea4555u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea4555 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea4559u, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00ea4559 MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00ea455du, 4u, 0x18244488ull, 0x0ull);
    wr8((c->r[4] + 0x18u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea455d MOV byte ptr [ESP + 0x18],AL */
    s3_instruction(c, 0x00ea4561u, 5u, 0xffffce9ae8ull, 0x0ull);
    {   /* 00ea4561 CALL 0xea1400 */
        c->r[4] -= 4; wr32(c->r[4], 0xea4566u);
        CALL_FN(00ea1400);
    }
    s3_verify_return(c, 0x00ea4566u);
    s3_instruction(c, 0x00ea4566u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00ea4566 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea4569u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea4569 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea456au, 1u, 0x5dull, 0x0ull);
    {   /* 00ea456a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea456bu, 1u, 0x5eull, 0x0ull);
    {   /* 00ea456b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea456cu, 1u, 0x5full, 0x0ull);
    {   /* 00ea456c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea456du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea456d RET */
L_00ea456e: ;
    s3_instruction(c, 0x00ea456eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea456e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4570u, 2u, 0x4775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea45b9; }  /* 00ea4570 JNE 0xea45b9 */
    s3_instruction(c, 0x00ea4572u, 3u, 0x684f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x68u));  /* 00ea4572 MOV ECX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x00ea4575u, 2u, 0xc985ull, 0x0ull);
    {   /* 00ea4575 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4577u, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea45b9; }  /* 00ea4577 JE 0xea45b9 */
    s3_instruction(c, 0x00ea4579u, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea4579 MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea457cu, 4u, 0x3c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x3cu));  /* 00ea457c MOV EAX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea4580u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00ea4580 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00ea4584u, 4u, 0x8247489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[6]));  /* 00ea4584 MOV dword ptr [ESP + 0x8],ESI */
    s3_instruction(c, 0x00ea4588u, 4u, 0xc246c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[5]));  /* 00ea4588 MOV dword ptr [ESP + 0xc],EBP */
    s3_instruction(c, 0x00ea458cu, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00ea458c MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00ea4590u, 5u, 0xfffff83be8ull, 0x0ull);
    {   /* 00ea4590 CALL 0xea3dd0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea4595u);
        CALL_FN(00ea3dd0);
    }
    s3_verify_return(c, 0x00ea4595u);
    s3_instruction(c, 0x00ea4595u, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea4595 MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea4598u, 4u, 0x3c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x3cu));  /* 00ea4598 MOV EAX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea459cu, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00ea459c MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00ea45a0u, 4u, 0x8247489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[6]));  /* 00ea45a0 MOV dword ptr [ESP + 0x8],ESI */
    s3_instruction(c, 0x00ea45a4u, 4u, 0xc246c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[5]));  /* 00ea45a4 MOV dword ptr [ESP + 0xc],EBP */
    s3_instruction(c, 0x00ea45a8u, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00ea45a8 MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00ea45acu, 5u, 0xfffffb8fe8ull, 0x0ull);
    {   /* 00ea45ac CALL 0xea4140 */
        c->r[4] -= 4; wr32(c->r[4], 0xea45b1u);
        CALL_FN(00ea4140);
    }
    s3_verify_return(c, 0x00ea45b1u);
    s3_instruction(c, 0x00ea45b1u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00ea45b1 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea45b4u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea45b4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea45b5u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea45b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea45b6u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea45b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea45b7u, 1u, 0x5full, 0x0ull);
    {   /* 00ea45b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea45b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea45b8 RET */
L_00ea45b9: ;
    s3_instruction(c, 0x00ea45b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea45b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea45bbu, 6u, 0x80840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4641; }  /* 00ea45bb JE 0xea4641 */
    s3_instruction(c, 0x00ea45c1u, 3u, 0x68478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x68u));  /* 00ea45c1 MOV EAX,dword ptr [EDI + 0x68] */
    s3_instruction(c, 0x00ea45c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea45c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea45c6u, 2u, 0x7975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea4641; }  /* 00ea45c6 JNE 0xea4641 */
    s3_instruction(c, 0x00ea45c8u, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 00ea45c8 MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea45cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea45cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea45cdu, 2u, 0x4275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea4611; }  /* 00ea45cd JNE 0xea4611 */
    s3_instruction(c, 0x00ea45cfu, 6u, 0x4de0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4de0u));  /* 00ea45cf MOV EAX,dword ptr [EDI + 0x4de0] */
    s3_instruction(c, 0x00ea45d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea45d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea45d7u, 2u, 0x3875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea4611; }  /* 00ea45d7 JNE 0xea4611 */
    s3_instruction(c, 0x00ea45d9u, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea45d9 MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea45dcu, 4u, 0x3c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x3cu));  /* 00ea45dc MOV EDI,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea45e0u, 4u, 0x5024448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x50u))) & 0xffu);  /* 00ea45e0 MOV AL,byte ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea45e4u, 4u, 0x4247c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[7]));  /* 00ea45e4 MOV dword ptr [ESP + 0x4],EDI */
    s3_instruction(c, 0x00ea45e8u, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea45e8 MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea45ecu, 4u, 0xc247489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[6]));  /* 00ea45ec MOV dword ptr [ESP + 0xc],ESI */
    s3_instruction(c, 0x00ea45f0u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea45f0 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea45f4u, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00ea45f4 MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00ea45f8u, 8u, 0x1182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x1u));  /* 00ea45f8 MOV dword ptr [ESP + 0x18],0x1 */
    s3_instruction(c, 0x00ea4600u, 4u, 0x1c244488ull, 0x0ull);
    wr8((c->r[4] + 0x1cu), (uint8_t)((uint8_t)c->r[0]));  /* 00ea4600 MOV byte ptr [ESP + 0x1c],AL */
    s3_instruction(c, 0x00ea4604u, 5u, 0xffffcea7e8ull, 0x0ull);
    {   /* 00ea4604 CALL 0xea14b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea4609u);
        CALL_FN(00ea14b0);
    }
    s3_verify_return(c, 0x00ea4609u);
    s3_instruction(c, 0x00ea4609u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00ea4609 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea460cu, 1u, 0x5bull, 0x0ull);
    {   /* 00ea460c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea460du, 1u, 0x5dull, 0x0ull);
    {   /* 00ea460d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea460eu, 1u, 0x5eull, 0x0ull);
    {   /* 00ea460e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea460fu, 1u, 0x5full, 0x0ull);
    {   /* 00ea460f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea4610u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea4610 RET */
L_00ea4611: ;
    s3_instruction(c, 0x00ea4611u, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea4611 MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea4614u, 4u, 0x3c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x3cu));  /* 00ea4614 MOV EDI,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea4618u, 4u, 0x5024448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x50u))) & 0xffu);  /* 00ea4618 MOV AL,byte ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea461cu, 4u, 0x4247c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[7]));  /* 00ea461c MOV dword ptr [ESP + 0x4],EDI */
    s3_instruction(c, 0x00ea4620u, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea4620 MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea4624u, 4u, 0xc247489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[6]));  /* 00ea4624 MOV dword ptr [ESP + 0xc],ESI */
    s3_instruction(c, 0x00ea4628u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea4628 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea462cu, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00ea462c MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00ea4630u, 4u, 0x18244488ull, 0x0ull);
    wr8((c->r[4] + 0x18u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea4630 MOV byte ptr [ESP + 0x18],AL */
    s3_instruction(c, 0x00ea4634u, 5u, 0xffffe957e8ull, 0x0ull);
    {   /* 00ea4634 CALL 0xea2f90 */
        c->r[4] -= 4; wr32(c->r[4], 0xea4639u);
        CALL_FN(00ea2f90);
    }
    s3_verify_return(c, 0x00ea4639u);
    s3_instruction(c, 0x00ea4639u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00ea4639 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea463cu, 1u, 0x5bull, 0x0ull);
    {   /* 00ea463c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea463du, 1u, 0x5dull, 0x0ull);
    {   /* 00ea463d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea463eu, 1u, 0x5eull, 0x0ull);
    {   /* 00ea463e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea463fu, 1u, 0x5full, 0x0ull);
    {   /* 00ea463f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea4640u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea4640 RET */
L_00ea4641: ;
    s3_instruction(c, 0x00ea4641u, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 00ea4641 MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x00ea4644u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00ea4644 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4647u, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea46a5; }  /* 00ea4647 JE 0xea46a5 */
    s3_instruction(c, 0x00ea4649u, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea4649 MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea464cu, 4u, 0x3c24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x3cu));  /* 00ea464c MOV EAX,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea4650u, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 00ea4650 MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x00ea4654u, 4u, 0x8247489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[6]));  /* 00ea4654 MOV dword ptr [ESP + 0x8],ESI */
    s3_instruction(c, 0x00ea4658u, 4u, 0xc246c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[5]));  /* 00ea4658 MOV dword ptr [ESP + 0xc],EBP */
    s3_instruction(c, 0x00ea465cu, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00ea465c MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00ea4660u, 5u, 0xfffff76be8ull, 0x0ull);
    {   /* 00ea4660 CALL 0xea3dd0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea4665u);
        CALL_FN(00ea3dd0);
    }
    s3_verify_return(c, 0x00ea4665u);
    s3_instruction(c, 0x00ea4665u, 3u, 0x24c483ull, 0x0ull);
    {   /* 00ea4665 ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea4668u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea4668 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea4669u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea4669 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea466au, 1u, 0x5eull, 0x0ull);
    {   /* 00ea466a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea466bu, 1u, 0x5full, 0x0ull);
    {   /* 00ea466b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea466cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea466c RET */
L_00ea466d: ;
    s3_instruction(c, 0x00ea466du, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea466d MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea4670u, 4u, 0x3c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x3cu));  /* 00ea4670 MOV EDI,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea4674u, 4u, 0x5024448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x50u))) & 0xffu);  /* 00ea4674 MOV AL,byte ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea4678u, 4u, 0x4247c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[7]));  /* 00ea4678 MOV dword ptr [ESP + 0x4],EDI */
    s3_instruction(c, 0x00ea467cu, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea467c MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea4680u, 4u, 0xc247489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[6]));  /* 00ea4680 MOV dword ptr [ESP + 0xc],ESI */
    s3_instruction(c, 0x00ea4684u, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea4684 MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea4688u, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00ea4688 MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00ea468cu, 8u, 0x182444c7ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(0x0u));  /* 00ea468c MOV dword ptr [ESP + 0x18],0x0 */
    s3_instruction(c, 0x00ea4694u, 4u, 0x1c244488ull, 0x0ull);
    wr8((c->r[4] + 0x1cu), (uint8_t)((uint8_t)c->r[0]));  /* 00ea4694 MOV byte ptr [ESP + 0x1c],AL */
    s3_instruction(c, 0x00ea4698u, 5u, 0xffffce13e8ull, 0x0ull);
    {   /* 00ea4698 CALL 0xea14b0 */
        c->r[4] -= 4; wr32(c->r[4], 0xea469du);
        CALL_FN(00ea14b0);
    }
    s3_verify_return(c, 0x00ea469du);
    s3_instruction(c, 0x00ea469du, 3u, 0x24c483ull, 0x0ull);
    {   /* 00ea469d ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea46a0u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea46a0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea46a1u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea46a1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea46a2u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea46a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea46a3u, 1u, 0x5full, 0x0ull);
    {   /* 00ea46a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea46a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea46a4 RET */
L_00ea46a5: ;
    s3_instruction(c, 0x00ea46a5u, 3u, 0x243c89ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(c->r[7]));  /* 00ea46a5 MOV dword ptr [ESP],EDI */
    s3_instruction(c, 0x00ea46a8u, 4u, 0x3c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x3cu));  /* 00ea46a8 MOV EDI,dword ptr [ESP + 0x3c] */
    s3_instruction(c, 0x00ea46acu, 4u, 0x5024448aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[4] + 0x50u))) & 0xffu);  /* 00ea46ac MOV AL,byte ptr [ESP + 0x50] */
    s3_instruction(c, 0x00ea46b0u, 4u, 0x4247c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[7]));  /* 00ea46b0 MOV dword ptr [ESP + 0x4],EDI */
    s3_instruction(c, 0x00ea46b4u, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea46b4 MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea46b8u, 4u, 0xc247489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[6]));  /* 00ea46b8 MOV dword ptr [ESP + 0xc],ESI */
    s3_instruction(c, 0x00ea46bcu, 4u, 0x10246c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[5]));  /* 00ea46bc MOV dword ptr [ESP + 0x10],EBP */
    s3_instruction(c, 0x00ea46c0u, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00ea46c0 MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00ea46c4u, 4u, 0x18244488ull, 0x0ull);
    wr8((c->r[4] + 0x18u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea46c4 MOV byte ptr [ESP + 0x18],AL */
    s3_instruction(c, 0x00ea46c8u, 5u, 0xffffcd33e8ull, 0x0ull);
    {   /* 00ea46c8 CALL 0xea1400 */
        c->r[4] -= 4; wr32(c->r[4], 0xea46cdu);
        CALL_FN(00ea1400);
    }
    s3_verify_return(c, 0x00ea46cdu);
    s3_instruction(c, 0x00ea46cdu, 3u, 0x24c483ull, 0x0ull);
    {   /* 00ea46cd ADD ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x00ea46d0u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea46d0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea46d1u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea46d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea46d2u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea46d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea46d3u, 1u, 0x5full, 0x0ull);
    {   /* 00ea46d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea46d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea46d4 RET */
}
void fn_00ea46e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ea46e0u, 1u, 0x57ull, 0x0ull);
    {   /* 00ea46e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea46e1u, 1u, 0x56ull, 0x0ull);
    {   /* 00ea46e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea46e2u, 1u, 0x53ull, 0x0ull);
    {   /* 00ea46e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea46e3u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00ea46e3 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00ea46e6u, 4u, 0x38244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x38u));  /* 00ea46e6 MOV ECX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea46eau, 3u, 0x20598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x20u));  /* 00ea46ea MOV EBX,dword ptr [ECX + 0x20] */
    s3_instruction(c, 0x00ea46edu, 3u, 0x34418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x34u));  /* 00ea46ed MOV EAX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x00ea46f0u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ea46f0 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea46f3u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4706; }  /* 00ea46f3 JE 0xea4706 */
    s3_instruction(c, 0x00ea46f5u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea46f5 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea46f8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4706; }  /* 00ea46f8 JE 0xea4706 */
    s3_instruction(c, 0x00ea46fau, 3u, 0x5f883ull, 0x0ull);
    {   /* 00ea46fa CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea46fdu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4706; }  /* 00ea46fd JE 0xea4706 */
    s3_instruction(c, 0x00ea46ffu, 3u, 0x28c483ull, 0x0ull);
    {   /* 00ea46ff ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00ea4702u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea4702 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea4703u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea4703 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea4704u, 1u, 0x5full, 0x0ull);
    {   /* 00ea4704 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea4705u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea4705 RET */
L_00ea4706: ;
    s3_instruction(c, 0x00ea4706u, 3u, 0x68418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x68u));  /* 00ea4706 MOV EAX,dword ptr [ECX + 0x68] */
    s3_instruction(c, 0x00ea4709u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea4709 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea470bu, 6u, 0x1aa840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea48bb; }  /* 00ea470b JE 0xea48bb */
    s3_instruction(c, 0x00ea4711u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 00ea4711 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00ea4714u, 3u, 0x8412bull, 0x0ull);
    {   /* 00ea4714 SUB EAX,dword ptr [ECX + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x8u));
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
    s3_instruction(c, 0x00ea4717u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea4721; }  /* 00ea4717 JNE 0xea4721 */
    s3_instruction(c, 0x00ea4719u, 3u, 0x28418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x28u));  /* 00ea4719 MOV EAX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x00ea471cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00ea471c CDQ */
    s3_instruction(c, 0x00ea471du, 2u, 0xc233ull, 0x0ull);
    {   /* 00ea471d XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea471fu, 2u, 0xc22bull, 0x0ull);
    {   /* 00ea471f SUB EAX,EDX */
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
L_00ea4721: ;
    s3_instruction(c, 0x00ea4721u, 3u, 0x30798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x30u));  /* 00ea4721 MOV EDI,dword ptr [ECX + 0x30] */
    s3_instruction(c, 0x00ea4724u, 3u, 0xc518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 00ea4724 MOV EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00ea4727u, 3u, 0x4512bull, 0x0ull);
    {   /* 00ea4727 SUB EDX,dword ptr [ECX + 0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x4u));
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
    s3_instruction(c, 0x00ea472au, 3u, 0xd7af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[7]);  /* 00ea472a IMUL EDX,EDI */
    s3_instruction(c, 0x00ea472du, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea472d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea472fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea4737; }  /* 00ea472f JNE 0xea4737 */
    s3_instruction(c, 0x00ea4731u, 3u, 0x24518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x24u));  /* 00ea4731 MOV EDX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x00ea4734u, 3u, 0xd7af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[7]);  /* 00ea4734 IMUL EDX,EDI */
L_00ea4737: ;
    s3_instruction(c, 0x00ea4737u, 3u, 0x3ff83ull, 0x0ull);
    {   /* 00ea4737 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea473au, 6u, 0x1e0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4920; }  /* 00ea473a JE 0xea4920 */
    s3_instruction(c, 0x00ea4740u, 3u, 0xff708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xffffffffu);  /* 00ea4740 LEA ESI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00ea4743u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea4743 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4745u, 6u, 0x170840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea48bb; }  /* 00ea4745 JE 0xea48bb */
    s3_instruction(c, 0x00ea474bu, 4u, 0x1c247c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[7]));  /* 00ea474b MOV dword ptr [ESP + 0x1c],EDI */
    s3_instruction(c, 0x00ea474fu, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00ea474f MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00ea4753u, 4u, 0x4246c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[5]));  /* 00ea4753 MOV dword ptr [ESP + 0x4],EBP */
L_00ea4757: ;
    s3_instruction(c, 0x00ea4757u, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea4757 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4759u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea4759 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea475bu, 6u, 0x14c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea48ad; }  /* 00ea475b JLE 0xea48ad */
    s3_instruction(c, 0x00ea4761u, 4u, 0x20247489ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[6]));  /* 00ea4761 MOV dword ptr [ESP + 0x20],ESI */
    s3_instruction(c, 0x00ea4765u, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea4765 MOV dword ptr [ESP + 0x8],EDX */
    s3_instruction(c, 0x00ea4769u, 7u, 0x26b48dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea4769 LEA ESI,dword ptr [ESI] */
L_00ea4770: ;
    s3_instruction(c, 0x00ea4770u, 4u, 0x20245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x20u));  /* 00ea4770 MOV EBX,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00ea4774u, 4u, 0x3824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x38u));  /* 00ea4774 MOV EDX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea4778u, 4u, 0x3c5aaf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], rd32((c->r[2] + 0x3cu)));  /* 00ea4778 IMUL EBX,dword ptr [EDX + 0x3c] */
    s3_instruction(c, 0x00ea477cu, 4u, 0x10245c03ull, 0x0ull);
    {   /* 00ea477c ADD EBX,dword ptr [ESP + 0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[4] + 0x10u));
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
    s3_instruction(c, 0x00ea4780u, 4u, 0x24245c89ull, 0x0ull);
    wr32((c->r[4] + 0x24u), (uint32_t)(c->r[3]));  /* 00ea4780 MOV dword ptr [ESP + 0x24],EBX */
    s3_instruction(c, 0x00ea4784u, 4u, 0x314b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[3] + c->r[0])));  /* 00ea4784 MOVZX EDX,byte ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00ea4788u, 5u, 0x1034cb60full, 0x0ull);
    c->r[1] = (uint32_t)(rd8((c->r[3] + c->r[0] + 0x1u)));  /* 00ea4788 MOVZX ECX,byte ptr [EBX + EAX*0x1 + 0x1] */
    s3_instruction(c, 0x00ea478du, 5u, 0x2036cb60full, 0x0ull);
    c->r[5] = (uint32_t)(rd8((c->r[3] + c->r[0] + 0x2u)));  /* 00ea478d MOVZX EBP,byte ptr [EBX + EAX*0x1 + 0x2] */
    s3_instruction(c, 0x00ea4792u, 6u, 0x167dd69ull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[5], 0x167u);  /* 00ea4792 IMUL EBX,EBP,0x167 */
    s3_instruction(c, 0x00ea4798u, 6u, 0xffff4d0bc381ull, 0x0ull);
    {   /* 00ea4798 ADD EBX,0xffff4d0b */
        uint32_t a_ = c->r[3], b_ = 0xffff4d0bu;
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
    s3_instruction(c, 0x00ea479eu, 3u, 0x8fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x8u);  /* 00ea479e SAR EBX,0x8 */
    s3_instruction(c, 0x00ea47a1u, 2u, 0xda03ull, 0x0ull);
    {   /* 00ea47a1 ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea47a3u, 6u, 0xfffb81ull, 0x0ull);
    {   /* 00ea47a3 CMP EBX,0xff */
        uint32_t a_ = c->r[3], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea47a9u, 2u, 0x157eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea47c0; }  /* 00ea47a9 JLE 0xea47c0 */
    s3_instruction(c, 0x00ea47abu, 5u, 0xffbbull, 0x0ull);
    c->r[3] = 0xffu;  /* 00ea47ab MOV EBX,0xff */
    s3_instruction(c, 0x00ea47b0u, 2u, 0x14ebull, 0x0ull);
    goto L_00ea47c6;  /* 00ea47b0 JMP 0xea47c6 */
L_00ea47c0: ;
    s3_instruction(c, 0x00ea47c0u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ea47c0 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea47c2u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea47c6; }  /* 00ea47c2 JGE 0xea47c6 */
    s3_instruction(c, 0x00ea47c4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea47c4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea47c6: ;
    s3_instruction(c, 0x00ea47c6u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 00ea47c6 MOVZX EBX,BL */
    s3_instruction(c, 0x00ea47c9u, 3u, 0xa8f16bull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[1], 0xffffffa8u);  /* 00ea47c9 IMUL ESI,ECX,-0x58 */
    s3_instruction(c, 0x00ea47ccu, 6u, 0xffffff49ed69ull, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], 0xffffff49u);  /* 00ea47cc IMUL EBP,EBP,0xffffff49 */
    s3_instruction(c, 0x00ea47d2u, 4u, 0x18245c89ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[3]));  /* 00ea47d2 MOV dword ptr [ESP + 0x18],EBX */
    s3_instruction(c, 0x00ea47d6u, 7u, 0x87f62e9c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[5] + 0x87f6u);  /* 00ea47d6 LEA EBX,dword ptr [ESI + EBP*0x1 + 0x87f6] */
    s3_instruction(c, 0x00ea47ddu, 3u, 0x8fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x8u);  /* 00ea47dd SAR EBX,0x8 */
    s3_instruction(c, 0x00ea47e0u, 2u, 0xda03ull, 0x0ull);
    {   /* 00ea47e0 ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea47e2u, 6u, 0xfffb81ull, 0x0ull);
    {   /* 00ea47e2 CMP EBX,0xff */
        uint32_t a_ = c->r[3], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea47e8u, 2u, 0x167eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4800; }  /* 00ea47e8 JLE 0xea4800 */
    s3_instruction(c, 0x00ea47eau, 5u, 0xffbbull, 0x0ull);
    c->r[3] = 0xffu;  /* 00ea47ea MOV EBX,0xff */
    s3_instruction(c, 0x00ea47efu, 2u, 0x15ebull, 0x0ull);
    goto L_00ea4806;  /* 00ea47ef JMP 0xea4806 */
L_00ea4800: ;
    s3_instruction(c, 0x00ea4800u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ea4800 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4802u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4806; }  /* 00ea4802 JGE 0xea4806 */
    s3_instruction(c, 0x00ea4804u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea4804 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea4806: ;
    s3_instruction(c, 0x00ea4806u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 00ea4806 MOVZX EBX,BL */
    s3_instruction(c, 0x00ea4809u, 6u, 0x1c6c969ull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x1c6u);  /* 00ea4809 IMUL ECX,ECX,0x1c6 */
    s3_instruction(c, 0x00ea480fu, 6u, 0xffff1dafc181ull, 0x0ull);
    {   /* 00ea480f ADD ECX,0xffff1daf */
        uint32_t a_ = c->r[1], b_ = 0xffff1dafu;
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
    s3_instruction(c, 0x00ea4815u, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00ea4815 MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00ea4819u, 3u, 0x8f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x8u);  /* 00ea4819 SAR ECX,0x8 */
    s3_instruction(c, 0x00ea481cu, 2u, 0xd103ull, 0x0ull);
    {   /* 00ea481c ADD EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    s3_instruction(c, 0x00ea481eu, 6u, 0xfffa81ull, 0x0ull);
    {   /* 00ea481e CMP EDX,0xff */
        uint32_t a_ = c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4824u, 2u, 0xa7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4830; }  /* 00ea4824 JLE 0xea4830 */
    s3_instruction(c, 0x00ea4826u, 5u, 0xffbaull, 0x0ull);
    c->r[2] = 0xffu;  /* 00ea4826 MOV EDX,0xff */
    s3_instruction(c, 0x00ea482bu, 2u, 0x9ebull, 0x0ull);
    goto L_00ea4836;  /* 00ea482b JMP 0xea4836 */
L_00ea4830: ;
    s3_instruction(c, 0x00ea4830u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea4830 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4832u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4836; }  /* 00ea4832 JGE 0xea4836 */
    s3_instruction(c, 0x00ea4834u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea4834 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea4836: ;
    s3_instruction(c, 0x00ea4836u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 00ea4836 MOVZX EDX,DL */
    s3_instruction(c, 0x00ea4839u, 4u, 0x38244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x38u));  /* 00ea4839 MOV ECX,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea483du, 4u, 0xc245489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[2]));  /* 00ea483d MOV dword ptr [ESP + 0xc],EDX */
    s3_instruction(c, 0x00ea4841u, 3u, 0x58518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x58u));  /* 00ea4841 MOV EDX,dword ptr [ECX + 0x58] */
    s3_instruction(c, 0x00ea4844u, 3u, 0x6fa83ull, 0x0ull);
    {   /* 00ea4844 CMP EDX,0x6 */
        uint32_t a_ = c->r[2], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4847u, 2u, 0x7974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea48c2; }  /* 00ea4847 JE 0xea48c2 */
    s3_instruction(c, 0x00ea4849u, 3u, 0x3fa83ull, 0x0ull);
    {   /* 00ea4849 CMP EDX,0x3 */
        uint32_t a_ = c->r[2], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea484cu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00ea4899; }  /* 00ea484c JNE 0xea4899 */
    s3_instruction(c, 0x00ea484eu, 4u, 0x18245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x18u));  /* 00ea484e MOV EBX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00ea4852u, 4u, 0x2424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x24u));  /* 00ea4852 MOV EDX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00ea4856u, 4u, 0x38247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x38u));  /* 00ea4856 MOV EDI,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea485au, 3u, 0x21c88ull, 0x0ull);
    wr8((c->r[2] + c->r[0]), (uint8_t)((uint8_t)c->r[3]));  /* 00ea485a MOV byte ptr [EDX + EAX*0x1],BL */
    s3_instruction(c, 0x00ea485du, 3u, 0x3c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x3cu));  /* 00ea485d MOV ECX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea4860u, 4u, 0x20246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x20u));  /* 00ea4860 MOV EBP,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00ea4864u, 3u, 0xcdaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[5]);  /* 00ea4864 IMUL ECX,EBP */
    s3_instruction(c, 0x00ea4867u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00ea4867 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00ea486bu, 2u, 0xce03ull, 0x0ull);
    {   /* 00ea486b ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea486du, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 00ea486d MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00ea4871u, 4u, 0x1085488ull, 0x0ull);
    wr8((c->r[0] + c->r[1] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4871 MOV byte ptr [EAX + ECX*0x1 + 0x1],DL */
    s3_instruction(c, 0x00ea4875u, 3u, 0x3c578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x3cu));  /* 00ea4875 MOV EDX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea4878u, 3u, 0xd5af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[5]);  /* 00ea4878 IMUL EDX,EBP */
    s3_instruction(c, 0x00ea487bu, 2u, 0xd603ull, 0x0ull);
    {   /* 00ea487b ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea487du, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00ea487d MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00ea4881u, 4u, 0x2104c88ull, 0x0ull);
    wr8((c->r[0] + c->r[2] + 0x2u), (uint8_t)((uint8_t)c->r[1]));  /* 00ea4881 MOV byte ptr [EAX + EDX*0x1 + 0x2],CL */
    s3_instruction(c, 0x00ea4885u, 3u, 0x3c578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x3cu));  /* 00ea4885 MOV EDX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea4888u, 3u, 0xd5af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[5]);  /* 00ea4888 IMUL EDX,EBP */
    s3_instruction(c, 0x00ea488bu, 2u, 0xd603ull, 0x0ull);
    {   /* 00ea488b ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea488du, 5u, 0xff031044c6ull, 0x0ull);
    wr8((c->r[0] + c->r[2] + 0x3u), (uint8_t)(0xffu));  /* 00ea488d MOV byte ptr [EAX + EDX*0x1 + 0x3],0xff */
    s3_instruction(c, 0x00ea4892u, 3u, 0x30578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x30u));  /* 00ea4892 MOV EDX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x00ea4895u, 4u, 0x1c245489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[2]));  /* 00ea4895 MOV dword ptr [ESP + 0x1c],EDX */
L_00ea4899: ;
    s3_instruction(c, 0x00ea4899u, 4u, 0x1c244403ull, 0x0ull);
    {   /* 00ea4899 ADD EAX,dword ptr [ESP + 0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x1cu));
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
    s3_instruction(c, 0x00ea489du, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00ea489d MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ea48a1u, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea48a1 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea48a3u, 6u, 0xfffffec78c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4770; }  /* 00ea48a3 JL 0xea4770 */
    s3_instruction(c, 0x00ea48a9u, 4u, 0x2024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x20u));  /* 00ea48a9 MOV ESI,dword ptr [ESP + 0x20] */
L_00ea48ad: ;
    s3_instruction(c, 0x00ea48adu, 1u, 0x4eull, 0x0ull);
    {   /* 00ea48ad DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea48aeu, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00ea48ae CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea48b1u, 6u, 0xfffffea0850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea4757; }  /* 00ea48b1 JNE 0xea4757 */
    s3_instruction(c, 0x00ea48b7u, 4u, 0x4246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x4u));  /* 00ea48b7 MOV EBP,dword ptr [ESP + 0x4] */
L_00ea48bb: ;
    s3_instruction(c, 0x00ea48bbu, 3u, 0x28c483ull, 0x0ull);
    {   /* 00ea48bb ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00ea48beu, 1u, 0x5bull, 0x0ull);
    {   /* 00ea48be POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea48bfu, 1u, 0x5eull, 0x0ull);
    {   /* 00ea48bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea48c0u, 1u, 0x5full, 0x0ull);
    {   /* 00ea48c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea48c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea48c1 RET */
L_00ea48c2: ;
    s3_instruction(c, 0x00ea48c2u, 4u, 0x18245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x18u));  /* 00ea48c2 MOV EBX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00ea48c6u, 2u, 0xdbf6ull, 0x0ull);
    {   /* 00ea48c6 NEG BL */
        uint32_t b_ = (uint8_t)c->r[3], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea48c8u, 3u, 0xffc380ull, 0x0ull);
    {   /* 00ea48c8 ADD BL,0xff */
        uint32_t a_ = (uint8_t)c->r[3], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea48cbu, 4u, 0x2424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x24u));  /* 00ea48cb MOV EDX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00ea48cfu, 4u, 0x38247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x38u));  /* 00ea48cf MOV EDI,dword ptr [ESP + 0x38] */
    s3_instruction(c, 0x00ea48d3u, 3u, 0x21c88ull, 0x0ull);
    wr8((c->r[2] + c->r[0]), (uint8_t)((uint8_t)c->r[3]));  /* 00ea48d3 MOV byte ptr [EDX + EAX*0x1],BL */
    s3_instruction(c, 0x00ea48d6u, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 00ea48d6 MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00ea48dau, 2u, 0xdaf6ull, 0x0ull);
    {   /* 00ea48da NEG DL */
        uint32_t b_ = (uint8_t)c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea48dcu, 3u, 0xffc280ull, 0x0ull);
    {   /* 00ea48dc ADD DL,0xff */
        uint32_t a_ = (uint8_t)c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea48dfu, 3u, 0x3c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x3cu));  /* 00ea48df MOV ECX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea48e2u, 4u, 0x2024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x20u));  /* 00ea48e2 MOV ESI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00ea48e6u, 3u, 0xceaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], c->r[6]);  /* 00ea48e6 IMUL ECX,ESI */
    s3_instruction(c, 0x00ea48e9u, 4u, 0x10246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x10u));  /* 00ea48e9 MOV EBP,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00ea48edu, 2u, 0xcd03ull, 0x0ull);
    {   /* 00ea48ed ADD ECX,EBP */
        uint32_t a_ = c->r[1], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea48efu, 4u, 0x1085488ull, 0x0ull);
    wr8((c->r[0] + c->r[1] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea48ef MOV byte ptr [EAX + ECX*0x1 + 0x1],DL */
    s3_instruction(c, 0x00ea48f3u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00ea48f3 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00ea48f7u, 2u, 0xd9f6ull, 0x0ull);
    {   /* 00ea48f7 NEG CL */
        uint32_t b_ = (uint8_t)c->r[1], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea48f9u, 3u, 0xffc180ull, 0x0ull);
    {   /* 00ea48f9 ADD CL,0xff */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea48fcu, 3u, 0x3c578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x3cu));  /* 00ea48fc MOV EDX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea48ffu, 3u, 0xd6af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[6]);  /* 00ea48ff IMUL EDX,ESI */
    s3_instruction(c, 0x00ea4902u, 2u, 0xd503ull, 0x0ull);
    {   /* 00ea4902 ADD EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea4904u, 4u, 0x2104c88ull, 0x0ull);
    wr8((c->r[0] + c->r[2] + 0x2u), (uint8_t)((uint8_t)c->r[1]));  /* 00ea4904 MOV byte ptr [EAX + EDX*0x1 + 0x2],CL */
    s3_instruction(c, 0x00ea4908u, 3u, 0x30578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x30u));  /* 00ea4908 MOV EDX,dword ptr [EDI + 0x30] */
    s3_instruction(c, 0x00ea490bu, 4u, 0x1c245489ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[2]));  /* 00ea490b MOV dword ptr [ESP + 0x1c],EDX */
    s3_instruction(c, 0x00ea490fu, 2u, 0x88ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea4899;  /* 00ea490f JMP 0xea4899 */
L_00ea4920: ;
    s3_instruction(c, 0x00ea4920u, 3u, 0xff708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xffffffffu);  /* 00ea4920 LEA ESI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00ea4923u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ea4923 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4925u, 2u, 0x9474ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea48bb; }  /* 00ea4925 JE 0xea48bb */
    s3_instruction(c, 0x00ea4927u, 4u, 0x10245c89ull, 0x0ull);
    wr32((c->r[4] + 0x10u), (uint32_t)(c->r[3]));  /* 00ea4927 MOV dword ptr [ESP + 0x10],EBX */
    s3_instruction(c, 0x00ea492bu, 4u, 0x4246c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[5]));  /* 00ea492b MOV dword ptr [ESP + 0x4],EBP */
L_00ea492f: ;
    s3_instruction(c, 0x00ea492fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00ea492f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4931u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea4931 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4933u, 6u, 0x11a8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4a53; }  /* 00ea4933 JLE 0xea4a53 */
    s3_instruction(c, 0x00ea4939u, 4u, 0xc247489ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[6]));  /* 00ea4939 MOV dword ptr [ESP + 0xc],ESI */
    s3_instruction(c, 0x00ea493du, 4u, 0x8245489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[2]));  /* 00ea493d MOV dword ptr [ESP + 0x8],EDX */
L_00ea4941: ;
    s3_instruction(c, 0x00ea4941u, 4u, 0xc245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0xcu));  /* 00ea4941 MOV EBX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00ea4945u, 4u, 0x3c59af0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], rd32((c->r[1] + 0x3cu)));  /* 00ea4945 IMUL EBX,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x00ea4949u, 4u, 0x10245c03ull, 0x0ull);
    {   /* 00ea4949 ADD EBX,dword ptr [ESP + 0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[4] + 0x10u));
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
    s3_instruction(c, 0x00ea494du, 4u, 0x1c245c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[3]));  /* 00ea494d MOV dword ptr [ESP + 0x1c],EBX */
    s3_instruction(c, 0x00ea4951u, 4u, 0x314b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[3] + c->r[0])));  /* 00ea4951 MOVZX EDX,byte ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00ea4955u, 5u, 0x1036cb60full, 0x0ull);
    c->r[5] = (uint32_t)(rd8((c->r[3] + c->r[0] + 0x1u)));  /* 00ea4955 MOVZX EBP,byte ptr [EBX + EAX*0x1 + 0x1] */
    s3_instruction(c, 0x00ea495au, 4u, 0x20246c89ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[5]));  /* 00ea495a MOV dword ptr [ESP + 0x20],EBP */
    s3_instruction(c, 0x00ea495eu, 5u, 0x2036cb60full, 0x0ull);
    c->r[5] = (uint32_t)(rd8((c->r[3] + c->r[0] + 0x2u)));  /* 00ea495e MOVZX EBP,byte ptr [EBX + EAX*0x1 + 0x2] */
    s3_instruction(c, 0x00ea4963u, 6u, 0x167dd69ull, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[5], 0x167u);  /* 00ea4963 IMUL EBX,EBP,0x167 */
    s3_instruction(c, 0x00ea4969u, 6u, 0xffff4d0bc381ull, 0x0ull);
    {   /* 00ea4969 ADD EBX,0xffff4d0b */
        uint32_t a_ = c->r[3], b_ = 0xffff4d0bu;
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
    s3_instruction(c, 0x00ea496fu, 3u, 0x8fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x8u);  /* 00ea496f SAR EBX,0x8 */
    s3_instruction(c, 0x00ea4972u, 2u, 0xda03ull, 0x0ull);
    {   /* 00ea4972 ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea4974u, 6u, 0xfffb81ull, 0x0ull);
    {   /* 00ea4974 CMP EBX,0xff */
        uint32_t a_ = c->r[3], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea497au, 2u, 0x147eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4990; }  /* 00ea497a JLE 0xea4990 */
    s3_instruction(c, 0x00ea497cu, 5u, 0xffbbull, 0x0ull);
    c->r[3] = 0xffu;  /* 00ea497c MOV EBX,0xff */
    s3_instruction(c, 0x00ea4981u, 2u, 0x13ebull, 0x0ull);
    goto L_00ea4996;  /* 00ea4981 JMP 0xea4996 */
L_00ea4990: ;
    s3_instruction(c, 0x00ea4990u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ea4990 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4992u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4996; }  /* 00ea4992 JGE 0xea4996 */
    s3_instruction(c, 0x00ea4994u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea4994 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea4996: ;
    s3_instruction(c, 0x00ea4996u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 00ea4996 MOVZX EBX,BL */
    s3_instruction(c, 0x00ea4999u, 4u, 0x2024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x20u));  /* 00ea4999 MOV ESI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00ea499du, 3u, 0xa8fe6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[6], 0xffffffa8u);  /* 00ea499d IMUL EDI,ESI,-0x58 */
    s3_instruction(c, 0x00ea49a0u, 4u, 0x14245c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 00ea49a0 MOV dword ptr [ESP + 0x14],EBX */
    s3_instruction(c, 0x00ea49a4u, 6u, 0xffffff49ed69ull, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], 0xffffff49u);  /* 00ea49a4 IMUL EBP,EBP,0xffffff49 */
    s3_instruction(c, 0x00ea49aau, 7u, 0x87f62f9c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[5] + 0x87f6u);  /* 00ea49aa LEA EBX,dword ptr [EDI + EBP*0x1 + 0x87f6] */
    s3_instruction(c, 0x00ea49b1u, 3u, 0x8fbc1ull, 0x0ull);
    c->r[3] = sar32_f(c, c->r[3], 0x8u);  /* 00ea49b1 SAR EBX,0x8 */
    s3_instruction(c, 0x00ea49b4u, 2u, 0xda03ull, 0x0ull);
    {   /* 00ea49b4 ADD EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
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
    s3_instruction(c, 0x00ea49b6u, 6u, 0xfffb81ull, 0x0ull);
    {   /* 00ea49b6 CMP EBX,0xff */
        uint32_t a_ = c->r[3], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea49bcu, 2u, 0x127eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea49d0; }  /* 00ea49bc JLE 0xea49d0 */
    s3_instruction(c, 0x00ea49beu, 5u, 0xffbbull, 0x0ull);
    c->r[3] = 0xffu;  /* 00ea49be MOV EBX,0xff */
    s3_instruction(c, 0x00ea49c3u, 2u, 0x11ebull, 0x0ull);
    goto L_00ea49d6;  /* 00ea49c3 JMP 0xea49d6 */
L_00ea49d0: ;
    s3_instruction(c, 0x00ea49d0u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00ea49d0 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea49d2u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea49d6; }  /* 00ea49d2 JGE 0xea49d6 */
    s3_instruction(c, 0x00ea49d4u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00ea49d4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea49d6: ;
    s3_instruction(c, 0x00ea49d6u, 3u, 0xdbb60full, 0x0ull);
    c->r[3] = (uint32_t)((uint8_t)c->r[3]);  /* 00ea49d6 MOVZX EBX,BL */
    s3_instruction(c, 0x00ea49d9u, 2u, 0xee8bull, 0x0ull);
    c->r[5] = c->r[6];  /* 00ea49d9 MOV EBP,ESI */
    s3_instruction(c, 0x00ea49dbu, 6u, 0x1c6f569ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[5], 0x1c6u);  /* 00ea49db IMUL ESI,EBP,0x1c6 */
    s3_instruction(c, 0x00ea49e1u, 4u, 0x18245c89ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[3]));  /* 00ea49e1 MOV dword ptr [ESP + 0x18],EBX */
    s3_instruction(c, 0x00ea49e5u, 6u, 0xffff1dafc681ull, 0x0ull);
    {   /* 00ea49e5 ADD ESI,0xffff1daf */
        uint32_t a_ = c->r[6], b_ = 0xffff1dafu;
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
    s3_instruction(c, 0x00ea49ebu, 3u, 0x8fec1ull, 0x0ull);
    c->r[6] = sar32_f(c, c->r[6], 0x8u);  /* 00ea49eb SAR ESI,0x8 */
    s3_instruction(c, 0x00ea49eeu, 2u, 0xd603ull, 0x0ull);
    {   /* 00ea49ee ADD EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea49f0u, 6u, 0xfffa81ull, 0x0ull);
    {   /* 00ea49f0 CMP EDX,0xff */
        uint32_t a_ = c->r[2], b_ = 0xffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea49f6u, 2u, 0x87eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00ea4a00; }  /* 00ea49f6 JLE 0xea4a00 */
    s3_instruction(c, 0x00ea49f8u, 5u, 0xffbaull, 0x0ull);
    c->r[2] = 0xffu;  /* 00ea49f8 MOV EDX,0xff */
    s3_instruction(c, 0x00ea49fdu, 2u, 0x7ebull, 0x0ull);
    goto L_00ea4a06;  /* 00ea49fd JMP 0xea4a06 */
L_00ea4a00: ;
    s3_instruction(c, 0x00ea4a00u, 2u, 0xd285ull, 0x0ull);
    {   /* 00ea4a00 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4a02u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4a06; }  /* 00ea4a02 JGE 0xea4a06 */
    s3_instruction(c, 0x00ea4a04u, 2u, 0xd233ull, 0x0ull);
    {   /* 00ea4a04 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00ea4a06: ;
    s3_instruction(c, 0x00ea4a06u, 3u, 0xd2b60full, 0x0ull);
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 00ea4a06 MOVZX EDX,DL */
    s3_instruction(c, 0x00ea4a09u, 3u, 0x34598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x34u));  /* 00ea4a09 MOV EBX,dword ptr [ECX + 0x34] */
    s3_instruction(c, 0x00ea4a0cu, 3u, 0x2fb83ull, 0x0ull);
    {   /* 00ea4a0c CMP EBX,0x2 */
        uint32_t a_ = c->r[3], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4a0fu, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4a66; }  /* 00ea4a0f JE 0xea4a66 */
    s3_instruction(c, 0x00ea4a11u, 4u, 0x14245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x14u));  /* 00ea4a11 MOV EBX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00ea4a15u, 4u, 0x1c247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x1cu));  /* 00ea4a15 MOV EDI,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00ea4a19u, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 00ea4a19 MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00ea4a1du, 3u, 0x71c88ull, 0x0ull);
    wr8((c->r[7] + c->r[0]), (uint8_t)((uint8_t)c->r[3]));  /* 00ea4a1d MOV byte ptr [EDI + EAX*0x1],BL */
    s3_instruction(c, 0x00ea4a20u, 3u, 0x3c798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x3cu));  /* 00ea4a20 MOV EDI,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x00ea4a23u, 3u, 0xfdaf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], c->r[5]);  /* 00ea4a23 IMUL EDI,EBP */
    s3_instruction(c, 0x00ea4a26u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00ea4a26 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00ea4a2au, 2u, 0xfe03ull, 0x0ull);
    {   /* 00ea4a2a ADD EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea4a2cu, 4u, 0x18245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x18u));  /* 00ea4a2c MOV EBX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00ea4a30u, 4u, 0x1385c88ull, 0x0ull);
    wr8((c->r[0] + c->r[7] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea4a30 MOV byte ptr [EAX + EDI*0x1 + 0x1],BL */
    s3_instruction(c, 0x00ea4a34u, 3u, 0x3c598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x3cu));  /* 00ea4a34 MOV EBX,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x00ea4a37u, 3u, 0xddaf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], c->r[5]);  /* 00ea4a37 IMUL EBX,EBP */
    s3_instruction(c, 0x00ea4a3au, 2u, 0xde03ull, 0x0ull);
    {   /* 00ea4a3a ADD EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea4a3cu, 4u, 0x2185488ull, 0x0ull);
    wr8((c->r[0] + c->r[3] + 0x2u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4a3c MOV byte ptr [EAX + EBX*0x1 + 0x2],DL */
L_00ea4a40: ;
    s3_instruction(c, 0x00ea4a40u, 3u, 0x304103ull, 0x0ull);
    {   /* 00ea4a40 ADD EAX,dword ptr [ECX + 0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x30u));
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
    s3_instruction(c, 0x00ea4a43u, 4u, 0x824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x8u));  /* 00ea4a43 MOV EDX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ea4a47u, 2u, 0xc23bull, 0x0ull);
    {   /* 00ea4a47 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4a49u, 6u, 0xfffffef28c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4941; }  /* 00ea4a49 JL 0xea4941 */
    s3_instruction(c, 0x00ea4a4fu, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00ea4a4f MOV ESI,dword ptr [ESP + 0xc] */
L_00ea4a53: ;
    s3_instruction(c, 0x00ea4a53u, 1u, 0x4eull, 0x0ull);
    {   /* 00ea4a53 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4a54u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 00ea4a54 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4a57u, 6u, 0xfffffed2850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea492f; }  /* 00ea4a57 JNE 0xea492f */
    s3_instruction(c, 0x00ea4a5du, 4u, 0x4246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x4u));  /* 00ea4a5d MOV EBP,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4a61u, 5u, 0xfffffe55e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea48bb;  /* 00ea4a61 JMP 0xea48bb */
L_00ea4a66: ;
    s3_instruction(c, 0x00ea4a66u, 4u, 0x1c246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x1cu));  /* 00ea4a66 MOV EBP,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x00ea4a6au, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00ea4a6a MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00ea4a6eu, 4u, 0x10245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x10u));  /* 00ea4a6e MOV EBX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00ea4a72u, 4u, 0x55488ull, 0x0ull);
    wr8((c->r[5] + c->r[0]), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4a72 MOV byte ptr [EBP + EAX*0x1],DL */
    s3_instruction(c, 0x00ea4a76u, 3u, 0x3c718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x3cu));  /* 00ea4a76 MOV ESI,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x00ea4a79u, 3u, 0xf7af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], c->r[7]);  /* 00ea4a79 IMUL ESI,EDI */
    s3_instruction(c, 0x00ea4a7cu, 2u, 0xf303ull, 0x0ull);
    {   /* 00ea4a7c ADD ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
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
    s3_instruction(c, 0x00ea4a7eu, 4u, 0x1824548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x18u));  /* 00ea4a7e MOV EDX,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x00ea4a82u, 4u, 0x1305488ull, 0x0ull);
    wr8((c->r[0] + c->r[6] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4a82 MOV byte ptr [EAX + ESI*0x1 + 0x1],DL */
    s3_instruction(c, 0x00ea4a86u, 3u, 0x3c698bull, 0x0ull);
    c->r[5] = rd32((c->r[1] + 0x3cu));  /* 00ea4a86 MOV EBP,dword ptr [ECX + 0x3c] */
    s3_instruction(c, 0x00ea4a89u, 3u, 0xefaf0full, 0x0ull);
    c->r[5] = imul2_32_f(c, c->r[5], c->r[7]);  /* 00ea4a89 IMUL EBP,EDI */
    s3_instruction(c, 0x00ea4a8cu, 2u, 0xeb03ull, 0x0ull);
    {   /* 00ea4a8c ADD EBP,EBX */
        uint32_t a_ = c->r[5], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4a8eu, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 00ea4a8e MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00ea4a92u, 4u, 0x2285488ull, 0x0ull);
    wr8((c->r[0] + c->r[5] + 0x2u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4a92 MOV byte ptr [EAX + EBP*0x1 + 0x2],DL */
    s3_instruction(c, 0x00ea4a96u, 2u, 0xa8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea4a40;  /* 00ea4a96 JMP 0xea4a40 */
}
void fn_00ea4aa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ea4aa0u, 1u, 0x57ull, 0x0ull);
    {   /* 00ea4aa0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4aa1u, 1u, 0x56ull, 0x0ull);
    {   /* 00ea4aa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4aa2u, 1u, 0x55ull, 0x0ull);
    {   /* 00ea4aa2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4aa3u, 1u, 0x53ull, 0x0ull);
    {   /* 00ea4aa3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ea4aa4u, 3u, 0xcec83ull, 0x0ull);
    {   /* 00ea4aa4 SUB ESP,0xc */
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
    s3_instruction(c, 0x00ea4aa7u, 4u, 0x20247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x20u));  /* 00ea4aa7 MOV EDI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00ea4aabu, 4u, 0x2424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x24u));  /* 00ea4aab MOV EDX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00ea4aafu, 4u, 0x28244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x28u));  /* 00ea4aaf MOV ECX,dword ptr [ESP + 0x28] */
    s3_instruction(c, 0x00ea4ab3u, 4u, 0x2c246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x2cu));  /* 00ea4ab3 MOV EBP,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00ea4ab7u, 3u, 0x304f3bull, 0x0ull);
    {   /* 00ea4ab7 CMP ECX,dword ptr [EDI + 0x30] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[7] + 0x30u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4abau, 2u, 0x107cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00ea4acc; }  /* 00ea4aba JL 0xea4acc */
    s3_instruction(c, 0x00ea4abcu, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 00ea4abc MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x00ea4abfu, 3u, 0x3f883ull, 0x0ull);
    {   /* 00ea4abf CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4ac2u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4acc; }  /* 00ea4ac2 JE 0xea4acc */
    s3_instruction(c, 0x00ea4ac4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00ea4ac4 ADD ESP,0xc */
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
    s3_instruction(c, 0x00ea4ac7u, 1u, 0x5bull, 0x0ull);
    {   /* 00ea4ac7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea4ac8u, 1u, 0x5dull, 0x0ull);
    {   /* 00ea4ac8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea4ac9u, 1u, 0x5eull, 0x0ull);
    {   /* 00ea4ac9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea4acau, 1u, 0x5full, 0x0ull);
    {   /* 00ea4aca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea4acbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea4acb RET */
L_00ea4acc: ;
    s3_instruction(c, 0x00ea4accu, 3u, 0x58478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x58u));  /* 00ea4acc MOV EAX,dword ptr [EDI + 0x58] */
    s3_instruction(c, 0x00ea4acfu, 3u, 0x4f883ull, 0x0ull);
    {   /* 00ea4acf CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4ad2u, 6u, 0x228840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4d00; }  /* 00ea4ad2 JE 0xea4d00 */
L_00ea4ad8: ;
    s3_instruction(c, 0x00ea4ad8u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00ea4ad8 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4adbu, 6u, 0x140840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4c21; }  /* 00ea4adb JE 0xea4c21 */
    s3_instruction(c, 0x00ea4ae1u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00ea4ae1 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4ae4u, 6u, 0x137840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4c21; }  /* 00ea4ae4 JE 0xea4c21 */
L_00ea4aea: ;
    s3_instruction(c, 0x00ea4aeau, 3u, 0x4f883ull, 0x0ull);
    {   /* 00ea4aea CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4aedu, 6u, 0x11d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4c10; }  /* 00ea4aed JE 0xea4c10 */
L_00ea4af3: ;
    s3_instruction(c, 0x00ea4af3u, 3u, 0x4f883ull, 0x0ull);
    {   /* 00ea4af3 CMP EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4af6u, 2u, 0x6a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00ea4b62; }  /* 00ea4af6 JE 0xea4b62 */
L_00ea4af8: ;
    s3_instruction(c, 0x00ea4af8u, 3u, 0x4728bull, 0x0ull);
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 00ea4af8 MOV ESI,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ea4afbu, 3u, 0xc5a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0xcu));  /* 00ea4afb MOV EBX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x00ea4afeu, 2u, 0xf33bull, 0x0ull);
    {   /* 00ea4afe CMP ESI,EBX */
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
    s3_instruction(c, 0x00ea4b00u, 2u, 0x587dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4b5a; }  /* 00ea4b00 JGE 0xea4b5a */
    s3_instruction(c, 0x00ea4b02u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 00ea4b02 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea4b05u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ea4b05 MOV EAX,ESI */
    s3_instruction(c, 0x00ea4b07u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00ea4b07 SHL EAX,0x5 */
    s3_instruction(c, 0x00ea4b0au, 4u, 0x30247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x30u));  /* 00ea4b0a MOV EDI,dword ptr [ESP + 0x30] */
L_00ea4b0e: ;
    s3_instruction(c, 0x00ea4b0eu, 2u, 0x2a8bull, 0x0ull);
    c->r[5] = rd32(c->r[2]);  /* 00ea4b0e MOV EBP,dword ptr [EDX] */
    s3_instruction(c, 0x00ea4b10u, 2u, 0xe93bull, 0x0ull);
    {   /* 00ea4b10 CMP EBP,ECX */
        uint32_t a_ = c->r[5], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4b12u, 2u, 0x3e7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4b52; }  /* 00ea4b12 JGE 0xea4b52 */
    s3_instruction(c, 0x00ea4b14u, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 00ea4b14 LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00ea4b17u, 4u, 0x8244489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[0]));  /* 00ea4b17 MOV dword ptr [ESP + 0x8],EAX */
    s3_instruction(c, 0x00ea4b1bu, 4u, 0x4247489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[6]));  /* 00ea4b1b MOV dword ptr [ESP + 0x4],ESI */
    s3_instruction(c, 0x00ea4b1fu, 4u, 0x2024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x20u));  /* 00ea4b1f MOV ESI,dword ptr [ESP + 0x20] */
L_00ea4b23: ;
    s3_instruction(c, 0x00ea4b23u, 3u, 0x2b048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[3] + c->r[5]))) & 0xffu);  /* 00ea4b23 MOV AL,byte ptr [EBX + EBP*0x1] */
    s3_instruction(c, 0x00ea4b26u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00ea4b26 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4b2au, 4u, 0x3c4eaf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[6] + 0x3cu)));  /* 00ea4b2a IMUL ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00ea4b2eu, 3u, 0x307e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x30u));  /* 00ea4b2e MOV EDI,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00ea4b31u, 3u, 0xfdaf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], c->r[5]);  /* 00ea4b31 IMUL EDI,EBP */
    s3_instruction(c, 0x00ea4b34u, 4u, 0x2c244c03ull, 0x0ull);
    {   /* 00ea4b34 ADD ECX,dword ptr [ESP + 0x2c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x2cu));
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
    s3_instruction(c, 0x00ea4b38u, 1u, 0x45ull, 0x0ull);
    {   /* 00ea4b38 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4b39u, 3u, 0xf0488ull, 0x0ull);
    wr8((c->r[7] + c->r[1]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea4b39 MOV byte ptr [EDI + ECX*0x1],AL */
    s3_instruction(c, 0x00ea4b3cu, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 00ea4b3c MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea4b3fu, 2u, 0xe93bull, 0x0ull);
    {   /* 00ea4b3f CMP EBP,ECX */
        uint32_t a_ = c->r[5], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4b41u, 2u, 0xe07cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4b23; }  /* 00ea4b41 JL 0xea4b23 */
    s3_instruction(c, 0x00ea4b43u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ea4b43 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ea4b47u, 4u, 0x424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x4u));  /* 00ea4b47 MOV ESI,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4b4bu, 4u, 0x30247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x30u));  /* 00ea4b4b MOV EDI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea4b4fu, 3u, 0xc5a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0xcu));  /* 00ea4b4f MOV EBX,dword ptr [EDX + 0xc] */
L_00ea4b52: ;
    s3_instruction(c, 0x00ea4b52u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00ea4b52 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea4b55u, 1u, 0x46ull, 0x0ull);
    {   /* 00ea4b55 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4b56u, 2u, 0xf33bull, 0x0ull);
    {   /* 00ea4b56 CMP ESI,EBX */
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
    s3_instruction(c, 0x00ea4b58u, 2u, 0xb47cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4b0e; }  /* 00ea4b58 JL 0xea4b0e */
L_00ea4b5a: ;
    s3_instruction(c, 0x00ea4b5au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00ea4b5a ADD ESP,0xc */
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
    s3_instruction(c, 0x00ea4b5du, 1u, 0x5bull, 0x0ull);
    {   /* 00ea4b5d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00ea4b5eu, 1u, 0x5dull, 0x0ull);
    {   /* 00ea4b5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00ea4b5fu, 1u, 0x5eull, 0x0ull);
    {   /* 00ea4b5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00ea4b60u, 1u, 0x5full, 0x0ull);
    {   /* 00ea4b60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00ea4b61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ea4b61 RET */
L_00ea4b62: ;
    s3_instruction(c, 0x00ea4b62u, 3u, 0x34478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 00ea4b62 MOV EAX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x00ea4b65u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00ea4b65 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4b68u, 2u, 0x8e75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea4af8; }  /* 00ea4b68 JNE 0xea4af8 */
L_00ea4b6a: ;
    s3_instruction(c, 0x00ea4b6au, 3u, 0x45a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0x4u));  /* 00ea4b6a MOV EBX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ea4b6du, 3u, 0xc728bull, 0x0ull);
    c->r[6] = rd32((c->r[2] + 0xcu));  /* 00ea4b6d MOV ESI,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x00ea4b70u, 2u, 0xde3bull, 0x0ull);
    {   /* 00ea4b70 CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4b72u, 2u, 0xe67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4b5a; }  /* 00ea4b72 JGE 0xea4b5a */
    s3_instruction(c, 0x00ea4b74u, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 00ea4b74 MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea4b77u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00ea4b77 MOV ECX,EBX */
    s3_instruction(c, 0x00ea4b79u, 3u, 0x5e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 00ea4b79 SHL ECX,0x5 */
    s3_instruction(c, 0x00ea4b7cu, 4u, 0x30247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x30u));  /* 00ea4b7c MOV EDI,dword ptr [ESP + 0x30] */
L_00ea4b80: ;
    s3_instruction(c, 0x00ea4b80u, 2u, 0x2a8bull, 0x0ull);
    c->r[5] = rd32(c->r[2]);  /* 00ea4b80 MOV EBP,dword ptr [EDX] */
    s3_instruction(c, 0x00ea4b82u, 2u, 0xe83bull, 0x0ull);
    {   /* 00ea4b82 CMP EBP,EAX */
        uint32_t a_ = c->r[5], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4b84u, 6u, 0x708d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4bfa; }  /* 00ea4b84 JGE 0xea4bfa */
    s3_instruction(c, 0x00ea4b8au, 3u, 0xf048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[1]);  /* 00ea4b8a LEA EAX,dword ptr [EDI + ECX*0x1] */
    s3_instruction(c, 0x00ea4b8du, 4u, 0x6d748dull, 0x0ull);
    c->r[6] = (c->r[5] + c->r[5] * 2u);  /* 00ea4b8d LEA ESI,dword ptr [EBP + EBP*0x2] */
    s3_instruction(c, 0x00ea4b91u, 4u, 0x20247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x20u));  /* 00ea4b91 MOV EDI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00ea4b95u, 4u, 0x8244c89ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[1]));  /* 00ea4b95 MOV dword ptr [ESP + 0x8],ECX */
    s3_instruction(c, 0x00ea4b99u, 4u, 0x4245c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[3]));  /* 00ea4b99 MOV dword ptr [ESP + 0x4],EBX */
    s3_instruction(c, 0x00ea4b9du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00ea4b9d MOV EBX,EAX */
    s3_instruction(c, 0x00ea4b9fu, 1u, 0x90ull, 0x0ull);
    ;  /* 00ea4b9f NOP */
L_00ea4ba0: ;
    s3_instruction(c, 0x00ea4ba0u, 3u, 0x2b048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[3] + c->r[5]))) & 0xffu);  /* 00ea4ba0 MOV AL,byte ptr [EBX + EBP*0x1] */
    s3_instruction(c, 0x00ea4ba3u, 3u, 0x3c578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x3cu));  /* 00ea4ba3 MOV EDX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea4ba6u, 5u, 0x42454af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[4] + 0x4u)));  /* 00ea4ba6 IMUL EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4babu, 4u, 0x2c245403ull, 0x0ull);
    {   /* 00ea4bab ADD EDX,dword ptr [ESP + 0x2c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x2cu));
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
    s3_instruction(c, 0x00ea4bafu, 3u, 0x160488ull, 0x0ull);
    wr8((c->r[6] + c->r[2]), (uint8_t)((uint8_t)c->r[0]));  /* 00ea4baf MOV byte ptr [ESI + EDX*0x1],AL */
    s3_instruction(c, 0x00ea4bb2u, 3u, 0x2b148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[3] + c->r[5]))) & 0xffu);  /* 00ea4bb2 MOV DL,byte ptr [EBX + EBP*0x1] */
    s3_instruction(c, 0x00ea4bb5u, 3u, 0x3c4f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x3cu));  /* 00ea4bb5 MOV ECX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea4bb8u, 5u, 0x4244caf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[4] + 0x4u)));  /* 00ea4bb8 IMUL ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4bbdu, 4u, 0x2c244c03ull, 0x0ull);
    {   /* 00ea4bbd ADD ECX,dword ptr [ESP + 0x2c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[4] + 0x2cu));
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
    s3_instruction(c, 0x00ea4bc1u, 4u, 0x10e5488ull, 0x0ull);
    wr8((c->r[6] + c->r[1] + 0x1u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4bc1 MOV byte ptr [ESI + ECX*0x1 + 0x1],DL */
    s3_instruction(c, 0x00ea4bc5u, 3u, 0x2b0c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[3] + c->r[5]))) & 0xffu);  /* 00ea4bc5 MOV CL,byte ptr [EBX + EBP*0x1] */
    s3_instruction(c, 0x00ea4bc8u, 3u, 0x3c578bull, 0x0ull);
    c->r[2] = rd32((c->r[7] + 0x3cu));  /* 00ea4bc8 MOV EDX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea4bcbu, 5u, 0x42454af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[4] + 0x4u)));  /* 00ea4bcb IMUL EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4bd0u, 1u, 0x45ull, 0x0ull);
    {   /* 00ea4bd0 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4bd1u, 4u, 0x2c245403ull, 0x0ull);
    {   /* 00ea4bd1 ADD EDX,dword ptr [ESP + 0x2c] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[4] + 0x2cu));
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
    s3_instruction(c, 0x00ea4bd5u, 4u, 0x2164c88ull, 0x0ull);
    wr8((c->r[6] + c->r[2] + 0x2u), (uint8_t)((uint8_t)c->r[1]));  /* 00ea4bd5 MOV byte ptr [ESI + EDX*0x1 + 0x2],CL */
    s3_instruction(c, 0x00ea4bd9u, 3u, 0x3c683ull, 0x0ull);
    {   /* 00ea4bd9 ADD ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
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
    s3_instruction(c, 0x00ea4bdcu, 4u, 0x2424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x24u));  /* 00ea4bdc MOV EDX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00ea4be0u, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 00ea4be0 MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea4be3u, 2u, 0xe83bull, 0x0ull);
    {   /* 00ea4be3 CMP EBP,EAX */
        uint32_t a_ = c->r[5], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4be5u, 2u, 0xb97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4ba0; }  /* 00ea4be5 JL 0xea4ba0 */
    s3_instruction(c, 0x00ea4be7u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 00ea4be7 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ea4bebu, 4u, 0x4245c8bull, 0x0ull);
    c->r[3] = rd32((c->r[4] + 0x4u));  /* 00ea4beb MOV EBX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4befu, 4u, 0x30247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x30u));  /* 00ea4bef MOV EDI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea4bf3u, 4u, 0x2424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x24u));  /* 00ea4bf3 MOV EDX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00ea4bf7u, 3u, 0xc728bull, 0x0ull);
    c->r[6] = rd32((c->r[2] + 0xcu));  /* 00ea4bf7 MOV ESI,dword ptr [EDX + 0xc] */
L_00ea4bfa: ;
    s3_instruction(c, 0x00ea4bfau, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ea4bfa ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea4bfdu, 1u, 0x43ull, 0x0ull);
    {   /* 00ea4bfd INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4bfeu, 2u, 0xde3bull, 0x0ull);
    {   /* 00ea4bfe CMP EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4c00u, 6u, 0xffffff7a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4b80; }  /* 00ea4c00 JL 0xea4b80 */
    s3_instruction(c, 0x00ea4c06u, 5u, 0xffffff4fe9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea4b5a;  /* 00ea4c06 JMP 0xea4b5a */
L_00ea4c10: ;
    s3_instruction(c, 0x00ea4c10u, 3u, 0x344f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x34u));  /* 00ea4c10 MOV ECX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x00ea4c13u, 3u, 0x1f983ull, 0x0ull);
    {   /* 00ea4c13 CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4c16u, 6u, 0xffffff4e840full, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea4b6a; }  /* 00ea4c16 JE 0xea4b6a */
    s3_instruction(c, 0x00ea4c1cu, 5u, 0xfffffed2e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea4af3;  /* 00ea4c1c JMP 0xea4af3 */
L_00ea4c21: ;
    s3_instruction(c, 0x00ea4c21u, 3u, 0x345f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x34u));  /* 00ea4c21 MOV EBX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x00ea4c24u, 3u, 0x5fb83ull, 0x0ull);
    {   /* 00ea4c24 CMP EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4c27u, 6u, 0xfffffebd850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea4aea; }  /* 00ea4c27 JNE 0xea4aea */
    s3_instruction(c, 0x00ea4c2du, 3u, 0x3f983ull, 0x0ull);
    {   /* 00ea4c2d CMP ECX,0x3 */
        uint32_t a_ = c->r[1], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4c30u, 6u, 0x7a8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4cb0; }  /* 00ea4c30 JGE 0xea4cb0 */
    s3_instruction(c, 0x00ea4c36u, 3u, 0x4728bull, 0x0ull);
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 00ea4c36 MOV ESI,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ea4c39u, 3u, 0xc5a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0xcu));  /* 00ea4c39 MOV EBX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x00ea4c3cu, 2u, 0xf33bull, 0x0ull);
    {   /* 00ea4c3c CMP ESI,EBX */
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
    s3_instruction(c, 0x00ea4c3eu, 6u, 0xffffff168d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4b5a; }  /* 00ea4c3e JGE 0xea4b5a */
    s3_instruction(c, 0x00ea4c44u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 00ea4c44 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea4c47u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00ea4c47 MOV EAX,ESI */
    s3_instruction(c, 0x00ea4c49u, 3u, 0x5e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 00ea4c49 SHL EAX,0x5 */
    s3_instruction(c, 0x00ea4c4cu, 4u, 0x30247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x30u));  /* 00ea4c4c MOV EDI,dword ptr [ESP + 0x30] */
L_00ea4c50: ;
    s3_instruction(c, 0x00ea4c50u, 2u, 0x2a8bull, 0x0ull);
    c->r[5] = rd32(c->r[2]);  /* 00ea4c50 MOV EBP,dword ptr [EDX] */
    s3_instruction(c, 0x00ea4c52u, 2u, 0xe93bull, 0x0ull);
    {   /* 00ea4c52 CMP EBP,ECX */
        uint32_t a_ = c->r[5], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4c54u, 2u, 0x417dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4c97; }  /* 00ea4c54 JGE 0xea4c97 */
    s3_instruction(c, 0x00ea4c56u, 3u, 0x71c8dull, 0x0ull);
    c->r[3] = (c->r[7] + c->r[0]);  /* 00ea4c56 LEA EBX,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00ea4c59u, 4u, 0x20247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x20u));  /* 00ea4c59 MOV EDI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00ea4c5du, 4u, 0x8244489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[0]));  /* 00ea4c5d MOV dword ptr [ESP + 0x8],EAX */
    s3_instruction(c, 0x00ea4c61u, 4u, 0x4247489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[6]));  /* 00ea4c61 MOV dword ptr [ESP + 0x4],ESI */
    s3_instruction(c, 0x00ea4c65u, 4u, 0x2c24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x2cu));  /* 00ea4c65 MOV ESI,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00ea4c69u, 7u, 0x26b48dull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea4c69 LEA ESI,dword ptr [ESI] */
L_00ea4c70: ;
    s3_instruction(c, 0x00ea4c70u, 3u, 0x2b048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[3] + c->r[5]))) & 0xffu);  /* 00ea4c70 MOV AL,byte ptr [EBX + EBP*0x1] */
    s3_instruction(c, 0x00ea4c73u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00ea4c73 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4c77u, 4u, 0x3c4faf0full, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[7] + 0x3cu)));  /* 00ea4c77 IMUL ECX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea4c7bu, 2u, 0xce03ull, 0x0ull);
    {   /* 00ea4c7b ADD ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x00ea4c7du, 3u, 0xa90488ull, 0x0ull);
    wr8((c->r[1] + c->r[5] * 4u), (uint8_t)((uint8_t)c->r[0]));  /* 00ea4c7d MOV byte ptr [ECX + EBP*0x4],AL */
    s3_instruction(c, 0x00ea4c80u, 1u, 0x45ull, 0x0ull);
    {   /* 00ea4c80 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4c81u, 3u, 0x84a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 00ea4c81 MOV ECX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea4c84u, 2u, 0xe93bull, 0x0ull);
    {   /* 00ea4c84 CMP EBP,ECX */
        uint32_t a_ = c->r[5], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4c86u, 2u, 0xe87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4c70; }  /* 00ea4c86 JL 0xea4c70 */
    s3_instruction(c, 0x00ea4c88u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00ea4c88 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ea4c8cu, 4u, 0x424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x4u));  /* 00ea4c8c MOV ESI,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4c90u, 4u, 0x30247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x30u));  /* 00ea4c90 MOV EDI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea4c94u, 3u, 0xc5a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0xcu));  /* 00ea4c94 MOV EBX,dword ptr [EDX + 0xc] */
L_00ea4c97: ;
    s3_instruction(c, 0x00ea4c97u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00ea4c97 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea4c9au, 1u, 0x46ull, 0x0ull);
    {   /* 00ea4c9a INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4c9bu, 2u, 0xf33bull, 0x0ull);
    {   /* 00ea4c9b CMP ESI,EBX */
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
    s3_instruction(c, 0x00ea4c9du, 2u, 0xb17cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4c50; }  /* 00ea4c9d JL 0xea4c50 */
    s3_instruction(c, 0x00ea4c9fu, 5u, 0xfffffeb6e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea4b5a;  /* 00ea4c9f JMP 0xea4b5a */
L_00ea4cb0: ;
    s3_instruction(c, 0x00ea4cb0u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00ea4cb0 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ea4cb3u, 3u, 0xc728bull, 0x0ull);
    c->r[6] = rd32((c->r[2] + 0xcu));  /* 00ea4cb3 MOV ESI,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x00ea4cb6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00ea4cb6 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4cb8u, 6u, 0xfffffe9c8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4b5a; }  /* 00ea4cb8 JGE 0xea4b5a */
    s3_instruction(c, 0x00ea4cbeu, 3u, 0x85a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0x8u));  /* 00ea4cbe MOV EBX,dword ptr [EDX + 0x8] */
L_00ea4cc1: ;
    s3_instruction(c, 0x00ea4cc1u, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 00ea4cc1 MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x00ea4cc3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00ea4cc3 CMP ECX,EBX */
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
    s3_instruction(c, 0x00ea4cc5u, 2u, 0x207dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4ce7; }  /* 00ea4cc5 JGE 0xea4ce7 */
    s3_instruction(c, 0x00ea4cc7u, 2u, 0xf68bull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea4cc7 MOV ESI,ESI */
    s3_instruction(c, 0x00ea4cc9u, 7u, 0x27bc8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea4cc9 LEA EDI,dword ptr [EDI] */
L_00ea4cd0: ;
    s3_instruction(c, 0x00ea4cd0u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00ea4cd0 MOV EBX,EAX */
    s3_instruction(c, 0x00ea4cd2u, 4u, 0x3c5faf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], rd32((c->r[7] + 0x3cu)));  /* 00ea4cd2 IMUL EBX,dword ptr [EDI + 0x3c] */
    s3_instruction(c, 0x00ea4cd6u, 2u, 0xdd03ull, 0x0ull);
    {   /* 00ea4cd6 ADD EBX,EBP */
        uint32_t a_ = c->r[3], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea4cd8u, 4u, 0xff8b04c6ull, 0x0ull);
    wr8((c->r[3] + c->r[1] * 4u), (uint8_t)(0xffu));  /* 00ea4cd8 MOV byte ptr [EBX + ECX*0x4],0xff */
    s3_instruction(c, 0x00ea4cdcu, 1u, 0x41ull, 0x0ull);
    {   /* 00ea4cdc INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4cddu, 3u, 0x85a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0x8u));  /* 00ea4cdd MOV EBX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea4ce0u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00ea4ce0 CMP ECX,EBX */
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
    s3_instruction(c, 0x00ea4ce2u, 2u, 0xec7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4cd0; }  /* 00ea4ce2 JL 0xea4cd0 */
    s3_instruction(c, 0x00ea4ce4u, 3u, 0xc728bull, 0x0ull);
    c->r[6] = rd32((c->r[2] + 0xcu));  /* 00ea4ce4 MOV ESI,dword ptr [EDX + 0xc] */
L_00ea4ce7: ;
    s3_instruction(c, 0x00ea4ce7u, 1u, 0x40ull, 0x0ull);
    {   /* 00ea4ce7 INC EAX */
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
    s3_instruction(c, 0x00ea4ce8u, 2u, 0xc63bull, 0x0ull);
    {   /* 00ea4ce8 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4ceau, 2u, 0xd57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4cc1; }  /* 00ea4cea JL 0xea4cc1 */
    s3_instruction(c, 0x00ea4cecu, 5u, 0xfffffe69e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea4b5a;  /* 00ea4cec JMP 0xea4b5a */
L_00ea4d00: ;
    s3_instruction(c, 0x00ea4d00u, 3u, 0x345f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x34u));  /* 00ea4d00 MOV EBX,dword ptr [EDI + 0x34] */
    s3_instruction(c, 0x00ea4d03u, 3u, 0x5fb83ull, 0x0ull);
    {   /* 00ea4d03 CMP EBX,0x5 */
        uint32_t a_ = c->r[3], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4d06u, 6u, 0xfffffdcc850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00ea4ad8; }  /* 00ea4d06 JNE 0xea4ad8 */
    s3_instruction(c, 0x00ea4d0cu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00ea4d0c MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00ea4d0fu, 3u, 0xc4a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0xcu));  /* 00ea4d0f MOV ECX,dword ptr [EDX + 0xc] */
    s3_instruction(c, 0x00ea4d12u, 2u, 0xc13bull, 0x0ull);
    {   /* 00ea4d12 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4d14u, 6u, 0xfffffe408d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4b5a; }  /* 00ea4d14 JGE 0xea4b5a */
    s3_instruction(c, 0x00ea4d1au, 3u, 0x85a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0x8u));  /* 00ea4d1a MOV EBX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea4d1du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00ea4d1d MOV ESI,EAX */
    s3_instruction(c, 0x00ea4d1fu, 3u, 0x5e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x5u);  /* 00ea4d1f SHL ESI,0x5 */
    s3_instruction(c, 0x00ea4d22u, 2u, 0xe88bull, 0x0ull);
    c->r[5] = c->r[0];  /* 00ea4d22 MOV EBP,EAX */
    s3_instruction(c, 0x00ea4d24u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00ea4d24 MOV EAX,ECX */
    s3_instruction(c, 0x00ea4d26u, 4u, 0x30247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x30u));  /* 00ea4d26 MOV EDI,dword ptr [ESP + 0x30] */
L_00ea4d2a: ;
    s3_instruction(c, 0x00ea4d2au, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 00ea4d2a MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x00ea4d2cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00ea4d2c CMP ECX,EBX */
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
    s3_instruction(c, 0x00ea4d2eu, 6u, 0x7c8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00ea4db0; }  /* 00ea4d2e JGE 0xea4db0 */
    s3_instruction(c, 0x00ea4d34u, 3u, 0x37048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[6]);  /* 00ea4d34 LEA EAX,dword ptr [EDI + ESI*0x1] */
    s3_instruction(c, 0x00ea4d37u, 4u, 0x8247489ull, 0x0ull);
    wr32((c->r[4] + 0x8u), (uint32_t)(c->r[6]));  /* 00ea4d37 MOV dword ptr [ESP + 0x8],ESI */
    s3_instruction(c, 0x00ea4d3bu, 4u, 0x4246c89ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[5]));  /* 00ea4d3b MOV dword ptr [ESP + 0x4],EBP */
    s3_instruction(c, 0x00ea4d3fu, 4u, 0x2c246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x2cu));  /* 00ea4d3f MOV EBP,dword ptr [ESP + 0x2c] */
    s3_instruction(c, 0x00ea4d43u, 4u, 0x2024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x20u));  /* 00ea4d43 MOV ESI,dword ptr [ESP + 0x20] */
    s3_instruction(c, 0x00ea4d47u, 2u, 0xf68bull, 0x0ull);
    c->r[6] = c->r[6];  /* 00ea4d47 MOV ESI,ESI */
    s3_instruction(c, 0x00ea4d49u, 7u, 0x27bc8dull, 0x0ull);
    c->r[7] = c->r[7];  /* 00ea4d49 LEA EDI,dword ptr [EDI] */
L_00ea4d50: ;
    s3_instruction(c, 0x00ea4d50u, 3u, 0x8148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[1]))) & 0xffu);  /* 00ea4d50 MOV DL,byte ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00ea4d53u, 3u, 0x3c7e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x3cu));  /* 00ea4d53 MOV EDI,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00ea4d56u, 5u, 0x4247caf0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], rd32((c->r[4] + 0x4u)));  /* 00ea4d56 IMUL EDI,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4d5bu, 2u, 0xfd03ull, 0x0ull);
    {   /* 00ea4d5b ADD EDI,EBP */
        uint32_t a_ = c->r[7], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea4d5du, 3u, 0x8f1488ull, 0x0ull);
    wr8((c->r[7] + c->r[1] * 4u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4d5d MOV byte ptr [EDI + ECX*0x4],DL */
    s3_instruction(c, 0x00ea4d60u, 3u, 0x81c8aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[0] + c->r[1]))) & 0xffu);  /* 00ea4d60 MOV BL,byte ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00ea4d63u, 3u, 0x3c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x3cu));  /* 00ea4d63 MOV EDX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00ea4d66u, 5u, 0x42454af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[4] + 0x4u)));  /* 00ea4d66 IMUL EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4d6bu, 2u, 0xd503ull, 0x0ull);
    {   /* 00ea4d6b ADD EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea4d6du, 4u, 0x18a5c88ull, 0x0ull);
    wr8((c->r[2] + c->r[1] * 4u + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 00ea4d6d MOV byte ptr [EDX + ECX*0x4 + 0x1],BL */
    s3_instruction(c, 0x00ea4d71u, 3u, 0x8148aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + c->r[1]))) & 0xffu);  /* 00ea4d71 MOV DL,byte ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00ea4d74u, 3u, 0x3c5e8bull, 0x0ull);
    c->r[3] = rd32((c->r[6] + 0x3cu));  /* 00ea4d74 MOV EBX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00ea4d77u, 5u, 0x4245caf0full, 0x0ull);
    c->r[3] = imul2_32_f(c, c->r[3], rd32((c->r[4] + 0x4u)));  /* 00ea4d77 IMUL EBX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4d7cu, 2u, 0xdd03ull, 0x0ull);
    {   /* 00ea4d7c ADD EBX,EBP */
        uint32_t a_ = c->r[3], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea4d7eu, 4u, 0x28b5488ull, 0x0ull);
    wr8((c->r[3] + c->r[1] * 4u + 0x2u), (uint8_t)((uint8_t)c->r[2]));  /* 00ea4d7e MOV byte ptr [EBX + ECX*0x4 + 0x2],DL */
    s3_instruction(c, 0x00ea4d82u, 3u, 0x3c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x3cu));  /* 00ea4d82 MOV EDX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x00ea4d85u, 5u, 0x42454af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[4] + 0x4u)));  /* 00ea4d85 IMUL EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4d8au, 2u, 0xd503ull, 0x0ull);
    {   /* 00ea4d8a ADD EDX,EBP */
        uint32_t a_ = c->r[2], b_ = c->r[5];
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
    s3_instruction(c, 0x00ea4d8cu, 5u, 0xff038a44c6ull, 0x0ull);
    wr8((c->r[2] + c->r[1] * 4u + 0x3u), (uint8_t)(0xffu));  /* 00ea4d8c MOV byte ptr [EDX + ECX*0x4 + 0x3],0xff */
    s3_instruction(c, 0x00ea4d91u, 1u, 0x41ull, 0x0ull);
    {   /* 00ea4d91 INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4d92u, 4u, 0x2424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x24u));  /* 00ea4d92 MOV EDX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00ea4d96u, 3u, 0x85a8bull, 0x0ull);
    c->r[3] = rd32((c->r[2] + 0x8u));  /* 00ea4d96 MOV EBX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x00ea4d99u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00ea4d99 CMP ECX,EBX */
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
    s3_instruction(c, 0x00ea4d9bu, 2u, 0xb37cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4d50; }  /* 00ea4d9b JL 0xea4d50 */
    s3_instruction(c, 0x00ea4d9du, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00ea4d9d MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00ea4da1u, 4u, 0x4246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x4u));  /* 00ea4da1 MOV EBP,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00ea4da5u, 4u, 0x30247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x30u));  /* 00ea4da5 MOV EDI,dword ptr [ESP + 0x30] */
    s3_instruction(c, 0x00ea4da9u, 4u, 0x2424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x24u));  /* 00ea4da9 MOV EDX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x00ea4dadu, 3u, 0xc428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 00ea4dad MOV EAX,dword ptr [EDX + 0xc] */
L_00ea4db0: ;
    s3_instruction(c, 0x00ea4db0u, 3u, 0x20c683ull, 0x0ull);
    {   /* 00ea4db0 ADD ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00ea4db3u, 1u, 0x45ull, 0x0ull);
    {   /* 00ea4db3 INC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4db4u, 2u, 0xe83bull, 0x0ull);
    {   /* 00ea4db4 CMP EBP,EAX */
        uint32_t a_ = c->r[5], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ea4db6u, 6u, 0xffffff6e8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00ea4d2a; }  /* 00ea4db6 JL 0xea4d2a */
    s3_instruction(c, 0x00ea4dbcu, 5u, 0xfffffd99e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00ea4b5a;  /* 00ea4dbc JMP 0xea4b5a */
}
