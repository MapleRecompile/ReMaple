#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0087047b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087047bu, 1u, 0x56ull, 0x0ull);
    {   /* 0087047b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087047cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087047c MOV ESI,ECX */
    s3_instruction(c, 0x0087047eu, 5u, 0x1701fbe8ull, 0x0ull);
    {   /* 0087047e CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x870483u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x00870483u);
    s3_instruction(c, 0x00870483u, 7u, 0x5dcbe83ull, 0x0ull);
    {   /* 00870483 CMP dword ptr [ESI + 0x5dc],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5dcu);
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
    s3_instruction(c, 0x0087048au, 2u, 0x1b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008704a7; }  /* 0087048a JNE 0x8704a7 */
    s3_instruction(c, 0x0087048cu, 7u, 0x5f4be83ull, 0x0ull);
    {   /* 0087048c CMP dword ptr [ESI + 0x5f4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5f4u);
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
    s3_instruction(c, 0x00870493u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_008704a7; }  /* 00870493 JE 0x8704a7 */
    s3_instruction(c, 0x00870495u, 7u, 0xd800000b648683ull, 0x0ull);
    {   /* 00870495 ADD dword ptr [ESI + 0xb64],-0x28 */
        uint32_t ad_ = (c->r[6] + 0xb64u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffd8u;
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
    s3_instruction(c, 0x0087049cu, 2u, 0x979ull, 0x0ull);
    if (!c->eflags_sf) { goto L_008704a7; }  /* 0087049c JNS 0x8704a7 */
    s3_instruction(c, 0x0087049eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087049e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008704a0u, 2u, 0x36aull, 0x0ull);
    {   /* 008704a0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008704a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008704a2 MOV ECX,ESI */
    s3_instruction(c, 0x008704a4u, 3u, 0x2050ffull, 0x0ull);
    {   /* 008704a4 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8704a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008704a7u);
L_008704a7: ;
    s3_instruction(c, 0x008704a7u, 1u, 0x5eull, 0x0ull);
    {   /* 008704a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008704a8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008704a8 RET */
}
void fn_008704a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008704a9u, 1u, 0x56ull, 0x0ull);
    {   /* 008704a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008704aau, 1u, 0x57ull, 0x0ull);
    {   /* 008704aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008704abu, 4u, 0x102474ffull, 0x0ull);
    {   /* 008704ab PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008704afu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008704af MOV ESI,ECX */
    s3_instruction(c, 0x008704b1u, 4u, 0x102474ffull, 0x0ull);
    {   /* 008704b1 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008704b5u, 5u, 0x16e69de8ull, 0x0ull);
    {   /* 008704b5 CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x8704bau);
        recomp_call(c, 0x9deb57u);
    }
    s3_verify_return(c, 0x008704bau);
    s3_instruction(c, 0x008704bau, 6u, 0x618be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x618u));  /* 008704ba MOV EDI,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x008704c0u, 2u, 0xff85ull, 0x0ull);
    {   /* 008704c0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008704c2u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008704e4; }  /* 008704c2 JE 0x8704e4 */
    s3_instruction(c, 0x008704c4u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008704c4 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008704c7u, 3u, 0x4c683ull, 0x0ull);
    {   /* 008704c7 ADD ESI,0x4 */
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
    s3_instruction(c, 0x008704cau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008704ca MOV ECX,ESI */
    s3_instruction(c, 0x008704ccu, 3u, 0x3050ffull, 0x0ull);
    {   /* 008704cc CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x8704cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008704cfu);
    s3_instruction(c, 0x008704cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008704cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008704d0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008704d0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008704d2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008704d2 MOV ECX,ESI */
    s3_instruction(c, 0x008704d4u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 008704d4 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8704d7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008704d7u);
    s3_instruction(c, 0x008704d7u, 5u, 0x9d05ull, 0x0ull);
    {   /* 008704d7 ADD EAX,0x9d */
        uint32_t a_ = c->r[0], b_ = 0x9du;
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
    s3_instruction(c, 0x008704dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008704dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008704ddu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008704dd MOV ECX,EDI */
    s3_instruction(c, 0x008704dfu, 5u, 0xffc22067e8ull, 0x0ull);
    {   /* 008704df CALL 0x49254b */
        c->r[4] -= 4; wr32(c->r[4], 0x8704e4u);
        recomp_call(c, 0x49254bu);
    }
    s3_verify_return(c, 0x008704e4u);
L_008704e4: ;
    s3_instruction(c, 0x008704e4u, 1u, 0x5full, 0x0ull);
    {   /* 008704e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008704e5u, 1u, 0x5eull, 0x0ull);
    {   /* 008704e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008704e6u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008704e6 RET 0x8 */
}
void fn_00870566(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00870566u, 4u, 0x424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x4u));  /* 00870566 MOV EDX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0087056au, 6u, 0x5e0913bull, 0x0ull);
    {   /* 0087056a CMP EDX,dword ptr [ECX + 0x5e0] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[1] + 0x5e0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00870570u, 6u, 0x5e0818dull, 0x0ull);
    c->r[0] = (c->r[1] + 0x5e0u);  /* 00870570 LEA EAX,dword ptr [ECX + 0x5e0] */
    s3_instruction(c, 0x00870576u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087057f; }  /* 00870576 JE 0x87057f */
    s3_instruction(c, 0x00870578u, 7u, 0xb5ca183ull, 0x0ull);
    {   /* 00870578 AND dword ptr [ECX + 0xb5c],0x0 */
        uint32_t ad_ = (c->r[1] + 0xb5cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087057f: ;
    s3_instruction(c, 0x0087057fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0087057f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x00870581u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00870581 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00870583u, 2u, 0x26aull, 0x0ull);
    {   /* 00870583 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00870585u, 10u, 0x1f4000000b6481c7ull, 0x0ull);
    wr32((c->r[1] + 0xb64u), (uint32_t)(0x1f40u));  /* 00870585 MOV dword ptr [ECX + 0xb64],0x1f40 */
    s3_instruction(c, 0x0087058fu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0087058f CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x870592u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00870592u);
    s3_instruction(c, 0x00870592u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00870592 RET 0x4 */
}
void fn_0087548d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087548du, 5u, 0xac9460b8ull, 0x0ull);
    c->r[0] = 0xac9460u;  /* 0087548d MOV EAX,0xac9460 */
    s3_instruction(c, 0x00875492u, 5u, 0x1eb701e8ull, 0x0ull);
    {   /* 00875492 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x875497u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00875497u);
    s3_instruction(c, 0x00875497u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 00875497 SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x0087549au, 1u, 0x53ull, 0x0ull);
    {   /* 0087549a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087549bu, 1u, 0x56ull, 0x0ull);
    {   /* 0087549b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087549cu, 1u, 0x57ull, 0x0ull);
    {   /* 0087549c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087549du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087549d MOV ESI,ECX */
    s3_instruction(c, 0x0087549fu, 1u, 0x51ull, 0x0ull);
    {   /* 0087549f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754a0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008754a0 MOV ECX,ESP */
    s3_instruction(c, 0x008754a2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008754a2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008754a5u, 2u, 0xff6aull, 0x0ull);
    {   /* 008754a5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754a7u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008754a7 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008754a9u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 008754a9 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754aeu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 008754ae MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x008754b1u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 008754b1 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x008754b3u, 5u, 0xffba6bb4e8ull, 0x0ull);
    {   /* 008754b3 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x8754b8u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x008754b8u);
    s3_instruction(c, 0x008754b8u, 3u, 0x875ffull, 0x0ull);
    {   /* 008754b8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754bbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008754bb MOV ECX,ESI */
    s3_instruction(c, 0x008754bdu, 5u, 0x15f93de8ull, 0x0ull);
    {   /* 008754bd CALL 0x9d4dff */
        c->r[4] -= 4; wr32(c->r[4], 0x8754c2u);
        recomp_call(c, 0x9d4dffu);
    }
    s3_verify_return(c, 0x008754c2u);
    s3_instruction(c, 0x008754c2u, 1u, 0x53ull, 0x0ull);
    {   /* 008754c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754c3u, 1u, 0x53ull, 0x0ull);
    {   /* 008754c3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754c4u, 1u, 0x51ull, 0x0ull);
    {   /* 008754c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754c5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008754c5 MOV EAX,ESP */
    s3_instruction(c, 0x008754c7u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 008754c7 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x008754cau, 5u, 0x13fe68ull, 0x0ull);
    {   /* 008754ca PUSH 0x13fe */
        uint32_t v_ = 0x13feu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008754cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754d0u, 5u, 0xfff29330e8ull, 0x0ull);
    {   /* 008754d0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8754d5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008754d5u);
    s3_instruction(c, 0x008754d5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008754d5 MOV ECX,EAX */
    s3_instruction(c, 0x008754d7u, 5u, 0xffb90db6e8ull, 0x0ull);
    {   /* 008754d7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8754dcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008754dcu);
    s3_instruction(c, 0x008754dcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008754dc MOV ECX,ESI */
    s3_instruction(c, 0x008754deu, 5u, 0x16b5cfe8ull, 0x0ull);
    {   /* 008754de CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8754e3u);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x008754e3u);
    s3_instruction(c, 0x008754e3u, 1u, 0x53ull, 0x0ull);
    {   /* 008754e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754e4u, 5u, 0xff68ull, 0x0ull);
    {   /* 008754e4 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754e9u, 2u, 0xa6aull, 0x0ull);
    {   /* 008754e9 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754ebu, 1u, 0x51ull, 0x0ull);
    {   /* 008754eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754ecu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008754ec MOV EAX,ESP */
    s3_instruction(c, 0x008754eeu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 008754ee MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x008754f1u, 1u, 0x50ull, 0x0ull);
    {   /* 008754f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754f2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008754f2 MOV ECX,ESI */
    s3_instruction(c, 0x008754f4u, 5u, 0xffbb110be8ull, 0x0ull);
    {   /* 008754f4 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x8754f9u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x008754f9u);
    s3_instruction(c, 0x008754f9u, 5u, 0xa168ull, 0x0ull);
    {   /* 008754f9 PUSH 0xa1 */
        uint32_t v_ = 0xa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008754feu, 5u, 0x8068ull, 0x0ull);
    {   /* 008754fe PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875503u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00875503 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00875506u, 1u, 0x50ull, 0x0ull);
    {   /* 00875506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875507u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875507 MOV ECX,ESI */
    s3_instruction(c, 0x00875509u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00875509 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0087550cu, 5u, 0xffbb10f3e8ull, 0x0ull);
    {   /* 0087550c CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x875511u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00875511u);
    s3_instruction(c, 0x00875511u, 1u, 0x51ull, 0x0ull);
    {   /* 00875511 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875512u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00875512 MOV ECX,ESP */
    s3_instruction(c, 0x00875514u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00875514 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00875517u, 1u, 0x50ull, 0x0ull);
    {   /* 00875517 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875518u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00875518 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087551cu, 5u, 0xffbb39a3e8ull, 0x0ull);
    {   /* 0087551c CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875521u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x00875521u);
    s3_instruction(c, 0x00875521u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00875521 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00875524u, 5u, 0x13ff68ull, 0x0ull);
    {   /* 00875524 PUSH 0x13ff */
        uint32_t v_ = 0x13ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875529u, 1u, 0x50ull, 0x0ull);
    {   /* 00875529 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087552au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087552a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0087552eu, 5u, 0xfff292d2e8ull, 0x0ull);
    {   /* 0087552e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x875533u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00875533u);
    s3_instruction(c, 0x00875533u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00875533 MOV ECX,EAX */
    s3_instruction(c, 0x00875535u, 5u, 0xffb90d3ce8ull, 0x0ull);
    {   /* 00875535 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87553au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087553au);
    s3_instruction(c, 0x0087553au, 1u, 0x53ull, 0x0ull);
    {   /* 0087553a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087553bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087553b MOV ECX,EAX */
    s3_instruction(c, 0x0087553du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087553d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00875541u, 5u, 0xffb9f146e8ull, 0x0ull);
    {   /* 00875541 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x875546u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00875546u);
    s3_instruction(c, 0x00875546u, 1u, 0x50ull, 0x0ull);
    {   /* 00875546 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875547u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00875547 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087554au, 1u, 0x50ull, 0x0ull);
    {   /* 0087554a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087554bu, 5u, 0xffbc931fe8ull, 0x0ull);
    {   /* 0087554b CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x875550u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00875550u);
    s3_instruction(c, 0x00875550u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00875550 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00875553u, 2u, 0x30ffull, 0x0ull);
    {   /* 00875553 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875555u, 6u, 0x634c681ull, 0x0ull);
    {   /* 00875555 ADD ESI,0x634 */
        uint32_t a_ = c->r[6], b_ = 0x634u;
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
    s3_instruction(c, 0x0087555bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087555b MOV ECX,ESI */
    s3_instruction(c, 0x0087555du, 5u, 0xffbb31b0e8ull, 0x0ull);
    {   /* 0087555d CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x875562u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00875562u);
    s3_instruction(c, 0x00875562u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00875562 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00875565u, 2u, 0xc33bull, 0x0ull);
    {   /* 00875565 CMP EAX,EBX */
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
    s3_instruction(c, 0x00875567u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087556f; }  /* 00875567 JE 0x87556f */
    s3_instruction(c, 0x00875569u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00875569 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087556bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087556b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087556cu, 3u, 0x851ffull, 0x0ull);
    {   /* 0087556c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87556fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087556fu);
L_0087556f: ;
    s3_instruction(c, 0x0087556fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0087556f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00875572u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00875572 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00875576u, 5u, 0xffb8d0e3e8ull, 0x0ull);
    {   /* 00875576 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x87557bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0087557bu);
    s3_instruction(c, 0x0087557bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0087557b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087557eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087557e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875582u, 2u, 0xc33bull, 0x0ull);
    {   /* 00875582 CMP EAX,EBX */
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
    s3_instruction(c, 0x00875584u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087558c; }  /* 00875584 JE 0x87558c */
    s3_instruction(c, 0x00875586u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00875586 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00875588u, 1u, 0x50ull, 0x0ull);
    {   /* 00875588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875589u, 3u, 0x851ffull, 0x0ull);
    {   /* 00875589 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87558cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087558cu);
L_0087558c: ;
    s3_instruction(c, 0x0087558cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087558c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087558fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087558f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875590u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00875590 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x875596u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875596u);
    s3_instruction(c, 0x00875596u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00875596 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0087559bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087559b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087559eu, 1u, 0x57ull, 0x0ull);
    {   /* 0087559e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087559fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087559f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008755a0u, 5u, 0xffb8d5e7e8ull, 0x0ull);
    {   /* 008755a0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8755a5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008755a5u);
    s3_instruction(c, 0x008755a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 008755a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x008755a7u, 1u, 0x59ull, 0x0ull);
    {   /* 008755a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008755a8u, 1u, 0x59ull, 0x0ull);
    {   /* 008755a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008755a9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008755b1; }  /* 008755a9 JGE 0x8755b1 */
    s3_instruction(c, 0x008755abu, 1u, 0x50ull, 0x0ull);
    {   /* 008755ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008755acu, 5u, 0x1ea833e8ull, 0x0ull);
    {   /* 008755ac CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8755b1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008755b1u);
L_008755b1: ;
    s3_instruction(c, 0x008755b1u, 1u, 0x57ull, 0x0ull);
    {   /* 008755b1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008755b2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 008755b2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008755b5u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 008755b5 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008755bcu, 5u, 0xffb8d9c4e8ull, 0x0ull);
    {   /* 008755bc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8755c1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008755c1u);
    s3_instruction(c, 0x008755c1u, 2u, 0x1e39ull, 0x0ull);
    {   /* 008755c1 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x008755c3u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008755c3 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008755c7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008755d3; }  /* 008755c7 JNE 0x8755d3 */
    s3_instruction(c, 0x008755c9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008755c9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008755ceu, 5u, 0x1ea811e8ull, 0x0ull);
    {   /* 008755ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8755d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008755d3u);
L_008755d3: ;
    s3_instruction(c, 0x008755d3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008755d3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008755d5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008755d5 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x008755d8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008755d8 MOV EDI,ESP */
    s3_instruction(c, 0x008755dau, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 008755da LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008755ddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008755dd MOVSD */
    s3_instruction(c, 0x008755deu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008755de MOVSD */
    s3_instruction(c, 0x008755dfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008755df MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008755e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008755e1 MOVSD */
    s3_instruction(c, 0x008755e2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008755e2 MOVSD */
    s3_instruction(c, 0x008755e3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008755e3 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x008755e6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008755e6 MOV EDI,ESP */
    s3_instruction(c, 0x008755e8u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 008755e8 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x008755ebu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008755eb MOVSD */
    s3_instruction(c, 0x008755ecu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008755ec MOVSD */
    s3_instruction(c, 0x008755edu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008755ed MOVSD */
    s3_instruction(c, 0x008755eeu, 2u, 0x206aull, 0x0ull);
    {   /* 008755ee PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008755f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008755f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008755f1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008755f1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008755f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008755f4 MOVSD */
    s3_instruction(c, 0x008755f5u, 6u, 0x11091ffull, 0x0ull);
    {   /* 008755f5 CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x8755fbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008755fbu);
    s3_instruction(c, 0x008755fbu, 2u, 0xc33bull, 0x0ull);
    {   /* 008755fb CMP EAX,EBX */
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
    s3_instruction(c, 0x008755fdu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087560d; }  /* 008755fd JGE 0x87560d */
    s3_instruction(c, 0x008755ffu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 008755ff PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875604u, 3u, 0x875ffull, 0x0ull);
    {   /* 00875604 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875607u, 1u, 0x50ull, 0x0ull);
    {   /* 00875607 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875608u, 5u, 0x1ea7e5e8ull, 0x0ull);
    {   /* 00875608 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87560du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0087560du);
L_0087560d: ;
    s3_instruction(c, 0x0087560du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0087560d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00875610u, 1u, 0x50ull, 0x0ull);
    {   /* 00875610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875611u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00875611 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00875615u, 5u, 0xffb8d303e8ull, 0x0ull);
    {   /* 00875615 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87561au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087561au);
    s3_instruction(c, 0x0087561au, 2u, 0xc33bull, 0x0ull);
    {   /* 0087561a CMP EAX,EBX */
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
    s3_instruction(c, 0x0087561cu, 1u, 0x59ull, 0x0ull);
    {   /* 0087561c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087561du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00875625; }  /* 0087561d JGE 0x875625 */
    s3_instruction(c, 0x0087561fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087561f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875620u, 5u, 0x1ea7bfe8ull, 0x0ull);
    {   /* 00875620 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875625u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00875625u);
L_00875625: ;
    s3_instruction(c, 0x00875625u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00875625 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875629u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00875629 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087562cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087562c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087562du, 5u, 0xffb8d2ebe8ull, 0x0ull);
    {   /* 0087562d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x875632u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00875632u);
    s3_instruction(c, 0x00875632u, 2u, 0xc33bull, 0x0ull);
    {   /* 00875632 CMP EAX,EBX */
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
    s3_instruction(c, 0x00875634u, 1u, 0x59ull, 0x0ull);
    {   /* 00875634 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00875635u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087563d; }  /* 00875635 JGE 0x87563d */
    s3_instruction(c, 0x00875637u, 1u, 0x50ull, 0x0ull);
    {   /* 00875637 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875638u, 5u, 0x1ea7a7e8ull, 0x0ull);
    {   /* 00875638 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87563du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087563du);
L_0087563d: ;
    s3_instruction(c, 0x0087563du, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0087563d MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00875640u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00875640 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00875643u, 1u, 0x50ull, 0x0ull);
    {   /* 00875643 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875644u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00875644 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0087564bu, 5u, 0x95e8ull, 0x0ull);
    {   /* 0087564b CALL 0x8756e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x875650u);
        CALL_FN(008756e5);
    }
    s3_verify_return(c, 0x00875650u);
    s3_instruction(c, 0x00875650u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00875650 MOV ESI,EAX */
    s3_instruction(c, 0x00875652u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00875652 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00875655u, 7u, 0x14432404c7ull, 0x0ull);
    wr32(c->r[4], (uint32_t)(0x1443u));  /* 00875655 MOV dword ptr [ESP],0x1443 */
    s3_instruction(c, 0x0087565cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087565c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087565du, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0087565d MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00875661u, 5u, 0xfff2919fe8ull, 0x0ull);
    {   /* 00875661 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x875666u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00875666u);
    s3_instruction(c, 0x00875666u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00875666 MOV ECX,EAX */
    s3_instruction(c, 0x00875668u, 5u, 0xffb90c25e8ull, 0x0ull);
    {   /* 00875668 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87566du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087566du);
    s3_instruction(c, 0x0087566du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087566d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087566fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087566f CMP EAX,EBX */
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
    s3_instruction(c, 0x00875671u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00875671 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00875675u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087567b; }  /* 00875675 JE 0x87567b */
    s3_instruction(c, 0x00875677u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00875677 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00875679u, 2u, 0x2ebull, 0x0ull);
    goto L_0087567d;  /* 00875679 JMP 0x87567d */
L_0087567b: ;
    s3_instruction(c, 0x0087567bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0087567b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087567d: ;
    s3_instruction(c, 0x0087567du, 2u, 0x36ffull, 0x0ull);
    {   /* 0087567d PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087567fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087567f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875680u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00875680 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00875683u, 1u, 0x50ull, 0x0ull);
    {   /* 00875683 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875684u, 5u, 0xffba1198e8ull, 0x0ull);
    {   /* 00875684 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x875689u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00875689u);
    s3_instruction(c, 0x00875689u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00875689 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087568cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087568c ADD ESP,0xc */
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
    s3_instruction(c, 0x0087568fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0087568f CMP ECX,EBX */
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
    s3_instruction(c, 0x00875691u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087569b; }  /* 00875691 JE 0x87569b */
    s3_instruction(c, 0x00875693u, 5u, 0xffb8d80de8ull, 0x0ull);
    {   /* 00875693 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x875698u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00875698u);
    s3_instruction(c, 0x00875698u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00875698 MOV dword ptr [EBP + 0x8],EBX */
L_0087569b: ;
    s3_instruction(c, 0x0087569bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0087569b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0087569eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0087569e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008756a2u, 5u, 0xffb8cfb7e8ull, 0x0ull);
    {   /* 008756a2 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8756a7u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008756a7u);
    s3_instruction(c, 0x008756a7u, 3u, 0xdc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffdcu));  /* 008756a7 MOV ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008756aau, 3u, 0xf075ffull, 0x0ull);
    {   /* 008756aa PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008756adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008756ad MOV ECX,ESI */
    s3_instruction(c, 0x008756afu, 5u, 0x160ae4e8ull, 0x0ull);
    {   /* 008756af CALL 0x9d6198 */
        c->r[4] -= 4; wr32(c->r[4], 0x8756b4u);
        recomp_call(c, 0x9d6198u);
    }
    s3_verify_return(c, 0x008756b4u);
    s3_instruction(c, 0x008756b4u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008756b4 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008756b9u, 2u, 0xff6aull, 0x0ull);
    {   /* 008756b9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008756bbu, 6u, 0x37e0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x37e0u);  /* 008756bb LEA ECX,dword ptr [EAX + 0x37e0] */
    s3_instruction(c, 0x008756c1u, 5u, 0xfff8c67be8ull, 0x0ull);
    {   /* 008756c1 CALL 0x801d41 */
        c->r[4] -= 4; wr32(c->r[4], 0x8756c6u);
        recomp_call(c, 0x801d41u);
    }
    s3_verify_return(c, 0x008756c6u);
    s3_instruction(c, 0x008756c6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008756c6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008756cau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008756ca LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008756cdu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 008756cd MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x008756cfu, 5u, 0xffb8cf8ae8ull, 0x0ull);
    {   /* 008756cf CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8756d4u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008756d4u);
    s3_instruction(c, 0x008756d4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008756d4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008756d7u, 1u, 0x5full, 0x0ull);
    {   /* 008756d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008756d8u, 1u, 0x5eull, 0x0ull);
    {   /* 008756d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008756d9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008756d9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008756e0u, 1u, 0x5bull, 0x0ull);
    {   /* 008756e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008756e1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008756e1 LEAVE */
    s3_instruction(c, 0x008756e2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008756e2 RET 0x4 */
}
void fn_008756e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008756e5u, 1u, 0x55ull, 0x0ull);
    {   /* 008756e5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008756e6u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008756e6 MOV EBP,ESP */
    s3_instruction(c, 0x008756e8u, 1u, 0x51ull, 0x0ull);
    {   /* 008756e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008756e9u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008756e9 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008756edu, 1u, 0x56ull, 0x0ull);
    {   /* 008756ed PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008756eeu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 008756ee MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008756f1u, 3u, 0x2683ull, 0x0ull);
    {   /* 008756f1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008756f4u, 2u, 0xff6aull, 0x0ull);
    {   /* 008756f4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008756f6u, 5u, 0xb3a5a868ull, 0x0ull);
    {   /* 008756f6 PUSH 0xb3a5a8 */
        uint32_t v_ = 0xb3a5a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008756fbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008756fb MOV ECX,ESI */
    s3_instruction(c, 0x008756fdu, 5u, 0xffba696ae8ull, 0x0ull);
    {   /* 008756fd CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x875702u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00875702u);
    s3_instruction(c, 0x00875702u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00875702 MOV EAX,ESI */
    s3_instruction(c, 0x00875704u, 1u, 0x5eull, 0x0ull);
    {   /* 00875704 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00875705u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00875705 LEAVE */
    s3_instruction(c, 0x00875706u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875706 RET */
}
void fn_00875707(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875707u, 1u, 0x56ull, 0x0ull);
    {   /* 00875707 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875708u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00875708 MOV ESI,ECX */
    s3_instruction(c, 0x0087570au, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0087570a MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00875710u, 1u, 0x56ull, 0x0ull);
    {   /* 00875710 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875711u, 5u, 0xfff88d83e8ull, 0x0ull);
    {   /* 00875711 CALL 0x7fe499 */
        c->r[4] -= 4; wr32(c->r[4], 0x875716u);
        recomp_call(c, 0x7fe499u);
    }
    s3_verify_return(c, 0x00875716u);
    s3_instruction(c, 0x00875716u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875716 MOV ECX,ESI */
    s3_instruction(c, 0x00875718u, 5u, 0xb6e27e8ull, 0x0ull);
    {   /* 00875718 CALL 0x92c544 */
        c->r[4] -= 4; wr32(c->r[4], 0x87571du);
        recomp_call(c, 0x92c544u);
    }
    s3_verify_return(c, 0x0087571du);
    s3_instruction(c, 0x0087571du, 1u, 0x5eull, 0x0ull);
    {   /* 0087571d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087571eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087571e RET */
}
void fn_0087571f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087571fu, 5u, 0x15f86ee9ull, 0x0ull);
    c->eip = 0x87571fu; recomp_jump(c, 0x9d4f92u); return;  /* 0087571f JMP 0x9d4f92 */
}
void fn_00875724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875724u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00875724 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00875729u, 2u, 0xc085ull, 0x0ull);
    {   /* 00875729 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087572bu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00875744; }  /* 0087572b JE 0x875744 */
    s3_instruction(c, 0x0087572du, 8u, 0x3e804247c81ull, 0x0ull);
    {   /* 0087572d CMP dword ptr [ESP + 0x4],0x3e8 */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875735u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00875744; }  /* 00875735 JNE 0x875744 */
    s3_instruction(c, 0x00875737u, 6u, 0x588b1ffull, 0x0ull);
    {   /* 00875737 PUSH dword ptr [ECX + 0x588] */
        uint32_t v_ = rd32((c->r[1] + 0x588u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087573du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087573d MOV ECX,EAX */
    s3_instruction(c, 0x0087573fu, 5u, 0x190bd7e8ull, 0x0ull);
    {   /* 0087573f CALL 0xa0631b */
        c->r[4] -= 4; wr32(c->r[4], 0x875744u);
        recomp_call(c, 0xa0631bu);
    }
    s3_verify_return(c, 0x00875744u);
L_00875744: ;
    s3_instruction(c, 0x00875744u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00875744 RET 0x4 */
}
void fn_008759fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008759fcu, 5u, 0xac9504b8ull, 0x0ull);
    c->r[0] = 0xac9504u;  /* 008759fc MOV EAX,0xac9504 */
    s3_instruction(c, 0x00875a01u, 5u, 0x1eb192e8ull, 0x0ull);
    {   /* 00875a01 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x875a06u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00875a06u);
    s3_instruction(c, 0x00875a06u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00875a06 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x00875a09u, 1u, 0x53ull, 0x0ull);
    {   /* 00875a09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a0au, 1u, 0x56ull, 0x0ull);
    {   /* 00875a0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a0bu, 1u, 0x57ull, 0x0ull);
    {   /* 00875a0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a0cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00875a0c MOV ESI,ECX */
    s3_instruction(c, 0x00875a0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00875a0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a0fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00875a0f MOV ECX,ESP */
    s3_instruction(c, 0x00875a11u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00875a11 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00875a14u, 2u, 0xff6aull, 0x0ull);
    {   /* 00875a14 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a16u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00875a16 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875a18u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 00875a18 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a1du, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 00875a1d MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00875a1fu, 5u, 0xffba6648e8ull, 0x0ull);
    {   /* 00875a1f CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x875a24u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00875a24u);
    s3_instruction(c, 0x00875a24u, 3u, 0x875ffull, 0x0ull);
    {   /* 00875a24 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a27u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875a27 MOV ECX,ESI */
    s3_instruction(c, 0x00875a29u, 5u, 0xb68bae8ull, 0x0ull);
    {   /* 00875a29 CALL 0x92c2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x875a2eu);
        recomp_call(c, 0x92c2e8u);
    }
    s3_verify_return(c, 0x00875a2eu);
    s3_instruction(c, 0x00875a2eu, 1u, 0x53ull, 0x0ull);
    {   /* 00875a2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a2fu, 5u, 0xff68ull, 0x0ull);
    {   /* 00875a2f PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a34u, 2u, 0xa6aull, 0x0ull);
    {   /* 00875a34 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a36u, 1u, 0x51ull, 0x0ull);
    {   /* 00875a36 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a37u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00875a37 MOV EAX,ESP */
    s3_instruction(c, 0x00875a39u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00875a39 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00875a3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00875a3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a3du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875a3d MOV ECX,ESI */
    s3_instruction(c, 0x00875a3fu, 5u, 0xffbb0bc0e8ull, 0x0ull);
    {   /* 00875a3f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x875a44u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00875a44u);
    s3_instruction(c, 0x00875a44u, 1u, 0x53ull, 0x0ull);
    {   /* 00875a44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a45u, 1u, 0x53ull, 0x0ull);
    {   /* 00875a45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a46u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00875a46 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00875a49u, 1u, 0x50ull, 0x0ull);
    {   /* 00875a49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a4au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875a4a MOV ECX,ESI */
    s3_instruction(c, 0x00875a4cu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00875a4c MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00875a4fu, 5u, 0xffbb0bb0e8ull, 0x0ull);
    {   /* 00875a4f CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x875a54u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00875a54u);
    s3_instruction(c, 0x00875a54u, 1u, 0x51ull, 0x0ull);
    {   /* 00875a54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a55u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00875a55 MOV ECX,ESP */
    s3_instruction(c, 0x00875a57u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00875a57 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00875a5au, 1u, 0x50ull, 0x0ull);
    {   /* 00875a5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a5bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00875a5b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00875a5fu, 5u, 0xffbb3460e8ull, 0x0ull);
    {   /* 00875a5f CALL 0x428ec4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875a64u);
        recomp_call(c, 0x428ec4u);
    }
    s3_verify_return(c, 0x00875a64u);
    s3_instruction(c, 0x00875a64u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00875a64 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00875a67u, 5u, 0x140068ull, 0x0ull);
    {   /* 00875a67 PUSH 0x1400 */
        uint32_t v_ = 0x1400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00875a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a6du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00875a6d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00875a71u, 5u, 0xfff28d8fe8ull, 0x0ull);
    {   /* 00875a71 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x875a76u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00875a76u);
    s3_instruction(c, 0x00875a76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00875a76 MOV ECX,EAX */
    s3_instruction(c, 0x00875a78u, 5u, 0xffb907f9e8ull, 0x0ull);
    {   /* 00875a78 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x875a7du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00875a7du);
    s3_instruction(c, 0x00875a7du, 1u, 0x53ull, 0x0ull);
    {   /* 00875a7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a7eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00875a7e MOV ECX,EAX */
    s3_instruction(c, 0x00875a80u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00875a80 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00875a84u, 5u, 0xffb9ec03e8ull, 0x0ull);
    {   /* 00875a84 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x875a89u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00875a89u);
    s3_instruction(c, 0x00875a89u, 1u, 0x50ull, 0x0ull);
    {   /* 00875a89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a8au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00875a8a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00875a8du, 1u, 0x50ull, 0x0ull);
    {   /* 00875a8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875a8eu, 5u, 0xffbc8ddce8ull, 0x0ull);
    {   /* 00875a8e CALL 0x43e86f */
        c->r[4] -= 4; wr32(c->r[4], 0x875a93u);
        recomp_call(c, 0x43e86fu);
    }
    s3_verify_return(c, 0x00875a93u);
    s3_instruction(c, 0x00875a93u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00875a93 ADD ESP,0x28 */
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
    s3_instruction(c, 0x00875a96u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00875a96 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00875a98u, 6u, 0x5b0be8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x5b0u));  /* 00875a98 MOV EDI,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00875a9eu, 6u, 0x5b0c681ull, 0x0ull);
    {   /* 00875a9e ADD ESI,0x5b0 */
        uint32_t a_ = c->r[6], b_ = 0x5b0u;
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
    s3_instruction(c, 0x00875aa4u, 2u, 0xf83bull, 0x0ull);
    {   /* 00875aa4 CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875aa6u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00875aa6 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00875aaau, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00875abf; }  /* 00875aaa JE 0x875abf */
    s3_instruction(c, 0x00875aacu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00875aac MOV ECX,ESI */
    s3_instruction(c, 0x00875aaeu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00875aae MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00875ab0u, 5u, 0xffbbd283e8ull, 0x0ull);
    {   /* 00875ab0 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x875ab5u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00875ab5u);
    s3_instruction(c, 0x00875ab5u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00875ab5 CMP EDI,EBX */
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
    s3_instruction(c, 0x00875ab7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00875abf; }  /* 00875ab7 JE 0x875abf */
    s3_instruction(c, 0x00875ab9u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00875ab9 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00875abbu, 1u, 0x57ull, 0x0ull);
    {   /* 00875abb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875abcu, 3u, 0x850ffull, 0x0ull);
    {   /* 00875abc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x875abfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875abfu);
L_00875abf: ;
    s3_instruction(c, 0x00875abfu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00875abf MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00875ac2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00875ac2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00875ac4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00875ac4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00875ac8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00875ad0; }  /* 00875ac8 JE 0x875ad0 */
    s3_instruction(c, 0x00875acau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00875aca MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00875accu, 1u, 0x50ull, 0x0ull);
    {   /* 00875acc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875acdu, 3u, 0x851ffull, 0x0ull);
    {   /* 00875acd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x875ad0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875ad0u);
L_00875ad0: ;
    s3_instruction(c, 0x00875ad0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00875ad0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00875ad3u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00875ad3 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00875ad7u, 5u, 0xffb8cb82e8ull, 0x0ull);
    {   /* 00875ad7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x875adcu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00875adcu);
    s3_instruction(c, 0x00875adcu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00875adc MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00875adfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00875adf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875ae3u, 2u, 0xc33bull, 0x0ull);
    {   /* 00875ae3 CMP EAX,EBX */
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
    s3_instruction(c, 0x00875ae5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00875aed; }  /* 00875ae5 JE 0x875aed */
    s3_instruction(c, 0x00875ae7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00875ae7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00875ae9u, 1u, 0x50ull, 0x0ull);
    {   /* 00875ae9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875aeau, 3u, 0x851ffull, 0x0ull);
    {   /* 00875aea CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x875aedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875aedu);
L_00875aed: ;
    s3_instruction(c, 0x00875aedu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 00875aed MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x00875af3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00875af3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00875af6u, 1u, 0x50ull, 0x0ull);
    {   /* 00875af6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875af7u, 2u, 0xd7ffull, 0x0ull);
    {   /* 00875af7 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x875af9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875af9u);
    s3_instruction(c, 0x00875af9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00875af9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00875afcu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00875afc PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b01u, 1u, 0x50ull, 0x0ull);
    {   /* 00875b01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b02u, 5u, 0xffb8d085e8ull, 0x0ull);
    {   /* 00875b02 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x875b07u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00875b07u);
    s3_instruction(c, 0x00875b07u, 2u, 0xc33bull, 0x0ull);
    {   /* 00875b07 CMP EAX,EBX */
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
    s3_instruction(c, 0x00875b09u, 1u, 0x59ull, 0x0ull);
    {   /* 00875b09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00875b0au, 1u, 0x59ull, 0x0ull);
    {   /* 00875b0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00875b0bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00875b13; }  /* 00875b0b JGE 0x875b13 */
    s3_instruction(c, 0x00875b0du, 1u, 0x50ull, 0x0ull);
    {   /* 00875b0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b0eu, 5u, 0x1ea2d1e8ull, 0x0ull);
    {   /* 00875b0e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875b13u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00875b13u);
L_00875b13: ;
    s3_instruction(c, 0x00875b13u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00875b13 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00875b16u, 1u, 0x50ull, 0x0ull);
    {   /* 00875b16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b17u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 00875b17 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00875b1eu, 2u, 0xd7ffull, 0x0ull);
    {   /* 00875b1e CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x875b20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875b20u);
    s3_instruction(c, 0x00875b20u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00875b20 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00875b23u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00875b23 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b28u, 1u, 0x50ull, 0x0ull);
    {   /* 00875b28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b29u, 5u, 0xffb8d05ee8ull, 0x0ull);
    {   /* 00875b29 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x875b2eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00875b2eu);
    s3_instruction(c, 0x00875b2eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00875b2e CMP EAX,EBX */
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
    s3_instruction(c, 0x00875b30u, 1u, 0x59ull, 0x0ull);
    {   /* 00875b30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00875b31u, 1u, 0x59ull, 0x0ull);
    {   /* 00875b31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00875b32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00875b3a; }  /* 00875b32 JGE 0x875b3a */
    s3_instruction(c, 0x00875b34u, 1u, 0x50ull, 0x0ull);
    {   /* 00875b34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b35u, 5u, 0x1ea2aae8ull, 0x0ull);
    {   /* 00875b35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875b3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00875b3au);
L_00875b3a: ;
    s3_instruction(c, 0x00875b3au, 2u, 0x1e39ull, 0x0ull);
    {   /* 00875b3a CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00875b3cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00875b3c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00875b40u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00875b4c; }  /* 00875b40 JNE 0x875b4c */
    s3_instruction(c, 0x00875b42u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00875b42 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b47u, 5u, 0x1ea298e8ull, 0x0ull);
    {   /* 00875b47 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875b4cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00875b4cu);
L_00875b4c: ;
    s3_instruction(c, 0x00875b4cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00875b4c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00875b4eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00875b4e SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00875b51u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00875b51 MOV EDI,ESP */
    s3_instruction(c, 0x00875b53u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00875b53 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00875b56u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00875b56 MOVSD */
    s3_instruction(c, 0x00875b57u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00875b57 MOVSD */
    s3_instruction(c, 0x00875b58u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00875b58 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00875b5au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00875b5a MOVSD */
    s3_instruction(c, 0x00875b5bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00875b5b MOVSD */
    s3_instruction(c, 0x00875b5cu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00875b5c SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00875b5fu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00875b5f MOV EDI,ESP */
    s3_instruction(c, 0x00875b61u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 00875b61 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00875b64u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00875b64 MOVSD */
    s3_instruction(c, 0x00875b65u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00875b65 MOVSD */
    s3_instruction(c, 0x00875b66u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00875b66 MOVSD */
    s3_instruction(c, 0x00875b67u, 2u, 0x206aull, 0x0ull);
    {   /* 00875b67 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b69u, 1u, 0x50ull, 0x0ull);
    {   /* 00875b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b6au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00875b6a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00875b6du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00875b6d MOVSD */
    s3_instruction(c, 0x00875b6eu, 6u, 0x11091ffull, 0x0ull);
    {   /* 00875b6e CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x875b74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00875b74u);
    s3_instruction(c, 0x00875b74u, 2u, 0xc33bull, 0x0ull);
    {   /* 00875b74 CMP EAX,EBX */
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
    s3_instruction(c, 0x00875b76u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00875b86; }  /* 00875b76 JGE 0x875b86 */
    s3_instruction(c, 0x00875b78u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00875b78 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b7du, 3u, 0x875ffull, 0x0ull);
    {   /* 00875b7d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b80u, 1u, 0x50ull, 0x0ull);
    {   /* 00875b80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b81u, 5u, 0x1ea26ce8ull, 0x0ull);
    {   /* 00875b81 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x875b86u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00875b86u);
L_00875b86: ;
    s3_instruction(c, 0x00875b86u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00875b86 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00875b89u, 1u, 0x50ull, 0x0ull);
    {   /* 00875b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b8au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00875b8a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00875b8eu, 5u, 0xffb8cd8ae8ull, 0x0ull);
    {   /* 00875b8e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x875b93u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00875b93u);
    s3_instruction(c, 0x00875b93u, 2u, 0xc33bull, 0x0ull);
    {   /* 00875b93 CMP EAX,EBX */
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
    s3_instruction(c, 0x00875b95u, 1u, 0x59ull, 0x0ull);
    {   /* 00875b95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00875b96u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00875b9e; }  /* 00875b96 JGE 0x875b9e */
    s3_instruction(c, 0x00875b98u, 1u, 0x50ull, 0x0ull);
    {   /* 00875b98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875b99u, 5u, 0x1ea246e8ull, 0x0ull);
    {   /* 00875b99 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875b9eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00875b9eu);
L_00875b9e: ;
    s3_instruction(c, 0x00875b9eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00875b9e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00875ba2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00875ba2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00875ba5u, 1u, 0x50ull, 0x0ull);
    {   /* 00875ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875ba6u, 5u, 0xffb8cd72e8ull, 0x0ull);
    {   /* 00875ba6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x875babu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00875babu);
    s3_instruction(c, 0x00875babu, 2u, 0xc33bull, 0x0ull);
    {   /* 00875bab CMP EAX,EBX */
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
    s3_instruction(c, 0x00875badu, 1u, 0x59ull, 0x0ull);
    {   /* 00875bad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00875baeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00875bb6; }  /* 00875bae JGE 0x875bb6 */
    s3_instruction(c, 0x00875bb0u, 1u, 0x50ull, 0x0ull);
    {   /* 00875bb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875bb1u, 5u, 0x1ea22ee8ull, 0x0ull);
    {   /* 00875bb1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x875bb6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00875bb6u);
L_00875bb6: ;
    s3_instruction(c, 0x00875bb6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00875bb6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00875bb9u, 1u, 0x5full, 0x0ull);
    {   /* 00875bb9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00875bbau, 1u, 0x5eull, 0x0ull);
    {   /* 00875bba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00875bbbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00875bbb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00875bc2u, 1u, 0x5bull, 0x0ull);
    {   /* 00875bc2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00875bc3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00875bc3 LEAVE */
    s3_instruction(c, 0x00875bc4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00875bc4 RET 0x4 */
}
void fn_00875cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00875cdcu, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00875cdc PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875ce0u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00875ce0 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875ce4u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00875ce4 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00875ce8u, 5u, 0x16a4fae8ull, 0x0ull);
    {   /* 00875ce8 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x875cedu);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00875cedu);
    s3_instruction(c, 0x00875cedu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00875ced RET 0xc */
}
void fn_0087796a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087796au, 5u, 0xac988bb8ull, 0x0ull);
    c->r[0] = 0xac988bu;  /* 0087796a MOV EAX,0xac988b */
    s3_instruction(c, 0x0087796fu, 5u, 0x1e9224e8ull, 0x0ull);
    {   /* 0087796f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x877974u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00877974u);
    s3_instruction(c, 0x00877974u, 6u, 0xc0ec81ull, 0x0ull);
    {   /* 00877974 SUB ESP,0xc0 */
        uint32_t a_ = c->r[4], b_ = 0xc0u;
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
    s3_instruction(c, 0x0087797au, 1u, 0x53ull, 0x0ull);
    {   /* 0087797a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087797bu, 1u, 0x56ull, 0x0ull);
    {   /* 0087797b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087797cu, 1u, 0x57ull, 0x0ull);
    {   /* 0087797c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087797du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087797d MOV ESI,ECX */
    s3_instruction(c, 0x0087797fu, 1u, 0x51ull, 0x0ull);
    {   /* 0087797f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877980u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00877980 MOV ECX,ESP */
    s3_instruction(c, 0x00877982u, 3u, 0xac6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[4]));  /* 00877982 MOV dword ptr [EBP + -0x54],ESP */
    s3_instruction(c, 0x00877985u, 2u, 0xff6aull, 0x0ull);
    {   /* 00877985 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877987u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00877987 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877989u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 00877989 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087798eu, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0087798e MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x00877990u, 5u, 0xffba46d7e8ull, 0x0ull);
    {   /* 00877990 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x877995u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00877995u);
    s3_instruction(c, 0x00877995u, 3u, 0x875ffull, 0x0ull);
    {   /* 00877995 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877998u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00877998 MOV ECX,ESI */
    s3_instruction(c, 0x0087799au, 5u, 0xb4949e8ull, 0x0ull);
    {   /* 0087799a CALL 0x92c2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87799fu);
        recomp_call(c, 0x92c2e8u);
    }
    s3_verify_return(c, 0x0087799fu);
    s3_instruction(c, 0x0087799fu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0087799f MOV EDI,0xbf6300 */
    s3_instruction(c, 0x008779a4u, 1u, 0x57ull, 0x0ull);
    {   /* 008779a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008779a5u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 008779a5 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008779a8u, 5u, 0xffb8b5d8e8ull, 0x0ull);
    {   /* 008779a8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8779adu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008779adu);
    s3_instruction(c, 0x008779adu, 1u, 0x57ull, 0x0ull);
    {   /* 008779ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008779aeu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 008779ae LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008779b4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008779b4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008779b7u, 5u, 0xffb8b5c9e8ull, 0x0ull);
    {   /* 008779b7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8779bcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008779bcu);
    s3_instruction(c, 0x008779bcu, 1u, 0x53ull, 0x0ull);
    {   /* 008779bc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008779bdu, 1u, 0x53ull, 0x0ull);
    {   /* 008779bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008779beu, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008779be LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008779c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008779c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008779c2u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 008779c2 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008779c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008779c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008779c9u, 1u, 0x51ull, 0x0ull);
    {   /* 008779c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008779cau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008779ca MOV ECX,ESP */
    s3_instruction(c, 0x008779ccu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 008779cc MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x008779cfu, 5u, 0xb3a83068ull, 0x0ull);
    {   /* 008779cf PUSH 0xb3a830 */
        uint32_t v_ = 0xb3a830u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008779d4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008779d4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008779d8u, 5u, 0xffb8b9a5e8ull, 0x0ull);
    {   /* 008779d8 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x8779ddu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x008779ddu);
    s3_instruction(c, 0x008779ddu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 008779dd LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x008779e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008779e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008779e4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008779e4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008779e8u, 5u, 0xffb8ea85e8ull, 0x0ull);
    {   /* 008779e8 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8779edu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008779edu);
    s3_instruction(c, 0x008779edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008779ed MOV ECX,EAX */
    s3_instruction(c, 0x008779efu, 5u, 0xffb8ac8ce8ull, 0x0ull);
    {   /* 008779ef CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8779f4u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008779f4u);
    s3_instruction(c, 0x008779f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008779f4 MOV ECX,EAX */
    s3_instruction(c, 0x008779f6u, 5u, 0xffb8c098e8ull, 0x0ull);
    {   /* 008779f6 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8779fbu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008779fbu);
    s3_instruction(c, 0x008779fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008779fb MOV ECX,EAX */
    s3_instruction(c, 0x008779fdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008779fd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00877a01u, 5u, 0xffb8b8ace8ull, 0x0ull);
    {   /* 00877a01 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x877a06u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00877a06u);
    s3_instruction(c, 0x00877a06u, 2u, 0xc33bull, 0x0ull);
    {   /* 00877a06 CMP EAX,EBX */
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
    s3_instruction(c, 0x00877a08u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00877a08 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00877a0bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00877a0b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00877a0eu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 00877a0e MOV EDI,0x80004002 */
    s3_instruction(c, 0x00877a13u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877a2f; }  /* 00877a13 JE 0x877a2f */
    s3_instruction(c, 0x00877a15u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 00877a15 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00877a18u, 1u, 0x50ull, 0x0ull);
    {   /* 00877a18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a19u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00877a19 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00877a1cu, 5u, 0xffb8d88ce8ull, 0x0ull);
    {   /* 00877a1c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x877a21u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00877a21u);
    s3_instruction(c, 0x00877a21u, 2u, 0xc33bull, 0x0ull);
    {   /* 00877a21 CMP EAX,EBX */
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
    s3_instruction(c, 0x00877a23u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877a2f; }  /* 00877a23 JGE 0x877a2f */
    s3_instruction(c, 0x00877a25u, 2u, 0xc73bull, 0x0ull);
    {   /* 00877a25 CMP EAX,EDI */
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
    s3_instruction(c, 0x00877a27u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877a2f; }  /* 00877a27 JE 0x877a2f */
    s3_instruction(c, 0x00877a29u, 1u, 0x50ull, 0x0ull);
    {   /* 00877a29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a2au, 5u, 0x1e83b5e8ull, 0x0ull);
    {   /* 00877a2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877a2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877a2fu);
L_00877a2f: ;
    s3_instruction(c, 0x00877a2fu, 6u, 0xffffff34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff34u);  /* 00877a2f LEA EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00877a35u, 1u, 0x50ull, 0x0ull);
    {   /* 00877a35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a36u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00877a36 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00877a3au, 5u, 0xffb8aedee8ull, 0x0ull);
    {   /* 00877a3a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x877a3fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00877a3fu);
    s3_instruction(c, 0x00877a3fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00877a3f CMP EAX,EBX */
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
    s3_instruction(c, 0x00877a41u, 1u, 0x59ull, 0x0ull);
    {   /* 00877a41 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877a42u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877a4a; }  /* 00877a42 JGE 0x877a4a */
    s3_instruction(c, 0x00877a44u, 1u, 0x50ull, 0x0ull);
    {   /* 00877a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a45u, 5u, 0x1e839ae8ull, 0x0ull);
    {   /* 00877a45 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877a4au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877a4au);
L_00877a4a: ;
    s3_instruction(c, 0x00877a4au, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 00877a4a LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00877a50u, 1u, 0x50ull, 0x0ull);
    {   /* 00877a50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a51u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00877a51 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00877a55u, 5u, 0xffb8aec3e8ull, 0x0ull);
    {   /* 00877a55 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x877a5au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00877a5au);
    s3_instruction(c, 0x00877a5au, 2u, 0xc33bull, 0x0ull);
    {   /* 00877a5a CMP EAX,EBX */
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
    s3_instruction(c, 0x00877a5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00877a5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877a5du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877a65; }  /* 00877a5d JGE 0x877a65 */
    s3_instruction(c, 0x00877a5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00877a5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a60u, 5u, 0x1e837fe8ull, 0x0ull);
    {   /* 00877a60 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877a65u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877a65u);
L_00877a65: ;
    s3_instruction(c, 0x00877a65u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 00877a65 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00877a68u, 1u, 0x50ull, 0x0ull);
    {   /* 00877a68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a69u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877a69 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877a6du, 5u, 0xffb8aeabe8ull, 0x0ull);
    {   /* 00877a6d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x877a72u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00877a72u);
    s3_instruction(c, 0x00877a72u, 2u, 0xc33bull, 0x0ull);
    {   /* 00877a72 CMP EAX,EBX */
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
    s3_instruction(c, 0x00877a74u, 1u, 0x59ull, 0x0ull);
    {   /* 00877a74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877a75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877a7d; }  /* 00877a75 JGE 0x877a7d */
    s3_instruction(c, 0x00877a77u, 1u, 0x50ull, 0x0ull);
    {   /* 00877a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a78u, 5u, 0x1e8367e8ull, 0x0ull);
    {   /* 00877a78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877a7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877a7du);
L_00877a7d: ;
    s3_instruction(c, 0x00877a7du, 1u, 0x53ull, 0x0ull);
    {   /* 00877a7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00877a7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a7fu, 1u, 0x51ull, 0x0ull);
    {   /* 00877a7f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a80u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00877a80 MOV ECX,ESP */
    s3_instruction(c, 0x00877a82u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00877a82 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00877a85u, 5u, 0xb3a82068ull, 0x0ull);
    {   /* 00877a85 PUSH 0xb3a820 */
        uint32_t v_ = 0xb3a820u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a8au, 5u, 0xffb8b8f3e8ull, 0x0ull);
    {   /* 00877a8a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x877a8fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00877a8fu);
    s3_instruction(c, 0x00877a8fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877a8f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877a92u, 1u, 0x50ull, 0x0ull);
    {   /* 00877a92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877a93u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00877a93 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00877a96u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877a96 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877a9au, 5u, 0xffb8ab9ce8ull, 0x0ull);
    {   /* 00877a9a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x877a9fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00877a9fu);
    s3_instruction(c, 0x00877a9fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877a9f MOV ECX,EAX */
    s3_instruction(c, 0x00877aa1u, 5u, 0xffb8be8fe8ull, 0x0ull);
    {   /* 00877aa1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x877aa6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00877aa6u);
    s3_instruction(c, 0x00877aa6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877aa6 MOV ECX,EAX */
    s3_instruction(c, 0x00877aa8u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00877aa8 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00877aacu, 5u, 0xffb8b801e8ull, 0x0ull);
    {   /* 00877aac CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x877ab1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00877ab1u);
    s3_instruction(c, 0x00877ab1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00877ab1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00877ab4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00877ab4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00877ab7u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 00877ab7 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x00877abdu, 1u, 0x50ull, 0x0ull);
    {   /* 00877abd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877abeu, 5u, 0xffba6a64e8ull, 0x0ull);
    {   /* 00877abe CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x877ac3u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00877ac3u);
    s3_instruction(c, 0x00877ac3u, 2u, 0xc33bull, 0x0ull);
    {   /* 00877ac3 CMP EAX,EBX */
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
    s3_instruction(c, 0x00877ac5u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877ad1; }  /* 00877ac5 JGE 0x877ad1 */
    s3_instruction(c, 0x00877ac7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00877ac7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00877ac9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877ad1; }  /* 00877ac9 JE 0x877ad1 */
    s3_instruction(c, 0x00877acbu, 1u, 0x50ull, 0x0ull);
    {   /* 00877acb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877accu, 5u, 0x1e8313e8ull, 0x0ull);
    {   /* 00877acc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877ad1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877ad1u);
L_00877ad1: ;
    s3_instruction(c, 0x00877ad1u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877ad1 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 00877ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877ad5u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877ad5 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877ad9u, 5u, 0xffb8ae3fe8ull, 0x0ull);
    {   /* 00877ad9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x877adeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00877adeu);
    s3_instruction(c, 0x00877adeu, 2u, 0xc33bull, 0x0ull);
    {   /* 00877ade CMP EAX,EBX */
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
    s3_instruction(c, 0x00877ae0u, 1u, 0x59ull, 0x0ull);
    {   /* 00877ae0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877ae1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877ae9; }  /* 00877ae1 JGE 0x877ae9 */
    s3_instruction(c, 0x00877ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 00877ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877ae4u, 5u, 0x1e82fbe8ull, 0x0ull);
    {   /* 00877ae4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877ae9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877ae9u);
L_00877ae9: ;
    s3_instruction(c, 0x00877ae9u, 1u, 0x53ull, 0x0ull);
    {   /* 00877ae9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877aeau, 1u, 0x53ull, 0x0ull);
    {   /* 00877aea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877aebu, 1u, 0x51ull, 0x0ull);
    {   /* 00877aeb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877aecu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00877aec MOV ECX,ESP */
    s3_instruction(c, 0x00877aeeu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00877aee MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00877af1u, 5u, 0xb3a81068ull, 0x0ull);
    {   /* 00877af1 PUSH 0xb3a810 */
        uint32_t v_ = 0xb3a810u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877af6u, 5u, 0xffb8b887e8ull, 0x0ull);
    {   /* 00877af6 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x877afbu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00877afbu);
    s3_instruction(c, 0x00877afbu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877afb LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877afeu, 1u, 0x50ull, 0x0ull);
    {   /* 00877afe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877affu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00877aff LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00877b02u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877b02 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877b06u, 5u, 0xffb8ab30e8ull, 0x0ull);
    {   /* 00877b06 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x877b0bu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00877b0bu);
    s3_instruction(c, 0x00877b0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877b0b MOV ECX,EAX */
    s3_instruction(c, 0x00877b0du, 5u, 0xffb8be23e8ull, 0x0ull);
    {   /* 00877b0d CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x877b12u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00877b12u);
    s3_instruction(c, 0x00877b12u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877b12 MOV ECX,EAX */
    s3_instruction(c, 0x00877b14u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00877b14 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00877b18u, 5u, 0xffb8b795e8ull, 0x0ull);
    {   /* 00877b18 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x877b1du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00877b1du);
    s3_instruction(c, 0x00877b1du, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00877b1d MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00877b20u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00877b20 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00877b23u, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 00877b23 LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00877b29u, 1u, 0x50ull, 0x0ull);
    {   /* 00877b29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b2au, 5u, 0xffba69f8e8ull, 0x0ull);
    {   /* 00877b2a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x877b2fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00877b2fu);
    s3_instruction(c, 0x00877b2fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00877b2f CMP EAX,EBX */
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
    s3_instruction(c, 0x00877b31u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877b3d; }  /* 00877b31 JGE 0x877b3d */
    s3_instruction(c, 0x00877b33u, 2u, 0xc73bull, 0x0ull);
    {   /* 00877b33 CMP EAX,EDI */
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
    s3_instruction(c, 0x00877b35u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877b3d; }  /* 00877b35 JE 0x877b3d */
    s3_instruction(c, 0x00877b37u, 1u, 0x50ull, 0x0ull);
    {   /* 00877b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b38u, 5u, 0x1e82a7e8ull, 0x0ull);
    {   /* 00877b38 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877b3du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877b3du);
L_00877b3d: ;
    s3_instruction(c, 0x00877b3du, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877b3d LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877b40u, 1u, 0x50ull, 0x0ull);
    {   /* 00877b40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b41u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877b41 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877b45u, 5u, 0xffb8add3e8ull, 0x0ull);
    {   /* 00877b45 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x877b4au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00877b4au);
    s3_instruction(c, 0x00877b4au, 2u, 0xc33bull, 0x0ull);
    {   /* 00877b4a CMP EAX,EBX */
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
    s3_instruction(c, 0x00877b4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00877b4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877b4du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877b55; }  /* 00877b4d JGE 0x877b55 */
    s3_instruction(c, 0x00877b4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00877b4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b50u, 5u, 0x1e828fe8ull, 0x0ull);
    {   /* 00877b50 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877b55u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877b55u);
L_00877b55: ;
    s3_instruction(c, 0x00877b55u, 1u, 0x53ull, 0x0ull);
    {   /* 00877b55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b56u, 1u, 0x53ull, 0x0ull);
    {   /* 00877b56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b57u, 1u, 0x51ull, 0x0ull);
    {   /* 00877b57 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b58u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00877b58 MOV ECX,ESP */
    s3_instruction(c, 0x00877b5au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00877b5a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00877b5du, 5u, 0xb3a80068ull, 0x0ull);
    {   /* 00877b5d PUSH 0xb3a800 */
        uint32_t v_ = 0xb3a800u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b62u, 5u, 0xffb8b81be8ull, 0x0ull);
    {   /* 00877b62 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x877b67u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00877b67u);
    s3_instruction(c, 0x00877b67u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877b67 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877b6au, 1u, 0x50ull, 0x0ull);
    {   /* 00877b6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b6bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00877b6b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00877b6eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877b6e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877b72u, 5u, 0xffb8aac4e8ull, 0x0ull);
    {   /* 00877b72 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x877b77u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00877b77u);
    s3_instruction(c, 0x00877b77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877b77 MOV ECX,EAX */
    s3_instruction(c, 0x00877b79u, 5u, 0xffb8bdb7e8ull, 0x0ull);
    {   /* 00877b79 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x877b7eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00877b7eu);
    s3_instruction(c, 0x00877b7eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877b7e MOV ECX,EAX */
    s3_instruction(c, 0x00877b80u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00877b80 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00877b84u, 5u, 0xffb8b729e8ull, 0x0ull);
    {   /* 00877b84 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x877b89u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00877b89u);
    s3_instruction(c, 0x00877b89u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00877b89 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00877b8cu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00877b8c LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00877b8fu, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 00877b8f LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x00877b95u, 1u, 0x50ull, 0x0ull);
    {   /* 00877b95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877b96u, 5u, 0xffba698ce8ull, 0x0ull);
    {   /* 00877b96 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x877b9bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00877b9bu);
    s3_instruction(c, 0x00877b9bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00877b9b CMP EAX,EBX */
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
    s3_instruction(c, 0x00877b9du, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877ba9; }  /* 00877b9d JGE 0x877ba9 */
    s3_instruction(c, 0x00877b9fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00877b9f CMP EAX,EDI */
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
    s3_instruction(c, 0x00877ba1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877ba9; }  /* 00877ba1 JE 0x877ba9 */
    s3_instruction(c, 0x00877ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 00877ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877ba4u, 5u, 0x1e823be8ull, 0x0ull);
    {   /* 00877ba4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877ba9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877ba9u);
L_00877ba9: ;
    s3_instruction(c, 0x00877ba9u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877ba9 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877bacu, 1u, 0x50ull, 0x0ull);
    {   /* 00877bac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877badu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877bad MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877bb1u, 5u, 0xffb8ad67e8ull, 0x0ull);
    {   /* 00877bb1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x877bb6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00877bb6u);
    s3_instruction(c, 0x00877bb6u, 2u, 0xc33bull, 0x0ull);
    {   /* 00877bb6 CMP EAX,EBX */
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
    s3_instruction(c, 0x00877bb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00877bb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877bb9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877bc1; }  /* 00877bb9 JGE 0x877bc1 */
    s3_instruction(c, 0x00877bbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00877bbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877bbcu, 5u, 0x1e8223e8ull, 0x0ull);
    {   /* 00877bbc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877bc1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877bc1u);
L_00877bc1: ;
    s3_instruction(c, 0x00877bc1u, 1u, 0x53ull, 0x0ull);
    {   /* 00877bc1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877bc2u, 1u, 0x53ull, 0x0ull);
    {   /* 00877bc2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877bc3u, 1u, 0x51ull, 0x0ull);
    {   /* 00877bc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877bc4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00877bc4 MOV ECX,ESP */
    s3_instruction(c, 0x00877bc6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00877bc6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00877bc9u, 5u, 0xb3a7f068ull, 0x0ull);
    {   /* 00877bc9 PUSH 0xb3a7f0 */
        uint32_t v_ = 0xb3a7f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877bceu, 5u, 0xffb8b7afe8ull, 0x0ull);
    {   /* 00877bce CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x877bd3u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00877bd3u);
    s3_instruction(c, 0x00877bd3u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877bd3 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877bd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00877bd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877bd7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00877bd7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00877bdau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877bda MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877bdeu, 5u, 0xffb8aa58e8ull, 0x0ull);
    {   /* 00877bde CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x877be3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00877be3u);
    s3_instruction(c, 0x00877be3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877be3 MOV ECX,EAX */
    s3_instruction(c, 0x00877be5u, 5u, 0xffb8bd4be8ull, 0x0ull);
    {   /* 00877be5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x877beau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00877beau);
    s3_instruction(c, 0x00877beau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877bea MOV ECX,EAX */
    s3_instruction(c, 0x00877becu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00877bec MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00877bf0u, 5u, 0xffb8b6bde8ull, 0x0ull);
    {   /* 00877bf0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x877bf5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00877bf5u);
    s3_instruction(c, 0x00877bf5u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00877bf5 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00877bf8u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00877bf8 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00877bfbu, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 00877bfb LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x00877c01u, 1u, 0x50ull, 0x0ull);
    {   /* 00877c01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c02u, 5u, 0xffba6920e8ull, 0x0ull);
    {   /* 00877c02 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x877c07u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00877c07u);
    s3_instruction(c, 0x00877c07u, 2u, 0xc33bull, 0x0ull);
    {   /* 00877c07 CMP EAX,EBX */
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
    s3_instruction(c, 0x00877c09u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877c15; }  /* 00877c09 JGE 0x877c15 */
    s3_instruction(c, 0x00877c0bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00877c0b CMP EAX,EDI */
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
    s3_instruction(c, 0x00877c0du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877c15; }  /* 00877c0d JE 0x877c15 */
    s3_instruction(c, 0x00877c0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00877c0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c10u, 5u, 0x1e81cfe8ull, 0x0ull);
    {   /* 00877c10 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877c15u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877c15u);
L_00877c15: ;
    s3_instruction(c, 0x00877c15u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877c15 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877c18u, 1u, 0x50ull, 0x0ull);
    {   /* 00877c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c19u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877c19 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877c1du, 5u, 0xffb8acfbe8ull, 0x0ull);
    {   /* 00877c1d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x877c22u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00877c22u);
    s3_instruction(c, 0x00877c22u, 2u, 0xc33bull, 0x0ull);
    {   /* 00877c22 CMP EAX,EBX */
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
    s3_instruction(c, 0x00877c24u, 1u, 0x59ull, 0x0ull);
    {   /* 00877c24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877c25u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877c2d; }  /* 00877c25 JGE 0x877c2d */
    s3_instruction(c, 0x00877c27u, 1u, 0x50ull, 0x0ull);
    {   /* 00877c27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c28u, 5u, 0x1e81b7e8ull, 0x0ull);
    {   /* 00877c28 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877c2du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877c2du);
L_00877c2d: ;
    s3_instruction(c, 0x00877c2du, 1u, 0x53ull, 0x0ull);
    {   /* 00877c2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c2eu, 1u, 0x53ull, 0x0ull);
    {   /* 00877c2e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c2fu, 1u, 0x51ull, 0x0ull);
    {   /* 00877c2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c30u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00877c30 MOV ECX,ESP */
    s3_instruction(c, 0x00877c32u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00877c32 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00877c35u, 5u, 0xb3a7e068ull, 0x0ull);
    {   /* 00877c35 PUSH 0xb3a7e0 */
        uint32_t v_ = 0xb3a7e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c3au, 5u, 0xffb8b743e8ull, 0x0ull);
    {   /* 00877c3a CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x877c3fu);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00877c3fu);
    s3_instruction(c, 0x00877c3fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877c3f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877c42u, 1u, 0x50ull, 0x0ull);
    {   /* 00877c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c43u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00877c43 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00877c46u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877c46 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877c4au, 5u, 0xffb8a9ece8ull, 0x0ull);
    {   /* 00877c4a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x877c4fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00877c4fu);
    s3_instruction(c, 0x00877c4fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877c4f MOV ECX,EAX */
    s3_instruction(c, 0x00877c51u, 5u, 0xffb8bcdfe8ull, 0x0ull);
    {   /* 00877c51 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x877c56u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00877c56u);
    s3_instruction(c, 0x00877c56u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877c56 MOV ECX,EAX */
    s3_instruction(c, 0x00877c58u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00877c58 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00877c5cu, 5u, 0xffb8b651e8ull, 0x0ull);
    {   /* 00877c5c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x877c61u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00877c61u);
    s3_instruction(c, 0x00877c61u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00877c61 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00877c64u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00877c64 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00877c67u, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 00877c67 LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x00877c6du, 1u, 0x50ull, 0x0ull);
    {   /* 00877c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c6eu, 5u, 0xffba68b4e8ull, 0x0ull);
    {   /* 00877c6e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x877c73u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00877c73u);
    s3_instruction(c, 0x00877c73u, 2u, 0xc33bull, 0x0ull);
    {   /* 00877c73 CMP EAX,EBX */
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
    s3_instruction(c, 0x00877c75u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877c81; }  /* 00877c75 JGE 0x877c81 */
    s3_instruction(c, 0x00877c77u, 2u, 0xc73bull, 0x0ull);
    {   /* 00877c77 CMP EAX,EDI */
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
    s3_instruction(c, 0x00877c79u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877c81; }  /* 00877c79 JE 0x877c81 */
    s3_instruction(c, 0x00877c7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00877c7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c7cu, 5u, 0x1e8163e8ull, 0x0ull);
    {   /* 00877c7c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877c81u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877c81u);
L_00877c81: ;
    s3_instruction(c, 0x00877c81u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00877c81 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00877c84u, 1u, 0x50ull, 0x0ull);
    {   /* 00877c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c85u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00877c85 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00877c89u, 5u, 0xffb8ac8fe8ull, 0x0ull);
    {   /* 00877c89 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x877c8eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00877c8eu);
    s3_instruction(c, 0x00877c8eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00877c8e CMP EAX,EBX */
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
    s3_instruction(c, 0x00877c90u, 1u, 0x59ull, 0x0ull);
    {   /* 00877c90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877c91u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00877c99; }  /* 00877c91 JGE 0x877c99 */
    s3_instruction(c, 0x00877c93u, 1u, 0x50ull, 0x0ull);
    {   /* 00877c93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877c94u, 5u, 0x1e814be8ull, 0x0ull);
    {   /* 00877c94 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877c99u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00877c99u);
L_00877c99: ;
    s3_instruction(c, 0x00877c99u, 2u, 0xc033ull, 0x0ull);
    {   /* 00877c99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877c9bu, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 00877c9b MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00877c9eu, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 00877c9e MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x00877ca1u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00877ca1 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x00877ca4u, 2u, 0xff6aull, 0x0ull);
    {   /* 00877ca4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877ca6u, 5u, 0xb3a79868ull, 0x0ull);
    {   /* 00877ca6 PUSH 0xb3a798 */
        uint32_t v_ = 0xb3a798u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877cabu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00877cab LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00877caeu, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00877cae MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00877cb2u, 3u, 0x9c4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 00877cb2 MOV dword ptr [EBP + -0x64],EAX */
    s3_instruction(c, 0x00877cb5u, 5u, 0xffba43b2e8ull, 0x0ull);
    {   /* 00877cb5 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x877cbau);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00877cbau);
    s3_instruction(c, 0x00877cbau, 5u, 0x5a4bbull, 0x0ull);
    c->r[3] = 0x5a4u;  /* 00877cba MOV EBX,0x5a4 */
    s3_instruction(c, 0x00877cbfu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00877cbf MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00877cc4u, 1u, 0x53ull, 0x0ull);
    {   /* 00877cc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877cc5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00877cc5 MOV ECX,EDI */
    s3_instruction(c, 0x00877cc7u, 5u, 0xffb8b399e8ull, 0x0ull);
    {   /* 00877cc7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x877cccu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00877cccu);
    TAIL_FN(00877ccc); return;
}
void fn_00877ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00877cccu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00877ccc MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00877ccfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00877ccf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877cd1u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00877cd1 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00877cd5u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877ce0; }  /* 00877cd5 JE 0x877ce0 */
    s3_instruction(c, 0x00877cd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877cd7 MOV ECX,EAX */
    s3_instruction(c, 0x00877cd9u, 5u, 0xffbadc06e8ull, 0x0ull);
    {   /* 00877cd9 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877cdeu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00877cdeu);
    s3_instruction(c, 0x00877cdeu, 2u, 0x2ebull, 0x0ull);
    goto L_00877ce2;  /* 00877cde JMP 0x877ce2 */
L_00877ce0: ;
    s3_instruction(c, 0x00877ce0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00877ce0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00877ce2: ;
    s3_instruction(c, 0x00877ce2u, 1u, 0x50ull, 0x0ull);
    {   /* 00877ce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877ce3u, 6u, 0x5c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c4u);  /* 00877ce3 LEA ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x00877ce9u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00877ce9 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00877cedu, 5u, 0xffbb080de8ull, 0x0ull);
    {   /* 00877ced CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x877cf2u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00877cf2u);
    s3_instruction(c, 0x00877cf2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00877cf2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00877cf5u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00877cf5 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00877cf7u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00877cf7 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00877cfau, 1u, 0x51ull, 0x0ull);
    {   /* 00877cfa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877cfbu, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 00877cfb MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00877cfeu, 2u, 0x16aull, 0x0ull);
    {   /* 00877cfe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d00u, 3u, 0x22e983ull, 0x0ull);
    {   /* 00877d00 SUB ECX,0x22 */
        uint32_t a_ = c->r[1], b_ = 0x22u;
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
    s3_instruction(c, 0x00877d03u, 1u, 0x51ull, 0x0ull);
    {   /* 00877d03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d04u, 2u, 0x56aull, 0x0ull);
    {   /* 00877d04 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d06u, 5u, 0x177068ull, 0x0ull);
    {   /* 00877d06 PUSH 0x1770 */
        uint32_t v_ = 0x1770u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00877d0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877d0c MOV ECX,EAX */
    s3_instruction(c, 0x00877d0eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00877d0e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x877d11u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00877d11u);
    s3_instruction(c, 0x00877d11u, 2u, 0xff6aull, 0x0ull);
    {   /* 00877d11 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d13u, 5u, 0xb3a75068ull, 0x0ull);
    {   /* 00877d13 PUSH 0xb3a750 */
        uint32_t v_ = 0xb3a750u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d18u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00877d18 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00877d1bu, 5u, 0xffba434ce8ull, 0x0ull);
    {   /* 00877d1b CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x877d20u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00877d20u);
    s3_instruction(c, 0x00877d20u, 1u, 0x53ull, 0x0ull);
    {   /* 00877d20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d21u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00877d21 MOV ECX,EDI */
    s3_instruction(c, 0x00877d23u, 5u, 0xffb8b33de8ull, 0x0ull);
    {   /* 00877d23 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x877d28u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00877d28u);
    s3_instruction(c, 0x00877d28u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00877d28 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00877d2bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00877d2b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877d2du, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00877d2d MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00877d31u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877d3c; }  /* 00877d31 JE 0x877d3c */
    s3_instruction(c, 0x00877d33u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877d33 MOV ECX,EAX */
    s3_instruction(c, 0x00877d35u, 5u, 0xffbadbaae8ull, 0x0ull);
    {   /* 00877d35 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877d3au);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00877d3au);
    s3_instruction(c, 0x00877d3au, 2u, 0x2ebull, 0x0ull);
    goto L_00877d3e;  /* 00877d3a JMP 0x877d3e */
L_00877d3c: ;
    s3_instruction(c, 0x00877d3cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00877d3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00877d3e: ;
    s3_instruction(c, 0x00877d3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00877d3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d3fu, 6u, 0x5cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ccu);  /* 00877d3f LEA ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x00877d45u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00877d45 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00877d49u, 5u, 0xffbb07b1e8ull, 0x0ull);
    {   /* 00877d49 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x877d4eu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00877d4eu);
    s3_instruction(c, 0x00877d4eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00877d4e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00877d51u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00877d51 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00877d53u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00877d53 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00877d56u, 1u, 0x51ull, 0x0ull);
    {   /* 00877d56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d57u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 00877d57 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00877d5au, 2u, 0x16aull, 0x0ull);
    {   /* 00877d5a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d5cu, 3u, 0x22e983ull, 0x0ull);
    {   /* 00877d5c SUB ECX,0x22 */
        uint32_t a_ = c->r[1], b_ = 0x22u;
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
    s3_instruction(c, 0x00877d5fu, 1u, 0x51ull, 0x0ull);
    {   /* 00877d5f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d60u, 2u, 0x496aull, 0x0ull);
    {   /* 00877d60 PUSH 0x49 */
        uint32_t v_ = 0x49u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d62u, 5u, 0x177168ull, 0x0ull);
    {   /* 00877d62 PUSH 0x1771 */
        uint32_t v_ = 0x1771u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d67u, 1u, 0x56ull, 0x0ull);
    {   /* 00877d67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877d68 MOV ECX,EAX */
    s3_instruction(c, 0x00877d6au, 3u, 0x2052ffull, 0x0ull);
    {   /* 00877d6a CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x877d6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00877d6du);
    s3_instruction(c, 0x00877d6du, 2u, 0xff6aull, 0x0ull);
    {   /* 00877d6d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d6fu, 5u, 0xb3a70868ull, 0x0ull);
    {   /* 00877d6f PUSH 0xb3a708 */
        uint32_t v_ = 0xb3a708u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d74u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00877d74 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00877d77u, 5u, 0xffba42f0e8ull, 0x0ull);
    {   /* 00877d77 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x877d7cu);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x00877d7cu);
    s3_instruction(c, 0x00877d7cu, 1u, 0x53ull, 0x0ull);
    {   /* 00877d7c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d7du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00877d7d MOV ECX,EDI */
    s3_instruction(c, 0x00877d7fu, 5u, 0xffb8b2e1e8ull, 0x0ull);
    {   /* 00877d7f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x877d84u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00877d84u);
    s3_instruction(c, 0x00877d84u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00877d84 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00877d87u, 2u, 0xc085ull, 0x0ull);
    {   /* 00877d87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00877d89); return;
}
void fn_00877d89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00877d89u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00877d89 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00877d8du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877d98; }  /* 00877d8d JE 0x877d98 */
    s3_instruction(c, 0x00877d8fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877d8f MOV ECX,EAX */
    s3_instruction(c, 0x00877d91u, 5u, 0xffbadb4ee8ull, 0x0ull);
    {   /* 00877d91 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x877d96u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00877d96u);
    s3_instruction(c, 0x00877d96u, 2u, 0x2ebull, 0x0ull);
    goto L_00877d9a;  /* 00877d96 JMP 0x877d9a */
L_00877d98: ;
    s3_instruction(c, 0x00877d98u, 2u, 0xc033ull, 0x0ull);
    {   /* 00877d98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00877d9a: ;
    s3_instruction(c, 0x00877d9au, 1u, 0x50ull, 0x0ull);
    {   /* 00877d9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877d9bu, 6u, 0x5d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d4u);  /* 00877d9b LEA ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x00877da1u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00877da1 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00877da5u, 5u, 0xffbb0755e8ull, 0x0ull);
    {   /* 00877da5 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x877daau);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00877daau);
    s3_instruction(c, 0x00877daau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00877daa MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00877dadu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00877dad MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00877dafu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00877daf LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00877db2u, 1u, 0x51ull, 0x0ull);
    {   /* 00877db2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877db3u, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 00877db3 MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00877db6u, 2u, 0x16aull, 0x0ull);
    {   /* 00877db6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877db8u, 3u, 0x22e983ull, 0x0ull);
    {   /* 00877db8 SUB ECX,0x22 */
        uint32_t a_ = c->r[1], b_ = 0x22u;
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
    s3_instruction(c, 0x00877dbbu, 1u, 0x51ull, 0x0ull);
    {   /* 00877dbb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877dbcu, 5u, 0x8d68ull, 0x0ull);
    {   /* 00877dbc PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877dc1u, 5u, 0x177268ull, 0x0ull);
    {   /* 00877dc1 PUSH 0x1772 */
        uint32_t v_ = 0x1772u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877dc6u, 1u, 0x56ull, 0x0ull);
    {   /* 00877dc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877dc7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877dc7 MOV ECX,EAX */
    s3_instruction(c, 0x00877dc9u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00877dc9 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x877dccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00877dccu);
    s3_instruction(c, 0x00877dccu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00877dcc MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00877dd2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00877dd2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00877dd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00877dd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877dd6u, 5u, 0xffbadf30e8ull, 0x0ull);
    {   /* 00877dd6 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x877ddbu);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00877ddbu);
    s3_instruction(c, 0x00877ddbu, 4u, 0xbc7d83ull, 0x0ull);
    {   /* 00877ddb CMP dword ptr [EBP + -0x44],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x00877ddfu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 00877ddf MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00877de2u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877df2; }  /* 00877de2 JE 0x877df2 */
    s3_instruction(c, 0x00877de4u, 2u, 0x6aull, 0x0ull);
    {   /* 00877de4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877de6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00877de6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00877de9u, 5u, 0xffbb0e56e8ull, 0x0ull);
    {   /* 00877de9 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x877deeu);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00877deeu);
    s3_instruction(c, 0x00877deeu, 4u, 0xbc6583ull, 0x0ull);
    {   /* 00877dee AND dword ptr [EBP + -0x44],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00877df2: ;
    s3_instruction(c, 0x00877df2u, 3u, 0x3573ffull, 0x0ull);
    {   /* 00877df2 PUSH dword ptr [EBX + 0x35] */
        uint32_t v_ = rd32((c->r[3] + 0x35u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877df5u, 3u, 0x33c383ull, 0x0ull);
    {   /* 00877df5 ADD EBX,0x33 */
        uint32_t a_ = c->r[3], b_ = 0x33u;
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
    s3_instruction(c, 0x00877df8u, 1u, 0x53ull, 0x0ull);
    {   /* 00877df8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877df9u, 5u, 0xffbfc85fe8ull, 0x0ull);
    {   /* 00877df9 CALL 0x47465d */
        c->r[4] -= 4; wr32(c->r[4], 0x877dfeu);
        recomp_call(c, 0x47465du);
    }
    s3_verify_return(c, 0x00877dfeu);
    s3_instruction(c, 0x00877dfeu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00877dfe MOVZX EAX,AL */
    s3_instruction(c, 0x00877e01u, 1u, 0x59ull, 0x0ull);
    {   /* 00877e01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877e02u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00877e02 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e04u, 3u, 0x1ef883ull, 0x0ull);
    {   /* 00877e04 CMP EAX,0x1e */
        uint32_t a_ = c->r[0], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e07u, 1u, 0x59ull, 0x0ull);
    {   /* 00877e07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877e08u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00877e08 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00877e0bu, 2u, 0x57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00877e12; }  /* 00877e0b JL 0x877e12 */
    s3_instruction(c, 0x00877e0du, 3u, 0x45f883ull, 0x0ull);
    {   /* 00877e0d CMP EAX,0x45 */
        uint32_t a_ = c->r[0], b_ = 0x45u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e10u, 2u, 0x7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00877e12; }  /* 00877e10 JG 0x877e12 */
L_00877e12: ;
    s3_instruction(c, 0x00877e12u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00877e12 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00877e15u, 3u, 0x46f883ull, 0x0ull);
    {   /* 00877e15 CMP EAX,0x46 */
        uint32_t a_ = c->r[0], b_ = 0x46u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e18u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00877e22; }  /* 00877e18 JL 0x877e22 */
    s3_instruction(c, 0x00877e1au, 3u, 0x77f883ull, 0x0ull);
    {   /* 00877e1a CMP EAX,0x77 */
        uint32_t a_ = c->r[0], b_ = 0x77u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e1du, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00877e22; }  /* 00877e1d JG 0x877e22 */
    s3_instruction(c, 0x00877e1fu, 2u, 0x16aull, 0x0ull);
    {   /* 00877e1f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e21u, 1u, 0x5bull, 0x0ull);
    {   /* 00877e21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00877e22: ;
    s3_instruction(c, 0x00877e22u, 3u, 0x78f883ull, 0x0ull);
    {   /* 00877e22 CMP EAX,0x78 */
        uint32_t a_ = c->r[0], b_ = 0x78u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e25u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00877e31; }  /* 00877e25 JL 0x877e31 */
    s3_instruction(c, 0x00877e27u, 5u, 0xc83dull, 0x0ull);
    {   /* 00877e27 CMP EAX,0xc8 */
        uint32_t a_ = c->r[0], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e2cu, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00877e31; }  /* 00877e2c JG 0x877e31 */
    s3_instruction(c, 0x00877e2eu, 2u, 0x26aull, 0x0ull);
    {   /* 00877e2e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e30u, 1u, 0x5bull, 0x0ull);
    {   /* 00877e30 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00877e31: ;
    s3_instruction(c, 0x00877e31u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00877e31 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00877e34u, 5u, 0xffbf2496e8ull, 0x0ull);
    {   /* 00877e34 CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x877e39u);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x00877e39u);
    s3_instruction(c, 0x00877e39u, 4u, 0xc06583ull, 0x0ull);
    {   /* 00877e39 AND dword ptr [EBP + -0x40],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e3du, 4u, 0xc46583ull, 0x0ull);
    {   /* 00877e3d AND dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e41u, 2u, 0xff6aull, 0x0ull);
    {   /* 00877e41 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e43u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 00877e43 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00877e48); return;
}
void fn_00877e48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00877e48u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00877e48 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00877e4bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00877e4b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00877e4fu, 5u, 0xffb9c7c3e8ull, 0x0ull);
    {   /* 00877e4f CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x877e54u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00877e54u);
    s3_instruction(c, 0x00877e54u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00877e54 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e56u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00877e56 MOV ECX,EDI */
    s3_instruction(c, 0x00877e58u, 5u, 0xffb8b208e8ull, 0x0ull);
    {   /* 00877e58 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x877e5du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00877e5du);
    s3_instruction(c, 0x00877e5du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00877e5d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00877e60u, 2u, 0xc085ull, 0x0ull);
    {   /* 00877e60 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877e62u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00877e62 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00877e66u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877e71; }  /* 00877e66 JE 0x877e71 */
    s3_instruction(c, 0x00877e68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877e68 MOV ECX,EAX */
    s3_instruction(c, 0x00877e6au, 5u, 0xffbf24f8e8ull, 0x0ull);
    {   /* 00877e6a CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x877e6fu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00877e6fu);
    s3_instruction(c, 0x00877e6fu, 2u, 0x2ebull, 0x0ull);
    goto L_00877e73;  /* 00877e6f JMP 0x877e73 */
L_00877e71: ;
    s3_instruction(c, 0x00877e71u, 2u, 0xc033ull, 0x0ull);
    {   /* 00877e71 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00877e73: ;
    s3_instruction(c, 0x00877e73u, 1u, 0x50ull, 0x0ull);
    {   /* 00877e73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e74u, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 00877e74 LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x00877e7au, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00877e7a MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00877e7eu, 5u, 0xffbfbb37e8ull, 0x0ull);
    {   /* 00877e7e CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x877e83u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00877e83u);
    s3_instruction(c, 0x00877e83u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00877e83 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00877e86u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00877e86 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00877e88u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00877e88 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00877e8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00877e8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e8cu, 5u, 0x8368ull, 0x0ull);
    {   /* 00877e8c PUSH 0x83 */
        uint32_t v_ = 0x83u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e91u, 2u, 0xa6aull, 0x0ull);
    {   /* 00877e91 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e93u, 5u, 0x1b5968ull, 0x0ull);
    {   /* 00877e93 PUSH 0x1b59 */
        uint32_t v_ = 0x1b59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e98u, 1u, 0x56ull, 0x0ull);
    {   /* 00877e98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877e99u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877e99 MOV ECX,EAX */
    s3_instruction(c, 0x00877e9bu, 3u, 0x2052ffull, 0x0ull);
    {   /* 00877e9b CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x877e9eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00877e9eu);
    s3_instruction(c, 0x00877e9eu, 2u, 0x6aull, 0x0ull);
    {   /* 00877e9e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877ea0u, 7u, 0xff777f88d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xff777f88u));  /* 00877ea0 MOV dword ptr [EBP + -0x2c],0xff777f88 */
    s3_instruction(c, 0x00877ea7u, 7u, 0xbd045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(0xbu));  /* 00877ea7 MOV dword ptr [EBP + -0x30],0xb */
    s3_instruction(c, 0x00877eaeu, 5u, 0xffc2f93ce8ull, 0x0ull);
    {   /* 00877eae CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x877eb3u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00877eb3u);
    s3_instruction(c, 0x00877eb3u, 1u, 0x59ull, 0x0ull);
    {   /* 00877eb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877eb4u, 2u, 0xff6aull, 0x0ull);
    {   /* 00877eb4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877eb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00877eb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877eb7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00877eb7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00877ebau, 5u, 0xffb9c758e8ull, 0x0ull);
    {   /* 00877eba CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x877ebfu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00877ebfu);
    s3_instruction(c, 0x00877ebfu, 2u, 0x6c6aull, 0x0ull);
    {   /* 00877ebf PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877ec1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00877ec1 MOV ECX,EDI */
    s3_instruction(c, 0x00877ec3u, 5u, 0xffb8b19de8ull, 0x0ull);
    {   /* 00877ec3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x877ec8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00877ec8u);
    s3_instruction(c, 0x00877ec8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877ec8 MOV ECX,EAX */
    s3_instruction(c, 0x00877ecau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00877eca MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00877ecdu, 2u, 0xc985ull, 0x0ull);
    {   /* 00877ecd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877ecfu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00877ecf MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00877ed3u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877edc; }  /* 00877ed3 JE 0x877edc */
    s3_instruction(c, 0x00877ed5u, 5u, 0xffbf248de8ull, 0x0ull);
    {   /* 00877ed5 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x877edau);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00877edau);
    s3_instruction(c, 0x00877edau, 2u, 0x2ebull, 0x0ull);
    goto L_00877ede;  /* 00877eda JMP 0x877ede */
L_00877edc: ;
    s3_instruction(c, 0x00877edcu, 2u, 0xc033ull, 0x0ull);
    {   /* 00877edc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00877ede: ;
    s3_instruction(c, 0x00877edeu, 1u, 0x50ull, 0x0ull);
    {   /* 00877ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877edfu, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 00877edf LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x00877ee5u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00877ee5 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00877ee9u, 5u, 0xffbfbacce8ull, 0x0ull);
    {   /* 00877ee9 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x877eeeu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00877eeeu);
    s3_instruction(c, 0x00877eeeu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00877eee MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00877ef1u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00877ef1 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00877ef3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00877ef3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00877ef6u, 1u, 0x51ull, 0x0ull);
    {   /* 00877ef6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877ef7u, 5u, 0x9968ull, 0x0ull);
    {   /* 00877ef7 PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877efcu, 2u, 0xa6aull, 0x0ull);
    {   /* 00877efc PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877efeu, 5u, 0x1b5a68ull, 0x0ull);
    {   /* 00877efe PUSH 0x1b5a */
        uint32_t v_ = 0x1b5au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f03u, 1u, 0x56ull, 0x0ull);
    {   /* 00877f03 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f04u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877f04 MOV ECX,EAX */
    TAIL_FN(00877f06); return;
}
void fn_00877f06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00877f06u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00877f06 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x877f09u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00877f09u);
    s3_instruction(c, 0x00877f09u, 5u, 0x83468ull, 0x0ull);
    {   /* 00877f09 PUSH 0x834 */
        uint32_t v_ = 0x834u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f0eu, 5u, 0xffc2f8dce8ull, 0x0ull);
    {   /* 00877f0e CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x877f13u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00877f13u);
    s3_instruction(c, 0x00877f13u, 1u, 0x59ull, 0x0ull);
    {   /* 00877f13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877f14u, 2u, 0xff6aull, 0x0ull);
    {   /* 00877f14 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f16u, 1u, 0x50ull, 0x0ull);
    {   /* 00877f16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f17u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00877f17 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00877f1au, 5u, 0xffb9c6f8e8ull, 0x0ull);
    {   /* 00877f1a CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x877f1fu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00877f1fu);
    s3_instruction(c, 0x00877f1fu, 2u, 0x6c6aull, 0x0ull);
    {   /* 00877f1f PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f21u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00877f21 MOV ECX,EDI */
    s3_instruction(c, 0x00877f23u, 5u, 0xffb8b13de8ull, 0x0ull);
    {   /* 00877f23 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x877f28u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00877f28u);
    s3_instruction(c, 0x00877f28u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877f28 MOV ECX,EAX */
    s3_instruction(c, 0x00877f2au, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00877f2a MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00877f2du, 2u, 0xc985ull, 0x0ull);
    {   /* 00877f2d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877f2fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00877f2f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00877f33u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877f3c; }  /* 00877f33 JE 0x877f3c */
    s3_instruction(c, 0x00877f35u, 5u, 0xffbf242de8ull, 0x0ull);
    {   /* 00877f35 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x877f3au);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00877f3au);
    s3_instruction(c, 0x00877f3au, 2u, 0x2ebull, 0x0ull);
    goto L_00877f3e;  /* 00877f3a JMP 0x877f3e */
L_00877f3c: ;
    s3_instruction(c, 0x00877f3cu, 2u, 0xc033ull, 0x0ull);
    {   /* 00877f3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00877f3e: ;
    s3_instruction(c, 0x00877f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00877f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f3fu, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 00877f3f LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x00877f45u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00877f45 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00877f49u, 5u, 0xffbfba6ce8ull, 0x0ull);
    {   /* 00877f49 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x877f4eu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00877f4eu);
    s3_instruction(c, 0x00877f4eu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00877f4e MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00877f51u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00877f51 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00877f53u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00877f53 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00877f56u, 1u, 0x51ull, 0x0ull);
    {   /* 00877f56 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f57u, 5u, 0xce68ull, 0x0ull);
    {   /* 00877f57 PUSH 0xce */
        uint32_t v_ = 0xceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f5cu, 2u, 0xa6aull, 0x0ull);
    {   /* 00877f5c PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f5eu, 5u, 0x1b5b68ull, 0x0ull);
    {   /* 00877f5e PUSH 0x1b5b */
        uint32_t v_ = 0x1b5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f63u, 1u, 0x56ull, 0x0ull);
    {   /* 00877f63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f64u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877f64 MOV ECX,EAX */
    s3_instruction(c, 0x00877f66u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00877f66 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x877f69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00877f69u);
    s3_instruction(c, 0x00877f69u, 2u, 0x646aull, 0x0ull);
    {   /* 00877f69 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f6bu, 5u, 0xffc2f87fe8ull, 0x0ull);
    {   /* 00877f6b CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x877f70u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00877f70u);
    s3_instruction(c, 0x00877f70u, 1u, 0x59ull, 0x0ull);
    {   /* 00877f70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877f71u, 2u, 0xff6aull, 0x0ull);
    {   /* 00877f71 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f73u, 1u, 0x50ull, 0x0ull);
    {   /* 00877f73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f74u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00877f74 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00877f77u, 5u, 0xffb9c69be8ull, 0x0ull);
    {   /* 00877f77 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x877f7cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00877f7cu);
    s3_instruction(c, 0x00877f7cu, 2u, 0x6c6aull, 0x0ull);
    {   /* 00877f7c PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f7eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00877f7e MOV ECX,EDI */
    s3_instruction(c, 0x00877f80u, 5u, 0xffb8b0e0e8ull, 0x0ull);
    {   /* 00877f80 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x877f85u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00877f85u);
    s3_instruction(c, 0x00877f85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877f85 MOV ECX,EAX */
    s3_instruction(c, 0x00877f87u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00877f87 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00877f8au, 2u, 0xc985ull, 0x0ull);
    {   /* 00877f8a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877f8cu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 00877f8c MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x00877f90u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877f99; }  /* 00877f90 JE 0x877f99 */
    s3_instruction(c, 0x00877f92u, 5u, 0xffbf23d0e8ull, 0x0ull);
    {   /* 00877f92 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x877f97u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00877f97u);
    s3_instruction(c, 0x00877f97u, 2u, 0x2ebull, 0x0ull);
    goto L_00877f9b;  /* 00877f97 JMP 0x877f9b */
L_00877f99: ;
    s3_instruction(c, 0x00877f99u, 2u, 0xc033ull, 0x0ull);
    {   /* 00877f99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00877f9b: ;
    s3_instruction(c, 0x00877f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00877f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877f9cu, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 00877f9c LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x00877fa2u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00877fa2 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00877fa6u, 5u, 0xffbfba0fe8ull, 0x0ull);
    {   /* 00877fa6 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x877fabu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00877fabu);
    s3_instruction(c, 0x00877fabu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00877fab MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00877faeu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00877fae MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00877fb0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00877fb0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00877fb3u, 1u, 0x51ull, 0x0ull);
    {   /* 00877fb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877fb4u, 5u, 0x9968ull, 0x0ull);
    {   /* 00877fb4 PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877fb9u, 2u, 0x5e6aull, 0x0ull);
    {   /* 00877fb9 PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877fbbu, 5u, 0x1b5c68ull, 0x0ull);
    {   /* 00877fbb PUSH 0x1b5c */
        uint32_t v_ = 0x1b5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877fc0u, 1u, 0x56ull, 0x0ull);
    {   /* 00877fc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877fc1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877fc1 MOV ECX,EAX */
    s3_instruction(c, 0x00877fc3u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00877fc3 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x877fc6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00877fc6u);
    TAIL_FN(00877fc6); return;
}
void fn_00877fc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00877fc6u, 3u, 0x6e438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x6eu);  /* 00877fc6 LEA EAX,dword ptr [EBX + 0x6e] */
    s3_instruction(c, 0x00877fc9u, 1u, 0x50ull, 0x0ull);
    {   /* 00877fc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877fcau, 7u, 0xffaaaaaad445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xffaaaaaau));  /* 00877fca MOV dword ptr [EBP + -0x2c],0xffaaaaaa */
    s3_instruction(c, 0x00877fd1u, 5u, 0xffc2f819e8ull, 0x0ull);
    {   /* 00877fd1 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x877fd6u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00877fd6u);
    s3_instruction(c, 0x00877fd6u, 1u, 0x59ull, 0x0ull);
    {   /* 00877fd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00877fd7u, 2u, 0xff6aull, 0x0ull);
    {   /* 00877fd7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877fd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00877fd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877fdau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00877fda LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00877fddu, 5u, 0xffb9c635e8ull, 0x0ull);
    {   /* 00877fdd CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x877fe2u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00877fe2u);
    s3_instruction(c, 0x00877fe2u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00877fe2 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00877fe4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00877fe4 MOV ECX,EDI */
    s3_instruction(c, 0x00877fe6u, 5u, 0xffb8b07ae8ull, 0x0ull);
    {   /* 00877fe6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x877febu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00877febu);
    s3_instruction(c, 0x00877febu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00877feb MOV ECX,EAX */
    s3_instruction(c, 0x00877fedu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00877fed MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00877ff0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00877ff0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00877ff2u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00877ff2 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00877ff6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00877fff; }  /* 00877ff6 JE 0x877fff */
    s3_instruction(c, 0x00877ff8u, 5u, 0xffbf236ae8ull, 0x0ull);
    {   /* 00877ff8 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x877ffdu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00877ffdu);
    s3_instruction(c, 0x00877ffdu, 2u, 0x2ebull, 0x0ull);
    goto L_00878001;  /* 00877ffd JMP 0x878001 */
L_00877fff: ;
    s3_instruction(c, 0x00877fffu, 2u, 0xc033ull, 0x0ull);
    {   /* 00877fff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878001: ;
    s3_instruction(c, 0x00878001u, 1u, 0x50ull, 0x0ull);
    {   /* 00878001 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878002u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 00878002 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x00878008u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878008 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087800cu, 5u, 0xffbfb9a9e8ull, 0x0ull);
    {   /* 0087800c CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878011u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878011u);
    s3_instruction(c, 0x00878011u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878011 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878014u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878014 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878016u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878016 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00878019u, 1u, 0x51ull, 0x0ull);
    {   /* 00878019 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087801au, 5u, 0xad68ull, 0x0ull);
    {   /* 0087801a PUSH 0xad */
        uint32_t v_ = 0xadu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087801fu, 2u, 0x5e6aull, 0x0ull);
    {   /* 0087801f PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878021u, 5u, 0x1b5d68ull, 0x0ull);
    {   /* 00878021 PUSH 0x1b5d */
        uint32_t v_ = 0x1b5du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878026u, 1u, 0x56ull, 0x0ull);
    {   /* 00878026 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878027u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878027 MOV ECX,EAX */
    s3_instruction(c, 0x00878029u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878029 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87802cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087802cu);
    s3_instruction(c, 0x0087802cu, 3u, 0x78438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x78u);  /* 0087802c LEA EAX,dword ptr [EBX + 0x78] */
    s3_instruction(c, 0x0087802fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087802f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878030u, 5u, 0xffc2f7bae8ull, 0x0ull);
    {   /* 00878030 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878035u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878035u);
    s3_instruction(c, 0x00878035u, 1u, 0x59ull, 0x0ull);
    {   /* 00878035 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878036u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878036 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878038u, 1u, 0x50ull, 0x0ull);
    {   /* 00878038 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878039u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00878039 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087803cu, 5u, 0xffb9c5d6e8ull, 0x0ull);
    {   /* 0087803c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x878041u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00878041u);
    s3_instruction(c, 0x00878041u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00878041 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878043u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878043 MOV ECX,EDI */
    s3_instruction(c, 0x00878045u, 5u, 0xffb8b01be8ull, 0x0ull);
    {   /* 00878045 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87804au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087804au);
    s3_instruction(c, 0x0087804au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087804a MOV ECX,EAX */
    s3_instruction(c, 0x0087804cu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0087804c MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0087804fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0087804f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878051u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00878051 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00878055u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087805e; }  /* 00878055 JE 0x87805e */
    s3_instruction(c, 0x00878057u, 5u, 0xffbf230be8ull, 0x0ull);
    {   /* 00878057 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x87805cu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x0087805cu);
    s3_instruction(c, 0x0087805cu, 2u, 0x2ebull, 0x0ull);
    goto L_00878060;  /* 0087805c JMP 0x878060 */
L_0087805e: ;
    s3_instruction(c, 0x0087805eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0087805e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878060: ;
    s3_instruction(c, 0x00878060u, 1u, 0x50ull, 0x0ull);
    {   /* 00878060 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878061u, 6u, 0x6048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x604u);  /* 00878061 LEA ECX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x00878067u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878067 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087806bu, 5u, 0xffbfb94ae8ull, 0x0ull);
    {   /* 0087806b CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878070u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878070u);
    s3_instruction(c, 0x00878070u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878070 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878073u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878073 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878075u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878075 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00878078u, 1u, 0x51ull, 0x0ull);
    {   /* 00878078 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878079u, 5u, 0xc168ull, 0x0ull);
    {   /* 00878079 PUSH 0xc1 */
        uint32_t v_ = 0xc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087807eu, 2u, 0x5e6aull, 0x0ull);
    {   /* 0087807e PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878080u, 5u, 0x1b5e68ull, 0x0ull);
    {   /* 00878080 PUSH 0x1b5e */
        uint32_t v_ = 0x1b5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878085u, 1u, 0x56ull, 0x0ull);
    {   /* 00878085 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00878086); return;
}
void fn_00878086(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878086u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878086 MOV ECX,EAX */
    s3_instruction(c, 0x00878088u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878088 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87808bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087808bu);
    s3_instruction(c, 0x0087808bu, 6u, 0x82838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x82u);  /* 0087808b LEA EAX,dword ptr [EBX + 0x82] */
    s3_instruction(c, 0x00878091u, 1u, 0x50ull, 0x0ull);
    {   /* 00878091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878092u, 5u, 0xffc2f758e8ull, 0x0ull);
    {   /* 00878092 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878097u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878097u);
    s3_instruction(c, 0x00878097u, 1u, 0x59ull, 0x0ull);
    {   /* 00878097 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878098u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878098 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087809au, 1u, 0x50ull, 0x0ull);
    {   /* 0087809a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087809bu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0087809b LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087809eu, 5u, 0xffb9c574e8ull, 0x0ull);
    {   /* 0087809e CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8780a3u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008780a3u);
    s3_instruction(c, 0x008780a3u, 2u, 0x6c6aull, 0x0ull);
    {   /* 008780a3 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780a5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008780a5 MOV ECX,EDI */
    s3_instruction(c, 0x008780a7u, 5u, 0xffb8afb9e8ull, 0x0ull);
    {   /* 008780a7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8780acu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008780acu);
    s3_instruction(c, 0x008780acu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008780ac MOV ECX,EAX */
    s3_instruction(c, 0x008780aeu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008780ae MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008780b1u, 2u, 0xc985ull, 0x0ull);
    {   /* 008780b1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008780b3u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008780b3 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008780b7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008780c0; }  /* 008780b7 JE 0x8780c0 */
    s3_instruction(c, 0x008780b9u, 5u, 0xffbf22a9e8ull, 0x0ull);
    {   /* 008780b9 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x8780beu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x008780beu);
    s3_instruction(c, 0x008780beu, 2u, 0x2ebull, 0x0ull);
    goto L_008780c2;  /* 008780be JMP 0x8780c2 */
L_008780c0: ;
    s3_instruction(c, 0x008780c0u, 2u, 0xc033ull, 0x0ull);
    {   /* 008780c0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008780c2: ;
    s3_instruction(c, 0x008780c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008780c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780c3u, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 008780c3 LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x008780c9u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008780c9 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008780cdu, 5u, 0xffbfb8e8e8ull, 0x0ull);
    {   /* 008780cd CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x8780d2u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x008780d2u);
    s3_instruction(c, 0x008780d2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008780d2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008780d5u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008780d5 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008780d7u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008780d7 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008780dau, 1u, 0x51ull, 0x0ull);
    {   /* 008780da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780dbu, 5u, 0xd568ull, 0x0ull);
    {   /* 008780db PUSH 0xd5 */
        uint32_t v_ = 0xd5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780e0u, 2u, 0x5e6aull, 0x0ull);
    {   /* 008780e0 PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780e2u, 5u, 0x1b5f68ull, 0x0ull);
    {   /* 008780e2 PUSH 0x1b5f */
        uint32_t v_ = 0x1b5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780e7u, 1u, 0x56ull, 0x0ull);
    {   /* 008780e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780e8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008780e8 MOV ECX,EAX */
    s3_instruction(c, 0x008780eau, 3u, 0x2052ffull, 0x0ull);
    {   /* 008780ea CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8780edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008780edu);
    s3_instruction(c, 0x008780edu, 6u, 0x456838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x456u);  /* 008780ed LEA EAX,dword ptr [EBX + 0x456] */
    s3_instruction(c, 0x008780f3u, 1u, 0x50ull, 0x0ull);
    {   /* 008780f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780f4u, 5u, 0xffc2f6f6e8ull, 0x0ull);
    {   /* 008780f4 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8780f9u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x008780f9u);
    s3_instruction(c, 0x008780f9u, 1u, 0x59ull, 0x0ull);
    {   /* 008780f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008780fau, 2u, 0xff6aull, 0x0ull);
    {   /* 008780fa PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008780fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008780fdu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008780fd LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878100u, 5u, 0xffb9c512e8ull, 0x0ull);
    {   /* 00878100 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x878105u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00878105u);
    s3_instruction(c, 0x00878105u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00878105 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878107u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878107 MOV ECX,EDI */
    s3_instruction(c, 0x00878109u, 5u, 0xffb8af57e8ull, 0x0ull);
    {   /* 00878109 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87810eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087810eu);
    s3_instruction(c, 0x0087810eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087810e MOV ECX,EAX */
    s3_instruction(c, 0x00878110u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00878110 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00878113u, 2u, 0xc985ull, 0x0ull);
    {   /* 00878113 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878115u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00878115 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00878119u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878122; }  /* 00878119 JE 0x878122 */
    s3_instruction(c, 0x0087811bu, 5u, 0xffbf2247e8ull, 0x0ull);
    {   /* 0087811b CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x878120u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00878120u);
    s3_instruction(c, 0x00878120u, 2u, 0x2ebull, 0x0ull);
    goto L_00878124;  /* 00878120 JMP 0x878124 */
L_00878122: ;
    s3_instruction(c, 0x00878122u, 2u, 0xc033ull, 0x0ull);
    {   /* 00878122 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878124: ;
    s3_instruction(c, 0x00878124u, 1u, 0x50ull, 0x0ull);
    {   /* 00878124 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878125u, 6u, 0x6148e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x614u);  /* 00878125 LEA ECX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x0087812bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0087812b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087812fu, 5u, 0xffbfb886e8ull, 0x0ull);
    {   /* 0087812f CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878134u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878134u);
    s3_instruction(c, 0x00878134u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878134 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878137u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878137 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878139u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878139 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0087813cu, 1u, 0x51ull, 0x0ull);
    {   /* 0087813c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087813du, 5u, 0xe968ull, 0x0ull);
    {   /* 0087813d PUSH 0xe9 */
        uint32_t v_ = 0xe9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878142u, 2u, 0x5e6aull, 0x0ull);
    {   /* 00878142 PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00878144); return;
}
void fn_00878144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878144u, 5u, 0x1b6068ull, 0x0ull);
    {   /* 00878144 PUSH 0x1b60 */
        uint32_t v_ = 0x1b60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878149u, 1u, 0x56ull, 0x0ull);
    {   /* 00878149 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087814au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087814a MOV ECX,EAX */
    s3_instruction(c, 0x0087814cu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0087814c CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87814fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087814fu);
    s3_instruction(c, 0x0087814fu, 5u, 0xc868ull, 0x0ull);
    {   /* 0087814f PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878154u, 7u, 0xff777f88d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xff777f88u));  /* 00878154 MOV dword ptr [EBP + -0x2c],0xff777f88 */
    s3_instruction(c, 0x0087815bu, 5u, 0xffc2f68fe8ull, 0x0ull);
    {   /* 0087815b CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878160u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878160u);
    s3_instruction(c, 0x00878160u, 1u, 0x59ull, 0x0ull);
    {   /* 00878160 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878161u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878161 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878163u, 1u, 0x50ull, 0x0ull);
    {   /* 00878163 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878164u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00878164 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878167u, 5u, 0xffb9c4abe8ull, 0x0ull);
    {   /* 00878167 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x87816cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0087816cu);
    s3_instruction(c, 0x0087816cu, 2u, 0x6c6aull, 0x0ull);
    {   /* 0087816c PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087816eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087816e MOV ECX,EDI */
    s3_instruction(c, 0x00878170u, 5u, 0xffb8aef0e8ull, 0x0ull);
    {   /* 00878170 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x878175u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00878175u);
    s3_instruction(c, 0x00878175u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878175 MOV ECX,EAX */
    s3_instruction(c, 0x00878177u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00878177 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0087817au, 2u, 0xc985ull, 0x0ull);
    {   /* 0087817a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087817cu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0087817c MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00878180u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878189; }  /* 00878180 JE 0x878189 */
    s3_instruction(c, 0x00878182u, 5u, 0xffbf21e0e8ull, 0x0ull);
    {   /* 00878182 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x878187u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00878187u);
    s3_instruction(c, 0x00878187u, 2u, 0x2ebull, 0x0ull);
    goto L_0087818b;  /* 00878187 JMP 0x87818b */
L_00878189: ;
    s3_instruction(c, 0x00878189u, 2u, 0xc033ull, 0x0ull);
    {   /* 00878189 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087818b: ;
    s3_instruction(c, 0x0087818bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087818b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087818cu, 6u, 0x61c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x61cu);  /* 0087818c LEA ECX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x00878192u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878192 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00878196u, 5u, 0xffbfb81fe8ull, 0x0ull);
    {   /* 00878196 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x87819bu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x0087819bu);
    s3_instruction(c, 0x0087819bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0087819b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087819eu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0087819e MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008781a0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008781a0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008781a3u, 1u, 0x51ull, 0x0ull);
    {   /* 008781a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781a4u, 5u, 0x9968ull, 0x0ull);
    {   /* 008781a4 PUSH 0x99 */
        uint32_t v_ = 0x99u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781a9u, 5u, 0xba68ull, 0x0ull);
    {   /* 008781a9 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781aeu, 5u, 0x1b6168ull, 0x0ull);
    {   /* 008781ae PUSH 0x1b61 */
        uint32_t v_ = 0x1b61u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781b3u, 1u, 0x56ull, 0x0ull);
    {   /* 008781b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008781b4 MOV ECX,EAX */
    s3_instruction(c, 0x008781b6u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008781b6 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8781b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008781b9u);
    s3_instruction(c, 0x008781b9u, 6u, 0xd2838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xd2u);  /* 008781b9 LEA EAX,dword ptr [EBX + 0xd2] */
    s3_instruction(c, 0x008781bfu, 1u, 0x50ull, 0x0ull);
    {   /* 008781bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781c0u, 7u, 0xffaaaaaad445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xffaaaaaau));  /* 008781c0 MOV dword ptr [EBP + -0x2c],0xffaaaaaa */
    s3_instruction(c, 0x008781c7u, 5u, 0xffc2f623e8ull, 0x0ull);
    {   /* 008781c7 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8781ccu);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x008781ccu);
    s3_instruction(c, 0x008781ccu, 1u, 0x59ull, 0x0ull);
    {   /* 008781cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008781cdu, 2u, 0xff6aull, 0x0ull);
    {   /* 008781cd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008781cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781d0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008781d0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008781d3u, 5u, 0xffb9c43fe8ull, 0x0ull);
    {   /* 008781d3 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8781d8u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008781d8u);
    s3_instruction(c, 0x008781d8u, 2u, 0x6c6aull, 0x0ull);
    {   /* 008781d8 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781dau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008781da MOV ECX,EDI */
    s3_instruction(c, 0x008781dcu, 5u, 0xffb8ae84e8ull, 0x0ull);
    {   /* 008781dc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8781e1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008781e1u);
    s3_instruction(c, 0x008781e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008781e1 MOV ECX,EAX */
    s3_instruction(c, 0x008781e3u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008781e3 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008781e6u, 2u, 0xc985ull, 0x0ull);
    {   /* 008781e6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008781e8u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008781e8 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008781ecu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008781f5; }  /* 008781ec JE 0x8781f5 */
    s3_instruction(c, 0x008781eeu, 5u, 0xffbf2174e8ull, 0x0ull);
    {   /* 008781ee CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x8781f3u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x008781f3u);
    s3_instruction(c, 0x008781f3u, 2u, 0x2ebull, 0x0ull);
    goto L_008781f7;  /* 008781f3 JMP 0x8781f7 */
L_008781f5: ;
    s3_instruction(c, 0x008781f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 008781f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008781f7: ;
    s3_instruction(c, 0x008781f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008781f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008781f8u, 6u, 0x6248e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x624u);  /* 008781f8 LEA ECX,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x008781feu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008781fe MOV byte ptr [EBP + -0x4],0x16 */
    TAIL_FN(00878202); return;
}
void fn_00878202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878202u, 5u, 0xffbfb7b3e8ull, 0x0ull);
    {   /* 00878202 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878207u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878207u);
    s3_instruction(c, 0x00878207u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878207 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087820au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0087820a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0087820cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0087820c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0087820fu, 1u, 0x51ull, 0x0ull);
    {   /* 0087820f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878210u, 5u, 0xad68ull, 0x0ull);
    {   /* 00878210 PUSH 0xad */
        uint32_t v_ = 0xadu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878215u, 5u, 0xba68ull, 0x0ull);
    {   /* 00878215 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087821au, 5u, 0x1b6268ull, 0x0ull);
    {   /* 0087821a PUSH 0x1b62 */
        uint32_t v_ = 0x1b62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087821fu, 1u, 0x56ull, 0x0ull);
    {   /* 0087821f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878220u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878220 MOV ECX,EAX */
    s3_instruction(c, 0x00878222u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878222 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x878225u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878225u);
    s3_instruction(c, 0x00878225u, 6u, 0xdc838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xdcu);  /* 00878225 LEA EAX,dword ptr [EBX + 0xdc] */
    s3_instruction(c, 0x0087822bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087822b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087822cu, 5u, 0xffc2f5bee8ull, 0x0ull);
    {   /* 0087822c CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878231u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878231u);
    s3_instruction(c, 0x00878231u, 1u, 0x59ull, 0x0ull);
    {   /* 00878231 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878232u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878232 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878234u, 1u, 0x50ull, 0x0ull);
    {   /* 00878234 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878235u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00878235 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878238u, 5u, 0xffb9c3dae8ull, 0x0ull);
    {   /* 00878238 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x87823du);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0087823du);
    s3_instruction(c, 0x0087823du, 2u, 0x6c6aull, 0x0ull);
    {   /* 0087823d PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087823fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087823f MOV ECX,EDI */
    s3_instruction(c, 0x00878241u, 5u, 0xffb8ae1fe8ull, 0x0ull);
    {   /* 00878241 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x878246u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00878246u);
    s3_instruction(c, 0x00878246u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878246 MOV ECX,EAX */
    s3_instruction(c, 0x00878248u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00878248 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0087824bu, 2u, 0xc985ull, 0x0ull);
    {   /* 0087824b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087824du, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0087824d MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00878251u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087825a; }  /* 00878251 JE 0x87825a */
    s3_instruction(c, 0x00878253u, 5u, 0xffbf210fe8ull, 0x0ull);
    {   /* 00878253 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x878258u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00878258u);
    s3_instruction(c, 0x00878258u, 2u, 0x2ebull, 0x0ull);
    goto L_0087825c;  /* 00878258 JMP 0x87825c */
L_0087825a: ;
    s3_instruction(c, 0x0087825au, 2u, 0xc033ull, 0x0ull);
    {   /* 0087825a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087825c: ;
    s3_instruction(c, 0x0087825cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087825c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087825du, 6u, 0x62c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x62cu);  /* 0087825d LEA ECX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x00878263u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878263 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00878267u, 5u, 0xffbfb74ee8ull, 0x0ull);
    {   /* 00878267 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x87826cu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x0087826cu);
    s3_instruction(c, 0x0087826cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0087826c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087826fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0087826f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878271u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878271 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00878274u, 1u, 0x51ull, 0x0ull);
    {   /* 00878274 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878275u, 5u, 0xc168ull, 0x0ull);
    {   /* 00878275 PUSH 0xc1 */
        uint32_t v_ = 0xc1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087827au, 5u, 0xba68ull, 0x0ull);
    {   /* 0087827a PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087827fu, 5u, 0x1b6368ull, 0x0ull);
    {   /* 0087827f PUSH 0x1b63 */
        uint32_t v_ = 0x1b63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878284u, 1u, 0x56ull, 0x0ull);
    {   /* 00878284 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878285u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878285 MOV ECX,EAX */
    s3_instruction(c, 0x00878287u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878287 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87828au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087828au);
    s3_instruction(c, 0x0087828au, 6u, 0xe6838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xe6u);  /* 0087828a LEA EAX,dword ptr [EBX + 0xe6] */
    s3_instruction(c, 0x00878290u, 1u, 0x50ull, 0x0ull);
    {   /* 00878290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878291u, 5u, 0xffc2f559e8ull, 0x0ull);
    {   /* 00878291 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878296u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878296u);
    s3_instruction(c, 0x00878296u, 1u, 0x59ull, 0x0ull);
    {   /* 00878296 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878297u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878297 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878299u, 1u, 0x50ull, 0x0ull);
    {   /* 00878299 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087829au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0087829a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087829du, 5u, 0xffb9c375e8ull, 0x0ull);
    {   /* 0087829d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8782a2u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008782a2u);
    s3_instruction(c, 0x008782a2u, 2u, 0x6c6aull, 0x0ull);
    {   /* 008782a2 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008782a4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008782a4 MOV ECX,EDI */
    s3_instruction(c, 0x008782a6u, 5u, 0xffb8adbae8ull, 0x0ull);
    {   /* 008782a6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8782abu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008782abu);
    s3_instruction(c, 0x008782abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008782ab MOV ECX,EAX */
    s3_instruction(c, 0x008782adu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008782ad MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008782b0u, 2u, 0xc985ull, 0x0ull);
    {   /* 008782b0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008782b2u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008782b2 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008782b6u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008782bf; }  /* 008782b6 JE 0x8782bf */
    s3_instruction(c, 0x008782b8u, 5u, 0xffbf20aae8ull, 0x0ull);
    {   /* 008782b8 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x8782bdu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x008782bdu);
    s3_instruction(c, 0x008782bdu, 2u, 0x2ebull, 0x0ull);
    goto L_008782c1;  /* 008782bd JMP 0x8782c1 */
L_008782bf: ;
    s3_instruction(c, 0x008782bfu, 2u, 0xc033ull, 0x0ull);
    {   /* 008782bf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008782c1: ;
    s3_instruction(c, 0x008782c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008782c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(008782c2); return;
}
void fn_008782c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008782c2u, 6u, 0x6348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x634u);  /* 008782c2 LEA ECX,dword ptr [ESI + 0x634] */
    s3_instruction(c, 0x008782c8u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008782c8 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008782ccu, 5u, 0xffbfb6e9e8ull, 0x0ull);
    {   /* 008782cc CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x8782d1u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x008782d1u);
    s3_instruction(c, 0x008782d1u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008782d1 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008782d4u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008782d4 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008782d6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008782d6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008782d9u, 1u, 0x51ull, 0x0ull);
    {   /* 008782d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008782dau, 5u, 0xd568ull, 0x0ull);
    {   /* 008782da PUSH 0xd5 */
        uint32_t v_ = 0xd5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008782dfu, 5u, 0xba68ull, 0x0ull);
    {   /* 008782df PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008782e4u, 5u, 0x1b6468ull, 0x0ull);
    {   /* 008782e4 PUSH 0x1b64 */
        uint32_t v_ = 0x1b64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008782e9u, 1u, 0x56ull, 0x0ull);
    {   /* 008782e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008782eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008782ea MOV ECX,EAX */
    s3_instruction(c, 0x008782ecu, 3u, 0x2052ffull, 0x0ull);
    {   /* 008782ec CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8782efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008782efu);
    s3_instruction(c, 0x008782efu, 6u, 0x4ba838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x4bau);  /* 008782ef LEA EAX,dword ptr [EBX + 0x4ba] */
    s3_instruction(c, 0x008782f5u, 1u, 0x50ull, 0x0ull);
    {   /* 008782f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008782f6u, 5u, 0xffc2f4f4e8ull, 0x0ull);
    {   /* 008782f6 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8782fbu);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x008782fbu);
    s3_instruction(c, 0x008782fbu, 1u, 0x59ull, 0x0ull);
    {   /* 008782fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008782fcu, 2u, 0xff6aull, 0x0ull);
    {   /* 008782fc PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008782feu, 1u, 0x50ull, 0x0ull);
    {   /* 008782fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008782ffu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008782ff LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878302u, 5u, 0xffb9c310e8ull, 0x0ull);
    {   /* 00878302 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x878307u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00878307u);
    s3_instruction(c, 0x00878307u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00878307 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878309u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878309 MOV ECX,EDI */
    s3_instruction(c, 0x0087830bu, 5u, 0xffb8ad55e8ull, 0x0ull);
    {   /* 0087830b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x878310u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00878310u);
    s3_instruction(c, 0x00878310u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878310 MOV ECX,EAX */
    s3_instruction(c, 0x00878312u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00878312 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00878315u, 2u, 0xc985ull, 0x0ull);
    {   /* 00878315 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878317u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00878317 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0087831bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878324; }  /* 0087831b JE 0x878324 */
    s3_instruction(c, 0x0087831du, 5u, 0xffbf2045e8ull, 0x0ull);
    {   /* 0087831d CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x878322u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00878322u);
    s3_instruction(c, 0x00878322u, 2u, 0x2ebull, 0x0ull);
    goto L_00878326;  /* 00878322 JMP 0x878326 */
L_00878324: ;
    s3_instruction(c, 0x00878324u, 2u, 0xc033ull, 0x0ull);
    {   /* 00878324 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878326: ;
    s3_instruction(c, 0x00878326u, 1u, 0x50ull, 0x0ull);
    {   /* 00878326 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878327u, 6u, 0x63c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x63cu);  /* 00878327 LEA ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x0087832du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0087832d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00878331u, 5u, 0xffbfb684e8ull, 0x0ull);
    {   /* 00878331 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878336u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878336u);
    s3_instruction(c, 0x00878336u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878336 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878339u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878339 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0087833bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0087833b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0087833eu, 1u, 0x51ull, 0x0ull);
    {   /* 0087833e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087833fu, 5u, 0xe968ull, 0x0ull);
    {   /* 0087833f PUSH 0xe9 */
        uint32_t v_ = 0xe9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878344u, 5u, 0xba68ull, 0x0ull);
    {   /* 00878344 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878349u, 5u, 0x1b6568ull, 0x0ull);
    {   /* 00878349 PUSH 0x1b65 */
        uint32_t v_ = 0x1b65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087834eu, 1u, 0x56ull, 0x0ull);
    {   /* 0087834e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087834fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087834f MOV ECX,EAX */
    s3_instruction(c, 0x00878351u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878351 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x878354u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878354u);
    s3_instruction(c, 0x00878354u, 5u, 0x1f468ull, 0x0ull);
    {   /* 00878354 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878359u, 7u, 0xff777f88d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xff777f88u));  /* 00878359 MOV dword ptr [EBP + -0x2c],0xff777f88 */
    s3_instruction(c, 0x00878360u, 5u, 0xffc2f48ae8ull, 0x0ull);
    {   /* 00878360 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878365u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878365u);
    s3_instruction(c, 0x00878365u, 1u, 0x59ull, 0x0ull);
    {   /* 00878365 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878366u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878366 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878368u, 1u, 0x50ull, 0x0ull);
    {   /* 00878368 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878369u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00878369 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087836cu, 5u, 0xffb9c2a6e8ull, 0x0ull);
    {   /* 0087836c CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x878371u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00878371u);
    s3_instruction(c, 0x00878371u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00878371 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878373u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878373 MOV ECX,EDI */
    s3_instruction(c, 0x00878375u, 5u, 0xffb8acebe8ull, 0x0ull);
    {   /* 00878375 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87837au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087837au);
    s3_instruction(c, 0x0087837au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087837a MOV ECX,EAX */
    s3_instruction(c, 0x0087837cu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0087837c MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0087837fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0087837f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00878381); return;
}
void fn_00878381(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878381u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00878381 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00878385u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087838e; }  /* 00878385 JE 0x87838e */
    s3_instruction(c, 0x00878387u, 5u, 0xffbf1fdbe8ull, 0x0ull);
    {   /* 00878387 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x87838cu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x0087838cu);
    s3_instruction(c, 0x0087838cu, 2u, 0x2ebull, 0x0ull);
    goto L_00878390;  /* 0087838c JMP 0x878390 */
L_0087838e: ;
    s3_instruction(c, 0x0087838eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0087838e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878390: ;
    s3_instruction(c, 0x00878390u, 1u, 0x50ull, 0x0ull);
    {   /* 00878390 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878391u, 6u, 0x6448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x644u);  /* 00878391 LEA ECX,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x00878397u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878397 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087839bu, 5u, 0xffbfb61ae8ull, 0x0ull);
    {   /* 0087839b CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x8783a0u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x008783a0u);
    s3_instruction(c, 0x008783a0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008783a0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008783a3u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008783a3 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008783a5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008783a5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008783a8u, 1u, 0x51ull, 0x0ull);
    {   /* 008783a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783a9u, 5u, 0x10268ull, 0x0ull);
    {   /* 008783a9 PUSH 0x102 */
        uint32_t v_ = 0x102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783aeu, 2u, 0xa6aull, 0x0ull);
    {   /* 008783ae PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783b0u, 5u, 0x1b6668ull, 0x0ull);
    {   /* 008783b0 PUSH 0x1b66 */
        uint32_t v_ = 0x1b66u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783b5u, 1u, 0x56ull, 0x0ull);
    {   /* 008783b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008783b6 MOV ECX,EAX */
    s3_instruction(c, 0x008783b8u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008783b8 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8783bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008783bbu);
    s3_instruction(c, 0x008783bbu, 6u, 0x1fe838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1feu);  /* 008783bb LEA EAX,dword ptr [EBX + 0x1fe] */
    s3_instruction(c, 0x008783c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008783c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783c2u, 7u, 0xffaaaaaad445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xffaaaaaau));  /* 008783c2 MOV dword ptr [EBP + -0x2c],0xffaaaaaa */
    s3_instruction(c, 0x008783c9u, 5u, 0xffc2f421e8ull, 0x0ull);
    {   /* 008783c9 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8783ceu);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x008783ceu);
    s3_instruction(c, 0x008783ceu, 1u, 0x59ull, 0x0ull);
    {   /* 008783ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008783cfu, 2u, 0xff6aull, 0x0ull);
    {   /* 008783cf PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783d1u, 1u, 0x50ull, 0x0ull);
    {   /* 008783d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783d2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008783d2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008783d5u, 5u, 0xffb9c23de8ull, 0x0ull);
    {   /* 008783d5 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8783dau);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008783dau);
    s3_instruction(c, 0x008783dau, 2u, 0x6c6aull, 0x0ull);
    {   /* 008783da PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783dcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008783dc MOV ECX,EDI */
    s3_instruction(c, 0x008783deu, 5u, 0xffb8ac82e8ull, 0x0ull);
    {   /* 008783de CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8783e3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008783e3u);
    s3_instruction(c, 0x008783e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008783e3 MOV ECX,EAX */
    s3_instruction(c, 0x008783e5u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008783e5 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008783e8u, 2u, 0xc985ull, 0x0ull);
    {   /* 008783e8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008783eau, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008783ea MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008783eeu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008783f7; }  /* 008783ee JE 0x8783f7 */
    s3_instruction(c, 0x008783f0u, 5u, 0xffbf1f72e8ull, 0x0ull);
    {   /* 008783f0 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x8783f5u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x008783f5u);
    s3_instruction(c, 0x008783f5u, 2u, 0x2ebull, 0x0ull);
    goto L_008783f9;  /* 008783f5 JMP 0x8783f9 */
L_008783f7: ;
    s3_instruction(c, 0x008783f7u, 2u, 0xc033ull, 0x0ull);
    {   /* 008783f7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008783f9: ;
    s3_instruction(c, 0x008783f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008783f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008783fau, 6u, 0x64c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64cu);  /* 008783fa LEA ECX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x00878400u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878400 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00878404u, 5u, 0xffbfb5b1e8ull, 0x0ull);
    {   /* 00878404 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878409u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878409u);
    s3_instruction(c, 0x00878409u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878409 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087840cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0087840c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0087840eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0087840e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00878411u, 1u, 0x51ull, 0x0ull);
    {   /* 00878411 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878412u, 5u, 0x11668ull, 0x0ull);
    {   /* 00878412 PUSH 0x116 */
        uint32_t v_ = 0x116u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878417u, 2u, 0xa6aull, 0x0ull);
    {   /* 00878417 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878419u, 5u, 0x1b6768ull, 0x0ull);
    {   /* 00878419 PUSH 0x1b67 */
        uint32_t v_ = 0x1b67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087841eu, 1u, 0x56ull, 0x0ull);
    {   /* 0087841e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087841fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087841f MOV ECX,EAX */
    s3_instruction(c, 0x00878421u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878421 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x878424u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878424u);
    s3_instruction(c, 0x00878424u, 6u, 0x208838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x208u);  /* 00878424 LEA EAX,dword ptr [EBX + 0x208] */
    s3_instruction(c, 0x0087842au, 1u, 0x50ull, 0x0ull);
    {   /* 0087842a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087842bu, 5u, 0xffc2f3bfe8ull, 0x0ull);
    {   /* 0087842b CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878430u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878430u);
    s3_instruction(c, 0x00878430u, 1u, 0x59ull, 0x0ull);
    {   /* 00878430 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878431u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878431 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878433u, 1u, 0x50ull, 0x0ull);
    {   /* 00878433 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878434u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00878434 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878437u, 5u, 0xffb9c1dbe8ull, 0x0ull);
    {   /* 00878437 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x87843cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0087843cu);
    s3_instruction(c, 0x0087843cu, 2u, 0x6c6aull, 0x0ull);
    {   /* 0087843c PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087843eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087843e MOV ECX,EDI */
    TAIL_FN(00878440); return;
}
void fn_00878440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878440u, 5u, 0xffb8ac20e8ull, 0x0ull);
    {   /* 00878440 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x878445u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00878445u);
    s3_instruction(c, 0x00878445u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878445 MOV ECX,EAX */
    s3_instruction(c, 0x00878447u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00878447 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0087844au, 2u, 0xc985ull, 0x0ull);
    {   /* 0087844a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087844cu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0087844c MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00878450u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878459; }  /* 00878450 JE 0x878459 */
    s3_instruction(c, 0x00878452u, 5u, 0xffbf1f10e8ull, 0x0ull);
    {   /* 00878452 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x878457u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00878457u);
    s3_instruction(c, 0x00878457u, 2u, 0x2ebull, 0x0ull);
    goto L_0087845b;  /* 00878457 JMP 0x87845b */
L_00878459: ;
    s3_instruction(c, 0x00878459u, 2u, 0xc033ull, 0x0ull);
    {   /* 00878459 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087845b: ;
    s3_instruction(c, 0x0087845bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087845b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087845cu, 6u, 0x6548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x654u);  /* 0087845c LEA ECX,dword ptr [ESI + 0x654] */
    s3_instruction(c, 0x00878462u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878462 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00878466u, 5u, 0xffbfb54fe8ull, 0x0ull);
    {   /* 00878466 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x87846bu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x0087846bu);
    s3_instruction(c, 0x0087846bu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0087846b MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087846eu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0087846e MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878470u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878470 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00878473u, 1u, 0x51ull, 0x0ull);
    {   /* 00878473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878474u, 5u, 0x12a68ull, 0x0ull);
    {   /* 00878474 PUSH 0x12a */
        uint32_t v_ = 0x12au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878479u, 2u, 0xa6aull, 0x0ull);
    {   /* 00878479 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087847bu, 5u, 0x1b6868ull, 0x0ull);
    {   /* 0087847b PUSH 0x1b68 */
        uint32_t v_ = 0x1b68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878480u, 1u, 0x56ull, 0x0ull);
    {   /* 00878480 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878481u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878481 MOV ECX,EAX */
    s3_instruction(c, 0x00878483u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878483 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x878486u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878486u);
    s3_instruction(c, 0x00878486u, 6u, 0x5e6838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x5e6u);  /* 00878486 LEA EAX,dword ptr [EBX + 0x5e6] */
    s3_instruction(c, 0x0087848cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087848c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087848du, 5u, 0xffc2f35de8ull, 0x0ull);
    {   /* 0087848d CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878492u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878492u);
    s3_instruction(c, 0x00878492u, 1u, 0x59ull, 0x0ull);
    {   /* 00878492 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878493u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878493 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878495u, 1u, 0x50ull, 0x0ull);
    {   /* 00878495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878496u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00878496 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878499u, 5u, 0xffb9c179e8ull, 0x0ull);
    {   /* 00878499 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x87849eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0087849eu);
    s3_instruction(c, 0x0087849eu, 2u, 0x6c6aull, 0x0ull);
    {   /* 0087849e PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784a0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008784a0 MOV ECX,EDI */
    s3_instruction(c, 0x008784a2u, 5u, 0xffb8abbee8ull, 0x0ull);
    {   /* 008784a2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8784a7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008784a7u);
    s3_instruction(c, 0x008784a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008784a7 MOV ECX,EAX */
    s3_instruction(c, 0x008784a9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008784a9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008784acu, 2u, 0xc985ull, 0x0ull);
    {   /* 008784ac TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008784aeu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 008784ae MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x008784b2u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008784bb; }  /* 008784b2 JE 0x8784bb */
    s3_instruction(c, 0x008784b4u, 5u, 0xffbf1eaee8ull, 0x0ull);
    {   /* 008784b4 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x8784b9u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x008784b9u);
    s3_instruction(c, 0x008784b9u, 2u, 0x2ebull, 0x0ull);
    goto L_008784bd;  /* 008784b9 JMP 0x8784bd */
L_008784bb: ;
    s3_instruction(c, 0x008784bbu, 2u, 0xc033ull, 0x0ull);
    {   /* 008784bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008784bd: ;
    s3_instruction(c, 0x008784bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008784bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784beu, 6u, 0x65c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x65cu);  /* 008784be LEA ECX,dword ptr [ESI + 0x65c] */
    s3_instruction(c, 0x008784c4u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008784c4 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008784c8u, 5u, 0xffbfb4ede8ull, 0x0ull);
    {   /* 008784c8 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x8784cdu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x008784cdu);
    s3_instruction(c, 0x008784cdu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008784cd MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008784d0u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008784d0 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008784d2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008784d2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008784d5u, 1u, 0x51ull, 0x0ull);
    {   /* 008784d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784d6u, 5u, 0x13e68ull, 0x0ull);
    {   /* 008784d6 PUSH 0x13e */
        uint32_t v_ = 0x13eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784dbu, 2u, 0xa6aull, 0x0ull);
    {   /* 008784db PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784ddu, 5u, 0x1b6968ull, 0x0ull);
    {   /* 008784dd PUSH 0x1b69 */
        uint32_t v_ = 0x1b69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784e2u, 1u, 0x56ull, 0x0ull);
    {   /* 008784e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784e3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008784e3 MOV ECX,EAX */
    s3_instruction(c, 0x008784e5u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008784e5 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8784e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008784e8u);
    s3_instruction(c, 0x008784e8u, 5u, 0x19068ull, 0x0ull);
    {   /* 008784e8 PUSH 0x190 */
        uint32_t v_ = 0x190u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784edu, 7u, 0xff777f88d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xff777f88u));  /* 008784ed MOV dword ptr [EBP + -0x2c],0xff777f88 */
    s3_instruction(c, 0x008784f4u, 5u, 0xffc2f2f6e8ull, 0x0ull);
    {   /* 008784f4 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8784f9u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x008784f9u);
    s3_instruction(c, 0x008784f9u, 1u, 0x59ull, 0x0ull);
    {   /* 008784f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008784fau, 2u, 0xff6aull, 0x0ull);
    {   /* 008784fa PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008784fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008784fdu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008784fd LEA ECX,dword ptr [EBP + -0x38] */
    TAIL_FN(00878500); return;
}
void fn_00878500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878500u, 5u, 0xffb9c112e8ull, 0x0ull);
    {   /* 00878500 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x878505u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00878505u);
    s3_instruction(c, 0x00878505u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00878505 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878507u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878507 MOV ECX,EDI */
    s3_instruction(c, 0x00878509u, 5u, 0xffb8ab57e8ull, 0x0ull);
    {   /* 00878509 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87850eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087850eu);
    s3_instruction(c, 0x0087850eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087850e MOV ECX,EAX */
    s3_instruction(c, 0x00878510u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00878510 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00878513u, 2u, 0xc985ull, 0x0ull);
    {   /* 00878513 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878515u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00878515 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00878519u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878522; }  /* 00878519 JE 0x878522 */
    s3_instruction(c, 0x0087851bu, 5u, 0xffbf1e47e8ull, 0x0ull);
    {   /* 0087851b CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x878520u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00878520u);
    s3_instruction(c, 0x00878520u, 2u, 0x2ebull, 0x0ull);
    goto L_00878524;  /* 00878520 JMP 0x878524 */
L_00878522: ;
    s3_instruction(c, 0x00878522u, 2u, 0xc033ull, 0x0ull);
    {   /* 00878522 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878524: ;
    s3_instruction(c, 0x00878524u, 1u, 0x50ull, 0x0ull);
    {   /* 00878524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878525u, 6u, 0x6648e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x664u);  /* 00878525 LEA ECX,dword ptr [ESI + 0x664] */
    s3_instruction(c, 0x0087852bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0087852b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087852fu, 5u, 0xffbfb486e8ull, 0x0ull);
    {   /* 0087852f CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878534u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878534u);
    s3_instruction(c, 0x00878534u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878534 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878537u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878537 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878539u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878539 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0087853cu, 1u, 0x51ull, 0x0ull);
    {   /* 0087853c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087853du, 5u, 0x10268ull, 0x0ull);
    {   /* 0087853d PUSH 0x102 */
        uint32_t v_ = 0x102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878542u, 2u, 0x5e6aull, 0x0ull);
    {   /* 00878542 PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878544u, 5u, 0x1b6a68ull, 0x0ull);
    {   /* 00878544 PUSH 0x1b6a */
        uint32_t v_ = 0x1b6au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878549u, 1u, 0x56ull, 0x0ull);
    {   /* 00878549 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087854au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087854a MOV ECX,EAX */
    s3_instruction(c, 0x0087854cu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0087854c CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87854fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087854fu);
    s3_instruction(c, 0x0087854fu, 6u, 0x19a838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x19au);  /* 0087854f LEA EAX,dword ptr [EBX + 0x19a] */
    s3_instruction(c, 0x00878555u, 1u, 0x50ull, 0x0ull);
    {   /* 00878555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878556u, 7u, 0xffaaaaaad445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xffaaaaaau));  /* 00878556 MOV dword ptr [EBP + -0x2c],0xffaaaaaa */
    s3_instruction(c, 0x0087855du, 5u, 0xffc2f28de8ull, 0x0ull);
    {   /* 0087855d CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878562u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878562u);
    s3_instruction(c, 0x00878562u, 1u, 0x59ull, 0x0ull);
    {   /* 00878562 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878563u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878563 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878565u, 1u, 0x50ull, 0x0ull);
    {   /* 00878565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878566u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00878566 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878569u, 5u, 0xffb9c0a9e8ull, 0x0ull);
    {   /* 00878569 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x87856eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0087856eu);
    s3_instruction(c, 0x0087856eu, 2u, 0x6c6aull, 0x0ull);
    {   /* 0087856e PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878570u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878570 MOV ECX,EDI */
    s3_instruction(c, 0x00878572u, 5u, 0xffb8aaeee8ull, 0x0ull);
    {   /* 00878572 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x878577u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00878577u);
    s3_instruction(c, 0x00878577u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878577 MOV ECX,EAX */
    s3_instruction(c, 0x00878579u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00878579 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0087857cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0087857c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087857eu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0087857e MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00878582u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087858b; }  /* 00878582 JE 0x87858b */
    s3_instruction(c, 0x00878584u, 5u, 0xffbf1ddee8ull, 0x0ull);
    {   /* 00878584 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x878589u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00878589u);
    s3_instruction(c, 0x00878589u, 2u, 0x2ebull, 0x0ull);
    goto L_0087858d;  /* 00878589 JMP 0x87858d */
L_0087858b: ;
    s3_instruction(c, 0x0087858bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0087858b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087858d: ;
    s3_instruction(c, 0x0087858du, 1u, 0x50ull, 0x0ull);
    {   /* 0087858d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087858eu, 6u, 0x66c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x66cu);  /* 0087858e LEA ECX,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x00878594u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878594 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00878598u, 5u, 0xffbfb41de8ull, 0x0ull);
    {   /* 00878598 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x87859du);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x0087859du);
    s3_instruction(c, 0x0087859du, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0087859d MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008785a0u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008785a0 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008785a2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008785a2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008785a5u, 1u, 0x51ull, 0x0ull);
    {   /* 008785a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008785a6u, 5u, 0x11668ull, 0x0ull);
    {   /* 008785a6 PUSH 0x116 */
        uint32_t v_ = 0x116u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008785abu, 2u, 0x5e6aull, 0x0ull);
    {   /* 008785ab PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008785adu, 5u, 0x1b6b68ull, 0x0ull);
    {   /* 008785ad PUSH 0x1b6b */
        uint32_t v_ = 0x1b6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008785b2u, 1u, 0x56ull, 0x0ull);
    {   /* 008785b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008785b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008785b3 MOV ECX,EAX */
    s3_instruction(c, 0x008785b5u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008785b5 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8785b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008785b8u);
    s3_instruction(c, 0x008785b8u, 6u, 0x1a4838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x1a4u);  /* 008785b8 LEA EAX,dword ptr [EBX + 0x1a4] */
    s3_instruction(c, 0x008785beu, 1u, 0x50ull, 0x0ull);
    {   /* 008785be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(008785bf); return;
}
void fn_008785bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008785bfu, 5u, 0xffc2f22be8ull, 0x0ull);
    {   /* 008785bf CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8785c4u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x008785c4u);
    s3_instruction(c, 0x008785c4u, 1u, 0x59ull, 0x0ull);
    {   /* 008785c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008785c5u, 2u, 0xff6aull, 0x0ull);
    {   /* 008785c5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008785c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008785c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008785c8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008785c8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008785cbu, 5u, 0xffb9c047e8ull, 0x0ull);
    {   /* 008785cb CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8785d0u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008785d0u);
    s3_instruction(c, 0x008785d0u, 2u, 0x6c6aull, 0x0ull);
    {   /* 008785d0 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008785d2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008785d2 MOV ECX,EDI */
    s3_instruction(c, 0x008785d4u, 5u, 0xffb8aa8ce8ull, 0x0ull);
    {   /* 008785d4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8785d9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008785d9u);
    s3_instruction(c, 0x008785d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008785d9 MOV ECX,EAX */
    s3_instruction(c, 0x008785dbu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008785db MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008785deu, 2u, 0xc985ull, 0x0ull);
    {   /* 008785de TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008785e0u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 008785e0 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x008785e4u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008785ed; }  /* 008785e4 JE 0x8785ed */
    s3_instruction(c, 0x008785e6u, 5u, 0xffbf1d7ce8ull, 0x0ull);
    {   /* 008785e6 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x8785ebu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x008785ebu);
    s3_instruction(c, 0x008785ebu, 2u, 0x2ebull, 0x0ull);
    goto L_008785ef;  /* 008785eb JMP 0x8785ef */
L_008785ed: ;
    s3_instruction(c, 0x008785edu, 2u, 0xc033ull, 0x0ull);
    {   /* 008785ed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008785ef: ;
    s3_instruction(c, 0x008785efu, 1u, 0x50ull, 0x0ull);
    {   /* 008785ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008785f0u, 6u, 0x6748e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x674u);  /* 008785f0 LEA ECX,dword ptr [ESI + 0x674] */
    s3_instruction(c, 0x008785f6u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008785f6 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008785fau, 5u, 0xffbfb3bbe8ull, 0x0ull);
    {   /* 008785fa CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x8785ffu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x008785ffu);
    s3_instruction(c, 0x008785ffu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008785ff MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878602u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878602 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878604u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878604 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00878607u, 1u, 0x51ull, 0x0ull);
    {   /* 00878607 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878608u, 5u, 0x12a68ull, 0x0ull);
    {   /* 00878608 PUSH 0x12a */
        uint32_t v_ = 0x12au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087860du, 2u, 0x5e6aull, 0x0ull);
    {   /* 0087860d PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087860fu, 5u, 0x1b6c68ull, 0x0ull);
    {   /* 0087860f PUSH 0x1b6c */
        uint32_t v_ = 0x1b6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878614u, 1u, 0x56ull, 0x0ull);
    {   /* 00878614 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878615u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878615 MOV ECX,EAX */
    s3_instruction(c, 0x00878617u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878617 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87861au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087861au);
    s3_instruction(c, 0x0087861au, 6u, 0x582838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x582u);  /* 0087861a LEA EAX,dword ptr [EBX + 0x582] */
    s3_instruction(c, 0x00878620u, 1u, 0x50ull, 0x0ull);
    {   /* 00878620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878621u, 5u, 0xffc2f1c9e8ull, 0x0ull);
    {   /* 00878621 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x878626u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x00878626u);
    s3_instruction(c, 0x00878626u, 1u, 0x59ull, 0x0ull);
    {   /* 00878626 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878627u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878627 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878629u, 1u, 0x50ull, 0x0ull);
    {   /* 00878629 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087862au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0087862a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087862du, 5u, 0xffb9bfe5e8ull, 0x0ull);
    {   /* 0087862d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x878632u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00878632u);
    s3_instruction(c, 0x00878632u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00878632 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878634u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878634 MOV ECX,EDI */
    s3_instruction(c, 0x00878636u, 5u, 0xffb8aa2ae8ull, 0x0ull);
    {   /* 00878636 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87863bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087863bu);
    s3_instruction(c, 0x0087863bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087863b MOV ECX,EAX */
    s3_instruction(c, 0x0087863du, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0087863d MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00878640u, 2u, 0xc985ull, 0x0ull);
    {   /* 00878640 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878642u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00878642 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00878646u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087864f; }  /* 00878646 JE 0x87864f */
    s3_instruction(c, 0x00878648u, 5u, 0xffbf1d1ae8ull, 0x0ull);
    {   /* 00878648 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x87864du);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x0087864du);
    s3_instruction(c, 0x0087864du, 2u, 0x2ebull, 0x0ull);
    goto L_00878651;  /* 0087864d JMP 0x878651 */
L_0087864f: ;
    s3_instruction(c, 0x0087864fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0087864f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878651: ;
    s3_instruction(c, 0x00878651u, 1u, 0x50ull, 0x0ull);
    {   /* 00878651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878652u, 6u, 0x67c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x67cu);  /* 00878652 LEA ECX,dword ptr [ESI + 0x67c] */
    s3_instruction(c, 0x00878658u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878658 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087865cu, 5u, 0xffbfb359e8ull, 0x0ull);
    {   /* 0087865c CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878661u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878661u);
    s3_instruction(c, 0x00878661u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878661 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878664u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878664 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878666u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878666 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00878669u, 1u, 0x51ull, 0x0ull);
    {   /* 00878669 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087866au, 5u, 0x13e68ull, 0x0ull);
    {   /* 0087866a PUSH 0x13e */
        uint32_t v_ = 0x13eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087866fu, 2u, 0x5e6aull, 0x0ull);
    {   /* 0087866f PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878671u, 5u, 0x1b6d68ull, 0x0ull);
    {   /* 00878671 PUSH 0x1b6d */
        uint32_t v_ = 0x1b6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878676u, 1u, 0x56ull, 0x0ull);
    {   /* 00878676 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878677u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878677 MOV ECX,EAX */
    s3_instruction(c, 0x00878679u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878679 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87867cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087867cu);
    TAIL_FN(0087867c); return;
}
void fn_0087867c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087867cu, 5u, 0x12c68ull, 0x0ull);
    {   /* 0087867c PUSH 0x12c */
        uint32_t v_ = 0x12cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878681u, 7u, 0xff777f88d445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xff777f88u));  /* 00878681 MOV dword ptr [EBP + -0x2c],0xff777f88 */
    s3_instruction(c, 0x00878688u, 5u, 0xffc2f162e8ull, 0x0ull);
    {   /* 00878688 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x87868du);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x0087868du);
    s3_instruction(c, 0x0087868du, 1u, 0x59ull, 0x0ull);
    {   /* 0087868d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087868eu, 2u, 0xff6aull, 0x0ull);
    {   /* 0087868e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878690u, 1u, 0x50ull, 0x0ull);
    {   /* 00878690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878691u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00878691 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878694u, 5u, 0xffb9bf7ee8ull, 0x0ull);
    {   /* 00878694 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x878699u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00878699u);
    s3_instruction(c, 0x00878699u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00878699 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087869bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087869b MOV ECX,EDI */
    s3_instruction(c, 0x0087869du, 5u, 0xffb8a9c3e8ull, 0x0ull);
    {   /* 0087869d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8786a2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008786a2u);
    s3_instruction(c, 0x008786a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008786a2 MOV ECX,EAX */
    s3_instruction(c, 0x008786a4u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008786a4 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008786a7u, 2u, 0xc985ull, 0x0ull);
    {   /* 008786a7 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008786a9u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 008786a9 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x008786adu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008786b6; }  /* 008786ad JE 0x8786b6 */
    s3_instruction(c, 0x008786afu, 5u, 0xffbf1cb3e8ull, 0x0ull);
    {   /* 008786af CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x8786b4u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x008786b4u);
    s3_instruction(c, 0x008786b4u, 2u, 0x2ebull, 0x0ull);
    goto L_008786b8;  /* 008786b4 JMP 0x8786b8 */
L_008786b6: ;
    s3_instruction(c, 0x008786b6u, 2u, 0xc033ull, 0x0ull);
    {   /* 008786b6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008786b8: ;
    s3_instruction(c, 0x008786b8u, 1u, 0x50ull, 0x0ull);
    {   /* 008786b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008786b9u, 6u, 0x6848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x684u);  /* 008786b9 LEA ECX,dword ptr [ESI + 0x684] */
    s3_instruction(c, 0x008786bfu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008786bf MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008786c3u, 5u, 0xffbfb2f2e8ull, 0x0ull);
    {   /* 008786c3 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x8786c8u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x008786c8u);
    s3_instruction(c, 0x008786c8u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008786c8 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008786cbu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008786cb MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008786cdu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008786cd LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008786d0u, 1u, 0x51ull, 0x0ull);
    {   /* 008786d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008786d1u, 5u, 0x10268ull, 0x0ull);
    {   /* 008786d1 PUSH 0x102 */
        uint32_t v_ = 0x102u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008786d6u, 5u, 0xba68ull, 0x0ull);
    {   /* 008786d6 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008786dbu, 5u, 0x1b6e68ull, 0x0ull);
    {   /* 008786db PUSH 0x1b6e */
        uint32_t v_ = 0x1b6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008786e0u, 1u, 0x56ull, 0x0ull);
    {   /* 008786e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008786e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008786e1 MOV ECX,EAX */
    s3_instruction(c, 0x008786e3u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008786e3 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8786e6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008786e6u);
    s3_instruction(c, 0x008786e6u, 6u, 0x136838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x136u);  /* 008786e6 LEA EAX,dword ptr [EBX + 0x136] */
    s3_instruction(c, 0x008786ecu, 1u, 0x50ull, 0x0ull);
    {   /* 008786ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008786edu, 7u, 0xffaaaaaad445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(0xffaaaaaau));  /* 008786ed MOV dword ptr [EBP + -0x2c],0xffaaaaaa */
    s3_instruction(c, 0x008786f4u, 5u, 0xffc2f0f6e8ull, 0x0ull);
    {   /* 008786f4 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8786f9u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x008786f9u);
    s3_instruction(c, 0x008786f9u, 1u, 0x59ull, 0x0ull);
    {   /* 008786f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008786fau, 2u, 0xff6aull, 0x0ull);
    {   /* 008786fa PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008786fcu, 1u, 0x50ull, 0x0ull);
    {   /* 008786fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008786fdu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008786fd LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878700u, 5u, 0xffb9bf12e8ull, 0x0ull);
    {   /* 00878700 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x878705u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00878705u);
    s3_instruction(c, 0x00878705u, 2u, 0x6c6aull, 0x0ull);
    {   /* 00878705 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878707u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878707 MOV ECX,EDI */
    s3_instruction(c, 0x00878709u, 5u, 0xffb8a957e8ull, 0x0ull);
    {   /* 00878709 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87870eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087870eu);
    s3_instruction(c, 0x0087870eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087870e MOV ECX,EAX */
    s3_instruction(c, 0x00878710u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00878710 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00878713u, 2u, 0xc985ull, 0x0ull);
    {   /* 00878713 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878715u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00878715 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00878719u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878722; }  /* 00878719 JE 0x878722 */
    s3_instruction(c, 0x0087871bu, 5u, 0xffbf1c47e8ull, 0x0ull);
    {   /* 0087871b CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x878720u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00878720u);
    s3_instruction(c, 0x00878720u, 2u, 0x2ebull, 0x0ull);
    goto L_00878724;  /* 00878720 JMP 0x878724 */
L_00878722: ;
    s3_instruction(c, 0x00878722u, 2u, 0xc033ull, 0x0ull);
    {   /* 00878722 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878724: ;
    s3_instruction(c, 0x00878724u, 1u, 0x50ull, 0x0ull);
    {   /* 00878724 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878725u, 6u, 0x68c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x68cu);  /* 00878725 LEA ECX,dword ptr [ESI + 0x68c] */
    s3_instruction(c, 0x0087872bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0087872b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087872fu, 5u, 0xffbfb286e8ull, 0x0ull);
    {   /* 0087872f CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878734u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878734u);
    s3_instruction(c, 0x00878734u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878734 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878737u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878737 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878739u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878739 LEA ECX,dword ptr [EBP + -0x40] */
    TAIL_FN(0087873c); return;
}
void fn_0087873c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087873cu, 1u, 0x51ull, 0x0ull);
    {   /* 0087873c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087873du, 5u, 0x11668ull, 0x0ull);
    {   /* 0087873d PUSH 0x116 */
        uint32_t v_ = 0x116u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878742u, 5u, 0xba68ull, 0x0ull);
    {   /* 00878742 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878747u, 5u, 0x1b6f68ull, 0x0ull);
    {   /* 00878747 PUSH 0x1b6f */
        uint32_t v_ = 0x1b6fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087874cu, 1u, 0x56ull, 0x0ull);
    {   /* 0087874c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087874du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087874d MOV ECX,EAX */
    s3_instruction(c, 0x0087874fu, 3u, 0x2052ffull, 0x0ull);
    {   /* 0087874f CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x878752u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878752u);
    s3_instruction(c, 0x00878752u, 6u, 0x140838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x140u);  /* 00878752 LEA EAX,dword ptr [EBX + 0x140] */
    s3_instruction(c, 0x00878758u, 1u, 0x50ull, 0x0ull);
    {   /* 00878758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878759u, 5u, 0xffc2f091e8ull, 0x0ull);
    {   /* 00878759 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x87875eu);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x0087875eu);
    s3_instruction(c, 0x0087875eu, 1u, 0x59ull, 0x0ull);
    {   /* 0087875e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087875fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0087875f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878761u, 1u, 0x50ull, 0x0ull);
    {   /* 00878761 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878762u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00878762 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00878765u, 5u, 0xffb9beade8ull, 0x0ull);
    {   /* 00878765 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x87876au);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0087876au);
    s3_instruction(c, 0x0087876au, 2u, 0x6c6aull, 0x0ull);
    {   /* 0087876a PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087876cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087876c MOV ECX,EDI */
    s3_instruction(c, 0x0087876eu, 5u, 0xffb8a8f2e8ull, 0x0ull);
    {   /* 0087876e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x878773u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00878773u);
    s3_instruction(c, 0x00878773u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878773 MOV ECX,EAX */
    s3_instruction(c, 0x00878775u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00878775 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00878778u, 2u, 0xc985ull, 0x0ull);
    {   /* 00878778 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087877au, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0087877a MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0087877eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878787; }  /* 0087877e JE 0x878787 */
    s3_instruction(c, 0x00878780u, 5u, 0xffbf1be2e8ull, 0x0ull);
    {   /* 00878780 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x878785u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00878785u);
    s3_instruction(c, 0x00878785u, 2u, 0x2ebull, 0x0ull);
    goto L_00878789;  /* 00878785 JMP 0x878789 */
L_00878787: ;
    s3_instruction(c, 0x00878787u, 2u, 0xc033ull, 0x0ull);
    {   /* 00878787 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878789: ;
    s3_instruction(c, 0x00878789u, 1u, 0x50ull, 0x0ull);
    {   /* 00878789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087878au, 6u, 0x6948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x694u);  /* 0087878a LEA ECX,dword ptr [ESI + 0x694] */
    s3_instruction(c, 0x00878790u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878790 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00878794u, 5u, 0xffbfb221e8ull, 0x0ull);
    {   /* 00878794 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x878799u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x00878799u);
    s3_instruction(c, 0x00878799u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878799 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087879cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0087879c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0087879eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0087879e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008787a1u, 1u, 0x51ull, 0x0ull);
    {   /* 008787a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787a2u, 5u, 0x12a68ull, 0x0ull);
    {   /* 008787a2 PUSH 0x12a */
        uint32_t v_ = 0x12au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787a7u, 5u, 0xba68ull, 0x0ull);
    {   /* 008787a7 PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787acu, 5u, 0x1b7068ull, 0x0ull);
    {   /* 008787ac PUSH 0x1b70 */
        uint32_t v_ = 0x1b70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787b1u, 1u, 0x56ull, 0x0ull);
    {   /* 008787b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787b2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008787b2 MOV ECX,EAX */
    s3_instruction(c, 0x008787b4u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008787b4 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8787b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008787b7u);
    s3_instruction(c, 0x008787b7u, 6u, 0x51ec381ull, 0x0ull);
    {   /* 008787b7 ADD EBX,0x51e */
        uint32_t a_ = c->r[3], b_ = 0x51eu;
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
    s3_instruction(c, 0x008787bdu, 1u, 0x53ull, 0x0ull);
    {   /* 008787bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787beu, 5u, 0xffc2f02ce8ull, 0x0ull);
    {   /* 008787be CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x8787c3u);
        recomp_call(c, 0x4a77efu);
    }
    s3_verify_return(c, 0x008787c3u);
    s3_instruction(c, 0x008787c3u, 1u, 0x59ull, 0x0ull);
    {   /* 008787c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008787c4u, 2u, 0xff6aull, 0x0ull);
    {   /* 008787c4 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008787c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787c7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008787c7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008787cau, 5u, 0xffb9be48e8ull, 0x0ull);
    {   /* 008787ca CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8787cfu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008787cfu);
    s3_instruction(c, 0x008787cfu, 2u, 0x6c6aull, 0x0ull);
    {   /* 008787cf PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787d1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008787d1 MOV ECX,EDI */
    s3_instruction(c, 0x008787d3u, 5u, 0xffb8a88de8ull, 0x0ull);
    {   /* 008787d3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8787d8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008787d8u);
    s3_instruction(c, 0x008787d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008787d8 MOV ECX,EAX */
    s3_instruction(c, 0x008787dau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 008787da MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x008787ddu, 2u, 0xc985ull, 0x0ull);
    {   /* 008787dd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008787dfu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008787df MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008787e3u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008787ec; }  /* 008787e3 JE 0x8787ec */
    s3_instruction(c, 0x008787e5u, 5u, 0xffbf1b7de8ull, 0x0ull);
    {   /* 008787e5 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x8787eau);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x008787eau);
    s3_instruction(c, 0x008787eau, 2u, 0x2ebull, 0x0ull);
    goto L_008787ee;  /* 008787ea JMP 0x8787ee */
L_008787ec: ;
    s3_instruction(c, 0x008787ecu, 2u, 0xc033ull, 0x0ull);
    {   /* 008787ec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008787ee: ;
    s3_instruction(c, 0x008787eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008787ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008787efu, 6u, 0x69c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x69cu);  /* 008787ef LEA ECX,dword ptr [ESI + 0x69c] */
    s3_instruction(c, 0x008787f5u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008787f5 MOV byte ptr [EBP + -0x4],0x16 */
    TAIL_FN(008787f9); return;
}
void fn_008787f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008787f9u, 5u, 0xffbfb1bce8ull, 0x0ull);
    {   /* 008787f9 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x8787feu);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x008787feu);
    s3_instruction(c, 0x008787feu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008787fe MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878801u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878801 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878803u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878803 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00878806u, 1u, 0x51ull, 0x0ull);
    {   /* 00878806 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878807u, 5u, 0x13e68ull, 0x0ull);
    {   /* 00878807 PUSH 0x13e */
        uint32_t v_ = 0x13eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087880cu, 5u, 0xba68ull, 0x0ull);
    {   /* 0087880c PUSH 0xba */
        uint32_t v_ = 0xbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878811u, 5u, 0x1b7168ull, 0x0ull);
    {   /* 00878811 PUSH 0x1b71 */
        uint32_t v_ = 0x1b71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878816u, 1u, 0x56ull, 0x0ull);
    {   /* 00878816 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878817u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878817 MOV ECX,EAX */
    s3_instruction(c, 0x00878819u, 3u, 0x2052ffull, 0x0ull);
    {   /* 00878819 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87881cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087881cu);
    s3_instruction(c, 0x0087881cu, 6u, 0x5e09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5e0u);  /* 0087881c LEA EBX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x00878822u, 7u, 0x19f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x19u));  /* 00878822 MOV dword ptr [EBP + -0x10],0x19 */
L_00878829: ;
    s3_instruction(c, 0x00878829u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00878829 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0087882bu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0087882b LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087882eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087882e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00878830u, 2u, 0x6aull, 0x0ull);
    {   /* 00878830 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878832u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00878832 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x878835u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878835u);
    s3_instruction(c, 0x00878835u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00878835 ADD EBX,0x8 */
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
    s3_instruction(c, 0x00878838u, 3u, 0xf04dffull, 0x0ull);
    {   /* 00878838 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0087883bu, 2u, 0xec75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00878829; }  /* 0087883b JNE 0x878829 */
    s3_instruction(c, 0x0087883du, 4u, 0x87d83ull, 0x0ull);
    {   /* 0087883d CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00878841u, 6u, 0xef8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(00878936); return; }  /* 00878841 JL 0x878936 */
    s3_instruction(c, 0x00878847u, 4u, 0x1d087d83ull, 0x0ull);
    {   /* 00878847 CMP dword ptr [EBP + 0x8],0x1d */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087884bu, 6u, 0xe58f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { TAIL_FN(00878936); return; }  /* 0087884b JG 0x878936 */
    s3_instruction(c, 0x00878851u, 6u, 0x5e0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e0u));  /* 00878851 MOV EAX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x00878857u, 2u, 0x16aull, 0x0ull);
    {   /* 00878857 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878859u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00878859 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087885cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087885c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087885eu, 1u, 0x5bull, 0x0ull);
    {   /* 0087885e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087885fu, 1u, 0x53ull, 0x0ull);
    {   /* 0087885f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878860u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00878860 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x878863u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878863u);
    s3_instruction(c, 0x00878863u, 6u, 0x5e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e0u));  /* 00878863 MOV ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x00878869u, 2u, 0x6aull, 0x0ull);
    {   /* 00878869 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087886bu, 5u, 0xffc67690e8ull, 0x0ull);
    {   /* 0087886b CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x878870u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x00878870u);
    s3_instruction(c, 0x00878870u, 6u, 0x5e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e8u));  /* 00878870 MOV EAX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x00878876u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00878876 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878879u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00878879 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087887bu, 1u, 0x53ull, 0x0ull);
    {   /* 0087887b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087887cu, 3u, 0x2450ffull, 0x0ull);
    {   /* 0087887c CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x87887fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087887fu);
    s3_instruction(c, 0x0087887fu, 6u, 0x5e88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e8u));  /* 0087887f MOV ECX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x00878885u, 2u, 0x6aull, 0x0ull);
    {   /* 00878885 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878887u, 5u, 0xffc67674e8ull, 0x0ull);
    {   /* 00878887 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x87888cu);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x0087888cu);
    s3_instruction(c, 0x0087888cu, 6u, 0x5f8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5f8u));  /* 0087888c MOV EAX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x00878892u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00878892 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878895u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00878895 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00878897u, 1u, 0x53ull, 0x0ull);
    {   /* 00878897 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878898u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00878898 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x87889bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087889bu);
    s3_instruction(c, 0x0087889bu, 6u, 0x5f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5f8u));  /* 0087889b MOV ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x008788a1u, 2u, 0x6aull, 0x0ull);
    {   /* 008788a1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008788a3u, 5u, 0xffc67658e8ull, 0x0ull);
    {   /* 008788a3 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8788a8u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x008788a8u);
    s3_instruction(c, 0x008788a8u, 6u, 0x620868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x620u));  /* 008788a8 MOV EAX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x008788aeu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008788ae LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008788b1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008788b1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008788b3u, 1u, 0x53ull, 0x0ull);
    {   /* 008788b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008788b4u, 3u, 0x2450ffull, 0x0ull);
    {   /* 008788b4 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x8788b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008788b7u);
    TAIL_FN(008788b7); return;
}
static void body_008788b7(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x87896cu: goto L_0087896c;
    default: break;
    }
    s3_instruction(c, 0x008788b7u, 6u, 0x6208e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x620u));  /* 008788b7 MOV ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x008788bdu, 2u, 0x6aull, 0x0ull);
    {   /* 008788bd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008788bfu, 5u, 0xffc6763ce8ull, 0x0ull);
    {   /* 008788bf CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8788c4u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x008788c4u);
    s3_instruction(c, 0x008788c4u, 6u, 0x688868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x688u));  /* 008788c4 MOV EAX,dword ptr [ESI + 0x688] */
    s3_instruction(c, 0x008788cau, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008788ca LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008788cdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008788cd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008788cfu, 1u, 0x53ull, 0x0ull);
    {   /* 008788cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008788d0u, 3u, 0x2450ffull, 0x0ull);
    {   /* 008788d0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x8788d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008788d3u);
    s3_instruction(c, 0x008788d3u, 6u, 0x6888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x688u));  /* 008788d3 MOV ECX,dword ptr [ESI + 0x688] */
    s3_instruction(c, 0x008788d9u, 2u, 0x6aull, 0x0ull);
    {   /* 008788d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008788dbu, 5u, 0xffc67620e8ull, 0x0ull);
    {   /* 008788db CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8788e0u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x008788e0u);
    s3_instruction(c, 0x008788e0u, 6u, 0x668868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x668u));  /* 008788e0 MOV EAX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x008788e6u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008788e6 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008788e9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008788e9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008788ebu, 1u, 0x53ull, 0x0ull);
    {   /* 008788eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008788ecu, 3u, 0x2450ffull, 0x0ull);
    {   /* 008788ec CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x8788efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008788efu);
    s3_instruction(c, 0x008788efu, 6u, 0x6688e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x668u));  /* 008788ef MOV ECX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x008788f5u, 2u, 0x6aull, 0x0ull);
    {   /* 008788f5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008788f7u, 5u, 0xffc67604e8ull, 0x0ull);
    {   /* 008788f7 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x8788fcu);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x008788fcu);
    s3_instruction(c, 0x008788fcu, 6u, 0x648868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x648u));  /* 008788fc MOV EAX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00878902u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00878902 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878905u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00878905 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00878907u, 1u, 0x53ull, 0x0ull);
    {   /* 00878907 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878908u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00878908 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x87890bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087890bu);
    s3_instruction(c, 0x0087890bu, 6u, 0x6488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x648u));  /* 0087890b MOV ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00878911u, 2u, 0x6aull, 0x0ull);
    {   /* 00878911 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878913u, 5u, 0xffc675e8e8ull, 0x0ull);
    {   /* 00878913 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x878918u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x00878918u);
    s3_instruction(c, 0x00878918u, 6u, 0x5f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5f0u));  /* 00878918 MOV EAX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x0087891eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0087891e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878921u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00878921 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00878923u, 1u, 0x53ull, 0x0ull);
    {   /* 00878923 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878924u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00878924 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x878927u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878927u);
    s3_instruction(c, 0x00878927u, 6u, 0x5f08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5f0u));  /* 00878927 MOV ECX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x0087892du, 2u, 0x6aull, 0x0ull);
    {   /* 0087892d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087892fu, 5u, 0xffc675cce8ull, 0x0ull);
    {   /* 0087892f CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x878934u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x00878934u);
    s3_instruction(c, 0x00878934u, 2u, 0x36ebull, 0x0ull);
    goto L_0087896c;  /* 00878934 JMP 0x87896c */
L_0087896c: ;
    s3_instruction(c, 0x0087896cu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 0087896c LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00878972u, 5u, 0xffc503e8e8ull, 0x0ull);
    {   /* 00878972 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x878977u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x00878977u);
    TAIL_FN2(00878977); return;
}
void fn_008788b7(X86 *RECOMP_CTX c) { body_008788b7(c, 0u); }
void fn_0087896c(X86 *RECOMP_CTX c) { body_008788b7(c, 0x87896cu); }
void fn_00878936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878936u, 6u, 0x5e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x5e0u);  /* 00878936 LEA EAX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0087893cu, 2u, 0x16aull, 0x0ull);
    {   /* 0087893c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087893eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0087893e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00878941u, 7u, 0x19f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x19u));  /* 00878941 MOV dword ptr [EBP + -0x10],0x19 */
    s3_instruction(c, 0x00878948u, 1u, 0x5bull, 0x0ull);
    {   /* 00878948 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00878949: ;
    s3_instruction(c, 0x00878949u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00878949 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087894cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087894c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087894eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0087894e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878951u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00878951 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00878953u, 1u, 0x53ull, 0x0ull);
    {   /* 00878953 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878954u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00878954 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x878957u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878957u);
    s3_instruction(c, 0x00878957u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00878957 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087895au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087895a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087895cu, 2u, 0x6aull, 0x0ull);
    {   /* 0087895c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087895eu, 5u, 0xffc6759de8ull, 0x0ull);
    {   /* 0087895e CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x878963u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x00878963u);
    s3_instruction(c, 0x00878963u, 4u, 0x8084583ull, 0x0ull);
    {   /* 00878963 ADD dword ptr [EBP + 0x8],0x8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00878967u, 3u, 0xf04dffull, 0x0ull);
    {   /* 00878967 DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0087896au, 2u, 0xdd75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00878949; }  /* 0087896a JNE 0x878949 */
    TAIL_FN(0087896c); return;
}
void fn_00878977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878977u, 7u, 0xffffffff688d83ull, 0x0ull);
    {   /* 00878977 OR dword ptr [EBP + -0x98],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff68u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087897eu, 5u, 0xb868ull, 0x0ull);
    {   /* 0087897e PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878983u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878983 MOV ECX,EDI */
    s3_instruction(c, 0x00878985u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00878985 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00878989u, 6u, 0xffffff789d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[3]));  /* 00878989 MOV dword ptr [EBP + -0x88],EBX */
    s3_instruction(c, 0x0087898fu, 10u, 0x3ffffff7485c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(0x3u));  /* 0087898f MOV dword ptr [EBP + -0x8c],0x3 */
    s3_instruction(c, 0x00878999u, 5u, 0xffb8a6c7e8ull, 0x0ull);
    {   /* 00878999 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87899eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087899eu);
    s3_instruction(c, 0x0087899eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0087899e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008789a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008789a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008789a3u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 008789a3 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x008789a7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008789b2; }  /* 008789a7 JE 0x8789b2 */
    s3_instruction(c, 0x008789a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008789a9 MOV ECX,EAX */
    s3_instruction(c, 0x008789abu, 5u, 0xffc512c2e8ull, 0x0ull);
    {   /* 008789ab CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x8789b0u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x008789b0u);
    s3_instruction(c, 0x008789b0u, 2u, 0x2ebull, 0x0ull);
    goto L_008789b4;  /* 008789b0 JMP 0x8789b4 */
L_008789b2: ;
    s3_instruction(c, 0x008789b2u, 2u, 0xc033ull, 0x0ull);
    {   /* 008789b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008789b4: ;
    s3_instruction(c, 0x008789b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008789b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008789b5u, 6u, 0x6a48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6a4u);  /* 008789b5 LEA ECX,dword ptr [ESI + 0x6a4] */
    s3_instruction(c, 0x008789bbu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 008789bb MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x008789bfu, 5u, 0xffbfaf92e8ull, 0x0ull);
    {   /* 008789bf CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x8789c4u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x008789c4u);
    s3_instruction(c, 0x008789c4u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008789c4 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008789c7u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008789c7 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008789c9u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 008789c9 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x008789cfu, 1u, 0x51ull, 0x0ull);
    {   /* 008789cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008789d0u, 2u, 0xf6aull, 0x0ull);
    {   /* 008789d0 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008789d2u, 2u, 0x196aull, 0x0ull);
    {   /* 008789d2 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008789d4u, 2u, 0x626aull, 0x0ull);
    {   /* 008789d4 PUSH 0x62 */
        uint32_t v_ = 0x62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008789d6u, 2u, 0x366aull, 0x0ull);
    {   /* 008789d6 PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008789d8u, 5u, 0x1f4068ull, 0x0ull);
    {   /* 008789d8 PUSH 0x1f40 */
        uint32_t v_ = 0x1f40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008789ddu, 1u, 0x56ull, 0x0ull);
    {   /* 008789dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008789deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008789de MOV ECX,EAX */
    s3_instruction(c, 0x008789e0u, 3u, 0x852ffull, 0x0ull);
    {   /* 008789e0 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8789e3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008789e3u);
    s3_instruction(c, 0x008789e3u, 5u, 0xb868ull, 0x0ull);
    {   /* 008789e3 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008789e8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008789e8 MOV ECX,EDI */
    s3_instruction(c, 0x008789eau, 5u, 0xffb8a676e8ull, 0x0ull);
    {   /* 008789ea CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8789efu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008789efu);
    s3_instruction(c, 0x008789efu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 008789ef MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x008789f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008789f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008789f4u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 008789f4 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x008789f8u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878a03; }  /* 008789f8 JE 0x878a03 */
    s3_instruction(c, 0x008789fau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008789fa MOV ECX,EAX */
    s3_instruction(c, 0x008789fcu, 5u, 0xffc51271e8ull, 0x0ull);
    {   /* 008789fc CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x878a01u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x00878a01u);
    s3_instruction(c, 0x00878a01u, 2u, 0x2ebull, 0x0ull);
    goto L_00878a05;  /* 00878a01 JMP 0x878a05 */
L_00878a03: ;
    s3_instruction(c, 0x00878a03u, 2u, 0xc033ull, 0x0ull);
    {   /* 00878a03 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878a05: ;
    s3_instruction(c, 0x00878a05u, 1u, 0x50ull, 0x0ull);
    {   /* 00878a05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a06u, 6u, 0x6ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6acu);  /* 00878a06 LEA ECX,dword ptr [ESI + 0x6ac] */
    s3_instruction(c, 0x00878a0cu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00878a0c MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00878a10u, 5u, 0xffbfaf41e8ull, 0x0ull);
    {   /* 00878a10 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x878a15u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x00878a15u);
    s3_instruction(c, 0x00878a15u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878a15 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878a18u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878a18 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878a1au, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00878a1a LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00878a20u, 1u, 0x51ull, 0x0ull);
    {   /* 00878a20 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a21u, 2u, 0xf6aull, 0x0ull);
    {   /* 00878a21 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a23u, 2u, 0x196aull, 0x0ull);
    {   /* 00878a23 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a25u, 2u, 0x626aull, 0x0ull);
    {   /* 00878a25 PUSH 0x62 */
        uint32_t v_ = 0x62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a27u, 2u, 0x726aull, 0x0ull);
    {   /* 00878a27 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a29u, 5u, 0x1f4168ull, 0x0ull);
    {   /* 00878a29 PUSH 0x1f41 */
        uint32_t v_ = 0x1f41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a2eu, 1u, 0x56ull, 0x0ull);
    {   /* 00878a2e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a2fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878a2f MOV ECX,EAX */
    s3_instruction(c, 0x00878a31u, 3u, 0x852ffull, 0x0ull);
    {   /* 00878a31 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x878a34u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878a34u);
    TAIL_FN(00878a34); return;
}
void fn_00878a34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878a34u, 5u, 0xb868ull, 0x0ull);
    {   /* 00878a34 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a39u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878a39 MOV ECX,EDI */
    s3_instruction(c, 0x00878a3bu, 6u, 0xffffff749d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff74u), (uint32_t)(c->r[3]));  /* 00878a3b MOV dword ptr [EBP + -0x8c],EBX */
    s3_instruction(c, 0x00878a41u, 5u, 0xffb8a61fe8ull, 0x0ull);
    {   /* 00878a41 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x878a46u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00878a46u);
    s3_instruction(c, 0x00878a46u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00878a46 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00878a49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00878a49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878a4bu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 00878a4b MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00878a4fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878a5a; }  /* 00878a4f JE 0x878a5a */
    s3_instruction(c, 0x00878a51u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878a51 MOV ECX,EAX */
    s3_instruction(c, 0x00878a53u, 5u, 0xffc5121ae8ull, 0x0ull);
    {   /* 00878a53 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x878a58u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x00878a58u);
    s3_instruction(c, 0x00878a58u, 2u, 0x2ebull, 0x0ull);
    goto L_00878a5c;  /* 00878a58 JMP 0x878a5c */
L_00878a5a: ;
    s3_instruction(c, 0x00878a5au, 2u, 0xc033ull, 0x0ull);
    {   /* 00878a5a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878a5c: ;
    s3_instruction(c, 0x00878a5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00878a5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a5du, 6u, 0x6b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6b4u);  /* 00878a5d LEA ECX,dword ptr [ESI + 0x6b4] */
    s3_instruction(c, 0x00878a63u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 00878a63 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x00878a67u, 5u, 0xffbfaeeae8ull, 0x0ull);
    {   /* 00878a67 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x878a6cu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x00878a6cu);
    s3_instruction(c, 0x00878a6cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00878a6c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00878a6fu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 00878a6f MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x00878a71u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00878a71 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00878a77u, 1u, 0x51ull, 0x0ull);
    {   /* 00878a77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a78u, 2u, 0xf6aull, 0x0ull);
    {   /* 00878a78 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a7au, 2u, 0x196aull, 0x0ull);
    {   /* 00878a7a PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a7cu, 2u, 0x626aull, 0x0ull);
    {   /* 00878a7c PUSH 0x62 */
        uint32_t v_ = 0x62u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a7eu, 5u, 0xf068ull, 0x0ull);
    {   /* 00878a7e PUSH 0xf0 */
        uint32_t v_ = 0xf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a83u, 5u, 0x1f4268ull, 0x0ull);
    {   /* 00878a83 PUSH 0x1f42 */
        uint32_t v_ = 0x1f42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a88u, 1u, 0x56ull, 0x0ull);
    {   /* 00878a88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a89u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878a89 MOV ECX,EAX */
    s3_instruction(c, 0x00878a8bu, 3u, 0x852ffull, 0x0ull);
    {   /* 00878a8b CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x878a8eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878a8eu);
    s3_instruction(c, 0x00878a8eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00878a8e MOV ECX,ESI */
    s3_instruction(c, 0x00878a90u, 5u, 0xcace8ull, 0x0ull);
    {   /* 00878a90 CALL 0x879741 */
        c->r[4] -= 4; wr32(c->r[4], 0x878a95u);
        CALL_FN(00879741);
    }
    s3_verify_return(c, 0x00878a95u);
    s3_instruction(c, 0x00878a95u, 2u, 0x6aull, 0x0ull);
    {   /* 00878a95 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878a97u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00878a97 MOV ECX,ESI */
    s3_instruction(c, 0x00878a99u, 5u, 0x167a2be8ull, 0x0ull);
    {   /* 00878a99 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x878a9eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x00878a9eu);
    s3_instruction(c, 0x00878a9eu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00878a9e MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00878aa3u, 2u, 0xff6aull, 0x0ull);
    {   /* 00878aa3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878aa5u, 6u, 0x37e0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x37e0u);  /* 00878aa5 LEA ECX,dword ptr [EAX + 0x37e0] */
    s3_instruction(c, 0x00878aabu, 5u, 0xfff89291e8ull, 0x0ull);
    {   /* 00878aab CALL 0x801d41 */
        c->r[4] -= 4; wr32(c->r[4], 0x878ab0u);
        recomp_call(c, 0x801d41u);
    }
    s3_verify_return(c, 0x00878ab0u);
    s3_instruction(c, 0x00878ab0u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00878ab0 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00878ab6u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 00878ab6 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x00878ab8u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00878ab8 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00878abcu, 5u, 0xffbf9095e8ull, 0x0ull);
    {   /* 00878abc CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x878ac1u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x00878ac1u);
    s3_instruction(c, 0x00878ac1u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00878ac1 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00878ac4u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00878ac4 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00878ac8u, 5u, 0xffbf2f6be8ull, 0x0ull);
    {   /* 00878ac8 CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x878acdu);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x00878acdu);
    s3_instruction(c, 0x00878acdu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00878acd LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00878ad0u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00878ad0 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00878ad4u, 5u, 0xffb89b85e8ull, 0x0ull);
    {   /* 00878ad4 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x878ad9u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00878ad9u);
    s3_instruction(c, 0x00878ad9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00878ad9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00878adcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00878adc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878ae0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00878ae0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878ae2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878aea; }  /* 00878ae2 JE 0x878aea */
    s3_instruction(c, 0x00878ae4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00878ae4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00878ae6u, 1u, 0x50ull, 0x0ull);
    {   /* 00878ae6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ae7u, 3u, 0x851ffull, 0x0ull);
    {   /* 00878ae7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x878aeau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878aeau);
L_00878aea: ;
    s3_instruction(c, 0x00878aeau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00878aea MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00878aedu, 1u, 0x5full, 0x0ull);
    {   /* 00878aed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00878aeeu, 1u, 0x5eull, 0x0ull);
    {   /* 00878aee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(00878aef); return;
}
void fn_00878aef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878aefu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00878aef MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00878af6u, 1u, 0x5bull, 0x0ull);
    {   /* 00878af6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00878af7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00878af7 LEAVE */
    s3_instruction(c, 0x00878af8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00878af8 RET 0x4 */
}
void fn_00878afb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878afbu, 1u, 0x56ull, 0x0ull);
    {   /* 00878afb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878afcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00878afc MOV ESI,ECX */
    s3_instruction(c, 0x00878afeu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00878afe MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00878b04u, 1u, 0x56ull, 0x0ull);
    {   /* 00878b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b05u, 5u, 0xfff8598fe8ull, 0x0ull);
    {   /* 00878b05 CALL 0x7fe499 */
        c->r[4] -= 4; wr32(c->r[4], 0x878b0au);
        recomp_call(c, 0x7fe499u);
    }
    s3_verify_return(c, 0x00878b0au);
    s3_instruction(c, 0x00878b0au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00878b0a MOV ECX,ESI */
    s3_instruction(c, 0x00878b0cu, 5u, 0xb3a33e8ull, 0x0ull);
    {   /* 00878b0c CALL 0x92c544 */
        c->r[4] -= 4; wr32(c->r[4], 0x878b11u);
        recomp_call(c, 0x92c544u);
    }
    s3_verify_return(c, 0x00878b11u);
    s3_instruction(c, 0x00878b11u, 1u, 0x5eull, 0x0ull);
    {   /* 00878b11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00878b12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878b12 RET */
}
void fn_00878b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878b13u, 5u, 0xac98c8b8ull, 0x0ull);
    c->r[0] = 0xac98c8u;  /* 00878b13 MOV EAX,0xac98c8 */
    s3_instruction(c, 0x00878b18u, 5u, 0x1e807be8ull, 0x0ull);
    {   /* 00878b18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x878b1du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00878b1du);
    s3_instruction(c, 0x00878b1du, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00878b1d SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x00878b20u, 1u, 0x53ull, 0x0ull);
    {   /* 00878b20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b21u, 1u, 0x56ull, 0x0ull);
    {   /* 00878b21 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b22u, 1u, 0x57ull, 0x0ull);
    {   /* 00878b22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b23u, 3u, 0x875ffull, 0x0ull);
    {   /* 00878b23 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b26u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00878b26 MOV EBX,ECX */
    s3_instruction(c, 0x00878b28u, 5u, 0x1679d5e8ull, 0x0ull);
    {   /* 00878b28 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x878b2du);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00878b2du);
    s3_instruction(c, 0x00878b2du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00878b2d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00878b30u, 1u, 0x50ull, 0x0ull);
    {   /* 00878b30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b31u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00878b31 MOV ECX,EBX */
    s3_instruction(c, 0x00878b33u, 5u, 0xffbad114e8ull, 0x0ull);
    {   /* 00878b33 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x878b38u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00878b38u);
    s3_instruction(c, 0x00878b38u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00878b38 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878b3cu, 2u, 0x36aull, 0x0ull);
    {   /* 00878b3c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b3eu, 5u, 0xff68ull, 0x0ull);
    {   /* 00878b3e PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b43u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00878b43 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878b46u, 5u, 0xffb8a460e8ull, 0x0ull);
    {   /* 00878b46 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x878b4bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00878b4bu);
    s3_instruction(c, 0x00878b4bu, 6u, 0x5b0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b0u));  /* 00878b4b MOV EAX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x00878b51u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00878b51 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00878b54u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00878b54 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00878b57u, 2u, 0xc085ull, 0x0ull);
    {   /* 00878b57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878b59u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00878b59 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00878b5du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878b6c; }  /* 00878b5d JNE 0x878b6c */
    s3_instruction(c, 0x00878b5fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00878b5f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b64u, 5u, 0x1e727be8ull, 0x0ull);
    {   /* 00878b64 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878b69u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878b69u);
    s3_instruction(c, 0x00878b69u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00878b69 MOV EAX,dword ptr [EBP + 0x8] */
L_00878b6c: ;
    s3_instruction(c, 0x00878b6cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00878b6c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00878b6eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00878b6e SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00878b71u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00878b71 MOV EDI,ESP */
    s3_instruction(c, 0x00878b73u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00878b73 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b76u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 00878b76 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878b79u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878b79 MOVSD */
    s3_instruction(c, 0x00878b7au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878b7a MOVSD */
    s3_instruction(c, 0x00878b7bu, 2u, 0x356aull, 0x0ull);
    {   /* 00878b7b PUSH 0x35 */
        uint32_t v_ = 0x35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b7du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878b7d MOVSD */
    s3_instruction(c, 0x00878b7eu, 2u, 0x66aull, 0x0ull);
    {   /* 00878b7e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b80u, 1u, 0x50ull, 0x0ull);
    {   /* 00878b80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b81u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00878b81 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00878b84u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878b84 MOVSD */
    s3_instruction(c, 0x00878b85u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00878b85 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x878b8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878b8bu);
    s3_instruction(c, 0x00878b8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00878b8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878b8du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00878b9d; }  /* 00878b8d JGE 0x878b9d */
    s3_instruction(c, 0x00878b8fu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00878b8f PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b94u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00878b94 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b97u, 1u, 0x50ull, 0x0ull);
    {   /* 00878b97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878b98u, 5u, 0x1e7255e8ull, 0x0ull);
    {   /* 00878b98 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x878b9du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00878b9du);
L_00878b9d: ;
    s3_instruction(c, 0x00878b9du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00878b9d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878ba1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00878ba1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878ba4u, 1u, 0x50ull, 0x0ull);
    {   /* 00878ba4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ba5u, 5u, 0xffb89d73e8ull, 0x0ull);
    {   /* 00878ba5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x878baau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00878baau);
    s3_instruction(c, 0x00878baau, 2u, 0xc085ull, 0x0ull);
    {   /* 00878baa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878bacu, 1u, 0x59ull, 0x0ull);
    {   /* 00878bac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878badu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00878bb5; }  /* 00878bad JGE 0x878bb5 */
    s3_instruction(c, 0x00878bafu, 1u, 0x50ull, 0x0ull);
    {   /* 00878baf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878bb0u, 5u, 0x1e722fe8ull, 0x0ull);
    {   /* 00878bb0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878bb5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878bb5u);
L_00878bb5: ;
    s3_instruction(c, 0x00878bb5u, 7u, 0x5b0bb83ull, 0x0ull);
    {   /* 00878bb5 CMP dword ptr [EBX + 0x5b0],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5b0u);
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
    s3_instruction(c, 0x00878bbcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878bc8; }  /* 00878bbc JNE 0x878bc8 */
    s3_instruction(c, 0x00878bbeu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00878bbe PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878bc3u, 5u, 0x1e721ce8ull, 0x0ull);
    {   /* 00878bc3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878bc8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878bc8u);
L_00878bc8: ;
    s3_instruction(c, 0x00878bc8u, 6u, 0x5b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b0u));  /* 00878bc8 MOV ECX,dword ptr [EBX + 0x5b0] */
    s3_instruction(c, 0x00878bceu, 5u, 0xffb92d74e8ull, 0x0ull);
    {   /* 00878bce CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x878bd3u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00878bd3u);
    s3_instruction(c, 0x00878bd3u, 2u, 0x36aull, 0x0ull);
    {   /* 00878bd3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878bd5u, 3u, 0x39c083ull, 0x0ull);
    {   /* 00878bd5 ADD EAX,0x39 */
        uint32_t a_ = c->r[0], b_ = 0x39u;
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
    s3_instruction(c, 0x00878bd8u, 5u, 0xff68ull, 0x0ull);
    {   /* 00878bd8 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878bddu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00878bdd LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878be0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00878be0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00878be3u, 5u, 0xffb8a3c3e8ull, 0x0ull);
    {   /* 00878be3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x878be8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00878be8u);
    s3_instruction(c, 0x00878be8u, 6u, 0x5b4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b4u));  /* 00878be8 MOV EAX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x00878beeu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00878bee MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00878bf1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00878bf1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00878bf4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00878bf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878bf6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00878bf6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00878bfau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878c09; }  /* 00878bfa JNE 0x878c09 */
    s3_instruction(c, 0x00878bfcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00878bfc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c01u, 5u, 0x1e71dee8ull, 0x0ull);
    {   /* 00878c01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878c06u);
    s3_instruction(c, 0x00878c06u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00878c06 MOV EAX,dword ptr [EBP + 0x8] */
L_00878c09: ;
    s3_instruction(c, 0x00878c09u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00878c09 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00878c0bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00878c0b SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00878c0eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00878c0e MOV EDI,ESP */
    s3_instruction(c, 0x00878c10u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00878c10 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c13u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 00878c13 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878c16u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00878c16 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c19u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878c19 MOVSD */
    s3_instruction(c, 0x00878c1au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878c1a MOVSD */
    s3_instruction(c, 0x00878c1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878c1b MOVSD */
    s3_instruction(c, 0x00878c1cu, 2u, 0x66aull, 0x0ull);
    {   /* 00878c1c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00878c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c1fu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00878c1f MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00878c22u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878c22 MOVSD */
    s3_instruction(c, 0x00878c23u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00878c23 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x878c29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878c29u);
    s3_instruction(c, 0x00878c29u, 2u, 0xc085ull, 0x0ull);
    {   /* 00878c29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878c2bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00878c3b; }  /* 00878c2b JGE 0x878c3b */
    s3_instruction(c, 0x00878c2du, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00878c2d PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c32u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00878c32 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c35u, 1u, 0x50ull, 0x0ull);
    {   /* 00878c35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c36u, 5u, 0x1e71b7e8ull, 0x0ull);
    {   /* 00878c36 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c3bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00878c3bu);
L_00878c3b: ;
    s3_instruction(c, 0x00878c3bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00878c3b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878c3fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00878c3f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878c42u, 1u, 0x50ull, 0x0ull);
    {   /* 00878c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c43u, 5u, 0xffb89cd5e8ull, 0x0ull);
    {   /* 00878c43 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x878c48u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00878c48u);
    s3_instruction(c, 0x00878c48u, 2u, 0xc085ull, 0x0ull);
    {   /* 00878c48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878c4au, 1u, 0x59ull, 0x0ull);
    {   /* 00878c4a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878c4bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00878c53; }  /* 00878c4b JGE 0x878c53 */
    s3_instruction(c, 0x00878c4du, 1u, 0x50ull, 0x0ull);
    {   /* 00878c4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c4eu, 5u, 0x1e7191e8ull, 0x0ull);
    {   /* 00878c4e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c53u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878c53u);
L_00878c53: ;
    s3_instruction(c, 0x00878c53u, 7u, 0x5b4bb83ull, 0x0ull);
    {   /* 00878c53 CMP dword ptr [EBX + 0x5b4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5b4u);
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
    s3_instruction(c, 0x00878c5au, 6u, 0x5b4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5b4u);  /* 00878c5a LEA ESI,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x00878c60u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00878c60 MOV EDI,0x80004003 */
    s3_instruction(c, 0x00878c65u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878c6d; }  /* 00878c65 JNE 0x878c6d */
    s3_instruction(c, 0x00878c67u, 1u, 0x57ull, 0x0ull);
    {   /* 00878c67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c68u, 5u, 0x1e7177e8ull, 0x0ull);
    {   /* 00878c68 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c6du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878c6du);
L_00878c6d: ;
    s3_instruction(c, 0x00878c6du, 7u, 0x5b8bb83ull, 0x0ull);
    {   /* 00878c6d CMP dword ptr [EBX + 0x5b8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5b8u);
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
    s3_instruction(c, 0x00878c74u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00878c74 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00878c76u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878c7e; }  /* 00878c76 JNE 0x878c7e */
    s3_instruction(c, 0x00878c78u, 1u, 0x57ull, 0x0ull);
    {   /* 00878c78 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c79u, 5u, 0x1e7166e8ull, 0x0ull);
    {   /* 00878c79 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c7eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878c7eu);
L_00878c7e: ;
    s3_instruction(c, 0x00878c7eu, 6u, 0x5b88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x5b8u));  /* 00878c7e MOV ECX,dword ptr [EBX + 0x5b8] */
    s3_instruction(c, 0x00878c84u, 5u, 0xffb92cbee8ull, 0x0ull);
    {   /* 00878c84 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c89u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00878c89u);
    s3_instruction(c, 0x00878c89u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00878c89 MOV EDX,EAX */
    s3_instruction(c, 0x00878c8bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00878c8b MOV ECX,ESI */
    s3_instruction(c, 0x00878c8du, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 00878c8d MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x00878c90u, 5u, 0xffb92cb2e8ull, 0x0ull);
    {   /* 00878c90 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x878c95u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00878c95u);
    s3_instruction(c, 0x00878c95u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00878c95 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00878c98u, 2u, 0xc12bull, 0x0ull);
    {   /* 00878c98 SUB EAX,ECX */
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
    s3_instruction(c, 0x00878c9au, 2u, 0x36aull, 0x0ull);
    {   /* 00878c9a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878c9cu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00878c9c SHR EAX,0x1 */
    s3_instruction(c, 0x00878c9eu, 3u, 0xf04501ull, 0x0ull);
    {   /* 00878c9e ADD dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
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
    s3_instruction(c, 0x00878ca1u, 5u, 0xff68ull, 0x0ull);
    {   /* 00878ca1 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ca6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00878ca6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878ca9u, 5u, 0xffb8a2fde8ull, 0x0ull);
    {   /* 00878ca9 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x878caeu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00878caeu);
    s3_instruction(c, 0x00878caeu, 6u, 0x5b8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5b8u));  /* 00878cae MOV EAX,dword ptr [EBX + 0x5b8] */
    s3_instruction(c, 0x00878cb4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00878cb4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00878cb7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00878cb7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00878cbau, 2u, 0xc085ull, 0x0ull);
    {   /* 00878cba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878cbcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00878cbc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00878cc0u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878ccb; }  /* 00878cc0 JNE 0x878ccb */
    s3_instruction(c, 0x00878cc2u, 1u, 0x57ull, 0x0ull);
    {   /* 00878cc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878cc3u, 5u, 0x1e711ce8ull, 0x0ull);
    {   /* 00878cc3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878cc8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878cc8u);
    s3_instruction(c, 0x00878cc8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00878cc8 MOV EAX,dword ptr [EBP + 0x8] */
L_00878ccb: ;
    s3_instruction(c, 0x00878ccbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00878ccb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00878ccdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00878ccd SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00878cd0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00878cd0 MOV EDI,ESP */
    s3_instruction(c, 0x00878cd2u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00878cd2 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878cd5u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 00878cd5 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878cd8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878cd8 MOVSD */
    s3_instruction(c, 0x00878cd9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878cd9 MOVSD */
    s3_instruction(c, 0x00878cdau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878cda MOVSD */
    s3_instruction(c, 0x00878cdbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00878cdb MOVSD */
    s3_instruction(c, 0x00878cdcu, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00878cdc MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00878cdfu, 1u, 0x57ull, 0x0ull);
    {   /* 00878cdf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ce0u, 2u, 0x96aull, 0x0ull);
    {   /* 00878ce0 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ce2u, 1u, 0x50ull, 0x0ull);
    {   /* 00878ce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ce3u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00878ce3 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00878ce6u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00878ce6 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x878cecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00878cecu);
    s3_instruction(c, 0x00878cecu, 2u, 0xc085ull, 0x0ull);
    {   /* 00878cec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878ceeu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00878cfe; }  /* 00878cee JGE 0x878cfe */
    s3_instruction(c, 0x00878cf0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00878cf0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878cf5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00878cf5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878cf8u, 1u, 0x50ull, 0x0ull);
    {   /* 00878cf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878cf9u, 5u, 0x1e70f4e8ull, 0x0ull);
    {   /* 00878cf9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x878cfeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00878cfeu);
L_00878cfe: ;
    s3_instruction(c, 0x00878cfeu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00878cfe AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878d02u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00878d02 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878d05u, 1u, 0x50ull, 0x0ull);
    {   /* 00878d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878d06u, 5u, 0xffb89c12e8ull, 0x0ull);
    {   /* 00878d06 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x878d0bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00878d0bu);
    s3_instruction(c, 0x00878d0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00878d0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878d0du, 1u, 0x59ull, 0x0ull);
    {   /* 00878d0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878d0eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00878d16; }  /* 00878d0e JGE 0x878d16 */
    s3_instruction(c, 0x00878d10u, 1u, 0x50ull, 0x0ull);
    {   /* 00878d10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878d11u, 5u, 0x1e70cee8ull, 0x0ull);
    {   /* 00878d11 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d16u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878d16u);
L_00878d16: ;
    s3_instruction(c, 0x00878d16u, 7u, 0x5b4bb83ull, 0x0ull);
    {   /* 00878d16 CMP dword ptr [EBX + 0x5b4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5b4u);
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
    s3_instruction(c, 0x00878d1du, 6u, 0x5b4b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5b4u);  /* 00878d1d LEA ESI,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x00878d23u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878d2f; }  /* 00878d23 JNE 0x878d2f */
    s3_instruction(c, 0x00878d25u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00878d25 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878d2au, 5u, 0x1e70b5e8ull, 0x0ull);
    {   /* 00878d2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878d2fu);
L_00878d2f: ;
    s3_instruction(c, 0x00878d2fu, 7u, 0x5b8bb83ull, 0x0ull);
    {   /* 00878d2f CMP dword ptr [EBX + 0x5b8],0x0 */
        uint32_t ad_ = (c->r[3] + 0x5b8u);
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
    s3_instruction(c, 0x00878d36u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00878d36 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00878d38u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00878d38 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00878d3bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00878d47; }  /* 00878d3b JNE 0x878d47 */
    s3_instruction(c, 0x00878d3du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00878d3d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878d42u, 5u, 0x1e709de8ull, 0x0ull);
    {   /* 00878d42 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d47u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878d47u);
L_00878d47: ;
    s3_instruction(c, 0x00878d47u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00878d47 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00878d4au, 6u, 0x5b8b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x5b8u));  /* 00878d4a MOV ESI,dword ptr [EBX + 0x5b8] */
    s3_instruction(c, 0x00878d50u, 5u, 0xffb92bf2e8ull, 0x0ull);
    {   /* 00878d50 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d55u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00878d55u);
    s3_instruction(c, 0x00878d55u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00878d55 MOV EDX,EAX */
    s3_instruction(c, 0x00878d57u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00878d57 MOV ECX,ESI */
    s3_instruction(c, 0x00878d59u, 3u, 0xe85589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 00878d59 MOV dword ptr [EBP + -0x18],EDX */
    s3_instruction(c, 0x00878d5cu, 5u, 0xffb92be6e8ull, 0x0ull);
    {   /* 00878d5c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d61u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00878d61u);
    s3_instruction(c, 0x00878d61u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00878d61 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00878d64u, 2u, 0xc82bull, 0x0ull);
    {   /* 00878d64 SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00878d66u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 00878d66 SHR ECX,0x1 */
    s3_instruction(c, 0x00878d68u, 2u, 0xf92bull, 0x0ull);
    {   /* 00878d68 SUB EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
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
    s3_instruction(c, 0x00878d6au, 6u, 0x5b48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x5b4u);  /* 00878d6a LEA ECX,dword ptr [EBX + 0x5b4] */
    s3_instruction(c, 0x00878d70u, 5u, 0xffb9b801e8ull, 0x0ull);
    {   /* 00878d70 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d75u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00878d75u);
    s3_instruction(c, 0x00878d75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878d75 MOV ECX,EAX */
    s3_instruction(c, 0x00878d77u, 5u, 0xffb92bcbe8ull, 0x0ull);
    {   /* 00878d77 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d7cu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00878d7cu);
    s3_instruction(c, 0x00878d7cu, 2u, 0x36aull, 0x0ull);
    {   /* 00878d7c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878d7eu, 4u, 0x507448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] + 0x5u);  /* 00878d7e LEA EAX,dword ptr [EDI + EAX*0x1 + 0x5] */
    s3_instruction(c, 0x00878d82u, 5u, 0xffbeull, 0x0ull);
    c->r[6] = 0xffu;  /* 00878d82 MOV ESI,0xff */
    s3_instruction(c, 0x00878d87u, 1u, 0x56ull, 0x0ull);
    {   /* 00878d87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878d88u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00878d88 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878d8bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00878d8b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00878d8eu, 5u, 0xffbabdfee8ull, 0x0ull);
    {   /* 00878d8e CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x878d93u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00878d93u);
    s3_instruction(c, 0x00878d93u, 6u, 0x5bc838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5bcu));  /* 00878d93 MOV EAX,dword ptr [EBX + 0x5bc] */
    s3_instruction(c, 0x00878d99u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00878d99 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878d9cu, 1u, 0x51ull, 0x0ull);
    {   /* 00878d9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878d9du, 6u, 0x5bcbb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x5bcu);  /* 00878d9d LEA EDI,dword ptr [EBX + 0x5bc] */
    s3_instruction(c, 0x00878da3u, 1u, 0x50ull, 0x0ull);
    {   /* 00878da3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878da4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00878da4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878da7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00878da7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00878daau, 2u, 0x96aull, 0x0ull);
    {   /* 00878daa PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878dacu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00878dac MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00878db0u, 5u, 0xffb9b7c1e8ull, 0x0ull);
    {   /* 00878db0 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x878db5u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00878db5u);
    s3_instruction(c, 0x00878db5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878db5 MOV ECX,EAX */
    s3_instruction(c, 0x00878db7u, 5u, 0xffbabdebe8ull, 0x0ull);
    {   /* 00878db7 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x878dbcu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00878dbcu);
    s3_instruction(c, 0x00878dbcu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00878dbc AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878dc0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00878dc0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878dc3u, 1u, 0x50ull, 0x0ull);
    {   /* 00878dc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878dc4u, 5u, 0xffb89b54e8ull, 0x0ull);
    {   /* 00878dc4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x878dc9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00878dc9u);
    s3_instruction(c, 0x00878dc9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00878dc9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878dcbu, 1u, 0x59ull, 0x0ull);
    {   /* 00878dcb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878dccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00878dd4; }  /* 00878dcc JGE 0x878dd4 */
    s3_instruction(c, 0x00878dceu, 1u, 0x50ull, 0x0ull);
    {   /* 00878dce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878dcfu, 5u, 0x1e7010e8ull, 0x0ull);
    {   /* 00878dcf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878dd4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878dd4u);
L_00878dd4: ;
    s3_instruction(c, 0x00878dd4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00878dd4 MOV ECX,EDI */
    s3_instruction(c, 0x00878dd6u, 5u, 0xffb9b79be8ull, 0x0ull);
    {   /* 00878dd6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x878ddbu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00878ddbu);
    s3_instruction(c, 0x00878ddbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878ddb MOV ECX,EAX */
    s3_instruction(c, 0x00878dddu, 5u, 0xffb92b65e8ull, 0x0ull);
    {   /* 00878ddd CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x878de2u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00878de2u);
    s3_instruction(c, 0x00878de2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00878de2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00878de5u, 2u, 0x36aull, 0x0ull);
    {   /* 00878de5 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878de7u, 4u, 0x5017c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0] + 0x5u);  /* 00878de7 LEA EDI,dword ptr [ECX + EAX*0x1 + 0x5] */
    s3_instruction(c, 0x00878debu, 1u, 0x56ull, 0x0ull);
    {   /* 00878deb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878decu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00878dec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878defu, 5u, 0xffbabd9de8ull, 0x0ull);
    {   /* 00878def CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x878df4u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00878df4u);
    s3_instruction(c, 0x00878df4u, 6u, 0x5c0838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x5c0u));  /* 00878df4 MOV EAX,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x00878dfau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00878dfa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878dfdu, 1u, 0x51ull, 0x0ull);
    {   /* 00878dfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878dfeu, 6u, 0x5c0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0x5c0u);  /* 00878dfe LEA ESI,dword ptr [EBX + 0x5c0] */
    s3_instruction(c, 0x00878e04u, 1u, 0x50ull, 0x0ull);
    {   /* 00878e04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e05u, 1u, 0x57ull, 0x0ull);
    {   /* 00878e05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e06u, 2u, 0x96aull, 0x0ull);
    {   /* 00878e06 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e08u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00878e08 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00878e0bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00878e0b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00878e0fu, 5u, 0xffb9b762e8ull, 0x0ull);
    {   /* 00878e0f CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e14u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00878e14u);
    s3_instruction(c, 0x00878e14u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878e14 MOV ECX,EAX */
    s3_instruction(c, 0x00878e16u, 5u, 0xffbabd8ce8ull, 0x0ull);
    {   /* 00878e16 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e1bu);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x00878e1bu);
    s3_instruction(c, 0x00878e1bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00878e1b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878e1fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00878e1f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00878e22u, 1u, 0x50ull, 0x0ull);
    {   /* 00878e22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e23u, 5u, 0xffb89af5e8ull, 0x0ull);
    {   /* 00878e23 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x878e28u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00878e28u);
    s3_instruction(c, 0x00878e28u, 2u, 0xc085ull, 0x0ull);
    {   /* 00878e28 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878e2au, 1u, 0x59ull, 0x0ull);
    {   /* 00878e2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878e2bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00878e33; }  /* 00878e2b JGE 0x878e33 */
    s3_instruction(c, 0x00878e2du, 1u, 0x50ull, 0x0ull);
    {   /* 00878e2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878e2eu, 5u, 0x1e6fb1e8ull, 0x0ull);
    {   /* 00878e2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00878e33u);
L_00878e33: ;
    s3_instruction(c, 0x00878e33u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00878e33 MOV ECX,ESI */
    s3_instruction(c, 0x00878e35u, 5u, 0xffb9b73ce8ull, 0x0ull);
    {   /* 00878e35 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e3au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00878e3au);
    s3_instruction(c, 0x00878e3au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00878e3a MOV ECX,EAX */
    s3_instruction(c, 0x00878e3cu, 5u, 0xffb92b06e8ull, 0x0ull);
    {   /* 00878e3c CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e41u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00878e41u);
    s3_instruction(c, 0x00878e41u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00878e41 MOV ECX,EBX */
    s3_instruction(c, 0x00878e43u, 5u, 0x79ce8ull, 0x0ull);
    {   /* 00878e43 CALL 0x8795e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x878e48u);
        CALL_FN(008795e4);
    }
    s3_verify_return(c, 0x00878e48u);
    s3_instruction(c, 0x00878e48u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00878e48 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00878e4bu, 5u, 0xffb9c85be8ull, 0x0ull);
    {   /* 00878e4b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x878e50u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x00878e50u);
    s3_instruction(c, 0x00878e50u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00878e50 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00878e53u, 1u, 0x5full, 0x0ull);
    {   /* 00878e53 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00878e54u, 1u, 0x5eull, 0x0ull);
    {   /* 00878e54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00878e55u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00878e55 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00878e5cu, 1u, 0x5bull, 0x0ull);
    {   /* 00878e5c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00878e5du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00878e5d LEAVE */
    s3_instruction(c, 0x00878e5eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00878e5e RET 0x4 */
}
void fn_00878ed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00878ed3u, 1u, 0x55ull, 0x0ull);
    {   /* 00878ed3 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ed4u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00878ed4 MOV EBP,ESP */
    s3_instruction(c, 0x00878ed6u, 7u, 0xc80c7d81ull, 0x0ull);
    {   /* 00878ed6 CMP dword ptr [EBP + 0xc],0xc8 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878eddu, 1u, 0x56ull, 0x0ull);
    {   /* 00878edd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878edeu, 1u, 0x57ull, 0x0ull);
    {   /* 00878ede PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878edfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00878edf MOV ESI,ECX */
    s3_instruction(c, 0x00878ee1u, 6u, 0x24c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00879133; }  /* 00878ee1 JNE 0x879133 */
    s3_instruction(c, 0x00878ee7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00878ee7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00878eeau, 5u, 0x1b592dull, 0x0ull);
    {   /* 00878eea SUB EAX,0x1b59 */
        uint32_t a_ = c->r[0], b_ = 0x1b59u;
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
    s3_instruction(c, 0x00878eefu, 1u, 0x53ull, 0x0ull);
    {   /* 00878eef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ef0u, 6u, 0xa8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00878f9e; }  /* 00878ef0 JE 0x878f9e */
    s3_instruction(c, 0x00878ef6u, 3u, 0x3e883ull, 0x0ull);
    {   /* 00878ef6 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00878ef9u, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_00878f83; }  /* 00878ef9 JE 0x878f83 */
    s3_instruction(c, 0x00878effu, 2u, 0x56aull, 0x0ull);
    {   /* 00878eff PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878f01u, 1u, 0x5bull, 0x0ull);
    {   /* 00878f01 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00878f02u, 2u, 0xc32bull, 0x0ull);
    {   /* 00878f02 SUB EAX,EBX */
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
    s3_instruction(c, 0x00878f04u, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878f6b; }  /* 00878f04 JE 0x878f6b */
    s3_instruction(c, 0x00878f06u, 2u, 0xc32bull, 0x0ull);
    {   /* 00878f06 SUB EAX,EBX */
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
    s3_instruction(c, 0x00878f08u, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878f50; }  /* 00878f08 JE 0x878f50 */
    s3_instruction(c, 0x00878f0au, 2u, 0x46aull, 0x0ull);
    {   /* 00878f0a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878f0cu, 1u, 0x59ull, 0x0ull);
    {   /* 00878f0c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00878f0du, 2u, 0xc12bull, 0x0ull);
    {   /* 00878f0d SUB EAX,ECX */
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
    s3_instruction(c, 0x00878f0fu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878f36; }  /* 00878f0f JE 0x878f36 */
    s3_instruction(c, 0x00878f11u, 2u, 0xc12bull, 0x0ull);
    {   /* 00878f11 SUB EAX,ECX */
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
    s3_instruction(c, 0x00878f13u, 6u, 0x9e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00878fb7; }  /* 00878f13 JNE 0x878fb7 */
    s3_instruction(c, 0x00878f19u, 6u, 0x688be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x688u);  /* 00878f19 LEA EDI,dword ptr [ESI + 0x688] */
    s3_instruction(c, 0x00878f1fu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00878f1f MOV EBX,ECX */
L_00878f21: ;
    s3_instruction(c, 0x00878f21u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00878f21 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878f24u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00878f24 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00878f26u, 5u, 0xffc48eaee8ull, 0x0ull);
    {   /* 00878f26 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x878f2bu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00878f2bu);
    s3_instruction(c, 0x00878f2bu, 3u, 0x8c783ull, 0x0ull);
    {   /* 00878f2b ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00878f2eu, 1u, 0x4bull, 0x0ull);
    {   /* 00878f2e DEC EBX */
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
    s3_instruction(c, 0x00878f2fu, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00878f21; }  /* 00878f2f JNE 0x878f21 */
    s3_instruction(c, 0x00878f31u, 5u, 0x81e9ull, 0x0ull);
    goto L_00878fb7;  /* 00878f31 JMP 0x878fb7 */
L_00878f36: ;
    s3_instruction(c, 0x00878f36u, 6u, 0x668be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x668u);  /* 00878f36 LEA EDI,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x00878f3cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00878f3c MOV EBX,ECX */
L_00878f3e: ;
    s3_instruction(c, 0x00878f3eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00878f3e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878f41u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00878f41 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00878f43u, 5u, 0xffc48e91e8ull, 0x0ull);
    {   /* 00878f43 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x878f48u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00878f48u);
    s3_instruction(c, 0x00878f48u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00878f48 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00878f4bu, 1u, 0x4bull, 0x0ull);
    {   /* 00878f4b DEC EBX */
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
    s3_instruction(c, 0x00878f4cu, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00878f3e; }  /* 00878f4c JNE 0x878f3e */
    s3_instruction(c, 0x00878f4eu, 2u, 0x67ebull, 0x0ull);
    goto L_00878fb7;  /* 00878f4e JMP 0x878fb7 */
L_00878f50: ;
    s3_instruction(c, 0x00878f50u, 2u, 0x46aull, 0x0ull);
    {   /* 00878f50 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878f52u, 6u, 0x648be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x648u);  /* 00878f52 LEA EDI,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00878f58u, 1u, 0x5bull, 0x0ull);
    {   /* 00878f58 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00878f59: ;
    s3_instruction(c, 0x00878f59u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00878f59 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878f5cu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00878f5c MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00878f5eu, 5u, 0xffc48e76e8ull, 0x0ull);
    {   /* 00878f5e CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x878f63u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00878f63u);
    s3_instruction(c, 0x00878f63u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00878f63 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00878f66u, 1u, 0x4bull, 0x0ull);
    {   /* 00878f66 DEC EBX */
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
    s3_instruction(c, 0x00878f67u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00878f59; }  /* 00878f67 JNE 0x878f59 */
    s3_instruction(c, 0x00878f69u, 2u, 0x4cebull, 0x0ull);
    goto L_00878fb7;  /* 00878f69 JMP 0x878fb7 */
L_00878f6b: ;
    s3_instruction(c, 0x00878f6bu, 6u, 0x620be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x620u);  /* 00878f6b LEA EDI,dword ptr [ESI + 0x620] */
L_00878f71: ;
    s3_instruction(c, 0x00878f71u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00878f71 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878f74u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00878f74 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00878f76u, 5u, 0xffc48e5ee8ull, 0x0ull);
    {   /* 00878f76 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x878f7bu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00878f7bu);
    s3_instruction(c, 0x00878f7bu, 3u, 0x8c783ull, 0x0ull);
    {   /* 00878f7b ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00878f7eu, 1u, 0x4bull, 0x0ull);
    {   /* 00878f7e DEC EBX */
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
    s3_instruction(c, 0x00878f7fu, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00878f71; }  /* 00878f7f JNE 0x878f71 */
    s3_instruction(c, 0x00878f81u, 2u, 0x34ebull, 0x0ull);
    goto L_00878fb7;  /* 00878f81 JMP 0x878fb7 */
L_00878f83: ;
    s3_instruction(c, 0x00878f83u, 2u, 0x56aull, 0x0ull);
    {   /* 00878f83 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878f85u, 6u, 0x5f8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5f8u);  /* 00878f85 LEA EDI,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x00878f8bu, 1u, 0x5bull, 0x0ull);
    {   /* 00878f8b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00878f8c: ;
    s3_instruction(c, 0x00878f8cu, 3u, 0x1075ffull, 0x0ull);
    {   /* 00878f8c PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878f8fu, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00878f8f MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00878f91u, 5u, 0xffc48e43e8ull, 0x0ull);
    {   /* 00878f91 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x878f96u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00878f96u);
    s3_instruction(c, 0x00878f96u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00878f96 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00878f99u, 1u, 0x4bull, 0x0ull);
    {   /* 00878f99 DEC EBX */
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
    s3_instruction(c, 0x00878f9au, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00878f8c; }  /* 00878f9a JNE 0x878f8c */
    s3_instruction(c, 0x00878f9cu, 2u, 0x19ebull, 0x0ull);
    goto L_00878fb7;  /* 00878f9c JMP 0x878fb7 */
L_00878f9e: ;
    s3_instruction(c, 0x00878f9eu, 2u, 0x186aull, 0x0ull);
    {   /* 00878f9e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878fa0u, 6u, 0x5e8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5e8u);  /* 00878fa0 LEA EDI,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x00878fa6u, 1u, 0x5bull, 0x0ull);
    {   /* 00878fa6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00878fa7: ;
    s3_instruction(c, 0x00878fa7u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00878fa7 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878faau, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 00878faa MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x00878facu, 5u, 0xffc48e28e8ull, 0x0ull);
    {   /* 00878fac CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x878fb1u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00878fb1u);
    s3_instruction(c, 0x00878fb1u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00878fb1 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x00878fb4u, 1u, 0x4bull, 0x0ull);
    {   /* 00878fb4 DEC EBX */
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
    s3_instruction(c, 0x00878fb5u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00878fa7; }  /* 00878fb5 JNE 0x878fa7 */
L_00878fb7: ;
    s3_instruction(c, 0x00878fb7u, 6u, 0x600868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x600u));  /* 00878fb7 MOV EAX,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x00878fbdu, 2u, 0xff33ull, 0x0ull);
    {   /* 00878fbd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00878fbfu, 3u, 0x487839ull, 0x0ull);
    {   /* 00878fbf CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00878fc2u, 2u, 0x16aull, 0x0ull);
    {   /* 00878fc2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878fc4u, 1u, 0x5bull, 0x0ull);
    {   /* 00878fc4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00878fc5u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878fec; }  /* 00878fc5 JE 0x878fec */
    s3_instruction(c, 0x00878fc7u, 6u, 0x608868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x608u));  /* 00878fc7 MOV EAX,dword ptr [ESI + 0x608] */
    s3_instruction(c, 0x00878fcdu, 3u, 0x487839ull, 0x0ull);
    {   /* 00878fcd CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00878fd0u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878fec; }  /* 00878fd0 JE 0x878fec */
    s3_instruction(c, 0x00878fd2u, 6u, 0x610868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x610u));  /* 00878fd2 MOV EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x00878fd8u, 3u, 0x487839ull, 0x0ull);
    {   /* 00878fd8 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00878fdbu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878fec; }  /* 00878fdb JE 0x878fec */
    s3_instruction(c, 0x00878fddu, 6u, 0x618868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x618u));  /* 00878fdd MOV EAX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x00878fe3u, 3u, 0x487839ull, 0x0ull);
    {   /* 00878fe3 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00878fe6u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00878fec; }  /* 00878fe6 JE 0x878fec */
    s3_instruction(c, 0x00878fe8u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00878fe8 MOV EAX,EBX */
    s3_instruction(c, 0x00878feau, 2u, 0x2ebull, 0x0ull);
    goto L_00878fee;  /* 00878fea JMP 0x878fee */
L_00878fec: ;
    s3_instruction(c, 0x00878fecu, 2u, 0xc033ull, 0x0ull);
    {   /* 00878fec XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00878fee: ;
    s3_instruction(c, 0x00878feeu, 6u, 0x5f88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5f8u));  /* 00878fee MOV ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x00878ff4u, 1u, 0x50ull, 0x0ull);
    {   /* 00878ff4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00878ff5u, 5u, 0xffc48ddfe8ull, 0x0ull);
    {   /* 00878ff5 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x878ffau);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00878ffau);
    s3_instruction(c, 0x00878ffau, 6u, 0x628868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x628u));  /* 00878ffa MOV EAX,dword ptr [ESI + 0x628] */
    s3_instruction(c, 0x00879000u, 3u, 0x487839ull, 0x0ull);
    {   /* 00879000 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00879003u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087902a; }  /* 00879003 JE 0x87902a */
    s3_instruction(c, 0x00879005u, 6u, 0x630868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x630u));  /* 00879005 MOV EAX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x0087900bu, 3u, 0x487839ull, 0x0ull);
    {   /* 0087900b CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x0087900eu, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087902a; }  /* 0087900e JE 0x87902a */
    s3_instruction(c, 0x00879010u, 6u, 0x638868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x638u));  /* 00879010 MOV EAX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x00879016u, 3u, 0x487839ull, 0x0ull);
    {   /* 00879016 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00879019u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087902a; }  /* 00879019 JE 0x87902a */
    s3_instruction(c, 0x0087901bu, 6u, 0x640868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x640u));  /* 0087901b MOV EAX,dword ptr [ESI + 0x640] */
    s3_instruction(c, 0x00879021u, 3u, 0x487839ull, 0x0ull);
    {   /* 00879021 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00879024u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087902a; }  /* 00879024 JE 0x87902a */
    s3_instruction(c, 0x00879026u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00879026 MOV EAX,EBX */
    s3_instruction(c, 0x00879028u, 2u, 0x2ebull, 0x0ull);
    goto L_0087902c;  /* 00879028 JMP 0x87902c */
L_0087902a: ;
    s3_instruction(c, 0x0087902au, 2u, 0xc033ull, 0x0ull);
    {   /* 0087902a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087902c: ;
    s3_instruction(c, 0x0087902cu, 6u, 0x6208e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x620u));  /* 0087902c MOV ECX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x00879032u, 1u, 0x50ull, 0x0ull);
    {   /* 00879032 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879033u, 5u, 0xffc48da1e8ull, 0x0ull);
    {   /* 00879033 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x879038u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00879038u);
    s3_instruction(c, 0x00879038u, 6u, 0x650868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x650u));  /* 00879038 MOV EAX,dword ptr [ESI + 0x650] */
    s3_instruction(c, 0x0087903eu, 3u, 0x487839ull, 0x0ull);
    {   /* 0087903e CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00879041u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087905d; }  /* 00879041 JE 0x87905d */
    s3_instruction(c, 0x00879043u, 6u, 0x658868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x658u));  /* 00879043 MOV EAX,dword ptr [ESI + 0x658] */
    s3_instruction(c, 0x00879049u, 3u, 0x487839ull, 0x0ull);
    {   /* 00879049 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x0087904cu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087905d; }  /* 0087904c JE 0x87905d */
    s3_instruction(c, 0x0087904eu, 6u, 0x660868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x660u));  /* 0087904e MOV EAX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x00879054u, 3u, 0x487839ull, 0x0ull);
    {   /* 00879054 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00879057u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087905d; }  /* 00879057 JE 0x87905d */
    s3_instruction(c, 0x00879059u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00879059 MOV EAX,EBX */
    s3_instruction(c, 0x0087905bu, 2u, 0x2ebull, 0x0ull);
    goto L_0087905f;  /* 0087905b JMP 0x87905f */
L_0087905d: ;
    s3_instruction(c, 0x0087905du, 2u, 0xc033ull, 0x0ull);
    {   /* 0087905d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087905f: ;
    s3_instruction(c, 0x0087905fu, 6u, 0x6488e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x648u));  /* 0087905f MOV ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00879065u, 1u, 0x50ull, 0x0ull);
    {   /* 00879065 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879066u, 5u, 0xffc48d6ee8ull, 0x0ull);
    {   /* 00879066 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87906bu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x0087906bu);
    s3_instruction(c, 0x0087906bu, 6u, 0x670868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x670u));  /* 0087906b MOV EAX,dword ptr [ESI + 0x670] */
    s3_instruction(c, 0x00879071u, 3u, 0x487839ull, 0x0ull);
    {   /* 00879071 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00879074u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879090; }  /* 00879074 JE 0x879090 */
    s3_instruction(c, 0x00879076u, 6u, 0x678868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x678u));  /* 00879076 MOV EAX,dword ptr [ESI + 0x678] */
    s3_instruction(c, 0x0087907cu, 3u, 0x487839ull, 0x0ull);
    {   /* 0087907c CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x0087907fu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879090; }  /* 0087907f JE 0x879090 */
    s3_instruction(c, 0x00879081u, 6u, 0x680868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x680u));  /* 00879081 MOV EAX,dword ptr [ESI + 0x680] */
    s3_instruction(c, 0x00879087u, 3u, 0x487839ull, 0x0ull);
    {   /* 00879087 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x0087908au, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879090; }  /* 0087908a JE 0x879090 */
    s3_instruction(c, 0x0087908cu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0087908c MOV EAX,EBX */
    s3_instruction(c, 0x0087908eu, 2u, 0x2ebull, 0x0ull);
    goto L_00879092;  /* 0087908e JMP 0x879092 */
L_00879090: ;
    s3_instruction(c, 0x00879090u, 2u, 0xc033ull, 0x0ull);
    {   /* 00879090 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00879092: ;
    s3_instruction(c, 0x00879092u, 6u, 0x6688e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x668u));  /* 00879092 MOV ECX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x00879098u, 1u, 0x50ull, 0x0ull);
    {   /* 00879098 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879099u, 5u, 0xffc48d3be8ull, 0x0ull);
    {   /* 00879099 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87909eu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x0087909eu);
    s3_instruction(c, 0x0087909eu, 6u, 0x690868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x690u));  /* 0087909e MOV EAX,dword ptr [ESI + 0x690] */
    s3_instruction(c, 0x008790a4u, 3u, 0x487839ull, 0x0ull);
    {   /* 008790a4 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x008790a7u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008790c3; }  /* 008790a7 JE 0x8790c3 */
    s3_instruction(c, 0x008790a9u, 6u, 0x698868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x698u));  /* 008790a9 MOV EAX,dword ptr [ESI + 0x698] */
    s3_instruction(c, 0x008790afu, 3u, 0x487839ull, 0x0ull);
    {   /* 008790af CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x008790b2u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008790c3; }  /* 008790b2 JE 0x8790c3 */
    s3_instruction(c, 0x008790b4u, 6u, 0x6a0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6a0u));  /* 008790b4 MOV EAX,dword ptr [ESI + 0x6a0] */
    s3_instruction(c, 0x008790bau, 3u, 0x487839ull, 0x0ull);
    {   /* 008790ba CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x008790bdu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_008790c3; }  /* 008790bd JE 0x8790c3 */
    s3_instruction(c, 0x008790bfu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 008790bf MOV EAX,EBX */
    s3_instruction(c, 0x008790c1u, 2u, 0x2ebull, 0x0ull);
    goto L_008790c5;  /* 008790c1 JMP 0x8790c5 */
L_008790c3: ;
    s3_instruction(c, 0x008790c3u, 2u, 0xc033ull, 0x0ull);
    {   /* 008790c3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008790c5: ;
    s3_instruction(c, 0x008790c5u, 6u, 0x6888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x688u));  /* 008790c5 MOV ECX,dword ptr [ESI + 0x688] */
    s3_instruction(c, 0x008790cbu, 1u, 0x50ull, 0x0ull);
    {   /* 008790cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008790ccu, 5u, 0xffc48d08e8ull, 0x0ull);
    {   /* 008790cc CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8790d1u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x008790d1u);
    s3_instruction(c, 0x008790d1u, 6u, 0x5e8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5e8u));  /* 008790d1 MOV EAX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x008790d7u, 3u, 0x487839ull, 0x0ull);
    {   /* 008790d7 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x008790dau, 2u, 0x4674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879122; }  /* 008790da JE 0x879122 */
    s3_instruction(c, 0x008790dcu, 6u, 0x5f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5f0u));  /* 008790dc MOV EAX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x008790e2u, 3u, 0x487839ull, 0x0ull);
    {   /* 008790e2 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x008790e5u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879122; }  /* 008790e5 JE 0x879122 */
    s3_instruction(c, 0x008790e7u, 6u, 0x5f8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5f8u));  /* 008790e7 MOV EAX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x008790edu, 3u, 0x487839ull, 0x0ull);
    {   /* 008790ed CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x008790f0u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879122; }  /* 008790f0 JE 0x879122 */
    s3_instruction(c, 0x008790f2u, 6u, 0x620868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x620u));  /* 008790f2 MOV EAX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x008790f8u, 3u, 0x487839ull, 0x0ull);
    {   /* 008790f8 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x008790fbu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879122; }  /* 008790fb JE 0x879122 */
    s3_instruction(c, 0x008790fdu, 6u, 0x648868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x648u));  /* 008790fd MOV EAX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x00879103u, 3u, 0x487839ull, 0x0ull);
    {   /* 00879103 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00879106u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879122; }  /* 00879106 JE 0x879122 */
    s3_instruction(c, 0x00879108u, 6u, 0x668868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x668u));  /* 00879108 MOV EAX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x0087910eu, 3u, 0x487839ull, 0x0ull);
    {   /* 0087910e CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x00879111u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879122; }  /* 00879111 JE 0x879122 */
    s3_instruction(c, 0x00879113u, 6u, 0x688868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x688u));  /* 00879113 MOV EAX,dword ptr [ESI + 0x688] */
    s3_instruction(c, 0x00879119u, 3u, 0x487839ull, 0x0ull);
    {   /* 00879119 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x0087911cu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879122; }  /* 0087911c JE 0x879122 */
    s3_instruction(c, 0x0087911eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0087911e MOV EAX,EBX */
    s3_instruction(c, 0x00879120u, 2u, 0x2ebull, 0x0ull);
    goto L_00879124;  /* 00879120 JMP 0x879124 */
L_00879122: ;
    s3_instruction(c, 0x00879122u, 2u, 0xc033ull, 0x0ull);
    {   /* 00879122 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00879124: ;
    s3_instruction(c, 0x00879124u, 6u, 0x5e08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5e0u));  /* 00879124 MOV ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0087912au, 1u, 0x50ull, 0x0ull);
    {   /* 0087912a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087912bu, 5u, 0xffc48ca9e8ull, 0x0ull);
    {   /* 0087912b CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x879130u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00879130u);
    s3_instruction(c, 0x00879130u, 1u, 0x5bull, 0x0ull);
    {   /* 00879130 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00879131u, 2u, 0x2ebull, 0x0ull);
    goto L_00879135;  /* 00879131 JMP 0x879135 */
L_00879133: ;
    s3_instruction(c, 0x00879133u, 2u, 0xff33ull, 0x0ull);
    {   /* 00879133 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00879135: ;
    s3_instruction(c, 0x00879135u, 1u, 0x57ull, 0x0ull);
    {   /* 00879135 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879136u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00879136 MOV ECX,ESI */
    s3_instruction(c, 0x00879138u, 5u, 0x16738ce8ull, 0x0ull);
    {   /* 00879138 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87913du);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0087913du);
    s3_instruction(c, 0x0087913du, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0087913d CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879141u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087914d; }  /* 00879141 JNE 0x87914d */
    s3_instruction(c, 0x00879143u, 3u, 0x875ffull, 0x0ull);
    {   /* 00879143 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879146u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00879146 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00879148u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00879148 MOV ECX,ESI */
    s3_instruction(c, 0x0087914au, 3u, 0x2050ffull, 0x0ull);
    {   /* 0087914a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87914du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087914du);
L_0087914d: ;
    s3_instruction(c, 0x0087914du, 1u, 0x5full, 0x0ull);
    {   /* 0087914d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087914eu, 1u, 0x5eull, 0x0ull);
    {   /* 0087914e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087914fu, 1u, 0x5dull, 0x0ull);
    {   /* 0087914f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00879150u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00879150 RET 0xc */
}
void fn_0087918d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087918du, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0087918d MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00879191u, 5u, 0x17702dull, 0x0ull);
    {   /* 00879191 SUB EAX,0x1770 */
        uint32_t a_ = c->r[0], b_ = 0x1770u;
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
    s3_instruction(c, 0x00879196u, 1u, 0x56ull, 0x0ull);
    {   /* 00879196 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879197u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00879197 MOV ESI,ECX */
    s3_instruction(c, 0x00879199u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008791b1; }  /* 00879199 JE 0x8791b1 */
    s3_instruction(c, 0x0087919bu, 1u, 0x48ull, 0x0ull);
    {   /* 0087919b DEC EAX */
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
    s3_instruction(c, 0x0087919cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008791a8; }  /* 0087919c JE 0x8791a8 */
    s3_instruction(c, 0x0087919eu, 1u, 0x48ull, 0x0ull);
    {   /* 0087919e DEC EAX */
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
    s3_instruction(c, 0x0087919fu, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008791b8; }  /* 0087919f JNE 0x8791b8 */
    s3_instruction(c, 0x008791a1u, 5u, 0x1fbe8ull, 0x0ull);
    {   /* 008791a1 CALL 0x8793a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8791a6u);
        recomp_call(c, 0x8793a1u);
    }
    s3_verify_return(c, 0x008791a6u);
    s3_instruction(c, 0x008791a6u, 2u, 0x10ebull, 0x0ull);
    goto L_008791b8;  /* 008791a6 JMP 0x8791b8 */
L_008791a8: ;
    s3_instruction(c, 0x008791a8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008791a8 MOV ECX,ESI */
    s3_instruction(c, 0x008791aau, 5u, 0x1b5e8ull, 0x0ull);
    {   /* 008791aa CALL 0x879364 */
        c->r[4] -= 4; wr32(c->r[4], 0x8791afu);
        recomp_call(c, 0x879364u);
    }
    s3_verify_return(c, 0x008791afu);
    s3_instruction(c, 0x008791afu, 2u, 0x7ebull, 0x0ull);
    goto L_008791b8;  /* 008791af JMP 0x8791b8 */
L_008791b1: ;
    s3_instruction(c, 0x008791b1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008791b1 MOV ECX,ESI */
    s3_instruction(c, 0x008791b3u, 5u, 0xfe8ull, 0x0ull);
    {   /* 008791b3 CALL 0x8791c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8791b8u);
        recomp_call(c, 0x8791c7u);
    }
    s3_verify_return(c, 0x008791b8u);
L_008791b8: ;
    s3_instruction(c, 0x008791b8u, 4u, 0x82474ffull, 0x0ull);
    {   /* 008791b8 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008791bcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008791bc MOV ECX,ESI */
    s3_instruction(c, 0x008791beu, 5u, 0xb33ebe8ull, 0x0ull);
    {   /* 008791be CALL 0x92c5ae */
        c->r[4] -= 4; wr32(c->r[4], 0x8791c3u);
        recomp_call(c, 0x92c5aeu);
    }
    s3_verify_return(c, 0x008791c3u);
    s3_instruction(c, 0x008791c3u, 1u, 0x5eull, 0x0ull);
    {   /* 008791c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008791c4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008791c4 RET 0x4 */
}
void fn_008795e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008795e4u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008795e4 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008795e9u, 6u, 0x3028808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x3028u));  /* 008795e9 MOV EAX,dword ptr [EAX + 0x3028] */
    s3_instruction(c, 0x008795efu, 1u, 0x53ull, 0x0ull);
    {   /* 008795ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008795f0u, 1u, 0x56ull, 0x0ull);
    {   /* 008795f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008795f1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008795f1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008795f3u, 2u, 0xc32bull, 0x0ull);
    {   /* 008795f3 SUB EAX,EBX */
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
    s3_instruction(c, 0x008795f5u, 1u, 0x57ull, 0x0ull);
    {   /* 008795f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008795f6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008795f6 MOV ESI,ECX */
    s3_instruction(c, 0x008795f8u, 6u, 0xdb840full, 0x0ull);
    if (c->eflags_zf) { goto L_008796d9; }  /* 008795f8 JE 0x8796d9 */
    s3_instruction(c, 0x008795feu, 1u, 0x48ull, 0x0ull);
    {   /* 008795fe DEC EAX */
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
    s3_instruction(c, 0x008795ffu, 2u, 0x7174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879672; }  /* 008795ff JE 0x879672 */
    s3_instruction(c, 0x00879601u, 1u, 0x48ull, 0x0ull);
    {   /* 00879601 DEC EAX */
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
    s3_instruction(c, 0x00879602u, 6u, 0x135850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0087973d; }  /* 00879602 JNE 0x87973d */
    s3_instruction(c, 0x00879608u, 6u, 0x5c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c8u));  /* 00879608 MOV EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0087960eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0087960e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00879611u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00879611 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00879613u, 2u, 0x16aull, 0x0ull);
    {   /* 00879613 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879615u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00879615 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x879618u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879618u);
    s3_instruction(c, 0x00879618u, 6u, 0x5d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d0u));  /* 00879618 MOV EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0087961eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0087961e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00879621u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00879621 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00879623u, 1u, 0x53ull, 0x0ull);
    {   /* 00879623 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879624u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00879624 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x879627u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879627u);
    s3_instruction(c, 0x00879627u, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 00879627 MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0087962du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0087962d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00879630u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00879630 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00879632u, 2u, 0x16aull, 0x0ull);
    {   /* 00879632 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879634u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00879634 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x879637u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879637u);
    s3_instruction(c, 0x00879637u, 2u, 0x196aull, 0x0ull);
    {   /* 00879637 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879639u, 6u, 0x5e0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5e0u);  /* 00879639 LEA EDI,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0087963fu, 1u, 0x5bull, 0x0ull);
    {   /* 0087963f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00879640: ;
    s3_instruction(c, 0x00879640u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00879640 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00879642u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00879642 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00879645u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00879645 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00879647u, 2u, 0x16aull, 0x0ull);
    {   /* 00879647 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879649u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00879649 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x87964cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087964cu);
    s3_instruction(c, 0x0087964cu, 3u, 0x8c783ull, 0x0ull);
    {   /* 0087964c ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x0087964fu, 1u, 0x4bull, 0x0ull);
    {   /* 0087964f DEC EBX */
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
    s3_instruction(c, 0x00879650u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00879640; }  /* 00879650 JNE 0x879640 */
    s3_instruction(c, 0x00879652u, 2u, 0x36aull, 0x0ull);
    {   /* 00879652 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879654u, 6u, 0x6a8c681ull, 0x0ull);
    {   /* 00879654 ADD ESI,0x6a8 */
        uint32_t a_ = c->r[6], b_ = 0x6a8u;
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
    s3_instruction(c, 0x0087965au, 1u, 0x5full, 0x0ull);
    {   /* 0087965a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0087965b: ;
    s3_instruction(c, 0x0087965bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087965b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087965du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0087965d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00879660u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00879660 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00879662u, 2u, 0x16aull, 0x0ull);
    {   /* 00879662 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879664u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00879664 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x879667u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879667u);
    s3_instruction(c, 0x00879667u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00879667 ADD ESI,0x8 */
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
    s3_instruction(c, 0x0087966au, 1u, 0x4full, 0x0ull);
    {   /* 0087966a DEC EDI */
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
    s3_instruction(c, 0x0087966bu, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0087965b; }  /* 0087966b JNE 0x87965b */
    s3_instruction(c, 0x0087966du, 5u, 0xcbe9ull, 0x0ull);
    goto L_0087973d;  /* 0087966d JMP 0x87973d */
L_00879672: ;
    s3_instruction(c, 0x00879672u, 6u, 0x5c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c8u));  /* 00879672 MOV EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x00879678u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00879678 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087967bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087967b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087967du, 1u, 0x55ull, 0x0ull);
    {   /* 0087967d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087967eu, 1u, 0x53ull, 0x0ull);
    {   /* 0087967e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087967fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0087967f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x879682u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879682u);
    s3_instruction(c, 0x00879682u, 6u, 0x5d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d0u));  /* 00879682 MOV EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x00879688u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00879688 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087968bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087968b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087968du, 2u, 0x16aull, 0x0ull);
    {   /* 0087968d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087968fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0087968f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x879692u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879692u);
    s3_instruction(c, 0x00879692u, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 00879692 MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x00879698u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00879698 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0087969bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087969b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087969du, 2u, 0x16aull, 0x0ull);
    {   /* 0087969d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087969fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0087969f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8796a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008796a2u);
    s3_instruction(c, 0x008796a2u, 2u, 0x196aull, 0x0ull);
    {   /* 008796a2 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008796a4u, 6u, 0x5e0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5e0u);  /* 008796a4 LEA EDI,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x008796aau, 1u, 0x5dull, 0x0ull);
    {   /* 008796aa POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_008796ab: ;
    s3_instruction(c, 0x008796abu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 008796ab MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x008796adu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008796ad LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008796b0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008796b0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008796b2u, 1u, 0x53ull, 0x0ull);
    {   /* 008796b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008796b3u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008796b3 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8796b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008796b6u);
    s3_instruction(c, 0x008796b6u, 3u, 0x8c783ull, 0x0ull);
    {   /* 008796b6 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x008796b9u, 1u, 0x4dull, 0x0ull);
    {   /* 008796b9 DEC EBP */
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
    s3_instruction(c, 0x008796bau, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008796ab; }  /* 008796ba JNE 0x8796ab */
    s3_instruction(c, 0x008796bcu, 2u, 0x36aull, 0x0ull);
    {   /* 008796bc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008796beu, 1u, 0x5full, 0x0ull);
    {   /* 008796be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008796bfu, 6u, 0x6a8c681ull, 0x0ull);
    {   /* 008796bf ADD ESI,0x6a8 */
        uint32_t a_ = c->r[6], b_ = 0x6a8u;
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
    s3_instruction(c, 0x008796c5u, 1u, 0x5dull, 0x0ull);
    {   /* 008796c5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_008796c6: ;
    s3_instruction(c, 0x008796c6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008796c6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008796c8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008796c8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008796cbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008796cb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008796cdu, 1u, 0x53ull, 0x0ull);
    {   /* 008796cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008796ceu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008796ce CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8796d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008796d1u);
    s3_instruction(c, 0x008796d1u, 3u, 0x8c683ull, 0x0ull);
    {   /* 008796d1 ADD ESI,0x8 */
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
    s3_instruction(c, 0x008796d4u, 1u, 0x4full, 0x0ull);
    {   /* 008796d4 DEC EDI */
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
    s3_instruction(c, 0x008796d5u, 2u, 0xef75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_008796c6; }  /* 008796d5 JNE 0x8796c6 */
    s3_instruction(c, 0x008796d7u, 2u, 0x64ebull, 0x0ull);
    goto L_0087973d;  /* 008796d7 JMP 0x87973d */
L_008796d9: ;
    s3_instruction(c, 0x008796d9u, 6u, 0x5c8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c8u));  /* 008796d9 MOV EAX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x008796dfu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008796df LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008796e2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008796e2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008796e4u, 2u, 0x16aull, 0x0ull);
    {   /* 008796e4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008796e6u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008796e6 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8796e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008796e9u);
    s3_instruction(c, 0x008796e9u, 6u, 0x5d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d0u));  /* 008796e9 MOV EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x008796efu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008796ef LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008796f2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 008796f2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x008796f4u, 1u, 0x53ull, 0x0ull);
    {   /* 008796f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008796f5u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 008796f5 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x8796f8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008796f8u);
    s3_instruction(c, 0x008796f8u, 6u, 0x5d8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d8u));  /* 008796f8 MOV EAX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x008796feu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 008796fe LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00879701u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00879701 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00879703u, 1u, 0x53ull, 0x0ull);
    {   /* 00879703 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879704u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00879704 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x879707u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879707u);
    s3_instruction(c, 0x00879707u, 2u, 0x196aull, 0x0ull);
    {   /* 00879707 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879709u, 6u, 0x5e0be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5e0u);  /* 00879709 LEA EDI,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0087970fu, 1u, 0x5bull, 0x0ull);
    {   /* 0087970f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00879710: ;
    s3_instruction(c, 0x00879710u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00879710 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00879712u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00879712 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00879715u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00879715 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00879717u, 2u, 0x16aull, 0x0ull);
    {   /* 00879717 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879719u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00879719 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x87971cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087971cu);
    s3_instruction(c, 0x0087971cu, 3u, 0x8c783ull, 0x0ull);
    {   /* 0087971c ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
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
    s3_instruction(c, 0x0087971fu, 1u, 0x4bull, 0x0ull);
    {   /* 0087971f DEC EBX */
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
    s3_instruction(c, 0x00879720u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00879710; }  /* 00879720 JNE 0x879710 */
    s3_instruction(c, 0x00879722u, 2u, 0x36aull, 0x0ull);
    {   /* 00879722 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879724u, 6u, 0x6a8c681ull, 0x0ull);
    {   /* 00879724 ADD ESI,0x6a8 */
        uint32_t a_ = c->r[6], b_ = 0x6a8u;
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
    s3_instruction(c, 0x0087972au, 1u, 0x5full, 0x0ull);
    {   /* 0087972a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0087972b: ;
    s3_instruction(c, 0x0087972bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087972b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087972du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0087972d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00879730u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00879730 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00879732u, 2u, 0x16aull, 0x0ull);
    {   /* 00879732 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879734u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00879734 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x879737u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00879737u);
    s3_instruction(c, 0x00879737u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00879737 ADD ESI,0x8 */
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
    s3_instruction(c, 0x0087973au, 1u, 0x4full, 0x0ull);
    {   /* 0087973a DEC EDI */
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
    s3_instruction(c, 0x0087973bu, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0087972b; }  /* 0087973b JNE 0x87972b */
L_0087973d: ;
    s3_instruction(c, 0x0087973du, 1u, 0x5full, 0x0ull);
    {   /* 0087973d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087973eu, 1u, 0x5eull, 0x0ull);
    {   /* 0087973e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087973fu, 1u, 0x5bull, 0x0ull);
    {   /* 0087973f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00879740u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00879740 RET */
}
void fn_00879741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00879741u, 5u, 0xac9910b8ull, 0x0ull);
    c->r[0] = 0xac9910u;  /* 00879741 MOV EAX,0xac9910 */
    s3_instruction(c, 0x00879746u, 5u, 0x1e744de8ull, 0x0ull);
    {   /* 00879746 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87974bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087974bu);
    s3_instruction(c, 0x0087974bu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0087974b SUB ESP,0x20 */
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
    s3_instruction(c, 0x0087974eu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0087974e MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00879753u, 1u, 0x53ull, 0x0ull);
    {   /* 00879753 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879754u, 1u, 0x56ull, 0x0ull);
    {   /* 00879754 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879755u, 1u, 0x57ull, 0x0ull);
    {   /* 00879755 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879756u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00879756 MOV EBX,ECX */
    s3_instruction(c, 0x00879758u, 2u, 0x56aull, 0x0ull);
    {   /* 00879758 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087975au, 6u, 0x3014b08dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x3014u);  /* 0087975a LEA ESI,dword ptr [EAX + 0x3014] */
    s3_instruction(c, 0x00879760u, 1u, 0x59ull, 0x0ull);
    {   /* 00879760 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00879761u, 3u, 0xd47d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd4u);  /* 00879761 LEA EDI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00879764u, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 00879764 MOVSD.REP */
    s3_instruction(c, 0x00879766u, 2u, 0xff33ull, 0x0ull);
    {   /* 00879766 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879768u, 3u, 0xd47d39ull, 0x0ull);
    {   /* 00879768 CMP dword ptr [EBP + -0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x0087976bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00879779; }  /* 0087976b JE 0x879779 */
    s3_instruction(c, 0x0087976du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0087976d MOV ECX,EBX */
    s3_instruction(c, 0x0087976fu, 5u, 0x12be8ull, 0x0ull);
    {   /* 0087976f CALL 0x87989f */
        c->r[4] -= 4; wr32(c->r[4], 0x879774u);
        recomp_call(c, 0x87989fu);
    }
    s3_verify_return(c, 0x00879774u);
    s3_instruction(c, 0x00879774u, 5u, 0x114e9ull, 0x0ull);
    goto L_0087988d;  /* 00879774 JMP 0x87988d */
L_00879779: ;
    s3_instruction(c, 0x00879779u, 3u, 0xd87d39ull, 0x0ull);
    {   /* 00879779 CMP dword ptr [EBP + -0x28],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x0087977cu, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 0087977c MOV ESI,0xaf1734 */
    s3_instruction(c, 0x00879781u, 2u, 0x1a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0087979d; }  /* 00879781 JLE 0x87979d */
    s3_instruction(c, 0x00879783u, 2u, 0x206aull, 0x0ull);
    {   /* 00879783 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879785u, 1u, 0x58ull, 0x0ull);
    {   /* 00879785 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00879786u, 5u, 0x1e7a05e8ull, 0x0ull);
    {   /* 00879786 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x87978bu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0087978bu);
    s3_instruction(c, 0x0087978bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087978b MOV EAX,ESP */
    s3_instruction(c, 0x0087978du, 2u, 0xa6aull, 0x0ull);
    {   /* 0087978d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087978fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087978f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879790u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00879790 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879793u, 5u, 0x1e8328e8ull, 0x0ull);
    {   /* 00879793 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x879798u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x00879798u);
    s3_instruction(c, 0x00879798u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00879798 ADD ESP,0xc */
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
    s3_instruction(c, 0x0087979bu, 2u, 0x2ebull, 0x0ull);
    goto L_0087979f;  /* 0087979b JMP 0x87979f */
L_0087979d: ;
    s3_instruction(c, 0x0087979du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0087979d MOV EAX,ESI */
L_0087979f: ;
    s3_instruction(c, 0x0087979fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0087979f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008797a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797a2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008797a2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008797a5u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 008797a5 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x008797a8u, 5u, 0xffb9ae6ae8ull, 0x0ull);
    {   /* 008797a8 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8797adu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008797adu);
    s3_instruction(c, 0x008797adu, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 008797ad CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x008797b0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 008797b0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x008797b3u, 2u, 0x1a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_008797cf; }  /* 008797b3 JLE 0x8797cf */
    s3_instruction(c, 0x008797b5u, 2u, 0x206aull, 0x0ull);
    {   /* 008797b5 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797b7u, 1u, 0x58ull, 0x0ull);
    {   /* 008797b7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008797b8u, 5u, 0x1e79d3e8ull, 0x0ull);
    {   /* 008797b8 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8797bdu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008797bdu);
    s3_instruction(c, 0x008797bdu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008797bd MOV EAX,ESP */
    s3_instruction(c, 0x008797bfu, 2u, 0xa6aull, 0x0ull);
    {   /* 008797bf PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008797c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797c2u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 008797c2 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797c5u, 5u, 0x1e82f6e8ull, 0x0ull);
    {   /* 008797c5 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8797cau);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008797cau);
    s3_instruction(c, 0x008797cau, 3u, 0xcc483ull, 0x0ull);
    {   /* 008797ca ADD ESP,0xc */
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
    s3_instruction(c, 0x008797cdu, 2u, 0x2ebull, 0x0ull);
    goto L_008797d1;  /* 008797cd JMP 0x8797d1 */
L_008797cf: ;
    s3_instruction(c, 0x008797cfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008797cf MOV EAX,ESI */
L_008797d1: ;
    s3_instruction(c, 0x008797d1u, 2u, 0xff6aull, 0x0ull);
    {   /* 008797d1 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008797d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008797d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008797d7u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 008797d7 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x008797dau, 5u, 0xffb9ae38e8ull, 0x0ull);
    {   /* 008797da CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x8797dfu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x008797dfu);
    s3_instruction(c, 0x008797dfu, 3u, 0xe07d39ull, 0x0ull);
    {   /* 008797df CMP dword ptr [EBP + -0x20],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x008797e2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008797e2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008797e6u, 2u, 0x1a7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00879802; }  /* 008797e6 JLE 0x879802 */
    s3_instruction(c, 0x008797e8u, 2u, 0x206aull, 0x0ull);
    {   /* 008797e8 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797eau, 1u, 0x58ull, 0x0ull);
    {   /* 008797ea POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x008797ebu, 5u, 0x1e79a0e8ull, 0x0ull);
    {   /* 008797eb CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x8797f0u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x008797f0u);
    s3_instruction(c, 0x008797f0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008797f0 MOV EAX,ESP */
    s3_instruction(c, 0x008797f2u, 2u, 0xa6aull, 0x0ull);
    {   /* 008797f2 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008797f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797f5u, 3u, 0xe075ffull, 0x0ull);
    {   /* 008797f5 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008797f8u, 5u, 0x1e82c3e8ull, 0x0ull);
    {   /* 008797f8 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x8797fdu);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x008797fdu);
    s3_instruction(c, 0x008797fdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008797fd ADD ESP,0xc */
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
    s3_instruction(c, 0x00879800u, 2u, 0x2ebull, 0x0ull);
    goto L_00879804;  /* 00879800 JMP 0x879804 */
L_00879802: ;
    s3_instruction(c, 0x00879802u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00879802 MOV EAX,ESI */
L_00879804: ;
    s3_instruction(c, 0x00879804u, 2u, 0xff6aull, 0x0ull);
    {   /* 00879804 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879806u, 1u, 0x50ull, 0x0ull);
    {   /* 00879806 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879807u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00879807 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087980au, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0087980a MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0087980du, 5u, 0xffb9ae05e8ull, 0x0ull);
    {   /* 0087980d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x879812u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00879812u);
    s3_instruction(c, 0x00879812u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00879812 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879815u, 6u, 0x6a88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6a8u));  /* 00879815 MOV ECX,dword ptr [EBX + 0x6a8] */
    s3_instruction(c, 0x0087981bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0087981b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0087981fu, 5u, 0xffc52ceee8ull, 0x0ull);
    {   /* 0087981f CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x879824u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x00879824u);
    s3_instruction(c, 0x00879824u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00879824 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879827u, 6u, 0x6b08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6b0u));  /* 00879827 MOV ECX,dword ptr [EBX + 0x6b0] */
    s3_instruction(c, 0x0087982du, 5u, 0xffc52ce0e8ull, 0x0ull);
    {   /* 0087982d CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x879832u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x00879832u);
    s3_instruction(c, 0x00879832u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00879832 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879835u, 6u, 0x6b88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x6b8u));  /* 00879835 MOV ECX,dword ptr [EBX + 0x6b8] */
    s3_instruction(c, 0x0087983bu, 5u, 0xffc52cd2e8ull, 0x0ull);
    {   /* 0087983b CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x879840u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x00879840u);
    s3_instruction(c, 0x00879840u, 2u, 0xf633ull, 0x0ull);
    {   /* 00879840 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879842u, 6u, 0x5e0c381ull, 0x0ull);
    {   /* 00879842 ADD EBX,0x5e0 */
        uint32_t a_ = c->r[3], b_ = 0x5e0u;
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
L_00879848: ;
    s3_instruction(c, 0x00879848u, 2u, 0x16aull, 0x0ull);
    {   /* 00879848 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087984au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087984a MOV ECX,ESI */
    s3_instruction(c, 0x0087984cu, 1u, 0x58ull, 0x0ull);
    {   /* 0087984c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0087984du, 2u, 0xe0d3ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 0087984d SHL EAX,CL */
    s3_instruction(c, 0x0087984fu, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0087984f MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x00879851u, 3u, 0xe44585ull, 0x0ull);
    {   /* 00879851 TEST dword ptr [EBP + -0x1c],EAX */
        uint32_t r_ = (rd32((c->r[5] + 0xffffffe4u)) & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879854u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087985a; }  /* 00879854 JE 0x87985a */
    s3_instruction(c, 0x00879856u, 2u, 0x16aull, 0x0ull);
    {   /* 00879856 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00879858u, 2u, 0x1ebull, 0x0ull);
    goto L_0087985b;  /* 00879858 JMP 0x87985b */
L_0087985a: ;
    s3_instruction(c, 0x0087985au, 1u, 0x57ull, 0x0ull);
    {   /* 0087985a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0087985b: ;
    s3_instruction(c, 0x0087985bu, 5u, 0xffc48579e8ull, 0x0ull);
    {   /* 0087985b CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x879860u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00879860u);
    s3_instruction(c, 0x00879860u, 1u, 0x46ull, 0x0ull);
    {   /* 00879860 INC ESI */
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
    s3_instruction(c, 0x00879861u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00879861 ADD EBX,0x8 */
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
    s3_instruction(c, 0x00879864u, 3u, 0x19fe83ull, 0x0ull);
    {   /* 00879864 CMP ESI,0x19 */
        uint32_t a_ = c->r[6], b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879867u, 2u, 0xdf7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00879848; }  /* 00879867 JL 0x879848 */
    s3_instruction(c, 0x00879869u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00879869 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0087986cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087986c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00879870u, 5u, 0xffb8ca6ae8ull, 0x0ull);
    {   /* 00879870 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x879875u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00879875u);
    s3_instruction(c, 0x00879875u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00879875 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879879u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00879879 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0087987cu, 5u, 0xffb8ca5ee8ull, 0x0ull);
    {   /* 0087987c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x879881u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00879881u);
    s3_instruction(c, 0x00879881u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00879881 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00879885u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00879885 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00879888u, 5u, 0xffb8ca52e8ull, 0x0ull);
    {   /* 00879888 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x87988du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0087988du);
L_0087988d: ;
    s3_instruction(c, 0x0087988du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087988d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00879890u, 3u, 0xc8658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffc8u);  /* 00879890 LEA ESP,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00879893u, 1u, 0x5full, 0x0ull);
    {   /* 00879893 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00879894u, 1u, 0x5eull, 0x0ull);
    {   /* 00879894 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00879895u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00879895 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087989cu, 1u, 0x5bull, 0x0ull);
    {   /* 0087989c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087989du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087989d LEAVE */
    s3_instruction(c, 0x0087989eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087989e RET */
}
void fn_0087eaa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087eaa7u, 5u, 0xbf0feca1ull, 0x0ull);
    c->r[0] = rd32(0xbf0fecu);  /* 0087eaa7 MOV EAX,dword ptr [0xbf0fec] */
    s3_instruction(c, 0x0087eaacu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087eaac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087eaaeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087eabb; }  /* 0087eaae JE 0x87eabb */
    s3_instruction(c, 0x0087eab0u, 4u, 0x424443bull, 0x0ull);
    {   /* 0087eab0 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0087eab4u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087eabb; }  /* 0087eab4 JNE 0x87eabb */
    s3_instruction(c, 0x0087eab6u, 2u, 0x16aull, 0x0ull);
    {   /* 0087eab6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eab8u, 1u, 0x58ull, 0x0ull);
    {   /* 0087eab8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0087eab9u, 2u, 0x2ebull, 0x0ull);
    goto L_0087eabd;  /* 0087eab9 JMP 0x87eabd */
L_0087eabb: ;
    s3_instruction(c, 0x0087eabbu, 2u, 0xc033ull, 0x0ull);
    {   /* 0087eabb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087eabd: ;
    s3_instruction(c, 0x0087eabdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087eabd RET 0x4 */
}
void fn_0087ec3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087ec3fu, 5u, 0xaca54db8ull, 0x0ull);
    c->r[0] = 0xaca54du;  /* 0087ec3f MOV EAX,0xaca54d */
    s3_instruction(c, 0x0087ec44u, 5u, 0x1e1f4fe8ull, 0x0ull);
    {   /* 0087ec44 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ec49u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0087ec49u);
    s3_instruction(c, 0x0087ec49u, 6u, 0xa4ec81ull, 0x0ull);
    {   /* 0087ec49 SUB ESP,0xa4 */
        uint32_t a_ = c->r[4], b_ = 0xa4u;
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
    s3_instruction(c, 0x0087ec4fu, 1u, 0x53ull, 0x0ull);
    {   /* 0087ec4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ec50u, 1u, 0x56ull, 0x0ull);
    {   /* 0087ec50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ec51u, 1u, 0x57ull, 0x0ull);
    {   /* 0087ec51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ec52u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087ec52 MOV ESI,ECX */
    s3_instruction(c, 0x0087ec54u, 1u, 0x51ull, 0x0ull);
    {   /* 0087ec54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ec55u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087ec55 MOV ECX,ESP */
    s3_instruction(c, 0x0087ec57u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0087ec57 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0087ec5au, 2u, 0xff6aull, 0x0ull);
    {   /* 0087ec5a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ec5cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0087ec5c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ec5eu, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 0087ec5e PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ec63u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0087ec63 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x0087ec65u, 5u, 0xffb9d402e8ull, 0x0ull);
    {   /* 0087ec65 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x87ec6au);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x0087ec6au);
    s3_instruction(c, 0x0087ec6au, 3u, 0x875ffull, 0x0ull);
    {   /* 0087ec6a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ec6du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087ec6d MOV ECX,ESI */
    s3_instruction(c, 0x0087ec6fu, 5u, 0xad674e8ull, 0x0ull);
    {   /* 0087ec6f CALL 0x92c2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ec74u);
        recomp_call(c, 0x92c2e8u);
    }
    s3_verify_return(c, 0x0087ec74u);
    s3_instruction(c, 0x0087ec74u, 6u, 0x624be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x624u);  /* 0087ec74 LEA EDI,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x0087ec7au, 7u, 0x3dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0087ec7a MOV dword ptr [EBP + -0x24],0x3 */
L_0087ec81: ;
    s3_instruction(c, 0x0087ec81u, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 0087ec81 MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x0087ec86u, 6u, 0x80808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x80u));  /* 0087ec86 MOV EAX,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x0087ec8cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ec8c CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ec8eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087ec94; }  /* 0087ec8e JNE 0x87ec94 */
    s3_instruction(c, 0x0087ec90u, 2u, 0xc033ull, 0x0ull);
    {   /* 0087ec90 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ec92u, 2u, 0x3ebull, 0x0ull);
    goto L_0087ec97;  /* 0087ec92 JMP 0x87ec97 */
L_0087ec94: ;
    s3_instruction(c, 0x0087ec94u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0087ec94 MOV EAX,dword ptr [EAX + -0x4] */
L_0087ec97: ;
    s3_instruction(c, 0x0087ec97u, 3u, 0xb4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xbu);  /* 0087ec97 LEA ECX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0087ec9au, 1u, 0x51ull, 0x0ull);
    {   /* 0087ec9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ec9bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087ec9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ec9cu, 3u, 0xf44f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffff4u);  /* 0087ec9c LEA ECX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x0087ec9fu, 5u, 0xffed8a21e8ull, 0x0ull);
    {   /* 0087ec9f CALL 0x7576c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eca4u);
        recomp_call(c, 0x7576c5u);
    }
    s3_verify_return(c, 0x0087eca4u);
    s3_instruction(c, 0x0087eca4u, 5u, 0xbed614a1ull, 0x0ull);
    c->r[0] = rd32(0xbed614u);  /* 0087eca4 MOV EAX,dword ptr [0xbed614] */
    s3_instruction(c, 0x0087eca9u, 6u, 0x80808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x80u));  /* 0087eca9 MOV EAX,dword ptr [EAX + 0x80] */
    s3_instruction(c, 0x0087ecafu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ecaf CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ecb1u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087ecb7; }  /* 0087ecb1 JNE 0x87ecb7 */
    s3_instruction(c, 0x0087ecb3u, 2u, 0xc033ull, 0x0ull);
    {   /* 0087ecb3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ecb5u, 2u, 0x3ebull, 0x0ull);
    goto L_0087ecba;  /* 0087ecb5 JMP 0x87ecba */
L_0087ecb7: ;
    s3_instruction(c, 0x0087ecb7u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0087ecb7 MOV EAX,dword ptr [EAX + -0x4] */
L_0087ecba: ;
    s3_instruction(c, 0x0087ecbau, 3u, 0xc34d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc3u);  /* 0087ecba LEA ECX,dword ptr [EBP + -0x3d] */
    s3_instruction(c, 0x0087ecbdu, 1u, 0x51ull, 0x0ull);
    {   /* 0087ecbd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ecbeu, 1u, 0x50ull, 0x0ull);
    {   /* 0087ecbe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ecbfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0087ecbf MOV ECX,EDI */
    s3_instruction(c, 0x0087ecc1u, 5u, 0xffed89ffe8ull, 0x0ull);
    {   /* 0087ecc1 CALL 0x7576c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ecc6u);
        recomp_call(c, 0x7576c5u);
    }
    s3_verify_return(c, 0x0087ecc6u);
    s3_instruction(c, 0x0087ecc6u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0087ecc6 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0087ecc9u, 3u, 0xdc4dffull, 0x0ull);
    {   /* 0087ecc9 DEC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x0087ecccu, 2u, 0xb375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0087ec81; }  /* 0087eccc JNE 0x87ec81 */
    s3_instruction(c, 0x0087ecceu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0087ecce MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0087ecd3u, 1u, 0x57ull, 0x0ull);
    {   /* 0087ecd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ecd4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0087ecd4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087ecd7u, 5u, 0xffb842a9e8ull, 0x0ull);
    {   /* 0087ecd7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ecdcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087ecdcu);
    s3_instruction(c, 0x0087ecdcu, 1u, 0x57ull, 0x0ull);
    {   /* 0087ecdc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ecddu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087ecdd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ece0u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0087ece0 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0087ece3u, 5u, 0xffb8429de8ull, 0x0ull);
    {   /* 0087ece3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ece8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087ece8u);
    s3_instruction(c, 0x0087ece8u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ece8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ece9u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ece9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eceau, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087ecea LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087ecedu, 1u, 0x50ull, 0x0ull);
    {   /* 0087eced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eceeu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087ecee LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ecf1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ecf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ecf2u, 1u, 0x51ull, 0x0ull);
    {   /* 0087ecf2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ecf3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087ecf3 MOV EAX,ESP */
    s3_instruction(c, 0x0087ecf5u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0087ecf5 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0087ecf8u, 5u, 0xca068ull, 0x0ull);
    {   /* 0087ecf8 PUSH 0xca0 */
        uint32_t v_ = 0xca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ecfdu, 1u, 0x50ull, 0x0ull);
    {   /* 0087ecfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ecfeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087ecfe MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087ed02u, 5u, 0xfff1fafee8ull, 0x0ull);
    {   /* 0087ed02 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed07u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087ed07u);
    s3_instruction(c, 0x0087ed07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087ed07 MOV ECX,EAX */
    s3_instruction(c, 0x0087ed09u, 5u, 0xffb87584e8ull, 0x0ull);
    {   /* 0087ed09 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed0eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087ed0eu);
    s3_instruction(c, 0x0087ed0eu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087ed0e LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087ed11u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ed11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ed12u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087ed12 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087ed16u, 5u, 0xffb87757e8ull, 0x0ull);
    {   /* 0087ed16 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed1bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0087ed1bu);
    s3_instruction(c, 0x0087ed1bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087ed1b MOV ECX,EAX */
    s3_instruction(c, 0x0087ed1du, 5u, 0xffb8395ee8ull, 0x0ull);
    {   /* 0087ed1d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed22u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0087ed22u);
    s3_instruction(c, 0x0087ed22u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087ed22 MOV ECX,EAX */
    s3_instruction(c, 0x0087ed24u, 5u, 0xffb84d6ae8ull, 0x0ull);
    {   /* 0087ed24 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed29u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0087ed29u);
    s3_instruction(c, 0x0087ed29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087ed29 MOV ECX,EAX */
    s3_instruction(c, 0x0087ed2bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0087ed2b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0087ed2fu, 5u, 0xffb8457ee8ull, 0x0ull);
    {   /* 0087ed2f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed34u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087ed34u);
    s3_instruction(c, 0x0087ed34u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0087ed34 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0087ed37u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087ed37 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087ed3au, 6u, 0x5d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d8u);  /* 0087ed3a LEA ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0087ed40u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ed40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ed41u, 5u, 0xffb86567e8ull, 0x0ull);
    {   /* 0087ed41 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed46u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0087ed46u);
    s3_instruction(c, 0x0087ed46u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ed46 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ed48u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ed57; }  /* 0087ed48 JGE 0x87ed57 */
    s3_instruction(c, 0x0087ed4au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0087ed4a CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ed4fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087ed57; }  /* 0087ed4f JE 0x87ed57 */
    s3_instruction(c, 0x0087ed51u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ed51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ed52u, 5u, 0x1e108de8ull, 0x0ull);
    {   /* 0087ed52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ed57u);
L_0087ed57: ;
    s3_instruction(c, 0x0087ed57u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087ed57 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087ed5au, 1u, 0x50ull, 0x0ull);
    {   /* 0087ed5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ed5bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0087ed5b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0087ed5fu, 5u, 0xffb83bb9e8ull, 0x0ull);
    {   /* 0087ed5f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed64u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087ed64u);
    s3_instruction(c, 0x0087ed64u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ed64 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ed66u, 1u, 0x59ull, 0x0ull);
    {   /* 0087ed66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087ed67u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ed6f; }  /* 0087ed67 JGE 0x87ed6f */
    s3_instruction(c, 0x0087ed69u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ed69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ed6au, 5u, 0x1e1075e8ull, 0x0ull);
    {   /* 0087ed6a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed6fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ed6fu);
L_0087ed6f: ;
    s3_instruction(c, 0x0087ed6fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0087ed6f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ed73u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087ed73 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ed76u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ed76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ed77u, 5u, 0xffb83ba1e8ull, 0x0ull);
    {   /* 0087ed77 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed7cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087ed7cu);
    s3_instruction(c, 0x0087ed7cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ed7c CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ed7eu, 1u, 0x59ull, 0x0ull);
    {   /* 0087ed7e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087ed7fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ed87; }  /* 0087ed7f JGE 0x87ed87 */
    s3_instruction(c, 0x0087ed81u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ed81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ed82u, 5u, 0x1e105de8ull, 0x0ull);
    {   /* 0087ed82 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed87u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ed87u);
L_0087ed87: ;
    s3_instruction(c, 0x0087ed87u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087ed87 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ed8bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087ed8b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087ed8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087ed8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ed8fu, 5u, 0xffb83b89e8ull, 0x0ull);
    {   /* 0087ed8f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed94u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087ed94u);
    s3_instruction(c, 0x0087ed94u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ed94 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ed96u, 1u, 0x59ull, 0x0ull);
    {   /* 0087ed96 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087ed97u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ed9f; }  /* 0087ed97 JGE 0x87ed9f */
    s3_instruction(c, 0x0087ed99u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ed99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ed9au, 5u, 0x1e1045e8ull, 0x0ull);
    {   /* 0087ed9a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ed9fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ed9fu);
L_0087ed9f: ;
    s3_instruction(c, 0x0087ed9fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087ed9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eda0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087eda0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087eda3u, 5u, 0xffb841dde8ull, 0x0ull);
    {   /* 0087eda3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eda8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087eda8u);
    s3_instruction(c, 0x0087eda8u, 1u, 0x57ull, 0x0ull);
    {   /* 0087eda8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eda9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0087eda9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087edacu, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 0087edac MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0087edb3u, 5u, 0xffb841cde8ull, 0x0ull);
    {   /* 0087edb3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87edb8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087edb8u);
    s3_instruction(c, 0x0087edb8u, 1u, 0x53ull, 0x0ull);
    {   /* 0087edb8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087edb9u, 1u, 0x53ull, 0x0ull);
    {   /* 0087edb9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087edbau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087edba LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087edbdu, 1u, 0x50ull, 0x0ull);
    {   /* 0087edbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087edbeu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087edbe LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087edc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087edc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087edc2u, 1u, 0x51ull, 0x0ull);
    {   /* 0087edc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087edc3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087edc3 MOV EAX,ESP */
    s3_instruction(c, 0x0087edc5u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0087edc5 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0087edc8u, 5u, 0x76968ull, 0x0ull);
    {   /* 0087edc8 PUSH 0x769 */
        uint32_t v_ = 0x769u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087edcdu, 1u, 0x50ull, 0x0ull);
    {   /* 0087edcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087edceu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087edce MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087edd2u, 5u, 0xfff1fa2ee8ull, 0x0ull);
    {   /* 0087edd2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87edd7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087edd7u);
    s3_instruction(c, 0x0087edd7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087edd7 MOV ECX,EAX */
    s3_instruction(c, 0x0087edd9u, 5u, 0xffb874b4e8ull, 0x0ull);
    {   /* 0087edd9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eddeu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087eddeu);
    s3_instruction(c, 0x0087eddeu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087edde LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087ede1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ede1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ede2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087ede2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087ede6u, 5u, 0xffb87687e8ull, 0x0ull);
    {   /* 0087ede6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x87edebu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0087edebu);
    s3_instruction(c, 0x0087edebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087edeb MOV ECX,EAX */
    s3_instruction(c, 0x0087ededu, 5u, 0xffb8388ee8ull, 0x0ull);
    {   /* 0087eded CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x87edf2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0087edf2u);
    s3_instruction(c, 0x0087edf2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087edf2 MOV ECX,EAX */
    s3_instruction(c, 0x0087edf4u, 5u, 0xffb84c9ae8ull, 0x0ull);
    {   /* 0087edf4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87edf9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0087edf9u);
    s3_instruction(c, 0x0087edf9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087edf9 MOV ECX,EAX */
    s3_instruction(c, 0x0087edfbu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0087edfb MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0087edffu, 5u, 0xffb844aee8ull, 0x0ull);
    {   /* 0087edff CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee04u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087ee04u);
    s3_instruction(c, 0x0087ee04u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0087ee04 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0087ee07u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087ee07 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087ee0au, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 0087ee0a LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0087ee10u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee11u, 5u, 0xffb9f711e8ull, 0x0ull);
    {   /* 0087ee11 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee16u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0087ee16u);
    s3_instruction(c, 0x0087ee16u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ee16 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ee18u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ee27; }  /* 0087ee18 JGE 0x87ee27 */
    s3_instruction(c, 0x0087ee1au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0087ee1a CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ee1fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087ee27; }  /* 0087ee1f JE 0x87ee27 */
    s3_instruction(c, 0x0087ee21u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee22u, 5u, 0x1e0fbde8ull, 0x0ull);
    {   /* 0087ee22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ee27u);
L_0087ee27: ;
    s3_instruction(c, 0x0087ee27u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087ee27 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087ee2au, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee2bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0087ee2b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0087ee2fu, 5u, 0xffb83ae9e8ull, 0x0ull);
    {   /* 0087ee2f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee34u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087ee34u);
    s3_instruction(c, 0x0087ee34u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ee34 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ee36u, 1u, 0x59ull, 0x0ull);
    {   /* 0087ee36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087ee37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ee3f; }  /* 0087ee37 JGE 0x87ee3f */
    s3_instruction(c, 0x0087ee39u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee3au, 5u, 0x1e0fa5e8ull, 0x0ull);
    {   /* 0087ee3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ee3fu);
L_0087ee3f: ;
    s3_instruction(c, 0x0087ee3fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087ee3f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087ee42u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee43u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0087ee43 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0087ee47u, 5u, 0xffb83ad1e8ull, 0x0ull);
    {   /* 0087ee47 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee4cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087ee4cu);
    s3_instruction(c, 0x0087ee4cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ee4c CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ee4eu, 1u, 0x59ull, 0x0ull);
    {   /* 0087ee4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087ee4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ee57; }  /* 0087ee4f JGE 0x87ee57 */
    s3_instruction(c, 0x0087ee51u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee52u, 5u, 0x1e0f8de8ull, 0x0ull);
    {   /* 0087ee52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ee57u);
L_0087ee57: ;
    s3_instruction(c, 0x0087ee57u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087ee57 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ee5bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087ee5b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ee5eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee5fu, 5u, 0xffb83ab9e8ull, 0x0ull);
    {   /* 0087ee5f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee64u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087ee64u);
    s3_instruction(c, 0x0087ee64u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ee64 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ee66u, 1u, 0x59ull, 0x0ull);
    {   /* 0087ee66 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087ee67u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ee6f; }  /* 0087ee67 JGE 0x87ee6f */
    s3_instruction(c, 0x0087ee69u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee6au, 5u, 0x1e0f75e8ull, 0x0ull);
    {   /* 0087ee6a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee6fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ee6fu);
L_0087ee6f: ;
    s3_instruction(c, 0x0087ee6fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087ee6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087ee70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ee73u, 5u, 0xffb8410de8ull, 0x0ull);
    {   /* 0087ee73 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee78u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087ee78u);
    s3_instruction(c, 0x0087ee78u, 1u, 0x57ull, 0x0ull);
    {   /* 0087ee78 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee79u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0087ee79 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087ee7cu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 0087ee7c MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0087ee83u, 5u, 0xffb840fde8ull, 0x0ull);
    {   /* 0087ee83 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ee88u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087ee88u);
    s3_instruction(c, 0x0087ee88u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ee88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee89u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ee89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee8au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087ee8a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ee8du, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee8eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087ee8e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087ee91u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee92u, 1u, 0x51ull, 0x0ull);
    {   /* 0087ee92 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee93u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087ee93 MOV EAX,ESP */
    s3_instruction(c, 0x0087ee95u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0087ee95 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0087ee98u, 5u, 0x76a68ull, 0x0ull);
    {   /* 0087ee98 PUSH 0x76a */
        uint32_t v_ = 0x76au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee9du, 1u, 0x50ull, 0x0ull);
    {   /* 0087ee9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ee9eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0087ee9e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0087eea2u, 5u, 0xfff1f95ee8ull, 0x0ull);
    {   /* 0087eea2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eea7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087eea7u);
    s3_instruction(c, 0x0087eea7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087eea7 MOV ECX,EAX */
    s3_instruction(c, 0x0087eea9u, 5u, 0xffb873e4e8ull, 0x0ull);
    {   /* 0087eea9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eeaeu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087eeaeu);
    s3_instruction(c, 0x0087eeaeu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087eeae LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087eeb1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087eeb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eeb2u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0087eeb2 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0087eeb6u, 5u, 0xffb875b7e8ull, 0x0ull);
    {   /* 0087eeb6 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eebbu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0087eebbu);
    s3_instruction(c, 0x0087eebbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087eebb MOV ECX,EAX */
    s3_instruction(c, 0x0087eebdu, 5u, 0xffb837bee8ull, 0x0ull);
    {   /* 0087eebd CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eec2u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0087eec2u);
    s3_instruction(c, 0x0087eec2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087eec2 MOV ECX,EAX */
    s3_instruction(c, 0x0087eec4u, 5u, 0xffb84bcae8ull, 0x0ull);
    {   /* 0087eec4 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eec9u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0087eec9u);
    s3_instruction(c, 0x0087eec9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087eec9 MOV ECX,EAX */
    s3_instruction(c, 0x0087eecbu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0087eecb MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0087eecfu, 5u, 0xffb843dee8ull, 0x0ull);
    {   /* 0087eecf CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eed4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087eed4u);
    s3_instruction(c, 0x0087eed4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0087eed4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0087eed7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087eed7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087eedau, 6u, 0x5e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e0u);  /* 0087eeda LEA ECX,dword ptr [ESI + 0x5e0] */
    s3_instruction(c, 0x0087eee0u, 1u, 0x50ull, 0x0ull);
    {   /* 0087eee0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eee1u, 5u, 0xffb9f641e8ull, 0x0ull);
    {   /* 0087eee1 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eee6u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0087eee6u);
    s3_instruction(c, 0x0087eee6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087eee6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087eee8u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087eef7; }  /* 0087eee8 JGE 0x87eef7 */
    s3_instruction(c, 0x0087eeeau, 5u, 0x800040023dull, 0x0ull);
    {   /* 0087eeea CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087eeefu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087eef7; }  /* 0087eeef JE 0x87eef7 */
    s3_instruction(c, 0x0087eef1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087eef1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eef2u, 5u, 0x1e0eede8ull, 0x0ull);
    {   /* 0087eef2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eef7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087eef7u);
L_0087eef7: ;
    s3_instruction(c, 0x0087eef7u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087eef7 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087eefau, 1u, 0x50ull, 0x0ull);
    {   /* 0087eefa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eefbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0087eefb MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0087eeffu, 5u, 0xffb83a19e8ull, 0x0ull);
    {   /* 0087eeff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef04u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087ef04u);
    s3_instruction(c, 0x0087ef04u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ef04 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ef06u, 1u, 0x59ull, 0x0ull);
    {   /* 0087ef06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087ef07u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ef0f; }  /* 0087ef07 JGE 0x87ef0f */
    s3_instruction(c, 0x0087ef09u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ef09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef0au, 5u, 0x1e0ed5e8ull, 0x0ull);
    {   /* 0087ef0a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef0fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ef0fu);
L_0087ef0f: ;
    s3_instruction(c, 0x0087ef0fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087ef0f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087ef12u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ef12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef13u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0087ef13 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0087ef17u, 5u, 0xffb83a01e8ull, 0x0ull);
    {   /* 0087ef17 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef1cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087ef1cu);
    s3_instruction(c, 0x0087ef1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ef1c CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ef1eu, 1u, 0x59ull, 0x0ull);
    {   /* 0087ef1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087ef1fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ef27; }  /* 0087ef1f JGE 0x87ef27 */
    s3_instruction(c, 0x0087ef21u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ef21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef22u, 5u, 0x1e0ebde8ull, 0x0ull);
    {   /* 0087ef22 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef27u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ef27u);
L_0087ef27: ;
    s3_instruction(c, 0x0087ef27u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087ef27 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087ef2bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087ef2b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ef2eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087ef2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef2fu, 5u, 0xffb839e9e8ull, 0x0ull);
    {   /* 0087ef2f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef34u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087ef34u);
    s3_instruction(c, 0x0087ef34u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087ef34 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087ef36u, 1u, 0x59ull, 0x0ull);
    {   /* 0087ef36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087ef37u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087ef3f; }  /* 0087ef37 JGE 0x87ef3f */
    s3_instruction(c, 0x0087ef39u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ef39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef3au, 5u, 0x1e0ea5e8ull, 0x0ull);
    {   /* 0087ef3a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef3fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087ef3fu);
L_0087ef3f: ;
    s3_instruction(c, 0x0087ef3fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087ef3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef40u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087ef40 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ef43u, 5u, 0xffb8403de8ull, 0x0ull);
    {   /* 0087ef43 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef48u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087ef48u);
    s3_instruction(c, 0x0087ef48u, 1u, 0x57ull, 0x0ull);
    {   /* 0087ef48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef49u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0087ef49 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087ef4cu, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 0087ef4c MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0087ef53u, 5u, 0xffb8402de8ull, 0x0ull);
    {   /* 0087ef53 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef58u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087ef58u);
    s3_instruction(c, 0x0087ef58u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ef58 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef59u, 1u, 0x53ull, 0x0ull);
    {   /* 0087ef59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef5au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087ef5a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087ef5du, 1u, 0x50ull, 0x0ull);
    {   /* 0087ef5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef5eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087ef5e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087ef61u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ef61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef62u, 1u, 0x51ull, 0x0ull);
    {   /* 0087ef62 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef63u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087ef63 MOV EAX,ESP */
    s3_instruction(c, 0x0087ef65u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0087ef65 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0087ef68u, 5u, 0x76b68ull, 0x0ull);
    {   /* 0087ef68 PUSH 0x76b */
        uint32_t v_ = 0x76bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef6du, 1u, 0x50ull, 0x0ull);
    {   /* 0087ef6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef6eu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0087ef6e MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0087ef72u, 5u, 0xfff1f88ee8ull, 0x0ull);
    {   /* 0087ef72 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef77u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087ef77u);
    s3_instruction(c, 0x0087ef77u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087ef77 MOV ECX,EAX */
    s3_instruction(c, 0x0087ef79u, 5u, 0xffb87314e8ull, 0x0ull);
    {   /* 0087ef79 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef7eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087ef7eu);
    s3_instruction(c, 0x0087ef7eu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087ef7e LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087ef81u, 1u, 0x50ull, 0x0ull);
    {   /* 0087ef81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087ef82u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0087ef82 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0087ef86u, 5u, 0xffb874e7e8ull, 0x0ull);
    {   /* 0087ef86 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef8bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0087ef8bu);
    s3_instruction(c, 0x0087ef8bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087ef8b MOV ECX,EAX */
    s3_instruction(c, 0x0087ef8du, 5u, 0xffb836eee8ull, 0x0ull);
    {   /* 0087ef8d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef92u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0087ef92u);
    s3_instruction(c, 0x0087ef92u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087ef92 MOV ECX,EAX */
    s3_instruction(c, 0x0087ef94u, 5u, 0xffb84afae8ull, 0x0ull);
    {   /* 0087ef94 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87ef99u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0087ef99u);
    s3_instruction(c, 0x0087ef99u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087ef99 MOV ECX,EAX */
    s3_instruction(c, 0x0087ef9bu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0087ef9b MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0087ef9fu, 5u, 0xffb8430ee8ull, 0x0ull);
    {   /* 0087ef9f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87efa4u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087efa4u);
    s3_instruction(c, 0x0087efa4u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0087efa4 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0087efa7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087efa7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087efaau, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 0087efaa LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x0087efb0u, 1u, 0x50ull, 0x0ull);
    {   /* 0087efb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087efb1u, 5u, 0xffb9f571e8ull, 0x0ull);
    {   /* 0087efb1 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x87efb6u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0087efb6u);
    s3_instruction(c, 0x0087efb6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087efb6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087efb8u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087efc7; }  /* 0087efb8 JGE 0x87efc7 */
    s3_instruction(c, 0x0087efbau, 5u, 0x800040023dull, 0x0ull);
    {   /* 0087efba CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087efbfu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087efc7; }  /* 0087efbf JE 0x87efc7 */
    s3_instruction(c, 0x0087efc1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087efc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087efc2u, 5u, 0x1e0e1de8ull, 0x0ull);
    {   /* 0087efc2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87efc7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087efc7u);
L_0087efc7: ;
    s3_instruction(c, 0x0087efc7u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087efc7 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087efcau, 1u, 0x50ull, 0x0ull);
    {   /* 0087efca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087efcbu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0087efcb MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0087efcfu, 5u, 0xffb83949e8ull, 0x0ull);
    {   /* 0087efcf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87efd4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087efd4u);
    s3_instruction(c, 0x0087efd4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087efd4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087efd6u, 1u, 0x59ull, 0x0ull);
    {   /* 0087efd6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087efd7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087efdf; }  /* 0087efd7 JGE 0x87efdf */
    s3_instruction(c, 0x0087efd9u, 1u, 0x50ull, 0x0ull);
    {   /* 0087efd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087efdau, 5u, 0x1e0e05e8ull, 0x0ull);
    {   /* 0087efda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87efdfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087efdfu);
L_0087efdf: ;
    s3_instruction(c, 0x0087efdfu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087efdf LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087efe2u, 1u, 0x50ull, 0x0ull);
    {   /* 0087efe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087efe3u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0087efe3 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0087efe7u, 5u, 0xffb83931e8ull, 0x0ull);
    {   /* 0087efe7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87efecu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087efecu);
    s3_instruction(c, 0x0087efecu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087efec CMP EAX,EBX */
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
    s3_instruction(c, 0x0087efeeu, 1u, 0x59ull, 0x0ull);
    {   /* 0087efee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087efefu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087eff7; }  /* 0087efef JGE 0x87eff7 */
    s3_instruction(c, 0x0087eff1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087eff1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087eff2u, 5u, 0x1e0dede8ull, 0x0ull);
    {   /* 0087eff2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87eff7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087eff7u);
L_0087eff7: ;
    s3_instruction(c, 0x0087eff7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087eff7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087effbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087effb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087effeu, 1u, 0x50ull, 0x0ull);
    {   /* 0087effe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087efffu, 5u, 0xffb83919e8ull, 0x0ull);
    {   /* 0087efff CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f004u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f004u);
    s3_instruction(c, 0x0087f004u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f004 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f006u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f006 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f007u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f00f; }  /* 0087f007 JGE 0x87f00f */
    s3_instruction(c, 0x0087f009u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f00au, 5u, 0x1e0dd5e8ull, 0x0ull);
    {   /* 0087f00a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f00fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f00fu);
L_0087f00f: ;
    s3_instruction(c, 0x0087f00fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087f00f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f010u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087f010 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f013u, 5u, 0xffb83f6de8ull, 0x0ull);
    {   /* 0087f013 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f018u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087f018u);
    s3_instruction(c, 0x0087f018u, 1u, 0x57ull, 0x0ull);
    {   /* 0087f018 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f019u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0087f019 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087f01cu, 7u, 0x10fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10u));  /* 0087f01c MOV dword ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0087f023u, 5u, 0xffb83f5de8ull, 0x0ull);
    {   /* 0087f023 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f028u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087f028u);
    s3_instruction(c, 0x0087f028u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f028 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f029u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f029 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f02au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f02a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f02du, 1u, 0x50ull, 0x0ull);
    {   /* 0087f02d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f02eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087f02e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087f031u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f031 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f032u, 1u, 0x51ull, 0x0ull);
    {   /* 0087f032 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f033u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f033 MOV EAX,ESP */
    s3_instruction(c, 0x0087f035u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0087f035 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0087f038u, 5u, 0x76d68ull, 0x0ull);
    {   /* 0087f038 PUSH 0x76d */
        uint32_t v_ = 0x76du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f03du, 1u, 0x50ull, 0x0ull);
    {   /* 0087f03d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f03eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0087f03e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0087f042u, 5u, 0xfff1f7bee8ull, 0x0ull);
    {   /* 0087f042 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f047u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f047u);
    s3_instruction(c, 0x0087f047u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f047 MOV ECX,EAX */
    s3_instruction(c, 0x0087f049u, 5u, 0xffb87244e8ull, 0x0ull);
    {   /* 0087f049 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f04eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f04eu);
    s3_instruction(c, 0x0087f04eu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087f04e LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087f051u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f052u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0087f052 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0087f056u, 5u, 0xffb87417e8ull, 0x0ull);
    {   /* 0087f056 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f05bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0087f05bu);
    s3_instruction(c, 0x0087f05bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f05b MOV ECX,EAX */
    s3_instruction(c, 0x0087f05du, 5u, 0xffb8361ee8ull, 0x0ull);
    {   /* 0087f05d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f062u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0087f062u);
    s3_instruction(c, 0x0087f062u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f062 MOV ECX,EAX */
    s3_instruction(c, 0x0087f064u, 5u, 0xffb84a2ae8ull, 0x0ull);
    {   /* 0087f064 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f069u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0087f069u);
    s3_instruction(c, 0x0087f069u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f069 MOV ECX,EAX */
    s3_instruction(c, 0x0087f06bu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0087f06b MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0087f06fu, 5u, 0xffb8423ee8ull, 0x0ull);
    {   /* 0087f06f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f074u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087f074u);
    s3_instruction(c, 0x0087f074u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0087f074 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0087f077u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087f077 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f07au, 6u, 0x5e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e8u);  /* 0087f07a LEA ECX,dword ptr [ESI + 0x5e8] */
    s3_instruction(c, 0x0087f080u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f081u, 5u, 0xffb9f4a1e8ull, 0x0ull);
    {   /* 0087f081 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f086u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0087f086u);
    s3_instruction(c, 0x0087f086u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f086 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f088u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f097; }  /* 0087f088 JGE 0x87f097 */
    s3_instruction(c, 0x0087f08au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0087f08a CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f08fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087f097; }  /* 0087f08f JE 0x87f097 */
    s3_instruction(c, 0x0087f091u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f092u, 5u, 0x1e0d4de8ull, 0x0ull);
    {   /* 0087f092 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f097u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f097u);
L_0087f097: ;
    s3_instruction(c, 0x0087f097u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087f097 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087f09au, 1u, 0x50ull, 0x0ull);
    {   /* 0087f09a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f09bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0087f09b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0087f09fu, 5u, 0xffb83879e8ull, 0x0ull);
    {   /* 0087f09f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f0a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f0a4u);
    s3_instruction(c, 0x0087f0a4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f0a4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f0a6u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f0a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f0a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f0af; }  /* 0087f0a7 JGE 0x87f0af */
    s3_instruction(c, 0x0087f0a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f0a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f0aau, 5u, 0x1e0d35e8ull, 0x0ull);
    {   /* 0087f0aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f0afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f0afu);
L_0087f0af: ;
    s3_instruction(c, 0x0087f0afu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087f0af LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087f0b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f0b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f0b3u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0087f0b3 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0087f0b7u, 5u, 0xffb83861e8ull, 0x0ull);
    {   /* 0087f0b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f0bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f0bcu);
    s3_instruction(c, 0x0087f0bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f0bc CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f0beu, 1u, 0x59ull, 0x0ull);
    {   /* 0087f0be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f0bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f0c7; }  /* 0087f0bf JGE 0x87f0c7 */
    s3_instruction(c, 0x0087f0c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f0c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f0c2u, 5u, 0x1e0d1de8ull, 0x0ull);
    {   /* 0087f0c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f0c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f0c7u);
L_0087f0c7: ;
    s3_instruction(c, 0x0087f0c7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087f0c7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f0cbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f0cb LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f0ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f0ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f0cfu, 5u, 0xffb83849e8ull, 0x0ull);
    {   /* 0087f0cf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f0d4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f0d4u);
    s3_instruction(c, 0x0087f0d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f0d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f0d6u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f0d6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f0d7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f0df; }  /* 0087f0d7 JGE 0x87f0df */
    s3_instruction(c, 0x0087f0d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f0d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f0dau, 5u, 0x1e0d05e8ull, 0x0ull);
    {   /* 0087f0da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f0dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f0dfu);
L_0087f0df: ;
    s3_instruction(c, 0x0087f0dfu, 2u, 0x686aull, 0x0ull);
    {   /* 0087f0df PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f0e1u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0087f0e1 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0087f0e6u, 5u, 0xffb83f7ae8ull, 0x0ull);
    {   /* 0087f0e6 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f0ebu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087f0ebu);
    TAIL_FN(0087f0eb); return;
}
void fn_0087f0eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f0ebu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0087f0eb MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0087f0eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f0ee CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f0f0u, 7u, 0x14fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x14u));  /* 0087f0f0 MOV dword ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0087f0f7u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087f102; }  /* 0087f0f7 JE 0x87f102 */
    s3_instruction(c, 0x0087f0f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f0f9 MOV ECX,EAX */
    s3_instruction(c, 0x0087f0fbu, 5u, 0xffc5e3ffe8ull, 0x0ull);
    {   /* 0087f0fb CALL 0x4dd4ff */
        c->r[4] -= 4; wr32(c->r[4], 0x87f100u);
        recomp_call(c, 0x4dd4ffu);
    }
    s3_verify_return(c, 0x0087f100u);
    s3_instruction(c, 0x0087f100u, 2u, 0x2ebull, 0x0ull);
    goto L_0087f104;  /* 0087f100 JMP 0x87f104 */
L_0087f102: ;
    s3_instruction(c, 0x0087f102u, 2u, 0xc033ull, 0x0ull);
    {   /* 0087f102 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087f104: ;
    s3_instruction(c, 0x0087f104u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087f104 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f108u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 0087f108 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0087f10eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f10e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f10fu, 5u, 0xffba9439e8ull, 0x0ull);
    {   /* 0087f10f CALL 0x42854d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f114u);
        recomp_call(c, 0x42854du);
    }
    s3_verify_return(c, 0x0087f114u);
    s3_instruction(c, 0x0087f114u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 0087f114 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0087f11au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087f11a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087f11cu, 1u, 0x53ull, 0x0ull);
    {   /* 0087f11c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f11du, 5u, 0xef68ull, 0x0ull);
    {   /* 0087f11d PUSH 0xef */
        uint32_t v_ = 0xefu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f122u, 2u, 0x176aull, 0x0ull);
    {   /* 0087f122 PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f124u, 2u, 0x36aull, 0x0ull);
    {   /* 0087f124 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f126u, 2u, 0x16aull, 0x0ull);
    {   /* 0087f126 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f128u, 5u, 0x7d068ull, 0x0ull);
    {   /* 0087f128 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f12du, 1u, 0x56ull, 0x0ull);
    {   /* 0087f12d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f12eu, 3u, 0x850ffull, 0x0ull);
    {   /* 0087f12e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87f131u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087f131u);
    s3_instruction(c, 0x0087f131u, 1u, 0x57ull, 0x0ull);
    {   /* 0087f131 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f132u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0087f132 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0087f138u, 5u, 0xffb83e48e8ull, 0x0ull);
    {   /* 0087f138 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f13du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087f13du);
    s3_instruction(c, 0x0087f13du, 1u, 0x57ull, 0x0ull);
    {   /* 0087f13d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f13eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0087f13e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087f141u, 7u, 0x15fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x15u));  /* 0087f141 MOV dword ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0087f148u, 5u, 0xffb83e38e8ull, 0x0ull);
    {   /* 0087f148 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f14du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087f14du);
    s3_instruction(c, 0x0087f14du, 1u, 0x53ull, 0x0ull);
    {   /* 0087f14d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f14eu, 1u, 0x53ull, 0x0ull);
    {   /* 0087f14e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f14fu, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0087f14f LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0087f155u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f155 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f156u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087f156 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087f159u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f159 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f15au, 1u, 0x51ull, 0x0ull);
    {   /* 0087f15a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f15bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f15b MOV EAX,ESP */
    s3_instruction(c, 0x0087f15du, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0087f15d MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0087f160u, 5u, 0xa6868ull, 0x0ull);
    {   /* 0087f160 PUSH 0xa68 */
        uint32_t v_ = 0xa68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f165u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f166u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0087f166 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087f16au, 5u, 0xfff1f696e8ull, 0x0ull);
    {   /* 0087f16a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f16fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f16fu);
    s3_instruction(c, 0x0087f16fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f16f MOV ECX,EAX */
    s3_instruction(c, 0x0087f171u, 5u, 0xffb8711ce8ull, 0x0ull);
    {   /* 0087f171 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f176u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f176u);
    s3_instruction(c, 0x0087f176u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0087f176 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0087f17cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f17c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f17du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 0087f17d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x0087f181u, 5u, 0xffb872ece8ull, 0x0ull);
    {   /* 0087f181 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f186u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0087f186u);
    s3_instruction(c, 0x0087f186u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f186 MOV ECX,EAX */
    s3_instruction(c, 0x0087f188u, 5u, 0xffb834f3e8ull, 0x0ull);
    {   /* 0087f188 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f18du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0087f18du);
    s3_instruction(c, 0x0087f18du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f18d MOV ECX,EAX */
    s3_instruction(c, 0x0087f18fu, 5u, 0xffb848ffe8ull, 0x0ull);
    {   /* 0087f18f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f194u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0087f194u);
    s3_instruction(c, 0x0087f194u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f194 MOV ECX,EAX */
    s3_instruction(c, 0x0087f196u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0087f196 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0087f19au, 5u, 0xffb84113e8ull, 0x0ull);
    {   /* 0087f19a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f19fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087f19fu);
    s3_instruction(c, 0x0087f19fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f19f CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f1a1u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 0087f1a1 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x0087f1a4u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 0087f1a4 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x0087f1a7u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0087f1c6); return; }  /* 0087f1a7 JE 0x87f1c6 */
    TAIL_FN(0087f1a9); return;
}
static void body_0087f1a9(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x87f1c6u: goto L_0087f1c6;
    default: break;
    }
    s3_instruction(c, 0x0087f1a9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0087f1a9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0087f1acu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f1ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f1adu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0087f1ad LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0087f1b0u, 5u, 0xffb860f8e8ull, 0x0ull);
    {   /* 0087f1b0 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x87f1b5u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0087f1b5u);
    s3_instruction(c, 0x0087f1b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f1b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f1b7u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f1c6; }  /* 0087f1b7 JGE 0x87f1c6 */
    s3_instruction(c, 0x0087f1b9u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0087f1b9 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f1beu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087f1c6; }  /* 0087f1be JE 0x87f1c6 */
    s3_instruction(c, 0x0087f1c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f1c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f1c1u, 5u, 0x1e0c1ee8ull, 0x0ull);
    {   /* 0087f1c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f1c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f1c6u);
L_0087f1c6: ;
    s3_instruction(c, 0x0087f1c6u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0087f1c6 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0087f1ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f1cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f1cdu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0087f1cd MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x0087f1d1u, 5u, 0xffb83747e8ull, 0x0ull);
    {   /* 0087f1d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f1d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f1d6u);
    s3_instruction(c, 0x0087f1d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f1d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f1d8u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f1d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f1d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f1e1; }  /* 0087f1d9 JGE 0x87f1e1 */
    s3_instruction(c, 0x0087f1dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f1db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f1dcu, 5u, 0x1e0c03e8ull, 0x0ull);
    {   /* 0087f1dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f1e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f1e1u);
L_0087f1e1: ;
    s3_instruction(c, 0x0087f1e1u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0087f1e1 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0087f1e4u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f1e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f1e5u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0087f1e5 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0087f1e9u, 5u, 0xffb8372fe8ull, 0x0ull);
    {   /* 0087f1e9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f1eeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f1eeu);
    s3_instruction(c, 0x0087f1eeu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f1ee CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f1f0u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f1f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f1f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f1f9; }  /* 0087f1f1 JGE 0x87f1f9 */
    s3_instruction(c, 0x0087f1f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f1f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f1f4u, 5u, 0x1e0bebe8ull, 0x0ull);
    {   /* 0087f1f4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f1f9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f1f9u);
L_0087f1f9: ;
    s3_instruction(c, 0x0087f1f9u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 0087f1f9 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0087f1ffu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f1ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f200u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0087f200 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0087f204u, 5u, 0xffb83714e8ull, 0x0ull);
    {   /* 0087f204 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f209u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f209u);
    s3_instruction(c, 0x0087f209u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f209 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f20bu, 1u, 0x59ull, 0x0ull);
    {   /* 0087f20b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f20cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f214; }  /* 0087f20c JGE 0x87f214 */
    s3_instruction(c, 0x0087f20eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f20e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f20fu, 5u, 0x1e0bd0e8ull, 0x0ull);
    {   /* 0087f20f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f214u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f214u);
L_0087f214: ;
    s3_instruction(c, 0x0087f214u, 1u, 0x57ull, 0x0ull);
    {   /* 0087f214 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f215u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0087f215 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087f218u, 5u, 0xffb83d68e8ull, 0x0ull);
    {   /* 0087f218 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f21du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087f21du);
    s3_instruction(c, 0x0087f21du, 1u, 0x57ull, 0x0ull);
    {   /* 0087f21d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f21eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 0087f21e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0087f221u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0087f221 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0087f225u, 5u, 0xffb83d5be8ull, 0x0ull);
    {   /* 0087f225 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f22au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0087f22au);
    s3_instruction(c, 0x0087f22au, 1u, 0x53ull, 0x0ull);
    {   /* 0087f22a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f22bu, 1u, 0x53ull, 0x0ull);
    {   /* 0087f22b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f22cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087f22c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087f22fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f22f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f230u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0087f230 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0087f233u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f234u, 1u, 0x51ull, 0x0ull);
    {   /* 0087f234 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f235u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f235 MOV EAX,ESP */
    s3_instruction(c, 0x0087f237u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0087f237 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0087f23au, 5u, 0xa6968ull, 0x0ull);
    {   /* 0087f23a PUSH 0xa69 */
        uint32_t v_ = 0xa69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f23fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f23f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f240u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0087f240 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0087f244u, 5u, 0xfff1f5bce8ull, 0x0ull);
    {   /* 0087f244 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f249u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f249u);
    s3_instruction(c, 0x0087f249u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f249 MOV ECX,EAX */
    s3_instruction(c, 0x0087f24bu, 5u, 0xffb87042e8ull, 0x0ull);
    {   /* 0087f24b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f250u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f250u);
    s3_instruction(c, 0x0087f250u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0087f250 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0087f256u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f257u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0087f257 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0087f25bu, 5u, 0xffb87212e8ull, 0x0ull);
    {   /* 0087f25b CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f260u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0087f260u);
    s3_instruction(c, 0x0087f260u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f260 MOV ECX,EAX */
    s3_instruction(c, 0x0087f262u, 5u, 0xffb83419e8ull, 0x0ull);
    {   /* 0087f262 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f267u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0087f267u);
    s3_instruction(c, 0x0087f267u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f267 MOV ECX,EAX */
    TAIL_FN2(0087f269); return;
}
void fn_0087f1a9(X86 *RECOMP_CTX c) { body_0087f1a9(c, 0u); }
void fn_0087f1c6(X86 *RECOMP_CTX c) { body_0087f1a9(c, 0x87f1c6u); }
static void body_0087f269(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x87f2eeu: goto L_0087f2ee;
    default: break;
    }
    s3_instruction(c, 0x0087f269u, 5u, 0xffb84825e8ull, 0x0ull);
    {   /* 0087f269 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f26eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0087f26eu);
    s3_instruction(c, 0x0087f26eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f26e MOV ECX,EAX */
    s3_instruction(c, 0x0087f270u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0087f270 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0087f274u, 5u, 0xffb84039e8ull, 0x0ull);
    {   /* 0087f274 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f279u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087f279u);
    s3_instruction(c, 0x0087f279u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f279 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f27bu, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 0087f27b MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x0087f27eu, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 0087f27e MOV dword ptr [EBP + -0x44],EBX */
    s3_instruction(c, 0x0087f281u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087f2a0; }  /* 0087f281 JE 0x87f2a0 */
    s3_instruction(c, 0x0087f283u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0087f283 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0087f286u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f286 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f287u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0087f287 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087f28au, 5u, 0xffb8601ee8ull, 0x0ull);
    {   /* 0087f28a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x87f28fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0087f28fu);
    s3_instruction(c, 0x0087f28fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f28f CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f291u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f2a0; }  /* 0087f291 JGE 0x87f2a0 */
    s3_instruction(c, 0x0087f293u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0087f293 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f298u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087f2a0; }  /* 0087f298 JE 0x87f2a0 */
    s3_instruction(c, 0x0087f29au, 1u, 0x50ull, 0x0ull);
    {   /* 0087f29a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f29bu, 5u, 0x1e0b44e8ull, 0x0ull);
    {   /* 0087f29b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f2a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f2a0u);
L_0087f2a0: ;
    s3_instruction(c, 0x0087f2a0u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0087f2a0 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x0087f2a6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f2a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2a7u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0087f2a7 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0087f2abu, 5u, 0xffb8366de8ull, 0x0ull);
    {   /* 0087f2ab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f2b0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f2b0u);
    s3_instruction(c, 0x0087f2b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f2b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f2b2u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f2b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f2b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f2bb; }  /* 0087f2b3 JGE 0x87f2bb */
    s3_instruction(c, 0x0087f2b5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f2b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2b6u, 5u, 0x1e0b29e8ull, 0x0ull);
    {   /* 0087f2b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f2bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f2bbu);
L_0087f2bb: ;
    s3_instruction(c, 0x0087f2bbu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0087f2bb LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0087f2beu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f2be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2bfu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0087f2bf MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0087f2c3u, 5u, 0xffb83655e8ull, 0x0ull);
    {   /* 0087f2c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f2c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f2c8u);
    s3_instruction(c, 0x0087f2c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f2c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f2cau, 1u, 0x59ull, 0x0ull);
    {   /* 0087f2ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f2cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f2d3; }  /* 0087f2cb JGE 0x87f2d3 */
    s3_instruction(c, 0x0087f2cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f2cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2ceu, 5u, 0x1e0b11e8ull, 0x0ull);
    {   /* 0087f2ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f2d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f2d3u);
L_0087f2d3: ;
    s3_instruction(c, 0x0087f2d3u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0087f2d3 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0087f2d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f2d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2d7u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f2d7 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f2dbu, 5u, 0xffb8363de8ull, 0x0ull);
    {   /* 0087f2db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f2e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f2e0u);
    s3_instruction(c, 0x0087f2e0u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f2e0 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f2e2u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f2e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f2e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f2eb; }  /* 0087f2e3 JGE 0x87f2eb */
    s3_instruction(c, 0x0087f2e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f2e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2e6u, 5u, 0x1e0af9e8ull, 0x0ull);
    {   /* 0087f2e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f2ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f2ebu);
L_0087f2eb: ;
    s3_instruction(c, 0x0087f2ebu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 0087f2eb MOV dword ptr [EBP + 0x8],EBX */
L_0087f2ee: ;
    s3_instruction(c, 0x0087f2eeu, 2u, 0x206aull, 0x0ull);
    {   /* 0087f2ee PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2f0u, 1u, 0x58ull, 0x0ull);
    {   /* 0087f2f0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0087f2f1u, 5u, 0x1e1e9ae8ull, 0x0ull);
    {   /* 0087f2f1 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f2f6u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0087f2f6u);
    s3_instruction(c, 0x0087f2f6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f2f6 MOV EAX,ESP */
    s3_instruction(c, 0x0087f2f8u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f2f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2f9u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f2f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2fau, 1u, 0x50ull, 0x0ull);
    {   /* 0087f2fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2fbu, 3u, 0x875ffull, 0x0ull);
    {   /* 0087f2fb PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f2feu, 5u, 0xffba939fe8ull, 0x0ull);
    {   /* 0087f2fe CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f303u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x0087f303u);
    s3_instruction(c, 0x0087f303u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f303 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f304u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087f304 MOV ECX,ESP */
    s3_instruction(c, 0x0087f306u, 3u, 0xa86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[4]));  /* 0087f306 MOV dword ptr [EBP + -0x58],ESP */
    s3_instruction(c, 0x0087f309u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f309 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f30au, 5u, 0xffba67cee8ull, 0x0ull);
    {   /* 0087f30a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x87f30fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0087f30fu);
    s3_instruction(c, 0x0087f30fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f30f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f312u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f312 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f313u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0087f313 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087f316u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f316 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f31au, 5u, 0xffb8331ce8ull, 0x0ull);
    {   /* 0087f31a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x87f31fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0087f31fu);
    s3_instruction(c, 0x0087f31fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f31f MOV ECX,EAX */
    s3_instruction(c, 0x0087f321u, 5u, 0xffb8460fe8ull, 0x0ull);
    {   /* 0087f321 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f326u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0087f326u);
    s3_instruction(c, 0x0087f326u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f326 MOV ECX,EAX */
    TAIL_FN2(0087f328); return;
}
void fn_0087f269(X86 *RECOMP_CTX c) { body_0087f269(c, 0u); }
void fn_0087f2ee(X86 *RECOMP_CTX c) { body_0087f269(c, 0x87f2eeu); }
void fn_0087f328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f328u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0087f328 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0087f32cu, 5u, 0xffb83f81e8ull, 0x0ull);
    {   /* 0087f32c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f331u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087f331u);
    s3_instruction(c, 0x0087f331u, 2u, 0x206aull, 0x0ull);
    {   /* 0087f331 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f333u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0087f333 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x0087f336u, 1u, 0x58ull, 0x0ull);
    {   /* 0087f336 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0087f337u, 5u, 0x1e1e54e8ull, 0x0ull);
    {   /* 0087f337 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f33cu);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x0087f33cu);
    s3_instruction(c, 0x0087f33cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f33c MOV EAX,ESP */
    s3_instruction(c, 0x0087f33eu, 1u, 0x53ull, 0x0ull);
    {   /* 0087f33e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f33fu, 1u, 0x53ull, 0x0ull);
    {   /* 0087f33f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f340u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f341u, 3u, 0x875ffull, 0x0ull);
    {   /* 0087f341 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f344u, 5u, 0xffba9359e8ull, 0x0ull);
    {   /* 0087f344 CALL 0x4286a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f349u);
        recomp_call(c, 0x4286a2u);
    }
    s3_verify_return(c, 0x0087f349u);
    s3_instruction(c, 0x0087f349u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f349 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f34au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087f34a MOV ECX,ESP */
    s3_instruction(c, 0x0087f34cu, 3u, 0xa86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[4]));  /* 0087f34c MOV dword ptr [EBP + -0x58],ESP */
    s3_instruction(c, 0x0087f34fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f34f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f350u, 5u, 0xffba6788e8ull, 0x0ull);
    {   /* 0087f350 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x87f355u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0087f355u);
    s3_instruction(c, 0x0087f355u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0087f355 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0087f358u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f359u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0087f359 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0087f35cu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0087f35c MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0087f360u, 5u, 0xffb832d6e8ull, 0x0ull);
    {   /* 0087f360 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x87f365u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0087f365u);
    s3_instruction(c, 0x0087f365u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f365 MOV ECX,EAX */
    s3_instruction(c, 0x0087f367u, 5u, 0xffb845c9e8ull, 0x0ull);
    {   /* 0087f367 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f36cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0087f36cu);
    s3_instruction(c, 0x0087f36cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f36c MOV ECX,EAX */
    s3_instruction(c, 0x0087f36eu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0087f36e MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0087f372u, 5u, 0xffb83f3be8ull, 0x0ull);
    {   /* 0087f372 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f377u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0087f377u);
    s3_instruction(c, 0x0087f377u, 2u, 0x16aull, 0x0ull);
    {   /* 0087f377 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f379u, 1u, 0x51ull, 0x0ull);
    {   /* 0087f379 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f37au, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0087f37a MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x0087f37du, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0087f37d LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0087f380u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087f380 MOV ECX,ESP */
    s3_instruction(c, 0x0087f382u, 3u, 0xa86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[4]));  /* 0087f382 MOV dword ptr [EBP + -0x58],ESP */
    s3_instruction(c, 0x0087f385u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f385 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f386u, 5u, 0xffba9a41e8ull, 0x0ull);
    {   /* 0087f386 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x87f38bu);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x0087f38bu);
    s3_instruction(c, 0x0087f38bu, 1u, 0x51ull, 0x0ull);
    {   /* 0087f38b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f38cu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0087f38c LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0087f38fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0087f38f MOV ECX,ESP */
    s3_instruction(c, 0x0087f391u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0087f391 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0087f394u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f394 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f395u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0087f395 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0087f399u, 5u, 0xffba9a2ee8ull, 0x0ull);
    {   /* 0087f399 CALL 0x428dcc */
        c->r[4] -= 4; wr32(c->r[4], 0x87f39eu);
        recomp_call(c, 0x428dccu);
    }
    s3_verify_return(c, 0x0087f39eu);
    s3_instruction(c, 0x0087f39eu, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 0087f39e LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0087f3a4u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0087f3a4 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0087f3a8u, 5u, 0xffba919ce8ull, 0x0ull);
    {   /* 0087f3a8 CALL 0x428549 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f3adu);
        recomp_call(c, 0x428549u);
    }
    s3_verify_return(c, 0x0087f3adu);
    s3_instruction(c, 0x0087f3adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f3ad MOV ECX,EAX */
    s3_instruction(c, 0x0087f3afu, 5u, 0xffc5ed2ee8ull, 0x0ull);
    {   /* 0087f3af CALL 0x4de0e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f3b4u);
        recomp_call(c, 0x4de0e2u);
    }
    s3_verify_return(c, 0x0087f3b4u);
    s3_instruction(c, 0x0087f3b4u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0087f3b4 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0087f3b7u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f3b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f3b8u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0087f3b8 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x0087f3bcu, 5u, 0xffb8355ce8ull, 0x0ull);
    {   /* 0087f3bc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f3c1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f3c1u);
    s3_instruction(c, 0x0087f3c1u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f3c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f3c2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f3c2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f3c4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f3cc; }  /* 0087f3c4 JGE 0x87f3cc */
    s3_instruction(c, 0x0087f3c6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f3c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f3c7u, 5u, 0x1e0a18e8ull, 0x0ull);
    {   /* 0087f3c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f3ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f3ccu);
L_0087f3cc: ;
    s3_instruction(c, 0x0087f3ccu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f3cc LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f3cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f3cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f3d0u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f3d0 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f3d4u, 5u, 0xffb83544e8ull, 0x0ull);
    {   /* 0087f3d4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f3d9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f3d9u);
    s3_instruction(c, 0x0087f3d9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f3d9 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f3dbu, 1u, 0x59ull, 0x0ull);
    {   /* 0087f3db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f3dcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f3e4; }  /* 0087f3dc JGE 0x87f3e4 */
    s3_instruction(c, 0x0087f3deu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f3de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f3dfu, 5u, 0x1e0a00e8ull, 0x0ull);
    {   /* 0087f3df CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f3e4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f3e4u);
L_0087f3e4: ;
    s3_instruction(c, 0x0087f3e4u, 3u, 0x845ffull, 0x0ull);
    {   /* 0087f3e4 INC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    TAIL_FN(0087f3e7); return;
}
void fn_0087f3e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f3e7u, 4u, 0x3087d83ull, 0x0ull);
    {   /* 0087f3e7 CMP dword ptr [EBP + 0x8],0x3 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f3ebu, 6u, 0xfffffefd8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(0087f2ee); return; }  /* 0087f3eb JL 0x87f2ee */
    s3_instruction(c, 0x0087f3f1u, 6u, 0x5b4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5b4u));  /* 0087f3f1 MOV EAX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0087f3f7u, 7u, 0x13440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0x1u));  /* 0087f3f7 MOV dword ptr [EAX + 0x34],0x1 */
    s3_instruction(c, 0x0087f3feu, 7u, 0x413840c7ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(0x41u));  /* 0087f3fe MOV dword ptr [EAX + 0x38],0x41 */
    s3_instruction(c, 0x0087f405u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 0087f405 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0087f408u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f408 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f409u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 0087f409 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0087f40fu, 2u, 0x86aull, 0x0ull);
    {   /* 0087f40f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f411u, 5u, 0xffbe4143e8ull, 0x0ull);
    {   /* 0087f411 CALL 0x463559 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f416u);
        recomp_call(c, 0x463559u);
    }
    s3_verify_return(c, 0x0087f416u);
    s3_instruction(c, 0x0087f416u, 7u, 0x80845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x8u));  /* 0087f416 MOV dword ptr [EBP + 0x8],0x8 */
L_0087f41d: ;
    s3_instruction(c, 0x0087f41du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0087f41d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0087f420u, 5u, 0x58268ull, 0x0ull);
    {   /* 0087f420 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f425u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f426u, 5u, 0xfff1f3dae8ull, 0x0ull);
    {   /* 0087f426 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f42bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f42bu);
    s3_instruction(c, 0x0087f42bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f42b MOV ECX,EAX */
    s3_instruction(c, 0x0087f42du, 5u, 0xffb86e44e8ull, 0x0ull);
    {   /* 0087f42d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f432u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087f432u);
    s3_instruction(c, 0x0087f432u, 6u, 0x5fc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5fcu));  /* 0087f432 MOV ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0087f438u, 3u, 0x84d03ull, 0x0ull);
    {   /* 0087f438 ADD ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0087f43bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087f43b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087f43du, 1u, 0x53ull, 0x0ull);
    {   /* 0087f43d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f43eu, 1u, 0x51ull, 0x0ull);
    {   /* 0087f43e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f43fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f43f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f440u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0087f440 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0087f444u, 5u, 0xffbe4227e8ull, 0x0ull);
    {   /* 0087f444 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f449u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0087f449u);
    s3_instruction(c, 0x0087f449u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087f449 ADD ESP,0xc */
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
    s3_instruction(c, 0x0087f44cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0087f44c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0087f44fu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f44f MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f453u, 5u, 0xffb83206e8ull, 0x0ull);
    {   /* 0087f453 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x87f458u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0087f458u);
    s3_instruction(c, 0x0087f458u, 4u, 0x4084583ull, 0x0ull);
    {   /* 0087f458 ADD dword ptr [EBP + 0x8],0x4 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0087f45cu, 4u, 0x20087d83ull, 0x0ull);
    {   /* 0087f45c CMP dword ptr [EBP + 0x8],0x20 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f460u, 2u, 0xbb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0087f41d; }  /* 0087f460 JL 0x87f41d */
    s3_instruction(c, 0x0087f462u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f462 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f465u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f465 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f466u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0087f466 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x87f46cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087f46cu);
    s3_instruction(c, 0x0087f46cu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f46c LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f46fu, 1u, 0x57ull, 0x0ull);
    {   /* 0087f46f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f470u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f471u, 5u, 0xffb83716e8ull, 0x0ull);
    {   /* 0087f471 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87f476u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087f476u);
    s3_instruction(c, 0x0087f476u, 2u, 0xc33bull, 0x0ull);
    {   /* 0087f476 CMP EAX,EBX */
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
    s3_instruction(c, 0x0087f478u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f478 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f479u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f479 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f47au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f482; }  /* 0087f47a JGE 0x87f482 */
    s3_instruction(c, 0x0087f47cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f47c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f47du, 5u, 0x1e0962e8ull, 0x0ull);
    {   /* 0087f47d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f482u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f482u);
L_0087f482: ;
    s3_instruction(c, 0x0087f482u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f482 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f485u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f486u, 5u, 0xffff000068ull, 0x0ull);
    {   /* 0087f486 PUSH 0xffff0000 */
        uint32_t v_ = 0xffff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f48bu, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f48b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f48du, 1u, 0x51ull, 0x0ull);
    {   /* 0087f48d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f48eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f48e MOV EAX,ESP */
    s3_instruction(c, 0x0087f490u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0087f490 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0087f493u, 5u, 0x1597bbull, 0x0ull);
    c->r[3] = 0x1597u;  /* 0087f493 MOV EBX,0x1597 */
    s3_instruction(c, 0x0087f498u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f498 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f499u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f49au, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0087f49a MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0087f49eu, 5u, 0xfff1f362e8ull, 0x0ull);
    {   /* 0087f49e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f4a3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f4a3u);
    s3_instruction(c, 0x0087f4a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f4a3 MOV ECX,EAX */
    TAIL_FN(0087f4a5); return;
}
void fn_0087f4a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f4a5u, 5u, 0xffb86de8e8ull, 0x0ull);
    {   /* 0087f4a5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f4aau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f4aau);
    s3_instruction(c, 0x0087f4aau, 2u, 0x26aull, 0x0ull);
    {   /* 0087f4aa PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f4acu, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 0087f4ac LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0087f4b2u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 0087f4b2 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x0087f4b6u, 5u, 0xffbe421ae8ull, 0x0ull);
    {   /* 0087f4b6 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f4bbu);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x0087f4bbu);
    s3_instruction(c, 0x0087f4bbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f4bb MOV ECX,EAX */
    s3_instruction(c, 0x0087f4bdu, 5u, 0xffba8fe6e8ull, 0x0ull);
    {   /* 0087f4bd CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f4c2u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087f4c2u);
    s3_instruction(c, 0x0087f4c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f4c2 MOV ECX,EAX */
    s3_instruction(c, 0x0087f4c4u, 5u, 0xffbe3f51e8ull, 0x0ull);
    {   /* 0087f4c4 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87f4c9u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087f4c9u);
    s3_instruction(c, 0x0087f4c9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f4c9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f4ccu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f4cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f4cdu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f4cd MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f4d1u, 5u, 0xffb83447e8ull, 0x0ull);
    {   /* 0087f4d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f4d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f4d6u);
    s3_instruction(c, 0x0087f4d6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f4d6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f4d8u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f4d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f4d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f4e1; }  /* 0087f4d9 JGE 0x87f4e1 */
    s3_instruction(c, 0x0087f4dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f4db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f4dcu, 5u, 0x1e0903e8ull, 0x0ull);
    {   /* 0087f4dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f4e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f4e1u);
L_0087f4e1: ;
    s3_instruction(c, 0x0087f4e1u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087f4e1 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f4e4u, 5u, 0x58368ull, 0x0ull);
    {   /* 0087f4e4 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f4e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f4e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f4eau, 5u, 0xfff1f316e8ull, 0x0ull);
    {   /* 0087f4ea CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f4efu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f4efu);
    s3_instruction(c, 0x0087f4efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f4ef MOV ECX,EAX */
    s3_instruction(c, 0x0087f4f1u, 5u, 0xffb86d9ce8ull, 0x0ull);
    {   /* 0087f4f1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f4f6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f4f6u);
    s3_instruction(c, 0x0087f4f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f4f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f4f7u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087f4f7 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f4fau, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0087f4fa MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0087f4feu, 5u, 0xffbe31b0e8ull, 0x0ull);
    {   /* 0087f4fe CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f503u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x0087f503u);
    s3_instruction(c, 0x0087f503u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f503 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f506u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f506 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f507u, 5u, 0xffff000068ull, 0x0ull);
    {   /* 0087f507 PUSH 0xffff0000 */
        uint32_t v_ = 0xffff0000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f50cu, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f50c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f50eu, 1u, 0x51ull, 0x0ull);
    {   /* 0087f50e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f50fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f50f MOV EAX,ESP */
    s3_instruction(c, 0x0087f511u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0087f511 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0087f514u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f514 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f515u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f515 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f516u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0087f516 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0087f51au, 5u, 0xfff1f2e6e8ull, 0x0ull);
    {   /* 0087f51a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f51fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f51fu);
    s3_instruction(c, 0x0087f51fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f51f MOV ECX,EAX */
    s3_instruction(c, 0x0087f521u, 5u, 0xffb86d6ce8ull, 0x0ull);
    {   /* 0087f521 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f526u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f526u);
    s3_instruction(c, 0x0087f526u, 2u, 0x36aull, 0x0ull);
    {   /* 0087f526 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f528u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 0087f528 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0087f52eu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0087f52e MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0087f532u, 5u, 0xffbe419ee8ull, 0x0ull);
    {   /* 0087f532 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f537u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x0087f537u);
    s3_instruction(c, 0x0087f537u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f537 MOV ECX,EAX */
    s3_instruction(c, 0x0087f539u, 5u, 0xffba8f6ae8ull, 0x0ull);
    {   /* 0087f539 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f53eu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087f53eu);
    s3_instruction(c, 0x0087f53eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f53e MOV ECX,EAX */
    s3_instruction(c, 0x0087f540u, 5u, 0xffbe3ed5e8ull, 0x0ull);
    {   /* 0087f540 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87f545u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087f545u);
    s3_instruction(c, 0x0087f545u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f545 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f548u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f548 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f549u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 0087f549 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x0087f54du, 5u, 0xffb833cbe8ull, 0x0ull);
    {   /* 0087f54d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f552u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f552u);
    s3_instruction(c, 0x0087f552u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f552 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f554u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f554 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f555u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f55d; }  /* 0087f555 JGE 0x87f55d */
    s3_instruction(c, 0x0087f557u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f557 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f558u, 5u, 0x1e0887e8ull, 0x0ull);
    {   /* 0087f558 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f55du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f55du);
L_0087f55d: ;
    s3_instruction(c, 0x0087f55du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087f55d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f560u, 2u, 0xc985ull, 0x0ull);
    {   /* 0087f560 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0087f562); return;
}
void fn_0087f562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f562u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f562 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f566u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087f56d; }  /* 0087f566 JE 0x87f56d */
    s3_instruction(c, 0x0087f568u, 5u, 0xffb83938e8ull, 0x0ull);
    {   /* 0087f568 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f56du);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0087f56du);
L_0087f56d: ;
    s3_instruction(c, 0x0087f56du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f56d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f570u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f571u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0087f571 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x87f577u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087f577u);
    s3_instruction(c, 0x0087f577u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f577 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f57au, 1u, 0x57ull, 0x0ull);
    {   /* 0087f57a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f57bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f57b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f57cu, 5u, 0xffb8360be8ull, 0x0ull);
    {   /* 0087f57c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87f581u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087f581u);
    s3_instruction(c, 0x0087f581u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f581 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f583u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f583 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f584u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f584 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f585u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f58d; }  /* 0087f585 JGE 0x87f58d */
    s3_instruction(c, 0x0087f587u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f588u, 5u, 0x1e0857e8ull, 0x0ull);
    {   /* 0087f588 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f58du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f58du);
L_0087f58d: ;
    s3_instruction(c, 0x0087f58du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f58d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f590u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f591u, 5u, 0xff00ff0068ull, 0x0ull);
    {   /* 0087f591 PUSH 0xff00ff00 */
        uint32_t v_ = 0xff00ff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f596u, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f596 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f598u, 1u, 0x51ull, 0x0ull);
    {   /* 0087f598 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f599u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f599 MOV EAX,ESP */
    s3_instruction(c, 0x0087f59bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0087f59b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0087f59eu, 1u, 0x53ull, 0x0ull);
    {   /* 0087f59e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f59fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f59f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f5a0u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0087f5a0 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x0087f5a4u, 5u, 0xfff1f25ce8ull, 0x0ull);
    {   /* 0087f5a4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f5a9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f5a9u);
    s3_instruction(c, 0x0087f5a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f5a9 MOV ECX,EAX */
    s3_instruction(c, 0x0087f5abu, 5u, 0xffb86ce2e8ull, 0x0ull);
    {   /* 0087f5ab CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f5b0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f5b0u);
    s3_instruction(c, 0x0087f5b0u, 2u, 0x46aull, 0x0ull);
    {   /* 0087f5b0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f5b2u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 0087f5b2 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0087f5b8u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0087f5b8 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x0087f5bcu, 5u, 0xffbe4114e8ull, 0x0ull);
    {   /* 0087f5bc CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f5c1u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x0087f5c1u);
    s3_instruction(c, 0x0087f5c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f5c1 MOV ECX,EAX */
    s3_instruction(c, 0x0087f5c3u, 5u, 0xffba8ee0e8ull, 0x0ull);
    {   /* 0087f5c3 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f5c8u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087f5c8u);
    s3_instruction(c, 0x0087f5c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f5c8 MOV ECX,EAX */
    s3_instruction(c, 0x0087f5cau, 5u, 0xffbe3e4be8ull, 0x0ull);
    {   /* 0087f5ca CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87f5cfu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087f5cfu);
    s3_instruction(c, 0x0087f5cfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f5cf LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f5d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f5d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f5d3u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f5d3 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f5d7u, 5u, 0xffb83341e8ull, 0x0ull);
    {   /* 0087f5d7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f5dcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f5dcu);
    s3_instruction(c, 0x0087f5dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f5dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f5deu, 1u, 0x59ull, 0x0ull);
    {   /* 0087f5de POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f5dfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f5e7; }  /* 0087f5df JGE 0x87f5e7 */
    s3_instruction(c, 0x0087f5e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f5e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f5e2u, 5u, 0x1e07fde8ull, 0x0ull);
    {   /* 0087f5e2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f5e7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f5e7u);
L_0087f5e7: ;
    s3_instruction(c, 0x0087f5e7u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087f5e7 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f5eau, 5u, 0x58368ull, 0x0ull);
    {   /* 0087f5ea PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f5efu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f5ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f5f0u, 5u, 0xfff1f210e8ull, 0x0ull);
    {   /* 0087f5f0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f5f5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f5f5u);
    s3_instruction(c, 0x0087f5f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f5f5 MOV ECX,EAX */
    s3_instruction(c, 0x0087f5f7u, 5u, 0xffb86c96e8ull, 0x0ull);
    {   /* 0087f5f7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f5fcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f5fcu);
    s3_instruction(c, 0x0087f5fcu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f5fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f5fdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087f5fd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f600u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0087f600 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0087f604u, 5u, 0xffbe30aae8ull, 0x0ull);
    {   /* 0087f604 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f609u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x0087f609u);
    s3_instruction(c, 0x0087f609u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f609 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f60cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f60c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f60du, 5u, 0xff00ff0068ull, 0x0ull);
    {   /* 0087f60d PUSH 0xff00ff00 */
        uint32_t v_ = 0xff00ff00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f612u, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f612 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f614u, 1u, 0x51ull, 0x0ull);
    {   /* 0087f614 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f615u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f615 MOV EAX,ESP */
    s3_instruction(c, 0x0087f617u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0087f617 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0087f61au, 1u, 0x53ull, 0x0ull);
    {   /* 0087f61a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f61bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f61b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f61cu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 0087f61c MOV byte ptr [EBP + -0x4],0x34 */
    TAIL_FN(0087f620); return;
}
void fn_0087f620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f620u, 5u, 0xfff1f1e0e8ull, 0x0ull);
    {   /* 0087f620 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f625u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f625u);
    s3_instruction(c, 0x0087f625u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f625 MOV ECX,EAX */
    s3_instruction(c, 0x0087f627u, 5u, 0xffb86c66e8ull, 0x0ull);
    {   /* 0087f627 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f62cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f62cu);
    s3_instruction(c, 0x0087f62cu, 2u, 0x56aull, 0x0ull);
    {   /* 0087f62c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f62eu, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 0087f62e LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0087f634u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 0087f634 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x0087f638u, 5u, 0xffbe4098e8ull, 0x0ull);
    {   /* 0087f638 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f63du);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x0087f63du);
    s3_instruction(c, 0x0087f63du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f63d MOV ECX,EAX */
    s3_instruction(c, 0x0087f63fu, 5u, 0xffba8e64e8ull, 0x0ull);
    {   /* 0087f63f CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f644u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087f644u);
    s3_instruction(c, 0x0087f644u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f644 MOV ECX,EAX */
    s3_instruction(c, 0x0087f646u, 5u, 0xffbe3dcfe8ull, 0x0ull);
    {   /* 0087f646 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87f64bu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087f64bu);
    s3_instruction(c, 0x0087f64bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f64b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f64eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f64e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f64fu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0087f64f MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0087f653u, 5u, 0xffb832c5e8ull, 0x0ull);
    {   /* 0087f653 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f658u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f658u);
    s3_instruction(c, 0x0087f658u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f658 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f65au, 1u, 0x59ull, 0x0ull);
    {   /* 0087f65a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f65bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f663; }  /* 0087f65b JGE 0x87f663 */
    s3_instruction(c, 0x0087f65du, 1u, 0x50ull, 0x0ull);
    {   /* 0087f65d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f65eu, 5u, 0x1e0781e8ull, 0x0ull);
    {   /* 0087f65e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f663u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f663u);
L_0087f663: ;
    s3_instruction(c, 0x0087f663u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087f663 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f666u, 2u, 0xc985ull, 0x0ull);
    {   /* 0087f666 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f668u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f668 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f66cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087f673; }  /* 0087f66c JE 0x87f673 */
    s3_instruction(c, 0x0087f66eu, 5u, 0xffb83832e8ull, 0x0ull);
    {   /* 0087f66e CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f673u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0087f673u);
L_0087f673: ;
    s3_instruction(c, 0x0087f673u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f673 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f676u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f677u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0087f677 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x87f67du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087f67du);
    s3_instruction(c, 0x0087f67du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f67d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f680u, 1u, 0x57ull, 0x0ull);
    {   /* 0087f680 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f681u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f681 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f682u, 5u, 0xffb83505e8ull, 0x0ull);
    {   /* 0087f682 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87f687u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087f687u);
    s3_instruction(c, 0x0087f687u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f687 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f689u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f689 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f68au, 1u, 0x59ull, 0x0ull);
    {   /* 0087f68a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f68bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f693; }  /* 0087f68b JGE 0x87f693 */
    s3_instruction(c, 0x0087f68du, 1u, 0x50ull, 0x0ull);
    {   /* 0087f68d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f68eu, 5u, 0x1e0751e8ull, 0x0ull);
    {   /* 0087f68e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f693u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f693u);
L_0087f693: ;
    s3_instruction(c, 0x0087f693u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f693 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f696u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f696 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f697u, 5u, 0xff0000ff68ull, 0x0ull);
    {   /* 0087f697 PUSH 0xff0000ff */
        uint32_t v_ = 0xff0000ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f69cu, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f69c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f69eu, 1u, 0x51ull, 0x0ull);
    {   /* 0087f69e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f69fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f69f MOV EAX,ESP */
    s3_instruction(c, 0x0087f6a1u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0087f6a1 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0087f6a4u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f6a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f6a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f6a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f6a6u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 0087f6a6 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x0087f6aau, 5u, 0xfff1f156e8ull, 0x0ull);
    {   /* 0087f6aa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f6afu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f6afu);
    s3_instruction(c, 0x0087f6afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f6af MOV ECX,EAX */
    s3_instruction(c, 0x0087f6b1u, 5u, 0xffb86bdce8ull, 0x0ull);
    {   /* 0087f6b1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f6b6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f6b6u);
    s3_instruction(c, 0x0087f6b6u, 2u, 0x66aull, 0x0ull);
    {   /* 0087f6b6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f6b8u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 0087f6b8 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0087f6beu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 0087f6be MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x0087f6c2u, 5u, 0xffbe400ee8ull, 0x0ull);
    {   /* 0087f6c2 CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f6c7u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x0087f6c7u);
    s3_instruction(c, 0x0087f6c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f6c7 MOV ECX,EAX */
    s3_instruction(c, 0x0087f6c9u, 5u, 0xffba8ddae8ull, 0x0ull);
    {   /* 0087f6c9 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f6ceu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087f6ceu);
    s3_instruction(c, 0x0087f6ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f6ce MOV ECX,EAX */
    s3_instruction(c, 0x0087f6d0u, 5u, 0xffbe3d45e8ull, 0x0ull);
    {   /* 0087f6d0 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87f6d5u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087f6d5u);
    s3_instruction(c, 0x0087f6d5u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f6d5 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f6d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f6d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f6d9u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f6d9 MOV byte ptr [EBP + -0x4],0x22 */
    TAIL_FN(0087f6dd); return;
}
void fn_0087f6dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f6ddu, 5u, 0xffb8323be8ull, 0x0ull);
    {   /* 0087f6dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f6e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f6e2u);
    s3_instruction(c, 0x0087f6e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f6e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f6e4u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f6e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f6e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f6ed; }  /* 0087f6e5 JGE 0x87f6ed */
    s3_instruction(c, 0x0087f6e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f6e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f6e8u, 5u, 0x1e06f7e8ull, 0x0ull);
    {   /* 0087f6e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f6edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f6edu);
L_0087f6ed: ;
    s3_instruction(c, 0x0087f6edu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087f6ed LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f6f0u, 5u, 0x58368ull, 0x0ull);
    {   /* 0087f6f0 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f6f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f6f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f6f6u, 5u, 0xfff1f10ae8ull, 0x0ull);
    {   /* 0087f6f6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f6fbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f6fbu);
    s3_instruction(c, 0x0087f6fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f6fb MOV ECX,EAX */
    s3_instruction(c, 0x0087f6fdu, 5u, 0xffb86b90e8ull, 0x0ull);
    {   /* 0087f6fd CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f702u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f702u);
    s3_instruction(c, 0x0087f702u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f703u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087f703 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f706u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0087f706 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x0087f70au, 5u, 0xffbe2fa4e8ull, 0x0ull);
    {   /* 0087f70a CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f70fu);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x0087f70fu);
    s3_instruction(c, 0x0087f70fu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f70f LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f712u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f712 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f713u, 5u, 0xff0000ff68ull, 0x0ull);
    {   /* 0087f713 PUSH 0xff0000ff */
        uint32_t v_ = 0xff0000ffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f718u, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f718 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f71au, 1u, 0x51ull, 0x0ull);
    {   /* 0087f71a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f71bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f71b MOV EAX,ESP */
    s3_instruction(c, 0x0087f71du, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0087f71d MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0087f720u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f720 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f721u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f721 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f722u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 0087f722 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0087f726u, 5u, 0xfff1f0dae8ull, 0x0ull);
    {   /* 0087f726 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f72bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f72bu);
    s3_instruction(c, 0x0087f72bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f72b MOV ECX,EAX */
    s3_instruction(c, 0x0087f72du, 5u, 0xffb86b60e8ull, 0x0ull);
    {   /* 0087f72d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f732u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f732u);
    s3_instruction(c, 0x0087f732u, 2u, 0x76aull, 0x0ull);
    {   /* 0087f732 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f734u, 6u, 0x5fc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5fcu);  /* 0087f734 LEA ECX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x0087f73au, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 0087f73a MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x0087f73eu, 5u, 0xffbe3f92e8ull, 0x0ull);
    {   /* 0087f73e CALL 0x4636d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f743u);
        recomp_call(c, 0x4636d5u);
    }
    s3_verify_return(c, 0x0087f743u);
    s3_instruction(c, 0x0087f743u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f743 MOV ECX,EAX */
    s3_instruction(c, 0x0087f745u, 5u, 0xffba8d5ee8ull, 0x0ull);
    {   /* 0087f745 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f74au);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087f74au);
    s3_instruction(c, 0x0087f74au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f74a MOV ECX,EAX */
    s3_instruction(c, 0x0087f74cu, 5u, 0xffbe3cc9e8ull, 0x0ull);
    {   /* 0087f74c CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87f751u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087f751u);
    s3_instruction(c, 0x0087f751u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f751 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f754u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f754 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f755u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 0087f755 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x0087f759u, 5u, 0xffb831bfe8ull, 0x0ull);
    {   /* 0087f759 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f75eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f75eu);
    s3_instruction(c, 0x0087f75eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f75e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f760u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f760 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f761u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f769; }  /* 0087f761 JGE 0x87f769 */
    s3_instruction(c, 0x0087f763u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f764u, 5u, 0x1e067be8ull, 0x0ull);
    {   /* 0087f764 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f769u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f769u);
L_0087f769: ;
    s3_instruction(c, 0x0087f769u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087f769 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f76cu, 2u, 0xc985ull, 0x0ull);
    {   /* 0087f76c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f76eu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f76e MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f772u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087f779; }  /* 0087f772 JE 0x87f779 */
    s3_instruction(c, 0x0087f774u, 5u, 0xffb8372ce8ull, 0x0ull);
    {   /* 0087f774 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f779u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0087f779u);
L_0087f779: ;
    s3_instruction(c, 0x0087f779u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087f779 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f77cu, 5u, 0x58268ull, 0x0ull);
    {   /* 0087f77c PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f781u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f782u, 5u, 0xfff1f07ee8ull, 0x0ull);
    {   /* 0087f782 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f787u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f787u);
    s3_instruction(c, 0x0087f787u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f787 MOV ECX,EAX */
    s3_instruction(c, 0x0087f789u, 5u, 0xffb86ae8e8ull, 0x0ull);
    {   /* 0087f789 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f78eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087f78eu);
    s3_instruction(c, 0x0087f78eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087f78e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087f790u, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 0087f790 LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x0087f796u, 2u, 0x6aull, 0x0ull);
    {   /* 0087f796 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f798u, 1u, 0x51ull, 0x0ull);
    {   /* 0087f798 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f799u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0087f79a); return;
}
void fn_0087f79a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f79au, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 0087f79a MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x0087f79eu, 5u, 0xffbe3ecde8ull, 0x0ull);
    {   /* 0087f79e CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f7a3u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0087f7a3u);
    s3_instruction(c, 0x0087f7a3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087f7a3 ADD ESP,0xc */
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
    s3_instruction(c, 0x0087f7a6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0087f7a6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f7a9u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f7a9 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f7adu, 5u, 0xffb82eace8ull, 0x0ull);
    {   /* 0087f7ad CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x87f7b2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0087f7b2u);
    s3_instruction(c, 0x0087f7b2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087f7b2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f7b5u, 5u, 0x58268ull, 0x0ull);
    {   /* 0087f7b5 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f7bau, 1u, 0x50ull, 0x0ull);
    {   /* 0087f7ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f7bbu, 5u, 0xfff1f045e8ull, 0x0ull);
    {   /* 0087f7bb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f7c0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f7c0u);
    s3_instruction(c, 0x0087f7c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f7c0 MOV ECX,EAX */
    s3_instruction(c, 0x0087f7c2u, 5u, 0xffb86aafe8ull, 0x0ull);
    {   /* 0087f7c2 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f7c7u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087f7c7u);
    s3_instruction(c, 0x0087f7c7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087f7c7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087f7c9u, 6u, 0x5f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f0u);  /* 0087f7c9 LEA ECX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x0087f7cfu, 2u, 0x6aull, 0x0ull);
    {   /* 0087f7cf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f7d1u, 1u, 0x51ull, 0x0ull);
    {   /* 0087f7d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f7d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f7d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f7d3u, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 0087f7d3 MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x0087f7d7u, 5u, 0xffbe3e94e8ull, 0x0ull);
    {   /* 0087f7d7 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f7dcu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0087f7dcu);
    s3_instruction(c, 0x0087f7dcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087f7dc ADD ESP,0xc */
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
    s3_instruction(c, 0x0087f7dfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0087f7df LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f7e2u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f7e2 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f7e6u, 5u, 0xffb82e73e8ull, 0x0ull);
    {   /* 0087f7e6 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x87f7ebu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0087f7ebu);
    s3_instruction(c, 0x0087f7ebu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087f7eb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f7eeu, 5u, 0x58268ull, 0x0ull);
    {   /* 0087f7ee PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f7f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f7f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f7f4u, 5u, 0xfff1f00ce8ull, 0x0ull);
    {   /* 0087f7f4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f7f9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f7f9u);
    s3_instruction(c, 0x0087f7f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f7f9 MOV ECX,EAX */
    s3_instruction(c, 0x0087f7fbu, 5u, 0xffb86a76e8ull, 0x0ull);
    {   /* 0087f7fb CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f800u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087f800u);
    s3_instruction(c, 0x0087f800u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087f800 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087f802u, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 0087f802 LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x0087f808u, 2u, 0x6aull, 0x0ull);
    {   /* 0087f808 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f80au, 1u, 0x51ull, 0x0ull);
    {   /* 0087f80a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f80bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f80b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f80cu, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 0087f80c MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x0087f810u, 5u, 0xffbe3e5be8ull, 0x0ull);
    {   /* 0087f810 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f815u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0087f815u);
    s3_instruction(c, 0x0087f815u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087f815 ADD ESP,0xc */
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
    s3_instruction(c, 0x0087f818u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0087f818 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f81bu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f81b MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f81fu, 5u, 0xffb82e3ae8ull, 0x0ull);
    {   /* 0087f81f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x87f824u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0087f824u);
    s3_instruction(c, 0x0087f824u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087f824 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f827u, 5u, 0x58268ull, 0x0ull);
    {   /* 0087f827 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f82cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f82du, 5u, 0xfff1efd3e8ull, 0x0ull);
    {   /* 0087f82d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f832u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f832u);
    s3_instruction(c, 0x0087f832u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f832 MOV ECX,EAX */
    s3_instruction(c, 0x0087f834u, 5u, 0xffb86a3de8ull, 0x0ull);
    {   /* 0087f834 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f839u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0087f839u);
    s3_instruction(c, 0x0087f839u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0087f839 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0087f83bu, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 0087f83b LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x0087f841u, 2u, 0x6aull, 0x0ull);
    {   /* 0087f841 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f843u, 1u, 0x51ull, 0x0ull);
    {   /* 0087f843 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f844u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f844 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f845u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0087f845 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0087f849u, 5u, 0xffbe3e22e8ull, 0x0ull);
    {   /* 0087f849 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f84eu);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x0087f84eu);
    s3_instruction(c, 0x0087f84eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0087f84e ADD ESP,0xc */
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
    s3_instruction(c, 0x0087f851u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0087f851 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f854u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f854 MOV byte ptr [EBP + -0x4],0x22 */
    TAIL_FN(0087f858); return;
}
void fn_0087f858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f858u, 5u, 0xffb82e01e8ull, 0x0ull);
    {   /* 0087f858 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x87f85du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0087f85du);
    s3_instruction(c, 0x0087f85du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f85d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f860u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f861u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0087f861 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x87f867u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087f867u);
    s3_instruction(c, 0x0087f867u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f867 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f86au, 1u, 0x57ull, 0x0ull);
    {   /* 0087f86a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f86bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f86b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f86cu, 5u, 0xffb8331be8ull, 0x0ull);
    {   /* 0087f86c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87f871u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087f871u);
    s3_instruction(c, 0x0087f871u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f871 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f872u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f872 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f873u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f873 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f875u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f87d; }  /* 0087f875 JGE 0x87f87d */
    s3_instruction(c, 0x0087f877u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f877 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f878u, 5u, 0x1e0567e8ull, 0x0ull);
    {   /* 0087f878 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f87du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f87du);
L_0087f87d: ;
    s3_instruction(c, 0x0087f87du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f87d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f880u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f881u, 5u, 0xff66666668ull, 0x0ull);
    {   /* 0087f881 PUSH 0xff666666 */
        uint32_t v_ = 0xff666666u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f886u, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f886 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f888u, 1u, 0x51ull, 0x0ull);
    {   /* 0087f888 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f889u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f889 MOV EAX,ESP */
    s3_instruction(c, 0x0087f88bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0087f88b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0087f88eu, 1u, 0x53ull, 0x0ull);
    {   /* 0087f88e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f88fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f88f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f890u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0087f890 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x0087f894u, 5u, 0xfff1ef6ce8ull, 0x0ull);
    {   /* 0087f894 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f899u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f899u);
    s3_instruction(c, 0x0087f899u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f899 MOV ECX,EAX */
    s3_instruction(c, 0x0087f89bu, 5u, 0xffb869f2e8ull, 0x0ull);
    {   /* 0087f89b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f8a0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f8a0u);
    s3_instruction(c, 0x0087f8a0u, 6u, 0x5ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ecu);  /* 0087f8a0 LEA ECX,dword ptr [ESI + 0x5ec] */
    s3_instruction(c, 0x0087f8a6u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0087f8a6 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x0087f8aau, 5u, 0xffba8bf9e8ull, 0x0ull);
    {   /* 0087f8aa CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f8afu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087f8afu);
    s3_instruction(c, 0x0087f8afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f8af MOV ECX,EAX */
    s3_instruction(c, 0x0087f8b1u, 5u, 0xffbe3b64e8ull, 0x0ull);
    {   /* 0087f8b1 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87f8b6u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087f8b6u);
    s3_instruction(c, 0x0087f8b6u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f8b6 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f8b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f8b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f8bau, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f8ba MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f8beu, 5u, 0xffb8305ae8ull, 0x0ull);
    {   /* 0087f8be CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f8c3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f8c3u);
    s3_instruction(c, 0x0087f8c3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f8c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f8c5u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f8c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f8c6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f8ce; }  /* 0087f8c6 JGE 0x87f8ce */
    s3_instruction(c, 0x0087f8c8u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f8c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f8c9u, 5u, 0x1e0516e8ull, 0x0ull);
    {   /* 0087f8c9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f8ceu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f8ceu);
L_0087f8ce: ;
    s3_instruction(c, 0x0087f8ceu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0087f8ce LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f8d1u, 5u, 0x58368ull, 0x0ull);
    {   /* 0087f8d1 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f8d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f8d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f8d7u, 5u, 0xfff1ef29e8ull, 0x0ull);
    {   /* 0087f8d7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f8dcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f8dcu);
    s3_instruction(c, 0x0087f8dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f8dc MOV ECX,EAX */
    s3_instruction(c, 0x0087f8deu, 5u, 0xffb869afe8ull, 0x0ull);
    {   /* 0087f8de CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f8e3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f8e3u);
    s3_instruction(c, 0x0087f8e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f8e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f8e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0087f8e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f8e7u, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 0087f8e7 MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x0087f8ebu, 5u, 0xffbe2dc3e8ull, 0x0ull);
    {   /* 0087f8eb CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f8f0u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x0087f8f0u);
    s3_instruction(c, 0x0087f8f0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f8f0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f8f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f8f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f8f4u, 5u, 0xff66666668ull, 0x0ull);
    {   /* 0087f8f4 PUSH 0xff666666 */
        uint32_t v_ = 0xff666666u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f8f9u, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f8f9 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f8fbu, 1u, 0x51ull, 0x0ull);
    {   /* 0087f8fb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f8fcu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f8fc MOV EAX,ESP */
    s3_instruction(c, 0x0087f8feu, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 0087f8fe MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x0087f901u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f901 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f902u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f902 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f903u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 0087f903 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x0087f907u, 5u, 0xfff1eef9e8ull, 0x0ull);
    {   /* 0087f907 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f90cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f90cu);
    s3_instruction(c, 0x0087f90cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f90c MOV ECX,EAX */
    s3_instruction(c, 0x0087f90eu, 5u, 0xffb8697fe8ull, 0x0ull);
    {   /* 0087f90e CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f913u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f913u);
    TAIL_FN(0087f913); return;
}
void fn_0087f913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f913u, 6u, 0x5f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f0u);  /* 0087f913 LEA ECX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x0087f919u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 0087f919 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x0087f91du, 5u, 0xffba8b86e8ull, 0x0ull);
    {   /* 0087f91d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f922u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087f922u);
    s3_instruction(c, 0x0087f922u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f922 MOV ECX,EAX */
    s3_instruction(c, 0x0087f924u, 5u, 0xffbe3af1e8ull, 0x0ull);
    {   /* 0087f924 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87f929u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087f929u);
    s3_instruction(c, 0x0087f929u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f929 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f92cu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f92c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f92du, 4u, 0x41fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x41u));  /* 0087f92d MOV byte ptr [EBP + -0x4],0x41 */
    s3_instruction(c, 0x0087f931u, 5u, 0xffb82fe7e8ull, 0x0ull);
    {   /* 0087f931 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f936u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f936u);
    s3_instruction(c, 0x0087f936u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f936 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f938u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f938 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f939u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f941; }  /* 0087f939 JGE 0x87f941 */
    s3_instruction(c, 0x0087f93bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f93b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f93cu, 5u, 0x1e04a3e8ull, 0x0ull);
    {   /* 0087f93c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f941u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f941u);
L_0087f941: ;
    s3_instruction(c, 0x0087f941u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0087f941 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0087f944u, 2u, 0xc985ull, 0x0ull);
    {   /* 0087f944 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f946u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f946 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f94au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087f951; }  /* 0087f94a JE 0x87f951 */
    s3_instruction(c, 0x0087f94cu, 5u, 0xffb83554e8ull, 0x0ull);
    {   /* 0087f94c CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f951u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0087f951u);
L_0087f951: ;
    s3_instruction(c, 0x0087f951u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f951 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f954u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f955u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0087f955 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x87f95bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087f95bu);
    s3_instruction(c, 0x0087f95bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f95b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f95eu, 1u, 0x57ull, 0x0ull);
    {   /* 0087f95e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f95fu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f95f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f960u, 5u, 0xffb83227e8ull, 0x0ull);
    {   /* 0087f960 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x87f965u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0087f965u);
    s3_instruction(c, 0x0087f965u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f965 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f967u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f967 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f968u, 1u, 0x59ull, 0x0ull);
    {   /* 0087f968 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f969u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f971; }  /* 0087f969 JGE 0x87f971 */
    s3_instruction(c, 0x0087f96bu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f96b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f96cu, 5u, 0x1e0473e8ull, 0x0ull);
    {   /* 0087f96c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f971u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f971u);
L_0087f971: ;
    s3_instruction(c, 0x0087f971u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f971 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f974u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f975u, 5u, 0xff000000bfull, 0x0ull);
    c->r[7] = 0xff000000u;  /* 0087f975 MOV EDI,0xff000000 */
    s3_instruction(c, 0x0087f97au, 1u, 0x57ull, 0x0ull);
    {   /* 0087f97a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f97bu, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f97b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f97du, 1u, 0x51ull, 0x0ull);
    {   /* 0087f97d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f97eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f97e MOV EAX,ESP */
    s3_instruction(c, 0x0087f980u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0087f980 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0087f983u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f983 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f984u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f985u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 0087f985 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x0087f989u, 5u, 0xfff1ee77e8ull, 0x0ull);
    {   /* 0087f989 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f98eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f98eu);
    s3_instruction(c, 0x0087f98eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f98e MOV ECX,EAX */
    s3_instruction(c, 0x0087f990u, 5u, 0xffb868fde8ull, 0x0ull);
    {   /* 0087f990 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f995u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f995u);
    s3_instruction(c, 0x0087f995u, 6u, 0x5f48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f4u);  /* 0087f995 LEA ECX,dword ptr [ESI + 0x5f4] */
    s3_instruction(c, 0x0087f99bu, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 0087f99b MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x0087f99fu, 5u, 0xffba8b04e8ull, 0x0ull);
    {   /* 0087f99f CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f9a4u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087f9a4u);
    s3_instruction(c, 0x0087f9a4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f9a4 MOV ECX,EAX */
    s3_instruction(c, 0x0087f9a6u, 5u, 0xffbe3a6fe8ull, 0x0ull);
    {   /* 0087f9a6 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87f9abu);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087f9abu);
    s3_instruction(c, 0x0087f9abu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0087f9ab LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0087f9aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f9ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9afu, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087f9af MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087f9b3u, 5u, 0xffb82f65e8ull, 0x0ull);
    {   /* 0087f9b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87f9b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087f9b8u);
    s3_instruction(c, 0x0087f9b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087f9b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087f9bau, 1u, 0x59ull, 0x0ull);
    {   /* 0087f9ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087f9bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087f9c3; }  /* 0087f9bb JGE 0x87f9c3 */
    s3_instruction(c, 0x0087f9bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f9bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9beu, 5u, 0x1e0421e8ull, 0x0ull);
    {   /* 0087f9be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f9c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087f9c3u);
L_0087f9c3: ;
    s3_instruction(c, 0x0087f9c3u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0087f9c3 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0087f9c6u, 5u, 0x58368ull, 0x0ull);
    {   /* 0087f9c6 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0087f9cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9ccu, 5u, 0xfff1ee34e8ull, 0x0ull);
    {   /* 0087f9cc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f9d1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f9d1u);
    s3_instruction(c, 0x0087f9d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f9d1 MOV ECX,EAX */
    TAIL_FN(0087f9d3); return;
}
void fn_0087f9d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087f9d3u, 5u, 0xffb868bae8ull, 0x0ull);
    {   /* 0087f9d3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f9d8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087f9d8u);
    s3_instruction(c, 0x0087f9d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f9d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9d9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0087f9d9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0087f9dcu, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 0087f9dc MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x0087f9e0u, 5u, 0xffbe2ccee8ull, 0x0ull);
    {   /* 0087f9e0 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f9e5u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x0087f9e5u);
    s3_instruction(c, 0x0087f9e5u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0087f9e5 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0087f9e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f9e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9e9u, 1u, 0x57ull, 0x0ull);
    {   /* 0087f9e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9eau, 2u, 0xc6aull, 0x0ull);
    {   /* 0087f9ea PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9ecu, 1u, 0x51ull, 0x0ull);
    {   /* 0087f9ec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9edu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0087f9ed MOV EAX,ESP */
    s3_instruction(c, 0x0087f9efu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0087f9ef MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0087f9f2u, 1u, 0x53ull, 0x0ull);
    {   /* 0087f9f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9f3u, 1u, 0x50ull, 0x0ull);
    {   /* 0087f9f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087f9f4u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 0087f9f4 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0087f9f8u, 5u, 0xfff1ee08e8ull, 0x0ull);
    {   /* 0087f9f8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x87f9fdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0087f9fdu);
    s3_instruction(c, 0x0087f9fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087f9fd MOV ECX,EAX */
    s3_instruction(c, 0x0087f9ffu, 5u, 0xffb8688ee8ull, 0x0ull);
    {   /* 0087f9ff CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fa04u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0087fa04u);
    s3_instruction(c, 0x0087fa04u, 6u, 0x5f88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f8u);  /* 0087fa04 LEA ECX,dword ptr [ESI + 0x5f8] */
    s3_instruction(c, 0x0087fa0au, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 0087fa0a MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x0087fa0eu, 5u, 0xffba8a95e8ull, 0x0ull);
    {   /* 0087fa0e CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fa13u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0087fa13u);
    s3_instruction(c, 0x0087fa13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087fa13 MOV ECX,EAX */
    s3_instruction(c, 0x0087fa15u, 5u, 0xffbe3a00e8ull, 0x0ull);
    {   /* 0087fa15 CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x87fa1au);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x0087fa1au);
    s3_instruction(c, 0x0087fa1au, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0087fa1a LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0087fa1du, 1u, 0x50ull, 0x0ull);
    {   /* 0087fa1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa1eu, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 0087fa1e MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x0087fa22u, 5u, 0xffb82ef6e8ull, 0x0ull);
    {   /* 0087fa22 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x87fa27u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0087fa27u);
    s3_instruction(c, 0x0087fa27u, 2u, 0xff33ull, 0x0ull);
    {   /* 0087fa27 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fa29u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087fa29 CMP EAX,EDI */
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
    s3_instruction(c, 0x0087fa2bu, 1u, 0x59ull, 0x0ull);
    {   /* 0087fa2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0087fa2cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0087fa34; }  /* 0087fa2c JGE 0x87fa34 */
    s3_instruction(c, 0x0087fa2eu, 1u, 0x50ull, 0x0ull);
    {   /* 0087fa2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa2fu, 5u, 0x1e03b0e8ull, 0x0ull);
    {   /* 0087fa2f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fa34u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0087fa34u);
L_0087fa34: ;
    s3_instruction(c, 0x0087fa34u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 0087fa34 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0087fa37u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0087fa37 CMP ECX,EDI */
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
    s3_instruction(c, 0x0087fa39u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087fa39 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087fa3du, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fa47; }  /* 0087fa3d JE 0x87fa47 */
    s3_instruction(c, 0x0087fa3fu, 5u, 0xffb83461e8ull, 0x0ull);
    {   /* 0087fa3f CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fa44u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0087fa44u);
    s3_instruction(c, 0x0087fa44u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0087fa44 MOV dword ptr [EBP + -0x24],EDI */
L_0087fa47: ;
    s3_instruction(c, 0x0087fa47u, 2u, 0x746aull, 0x0ull);
    {   /* 0087fa47 PUSH 0x74 */
        uint32_t v_ = 0x74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa49u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0087fa49 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0087fa4eu, 5u, 0xffb83612e8ull, 0x0ull);
    {   /* 0087fa4e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fa53u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0087fa53u);
    s3_instruction(c, 0x0087fa53u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0087fa53 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0087fa56u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087fa56 CMP EAX,EDI */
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
    s3_instruction(c, 0x0087fa58u, 4u, 0x49fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x49u));  /* 0087fa58 MOV byte ptr [EBP + -0x4],0x49 */
    s3_instruction(c, 0x0087fa5cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fa67; }  /* 0087fa5c JE 0x87fa67 */
    s3_instruction(c, 0x0087fa5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0087fa5e MOV ECX,EAX */
    s3_instruction(c, 0x0087fa60u, 5u, 0xffc5726ee8ull, 0x0ull);
    {   /* 0087fa60 CALL 0x4d6cd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fa65u);
        recomp_call(c, 0x4d6cd3u);
    }
    s3_verify_return(c, 0x0087fa65u);
    s3_instruction(c, 0x0087fa65u, 2u, 0x2ebull, 0x0ull);
    goto L_0087fa69;  /* 0087fa65 JMP 0x87fa69 */
L_0087fa67: ;
    s3_instruction(c, 0x0087fa67u, 2u, 0xc033ull, 0x0ull);
    {   /* 0087fa67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0087fa69: ;
    s3_instruction(c, 0x0087fa69u, 1u, 0x50ull, 0x0ull);
    {   /* 0087fa69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa6au, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 0087fa6a LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x0087fa70u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 0087fa70 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0087fa74u, 5u, 0xffba8b1ee8ull, 0x0ull);
    {   /* 0087fa74 CALL 0x428597 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fa79u);
        recomp_call(c, 0x428597u);
    }
    s3_verify_return(c, 0x0087fa79u);
    s3_instruction(c, 0x0087fa79u, 6u, 0x5bc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5bcu));  /* 0087fa79 MOV ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0087fa7fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0087fa7f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0087fa81u, 1u, 0x57ull, 0x0ull);
    {   /* 0087fa81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa82u, 5u, 0x13568ull, 0x0ull);
    {   /* 0087fa82 PUSH 0x135 */
        uint32_t v_ = 0x135u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa87u, 2u, 0x326aull, 0x0ull);
    {   /* 0087fa87 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa89u, 5u, 0xe168ull, 0x0ull);
    {   /* 0087fa89 PUSH 0xe1 */
        uint32_t v_ = 0xe1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa8eu, 2u, 0x36aull, 0x0ull);
    {   /* 0087fa8e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa90u, 2u, 0x16aull, 0x0ull);
    {   /* 0087fa90 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0087fa92); return;
}
void fn_0087fa92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087fa92u, 5u, 0x7d168ull, 0x0ull);
    {   /* 0087fa92 PUSH 0x7d1 */
        uint32_t v_ = 0x7d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa97u, 1u, 0x56ull, 0x0ull);
    {   /* 0087fa97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fa98u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0087fa98 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87fa9bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087fa9bu);
    s3_instruction(c, 0x0087fa9bu, 6u, 0x5bc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5bcu));  /* 0087fa9b MOV EAX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0087faa1u, 7u, 0xd73440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xd7u));  /* 0087faa1 MOV dword ptr [EAX + 0x34],0xd7 */
    s3_instruction(c, 0x0087faa8u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 0087faa8 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0087faaeu, 2u, 0xc73bull, 0x0ull);
    {   /* 0087faae CMP EAX,EDI */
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
    s3_instruction(c, 0x0087fab0u, 2u, 0xe7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0087fac0; }  /* 0087fab0 JL 0x87fac0 */
    s3_instruction(c, 0x0087fab2u, 3u, 0x2f883ull, 0x0ull);
    {   /* 0087fab2 CMP EAX,0x2 */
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
    s3_instruction(c, 0x0087fab5u, 2u, 0x97full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0087fac0; }  /* 0087fab5 JG 0x87fac0 */
    s3_instruction(c, 0x0087fab7u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 0087fab7 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0087fabdu, 1u, 0x50ull, 0x0ull);
    {   /* 0087fabd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fabeu, 2u, 0x1debull, 0x0ull);
    goto L_0087fadd;  /* 0087fabe JMP 0x87fadd */
L_0087fac0: ;
    s3_instruction(c, 0x0087fac0u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 0087fac0 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0087fac6u, 2u, 0x16aull, 0x0ull);
    {   /* 0087fac6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fac8u, 5u, 0xffc5e9d4e8ull, 0x0ull);
    {   /* 0087fac8 CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x87facdu);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x0087facdu);
    s3_instruction(c, 0x0087facdu, 7u, 0xff000005c4be83ull, 0x0ull);
    {   /* 0087facd CMP dword ptr [ESI + 0x5c4],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x5c4u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fad4u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fae2; }  /* 0087fad4 JNE 0x87fae2 */
    s3_instruction(c, 0x0087fad6u, 6u, 0x5b48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5b4u));  /* 0087fad6 MOV ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0087fadcu, 1u, 0x57ull, 0x0ull);
    {   /* 0087fadc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0087fadd: ;
    s3_instruction(c, 0x0087faddu, 5u, 0xffc5e9bfe8ull, 0x0ull);
    {   /* 0087fadd CALL 0x4de4a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fae2u);
        recomp_call(c, 0x4de4a1u);
    }
    s3_verify_return(c, 0x0087fae2u);
L_0087fae2: ;
    s3_instruction(c, 0x0087fae2u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0087fae2 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0087fae7u, 2u, 0xff6aull, 0x0ull);
    {   /* 0087fae7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fae9u, 6u, 0x37e0888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x37e0u);  /* 0087fae9 LEA ECX,dword ptr [EAX + 0x37e0] */
    s3_instruction(c, 0x0087faefu, 5u, 0xfff8224de8ull, 0x0ull);
    {   /* 0087faef CALL 0x801d41 */
        c->r[4] -= 4; wr32(c->r[4], 0x87faf4u);
        recomp_call(c, 0x801d41u);
    }
    s3_verify_return(c, 0x0087faf4u);
    s3_instruction(c, 0x0087faf4u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0087faf4 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0087faf6u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0087faf6 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0087faf9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0087faf9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0087fafbu, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0087fafb MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0087faffu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fb07; }  /* 0087faff JE 0x87fb07 */
    s3_instruction(c, 0x0087fb01u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087fb01 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087fb03u, 1u, 0x50ull, 0x0ull);
    {   /* 0087fb03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb04u, 3u, 0x851ffull, 0x0ull);
    {   /* 0087fb04 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87fb07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087fb07u);
L_0087fb07: ;
    s3_instruction(c, 0x0087fb07u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 0087fb07 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0087fb0au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0087fb0a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fb0eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0087fb0e CMP EAX,EDI */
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
    s3_instruction(c, 0x0087fb10u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fb18; }  /* 0087fb10 JE 0x87fb18 */
    s3_instruction(c, 0x0087fb12u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0087fb12 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0087fb14u, 1u, 0x50ull, 0x0ull);
    {   /* 0087fb14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb15u, 3u, 0x851ffull, 0x0ull);
    {   /* 0087fb15 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x87fb18u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087fb18u);
L_0087fb18: ;
    s3_instruction(c, 0x0087fb18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0087fb18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0087fb1bu, 6u, 0xffffff44a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff44u);  /* 0087fb1b LEA ESP,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x0087fb21u, 1u, 0x5full, 0x0ull);
    {   /* 0087fb21 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087fb22u, 1u, 0x5eull, 0x0ull);
    {   /* 0087fb22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087fb23u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0087fb23 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0087fb2au, 1u, 0x5bull, 0x0ull);
    {   /* 0087fb2a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0087fb2bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0087fb2b LEAVE */
    s3_instruction(c, 0x0087fb2cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087fb2c RET 0x4 */
}
void fn_0087fb2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087fb2fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0087fb2f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0087fb33u, 5u, 0x7d02dull, 0x0ull);
    {   /* 0087fb33 SUB EAX,0x7d0 */
        uint32_t a_ = c->r[0], b_ = 0x7d0u;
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
    s3_instruction(c, 0x0087fb38u, 1u, 0x56ull, 0x0ull);
    {   /* 0087fb38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb39u, 1u, 0x57ull, 0x0ull);
    {   /* 0087fb39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb3au, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 0087fb3a MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0087fb3eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087fb3e MOV ESI,ECX */
    s3_instruction(c, 0x0087fb40u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fb71; }  /* 0087fb40 JE 0x87fb71 */
    s3_instruction(c, 0x0087fb42u, 1u, 0x48ull, 0x0ull);
    {   /* 0087fb42 DEC EAX */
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
    s3_instruction(c, 0x0087fb43u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fb5c; }  /* 0087fb43 JNE 0x87fb5c */
    s3_instruction(c, 0x0087fb45u, 6u, 0x12cff81ull, 0x0ull);
    {   /* 0087fb45 CMP EDI,0x12c */
        uint32_t a_ = c->r[7], b_ = 0x12cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fb4bu, 2u, 0xf72ull, 0x0ull);
    if (c->eflags_cf) { goto L_0087fb5c; }  /* 0087fb4b JB 0x87fb5c */
    s3_instruction(c, 0x0087fb4du, 6u, 0x130ff81ull, 0x0ull);
    {   /* 0087fb4d CMP EDI,0x130 */
        uint32_t a_ = c->r[7], b_ = 0x130u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fb53u, 2u, 0x777ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0087fb5c; }  /* 0087fb53 JA 0x87fb5c */
    s3_instruction(c, 0x0087fb55u, 2u, 0x6aull, 0x0ull);
    {   /* 0087fb55 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb57u, 5u, 0x16096de8ull, 0x0ull);
    {   /* 0087fb57 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fb5cu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0087fb5cu);
L_0087fb5c: ;
    s3_instruction(c, 0x0087fb5cu, 3u, 0x64ff83ull, 0x0ull);
    {   /* 0087fb5c CMP EDI,0x64 */
        uint32_t a_ = c->r[7], b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fb5fu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fb6c; }  /* 0087fb5f JNE 0x87fb6c */
    s3_instruction(c, 0x0087fb61u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 0087fb61 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb65u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0087fb65 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0087fb67u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fb67 MOV ECX,ESI */
    s3_instruction(c, 0x0087fb69u, 3u, 0x2050ffull, 0x0ull);
    {   /* 0087fb69 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x87fb6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0087fb6cu);
L_0087fb6c: ;
    s3_instruction(c, 0x0087fb6cu, 1u, 0x5full, 0x0ull);
    {   /* 0087fb6c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087fb6du, 1u, 0x5eull, 0x0ull);
    {   /* 0087fb6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087fb6eu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0087fb6e RET 0xc */
L_0087fb71: ;
    s3_instruction(c, 0x0087fb71u, 6u, 0x1f4ff81ull, 0x0ull);
    {   /* 0087fb71 CMP EDI,0x1f4 */
        uint32_t a_ = c->r[7], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fb77u, 2u, 0xe375ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0087fb5c; }  /* 0087fb77 JNE 0x87fb5c */
    s3_instruction(c, 0x0087fb79u, 4u, 0x142474ffull, 0x0ull);
    {   /* 0087fb79 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fb7du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fb7d MOV ECX,ESI */
    s3_instruction(c, 0x0087fb7fu, 5u, 0x1cbe8ull, 0x0ull);
    {   /* 0087fb7f CALL 0x87fd4f */
        c->r[4] -= 4; wr32(c->r[4], 0x87fb84u);
        CALL_FN(0087fd4f);
    }
    s3_verify_return(c, 0x0087fb84u);
    s3_instruction(c, 0x0087fb84u, 2u, 0xe6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0087fb6c;  /* 0087fb84 JMP 0x87fb6c */
}
void fn_0087fd4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0087fd4fu, 1u, 0x56ull, 0x0ull);
    {   /* 0087fd4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fd50u, 1u, 0x57ull, 0x0ull);
    {   /* 0087fd50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fd51u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0087fd51 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0087fd55u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0087fd55 MOV ESI,ECX */
    s3_instruction(c, 0x0087fd57u, 7u, 0xff000005c48e83ull, 0x0ull);
    {   /* 0087fd57 OR dword ptr [ESI + 0x5c4],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x5c4u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fd5eu, 6u, 0x5c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[7]));  /* 0087fd5e MOV dword ptr [ESI + 0x5c0],EDI */
    s3_instruction(c, 0x0087fd64u, 5u, 0x1dafe8ull, 0x0ull);
    {   /* 0087fd64 CALL 0x881b18 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fd69u);
        recomp_call(c, 0x881b18u);
    }
    s3_verify_return(c, 0x0087fd69u);
    s3_instruction(c, 0x0087fd69u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fd69 MOV ECX,ESI */
    s3_instruction(c, 0x0087fd6bu, 5u, 0x3390e8ull, 0x0ull);
    {   /* 0087fd6b CALL 0x883100 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fd70u);
        recomp_call(c, 0x883100u);
    }
    s3_verify_return(c, 0x0087fd70u);
    s3_instruction(c, 0x0087fd70u, 3u, 0xef83ull, 0x0ull);
    {   /* 0087fd70 SUB EDI,0x0 */
        uint32_t a_ = c->r[7], b_ = 0x0u;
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
    s3_instruction(c, 0x0087fd73u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0087fd8c; }  /* 0087fd73 JE 0x87fd8c */
    s3_instruction(c, 0x0087fd75u, 1u, 0x4full, 0x0ull);
    {   /* 0087fd75 DEC EDI */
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
    s3_instruction(c, 0x0087fd76u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fda1; }  /* 0087fd76 JNE 0x87fda1 */
    s3_instruction(c, 0x0087fd78u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fd78 MOV ECX,ESI */
    s3_instruction(c, 0x0087fd7au, 5u, 0x2bb3e8ull, 0x0ull);
    {   /* 0087fd7a CALL 0x882932 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fd7fu);
        CALL_FN(00882932);
    }
    s3_verify_return(c, 0x0087fd7fu);
    s3_instruction(c, 0x0087fd7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0087fd7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fd81u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fda1; }  /* 0087fd81 JNE 0x87fda1 */
    s3_instruction(c, 0x0087fd83u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fd83 MOV ECX,ESI */
    s3_instruction(c, 0x0087fd85u, 5u, 0x2be4e8ull, 0x0ull);
    {   /* 0087fd85 CALL 0x88296e */
        c->r[4] -= 4; wr32(c->r[4], 0x87fd8au);
        CALL_FN(0088296e);
    }
    s3_verify_return(c, 0x0087fd8au);
    s3_instruction(c, 0x0087fd8au, 2u, 0x15ebull, 0x0ull);
    goto L_0087fda1;  /* 0087fd8a JMP 0x87fda1 */
L_0087fd8c: ;
    s3_instruction(c, 0x0087fd8cu, 2u, 0x16aull, 0x0ull);
    {   /* 0087fd8c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fd8eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fd8e MOV ECX,ESI */
    s3_instruction(c, 0x0087fd90u, 5u, 0x2be9e8ull, 0x0ull);
    {   /* 0087fd90 CALL 0x88297e */
        c->r[4] -= 4; wr32(c->r[4], 0x87fd95u);
        CALL_FN(0088297e);
    }
    s3_verify_return(c, 0x0087fd95u);
    s3_instruction(c, 0x0087fd95u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087fd95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fd97u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fda1; }  /* 0087fd97 JNE 0x87fda1 */
    s3_instruction(c, 0x0087fd99u, 1u, 0x50ull, 0x0ull);
    {   /* 0087fd99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fd9au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fd9a MOV ECX,ESI */
    s3_instruction(c, 0x0087fd9cu, 5u, 0x2bdde8ull, 0x0ull);
    {   /* 0087fd9c CALL 0x88297e */
        c->r[4] -= 4; wr32(c->r[4], 0x87fda1u);
        CALL_FN(0088297e);
    }
    s3_verify_return(c, 0x0087fda1u);
L_0087fda1: ;
    s3_instruction(c, 0x0087fda1u, 7u, 0xff000005c4be83ull, 0x0ull);
    {   /* 0087fda1 CMP dword ptr [ESI + 0x5c4],-0x1 */
        uint32_t ad_ = (c->r[6] + 0x5c4u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fda8u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fdbd; }  /* 0087fda8 JNE 0x87fdbd */
    s3_instruction(c, 0x0087fdaau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fdaa MOV ECX,ESI */
    s3_instruction(c, 0x0087fdacu, 5u, 0x2cc0e8ull, 0x0ull);
    {   /* 0087fdac CALL 0x882a71 */
        c->r[4] -= 4; wr32(c->r[4], 0x87fdb1u);
        CALL_FN(00882a71);
    }
    s3_verify_return(c, 0x0087fdb1u);
    s3_instruction(c, 0x0087fdb1u, 2u, 0xc085ull, 0x0ull);
    {   /* 0087fdb1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0087fdb3u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0087fdbd; }  /* 0087fdb3 JNE 0x87fdbd */
    s3_instruction(c, 0x0087fdb5u, 1u, 0x50ull, 0x0ull);
    {   /* 0087fdb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0087fdb6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fdb6 MOV ECX,ESI */
    s3_instruction(c, 0x0087fdb8u, 5u, 0x446fe8ull, 0x0ull);
    {   /* 0087fdb8 CALL 0x88422c */
        c->r[4] -= 4; wr32(c->r[4], 0x87fdbdu);
        recomp_call(c, 0x88422cu);
    }
    s3_verify_return(c, 0x0087fdbdu);
L_0087fdbd: ;
    s3_instruction(c, 0x0087fdbdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0087fdbd MOV ECX,ESI */
    s3_instruction(c, 0x0087fdbfu, 5u, 0x2ec6e8ull, 0x0ull);
    {   /* 0087fdbf CALL 0x882c8a */
        c->r[4] -= 4; wr32(c->r[4], 0x87fdc4u);
        recomp_call(c, 0x882c8au);
    }
    s3_verify_return(c, 0x0087fdc4u);
    s3_instruction(c, 0x0087fdc4u, 1u, 0x5full, 0x0ull);
    {   /* 0087fdc4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0087fdc5u, 1u, 0x5eull, 0x0ull);
    {   /* 0087fdc5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0087fdc6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0087fdc6 RET 0x4 */
}
