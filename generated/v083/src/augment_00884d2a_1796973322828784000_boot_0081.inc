#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008110fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008110fcu, 5u, 0xbf0e84b8ull, 0x0ull);
    c->r[0] = 0xbf0e84u;  /* 008110fc MOV EAX,0xbf0e84 */
    s3_instruction(c, 0x00811101u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00811101 RET */
}
void fn_00811102(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00811102u, 5u, 0xbf0e84b8ull, 0x0ull);
    c->r[0] = 0xbf0e84u;  /* 00811102 MOV EAX,0xbf0e84 */
    s3_instruction(c, 0x00811107u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00811107 MOV ECX,EAX */
    s3_instruction(c, 0x00811109u, 2u, 0xc985ull, 0x0ull);
    {   /* 00811109 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081110bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00811119; }  /* 0081110b JE 0x811119 */
L_0081110d: ;
    s3_instruction(c, 0x0081110du, 4u, 0x424443bull, 0x0ull);
    {   /* 0081110d CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x00811111u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081111e; }  /* 00811111 JE 0x81111e */
    s3_instruction(c, 0x00811113u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00811113 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00811115u, 2u, 0xc085ull, 0x0ull);
    {   /* 00811115 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00811117u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0081110d; }  /* 00811117 JNE 0x81110d */
L_00811119: ;
    s3_instruction(c, 0x00811119u, 2u, 0xc033ull, 0x0ull);
    {   /* 00811119 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0081111b: ;
    s3_instruction(c, 0x0081111bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081111b RET 0x4 */
L_0081111e: ;
    s3_instruction(c, 0x0081111eu, 2u, 0x16aull, 0x0ull);
    {   /* 0081111e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00811120u, 1u, 0x58ull, 0x0ull);
    {   /* 00811120 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00811121u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0081111b;  /* 00811121 JMP 0x81111b */
}
void fn_00813152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00813152u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00813152 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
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
    s3_instruction(c, 0x00813155u, 5u, 0xd3cc9e9ull, 0x0ull);
    c->eip = 0x813155u; recomp_jump(c, 0x8e6e23u); return;  /* 00813155 JMP 0x8e6e23 */
}
void fn_0081315a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081315au, 5u, 0xbf0e90b8ull, 0x0ull);
    c->r[0] = 0xbf0e90u;  /* 0081315a MOV EAX,0xbf0e90 */
    s3_instruction(c, 0x0081315fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0081315f RET */
}
void fn_00813160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00813160u, 5u, 0xbf0e90b8ull, 0x0ull);
    c->r[0] = 0xbf0e90u;  /* 00813160 MOV EAX,0xbf0e90 */
    s3_instruction(c, 0x00813165u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00813165 MOV ECX,EAX */
    s3_instruction(c, 0x00813167u, 2u, 0xc985ull, 0x0ull);
    {   /* 00813167 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00813169u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00813177; }  /* 00813169 JE 0x813177 */
L_0081316b: ;
    s3_instruction(c, 0x0081316bu, 4u, 0x424443bull, 0x0ull);
    {   /* 0081316b CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0081316fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081317c; }  /* 0081316f JE 0x81317c */
    s3_instruction(c, 0x00813171u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00813171 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00813173u, 2u, 0xc085ull, 0x0ull);
    {   /* 00813173 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00813175u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0081316b; }  /* 00813175 JNE 0x81316b */
L_00813177: ;
    s3_instruction(c, 0x00813177u, 2u, 0xc033ull, 0x0ull);
    {   /* 00813177 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00813179: ;
    s3_instruction(c, 0x00813179u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00813179 RET 0x4 */
L_0081317c: ;
    s3_instruction(c, 0x0081317cu, 2u, 0x16aull, 0x0ull);
    {   /* 0081317c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081317eu, 1u, 0x58ull, 0x0ull);
    {   /* 0081317e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0081317fu, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00813179;  /* 0081317f JMP 0x813179 */
}
void fn_0081614b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081614bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0081614b RET 0x8 */
}
void fn_0081621c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081621cu, 1u, 0x55ull, 0x0ull);
    {   /* 0081621c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081621du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0081621d MOV EBP,ESP */
    s3_instruction(c, 0x0081621fu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 0081621f SUB ESP,0x20 */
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
    s3_instruction(c, 0x00816222u, 7u, 0x201087d81ull, 0x0ull);
    {   /* 00816222 CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816229u, 1u, 0x53ull, 0x0ull);
    {   /* 00816229 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081622au, 1u, 0x56ull, 0x0ull);
    {   /* 0081622a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081622bu, 1u, 0x57ull, 0x0ull);
    {   /* 0081622b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081622cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081622c MOV ESI,ECX */
    s3_instruction(c, 0x0081622eu, 6u, 0x16a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0081639e; }  /* 0081622e JNE 0x81639e */
    s3_instruction(c, 0x00816234u, 7u, 0x5c8be83ull, 0x0ull);
    {   /* 00816234 CMP dword ptr [ESI + 0x5c8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5c8u);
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
    s3_instruction(c, 0x0081623bu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0081623b MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0081623eu, 5u, 0x16ebbull, 0x0ull);
    c->r[3] = 0x16eu;  /* 0081623e MOV EBX,0x16e */
    s3_instruction(c, 0x00816243u, 5u, 0x86bfull, 0x0ull);
    c->r[7] = 0x86u;  /* 00816243 MOV EDI,0x86 */
    s3_instruction(c, 0x00816248u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00816279; }  /* 00816248 JE 0x816279 */
    s3_instruction(c, 0x0081624au, 3u, 0x1475ffull, 0x0ull);
    {   /* 0081624a PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081624du, 7u, 0x16f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x16u));  /* 0081624d MOV dword ptr [EBP + -0x10],0x16 */
    s3_instruction(c, 0x00816254u, 1u, 0x50ull, 0x0ull);
    {   /* 00816254 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816255u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00816255 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00816258u, 1u, 0x50ull, 0x0ull);
    {   /* 00816258 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816259u, 7u, 0x67f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x67u));  /* 00816259 MOV dword ptr [EBP + -0xc],0x67 */
    s3_instruction(c, 0x00816260u, 3u, 0xf85d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 00816260 MOV dword ptr [EBP + -0x8],EBX */
    s3_instruction(c, 0x00816263u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00816263 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00816266u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00816266 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x81626cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081626cu);
    s3_instruction(c, 0x0081626cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081626c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081626eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00816279; }  /* 0081626e JE 0x816279 */
    s3_instruction(c, 0x00816270u, 7u, 0x5b0a683ull, 0x0ull);
    {   /* 00816270 AND dword ptr [ESI + 0x5b0],0x0 */
        uint32_t ad_ = (c->r[6] + 0x5b0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816277u, 2u, 0x63ebull, 0x0ull);
    goto L_008162dc;  /* 00816277 JMP 0x8162dc */
L_00816279: ;
    s3_instruction(c, 0x00816279u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 00816279 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0081627fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081627f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816281u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00816286; }  /* 00816281 JE 0x816286 */
    s3_instruction(c, 0x00816283u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00816283 MOV EAX,dword ptr [EAX + -0x4] */
L_00816286: ;
    s3_instruction(c, 0x00816286u, 3u, 0x1fc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x1fu);  /* 00816286 IMUL EAX,EAX,0x1f */
    s3_instruction(c, 0x00816289u, 2u, 0xc703ull, 0x0ull);
    {   /* 00816289 ADD EAX,EDI */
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
    s3_instruction(c, 0x0081628bu, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 0081628b MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0081628eu, 3u, 0x147d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x14u));  /* 0081628e MOV EDI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00816291u, 1u, 0x57ull, 0x0ull);
    {   /* 00816291 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816292u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00816292 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816295u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00816295 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00816298u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00816298 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0081629bu, 1u, 0x50ull, 0x0ull);
    {   /* 0081629b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081629cu, 7u, 0x16e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x16u));  /* 0081629c MOV dword ptr [EBP + -0x20],0x16 */
    s3_instruction(c, 0x008162a3u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008162a3 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x008162a6u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 008162a6 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x8162acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008162acu);
    s3_instruction(c, 0x008162acu, 2u, 0xc085ull, 0x0ull);
    {   /* 008162ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008162aeu, 2u, 0x3974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008162e9; }  /* 008162ae JE 0x8162e9 */
    s3_instruction(c, 0x008162b0u, 6u, 0xffffff7a878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffff7au);  /* 008162b0 LEA EAX,dword ptr [EDI + -0x86] */
    s3_instruction(c, 0x008162b6u, 2u, 0x1f6aull, 0x0ull);
    {   /* 008162b6 PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008162b8u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 008162b8 CDQ */
    s3_instruction(c, 0x008162b9u, 1u, 0x59ull, 0x0ull);
    {   /* 008162b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008162bau, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x8162bau);  /* 008162ba IDIV ECX */
    s3_instruction(c, 0x008162bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 008162bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008162beu, 2u, 0x297cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008162e9; }  /* 008162be JL 0x8162e9 */
    s3_instruction(c, 0x008162c0u, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 008162c0 MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x008162c6u, 2u, 0xc985ull, 0x0ull);
    {   /* 008162c6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008162c8u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008162e9; }  /* 008162c8 JE 0x8162e9 */
    s3_instruction(c, 0x008162cau, 3u, 0xfc413bull, 0x0ull);
    {   /* 008162ca CMP EAX,dword ptr [ECX + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008162cdu, 2u, 0x1a73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_008162e9; }  /* 008162cd JAE 0x8162e9 */
    s3_instruction(c, 0x008162cfu, 4u, 0x4c1448bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0x4u));  /* 008162cf MOV EAX,dword ptr [ECX + EAX*0x8 + 0x4] */
    s3_instruction(c, 0x008162d3u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 008162d3 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x008162d6u, 6u, 0x5b08689ull, 0x0ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(c->r[0]));  /* 008162d6 MOV dword ptr [ESI + 0x5b0],EAX */
L_008162dc: ;
    s3_instruction(c, 0x008162dcu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 008162dc LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x008162dfu, 5u, 0x8e6e8ull, 0x0ull);
    {   /* 008162df CALL 0x816bca */
        c->r[4] -= 4; wr32(c->r[4], 0x8162e4u);
        recomp_call(c, 0x816bcau);
    }
    s3_verify_return(c, 0x008162e4u);
    s3_instruction(c, 0x008162e4u, 5u, 0xb5e9ull, 0x0ull);
    goto L_0081639e;  /* 008162e4 JMP 0x81639e */
L_008162e9: ;
    s3_instruction(c, 0x008162e9u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008162e9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008162ebu, 5u, 0x1bebfull, 0x0ull);
    c->r[7] = 0x1beu;  /* 008162eb MOV EDI,0x1be */
L_008162f0: ;
    s3_instruction(c, 0x008162f0u, 3u, 0x1475ffull, 0x0ull);
    {   /* 008162f0 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008162f3u, 3u, 0xec478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffecu);  /* 008162f3 LEA EAX,dword ptr [EDI + -0x14] */
    s3_instruction(c, 0x008162f6u, 3u, 0x1075ffull, 0x0ull);
    {   /* 008162f6 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008162f9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008162f9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008162fcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008162fc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008162ffu, 1u, 0x50ull, 0x0ull);
    {   /* 008162ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816300u, 7u, 0xf6f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0xf6u));  /* 00816300 MOV dword ptr [EBP + -0xc],0xf6 */
    s3_instruction(c, 0x00816307u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00816307 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0081630au, 7u, 0x10afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10au));  /* 0081630a MOV dword ptr [EBP + -0x4],0x10a */
    s3_instruction(c, 0x00816311u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00816311 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x816317u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00816317u);
    s3_instruction(c, 0x00816317u, 2u, 0xc085ull, 0x0ull);
    {   /* 00816317 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816319u, 2u, 0x5375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081636e; }  /* 00816319 JNE 0x81636e */
    s3_instruction(c, 0x0081631bu, 3u, 0x17c783ull, 0x0ull);
    {   /* 0081631b ADD EDI,0x17 */
        uint32_t a_ = c->r[7], b_ = 0x17u;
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
    s3_instruction(c, 0x0081631eu, 1u, 0x43ull, 0x0ull);
    {   /* 0081631e INC EBX */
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
    s3_instruction(c, 0x0081631fu, 6u, 0x203ff81ull, 0x0ull);
    {   /* 0081631f CMP EDI,0x203 */
        uint32_t a_ = c->r[7], b_ = 0x203u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816325u, 2u, 0xc97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_008162f0; }  /* 00816325 JL 0x8162f0 */
    s3_instruction(c, 0x00816327u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00816327 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816329u, 5u, 0x203bfull, 0x0ull);
    c->r[7] = 0x203u;  /* 00816329 MOV EDI,0x203 */
L_0081632e: ;
    s3_instruction(c, 0x0081632eu, 6u, 0x6a8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6a8u));  /* 0081632e MOV EAX,dword ptr [ESI + 0x6a8] */
    s3_instruction(c, 0x00816334u, 2u, 0xc085ull, 0x0ull);
    {   /* 00816334 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816336u, 2u, 0x6674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081639e; }  /* 00816336 JE 0x81639e */
    s3_instruction(c, 0x00816338u, 3u, 0xfc583bull, 0x0ull);
    {   /* 00816338 CMP EBX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081633bu, 2u, 0x6173ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0081639e; }  /* 0081633b JAE 0x81639e */
    s3_instruction(c, 0x0081633du, 3u, 0x1475ffull, 0x0ull);
    {   /* 0081633d PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816340u, 3u, 0xec478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffecu);  /* 00816340 LEA EAX,dword ptr [EDI + -0x14] */
    s3_instruction(c, 0x00816343u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00816343 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816346u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00816346 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00816349u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00816349 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081634cu, 1u, 0x50ull, 0x0ull);
    {   /* 0081634c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081634du, 7u, 0xf6f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0xf6u));  /* 0081634d MOV dword ptr [EBP + -0xc],0xf6 */
    s3_instruction(c, 0x00816354u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 00816354 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x00816357u, 7u, 0x10afc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x10au));  /* 00816357 MOV dword ptr [EBP + -0x4],0x10a */
    s3_instruction(c, 0x0081635eu, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 0081635e CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x816364u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00816364u);
    s3_instruction(c, 0x00816364u, 2u, 0xc085ull, 0x0ull);
    {   /* 00816364 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00816366u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081637c; }  /* 00816366 JNE 0x81637c */
    s3_instruction(c, 0x00816368u, 1u, 0x43ull, 0x0ull);
    {   /* 00816368 INC EBX */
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
    s3_instruction(c, 0x00816369u, 3u, 0x17c783ull, 0x0ull);
    {   /* 00816369 ADD EDI,0x17 */
        uint32_t a_ = c->r[7], b_ = 0x17u;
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
    s3_instruction(c, 0x0081636cu, 2u, 0xc0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0081632e;  /* 0081636c JMP 0x81632e */
L_0081636e: ;
    s3_instruction(c, 0x0081636eu, 6u, 0x5d09e89ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[3]));  /* 0081636e MOV dword ptr [ESI + 0x5d0],EBX */
    s3_instruction(c, 0x00816374u, 6u, 0x5d49e89ull, 0x0ull);
    wr32((c->r[6] + 0x5d4u), (uint32_t)(c->r[3]));  /* 00816374 MOV dword ptr [ESI + 0x5d4],EBX */
    s3_instruction(c, 0x0081637au, 2u, 0x18ebull, 0x0ull);
    goto L_00816394;  /* 0081637a JMP 0x816394 */
L_0081637c: ;
    s3_instruction(c, 0x0081637cu, 3u, 0x3438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x3u);  /* 0081637c LEA EAX,dword ptr [EBX + 0x3] */
    s3_instruction(c, 0x0081637fu, 6u, 0x5d08689ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[0]));  /* 0081637f MOV dword ptr [ESI + 0x5d0],EAX */
    s3_instruction(c, 0x00816385u, 6u, 0x6a8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6a8u));  /* 00816385 MOV EAX,dword ptr [ESI + 0x6a8] */
    s3_instruction(c, 0x0081638bu, 3u, 0x98048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[3] * 4u));  /* 0081638b MOV EAX,dword ptr [EAX + EBX*0x4] */
    s3_instruction(c, 0x0081638eu, 6u, 0x5d48689ull, 0x0ull);
    wr32((c->r[6] + 0x5d4u), (uint32_t)(c->r[0]));  /* 0081638e MOV dword ptr [ESI + 0x5d4],EAX */
L_00816394: ;
    s3_instruction(c, 0x00816394u, 2u, 0x6aull, 0x0ull);
    {   /* 00816394 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00816396u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00816396 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00816399u, 5u, 0x1ca12be8ull, 0x0ull);
    {   /* 00816399 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x81639eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x0081639eu);
L_0081639e: ;
    s3_instruction(c, 0x0081639eu, 1u, 0x5full, 0x0ull);
    {   /* 0081639e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081639fu, 1u, 0x5eull, 0x0ull);
    {   /* 0081639f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008163a0u, 1u, 0x5bull, 0x0ull);
    {   /* 008163a0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008163a1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008163a1 LEAVE */
    s3_instruction(c, 0x008163a2u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 008163a2 RET 0x10 */
}
void fn_008163a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008163a5u, 2u, 0xc033ull, 0x0ull);
    {   /* 008163a5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008163a7u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 008163a7 RET 0x8 */
}
void fn_0081a8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081a8a8u, 6u, 0x94c181ull, 0x0ull);
    {   /* 0081a8a8 ADD ECX,0x94 */
        uint32_t a_ = c->r[1], b_ = 0x94u;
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
    s3_instruction(c, 0x0081a8aeu, 5u, 0xcc570e9ull, 0x0ull);
    c->eip = 0x81a8aeu; recomp_jump(c, 0x8e6e23u); return;  /* 0081a8ae JMP 0x8e6e23 */
}
void fn_0081a8b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081a8b3u, 5u, 0xbf0ea0b8ull, 0x0ull);
    c->r[0] = 0xbf0ea0u;  /* 0081a8b3 MOV EAX,0xbf0ea0 */
    s3_instruction(c, 0x0081a8b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0081a8b8 RET */
}
void fn_0081a8b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081a8b9u, 5u, 0xbf0ea0b8ull, 0x0ull);
    c->r[0] = 0xbf0ea0u;  /* 0081a8b9 MOV EAX,0xbf0ea0 */
    s3_instruction(c, 0x0081a8beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0081a8be MOV ECX,EAX */
    s3_instruction(c, 0x0081a8c0u, 2u, 0xc985ull, 0x0ull);
    {   /* 0081a8c0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081a8c2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081a8d0; }  /* 0081a8c2 JE 0x81a8d0 */
L_0081a8c4: ;
    s3_instruction(c, 0x0081a8c4u, 4u, 0x424443bull, 0x0ull);
    {   /* 0081a8c4 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0081a8c8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081a8d5; }  /* 0081a8c8 JE 0x81a8d5 */
    s3_instruction(c, 0x0081a8cau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0081a8ca MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0081a8ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081a8cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081a8ceu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0081a8c4; }  /* 0081a8ce JNE 0x81a8c4 */
L_0081a8d0: ;
    s3_instruction(c, 0x0081a8d0u, 2u, 0xc033ull, 0x0ull);
    {   /* 0081a8d0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0081a8d2: ;
    s3_instruction(c, 0x0081a8d2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081a8d2 RET 0x4 */
L_0081a8d5: ;
    s3_instruction(c, 0x0081a8d5u, 2u, 0x16aull, 0x0ull);
    {   /* 0081a8d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081a8d7u, 1u, 0x58ull, 0x0ull);
    {   /* 0081a8d7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0081a8d8u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0081a8d2;  /* 0081a8d8 JMP 0x81a8d2 */
}
void fn_0081ad9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081ad9au, 1u, 0x55ull, 0x0ull);
    {   /* 0081ad9a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ad9bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0081ad9b MOV EBP,ESP */
    s3_instruction(c, 0x0081ad9du, 1u, 0x51ull, 0x0ull);
    {   /* 0081ad9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ad9eu, 1u, 0x51ull, 0x0ull);
    {   /* 0081ad9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ad9fu, 4u, 0x4b087d83ull, 0x0ull);
    {   /* 0081ad9f CMP dword ptr [EBP + 0x8],0x4b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081ada3u, 1u, 0x53ull, 0x0ull);
    {   /* 0081ada3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ada4u, 1u, 0x56ull, 0x0ull);
    {   /* 0081ada4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ada5u, 1u, 0x57ull, 0x0ull);
    {   /* 0081ada5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ada6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081ada6 MOV ESI,ECX */
    s3_instruction(c, 0x0081ada8u, 6u, 0x958c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0081ae43; }  /* 0081ada8 JL 0x81ae43 */
    s3_instruction(c, 0x0081adaeu, 4u, 0x66087d83ull, 0x0ull);
    {   /* 0081adae CMP dword ptr [EBP + 0x8],0x66 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x66u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081adb2u, 6u, 0x8b8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0081ae43; }  /* 0081adb2 JG 0x81ae43 */
    s3_instruction(c, 0x0081adb8u, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 0081adb8 CMP dword ptr [EBP + 0xc],0x64 */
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
    s3_instruction(c, 0x0081adbcu, 6u, 0x818c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_0081ae43; }  /* 0081adbc JL 0x81ae43 */
    s3_instruction(c, 0x0081adc2u, 4u, 0x7f0c7d83ull, 0x0ull);
    {   /* 0081adc2 CMP dword ptr [EBP + 0xc],0x7f */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x7fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081adc6u, 2u, 0x7b7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0081ae43; }  /* 0081adc6 JG 0x81ae43 */
    s3_instruction(c, 0x0081adc8u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0081adc8 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0081adceu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0081adce LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0081add1u, 1u, 0x50ull, 0x0ull);
    {   /* 0081add1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081add2u, 5u, 0xffc0af34e8ull, 0x0ull);
    {   /* 0081add2 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x81add7u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0081add7u);
    s3_instruction(c, 0x0081add7u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0081add7 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0081addau, 2u, 0xff33ull, 0x0ull);
    {   /* 0081adda XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081addcu, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0081addc CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0081addfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081adea; }  /* 0081addf JE 0x81adea */
    s3_instruction(c, 0x0081ade1u, 1u, 0x57ull, 0x0ull);
    {   /* 0081ade1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ade2u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0081ade2 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0081ade5u, 5u, 0xffc0de5ae8ull, 0x0ull);
    {   /* 0081ade5 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x81adeau);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0081adeau);
L_0081adea: ;
    s3_instruction(c, 0x0081adeau, 6u, 0x5acb6ffull, 0x0ull);
    {   /* 0081adea PUSH dword ptr [ESI + 0x5ac] */
        uint32_t v_ = rd32((c->r[6] + 0x5acu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081adf0u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0081adf0 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0081adf3u, 6u, 0x5a8b6ffull, 0x0ull);
    {   /* 0081adf3 PUSH dword ptr [ESI + 0x5a8] */
        uint32_t v_ = rd32((c->r[6] + 0x5a8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081adf9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0081adf9 MOV ECX,EBX */
    s3_instruction(c, 0x0081adfbu, 1u, 0x50ull, 0x0ull);
    {   /* 0081adfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081adfcu, 5u, 0xffc0d4f6e8ull, 0x0ull);
    {   /* 0081adfc CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x81ae01u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0081ae01u);
    s3_instruction(c, 0x0081ae01u, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 0081ae01 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0081ae04u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0081ae04 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0081ae07u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081ae12; }  /* 0081ae07 JE 0x81ae12 */
    s3_instruction(c, 0x0081ae09u, 1u, 0x57ull, 0x0ull);
    {   /* 0081ae09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ae0au, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0081ae0a LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0081ae0du, 5u, 0xffc0dc3ee8ull, 0x0ull);
    {   /* 0081ae0d CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x81ae12u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0081ae12u);
L_0081ae12: ;
    s3_instruction(c, 0x0081ae12u, 2u, 0xdf3bull, 0x0ull);
    {   /* 0081ae12 CMP EBX,EDI */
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
    s3_instruction(c, 0x0081ae14u, 2u, 0x3874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081ae4e; }  /* 0081ae14 JE 0x81ae4e */
    s3_instruction(c, 0x0081ae16u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0081ae16 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0081ae18u, 1u, 0x57ull, 0x0ull);
    {   /* 0081ae18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ae19u, 1u, 0x57ull, 0x0ull);
    {   /* 0081ae19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ae1au, 1u, 0x57ull, 0x0ull);
    {   /* 0081ae1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ae1bu, 1u, 0x57ull, 0x0ull);
    {   /* 0081ae1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ae1cu, 1u, 0x57ull, 0x0ull);
    {   /* 0081ae1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ae1du, 1u, 0x53ull, 0x0ull);
    {   /* 0081ae1d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ae1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081ae1e MOV ECX,ESI */
    s3_instruction(c, 0x0081ae20u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0081ae20 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x81ae23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081ae23u);
    s3_instruction(c, 0x0081ae23u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0081ae23 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0081ae26u, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0081ae26 LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0081ae2au, 1u, 0x50ull, 0x0ull);
    {   /* 0081ae2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ae2bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0081ae2b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0081ae2du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081ae2d MOV ECX,ESI */
    s3_instruction(c, 0x0081ae2fu, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0081ae2f CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x81ae32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081ae32u);
    s3_instruction(c, 0x0081ae32u, 3u, 0x84503ull, 0x0ull);
    {   /* 0081ae32 ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0081ae35u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0081ae35 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0081ae3bu, 1u, 0x50ull, 0x0ull);
    {   /* 0081ae3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081ae3cu, 5u, 0xdacdfe8ull, 0x0ull);
    {   /* 0081ae3c CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x81ae41u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x0081ae41u);
    s3_instruction(c, 0x0081ae41u, 2u, 0xbebull, 0x0ull);
    goto L_0081ae4e;  /* 0081ae41 JMP 0x81ae4e */
L_0081ae43: ;
    s3_instruction(c, 0x0081ae43u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0081ae43 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0081ae49u, 5u, 0xcbfd5e8ull, 0x0ull);
    {   /* 0081ae49 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x81ae4eu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0081ae4eu);
L_0081ae4e: ;
    s3_instruction(c, 0x0081ae4eu, 1u, 0x5full, 0x0ull);
    {   /* 0081ae4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081ae4fu, 1u, 0x5eull, 0x0ull);
    {   /* 0081ae4f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081ae50u, 2u, 0xc033ull, 0x0ull);
    {   /* 0081ae50 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081ae52u, 1u, 0x5bull, 0x0ull);
    {   /* 0081ae52 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0081ae53u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0081ae53 LEAVE */
    s3_instruction(c, 0x0081ae54u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0081ae54 RET 0x8 */
}
void fn_0081c554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081c554u, 5u, 0xbf0eb0b8ull, 0x0ull);
    c->r[0] = 0xbf0eb0u;  /* 0081c554 MOV EAX,0xbf0eb0 */
    s3_instruction(c, 0x0081c559u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0081c559 RET */
}
void fn_0081c55a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081c55au, 5u, 0xbf0eb0b8ull, 0x0ull);
    c->r[0] = 0xbf0eb0u;  /* 0081c55a MOV EAX,0xbf0eb0 */
    s3_instruction(c, 0x0081c55fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0081c55f MOV ECX,EAX */
    s3_instruction(c, 0x0081c561u, 2u, 0xc985ull, 0x0ull);
    {   /* 0081c561 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c563u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081c571; }  /* 0081c563 JE 0x81c571 */
L_0081c565: ;
    s3_instruction(c, 0x0081c565u, 4u, 0x424443bull, 0x0ull);
    {   /* 0081c565 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0081c569u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081c576; }  /* 0081c569 JE 0x81c576 */
    s3_instruction(c, 0x0081c56bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0081c56b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0081c56du, 2u, 0xc085ull, 0x0ull);
    {   /* 0081c56d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081c56fu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0081c565; }  /* 0081c56f JNE 0x81c565 */
L_0081c571: ;
    s3_instruction(c, 0x0081c571u, 2u, 0xc033ull, 0x0ull);
    {   /* 0081c571 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0081c573: ;
    s3_instruction(c, 0x0081c573u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0081c573 RET 0x4 */
L_0081c576: ;
    s3_instruction(c, 0x0081c576u, 2u, 0x16aull, 0x0ull);
    {   /* 0081c576 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081c578u, 1u, 0x58ull, 0x0ull);
    {   /* 0081c578 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0081c579u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0081c573;  /* 0081c579 JMP 0x81c573 */
}
static void body_0081d42e(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x81d894u: goto L_0081d894;
    default: break;
    }
    s3_instruction(c, 0x0081d42eu, 5u, 0xac20a2b8ull, 0x0ull);
    c->r[0] = 0xac20a2u;  /* 0081d42e MOV EAX,0xac20a2 */
    s3_instruction(c, 0x0081d433u, 5u, 0x243760e8ull, 0x0ull);
    {   /* 0081d433 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d438u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0081d438u);
    s3_instruction(c, 0x0081d438u, 3u, 0x74ec83ull, 0x0ull);
    {   /* 0081d438 SUB ESP,0x74 */
        uint32_t a_ = c->r[4], b_ = 0x74u;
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
    s3_instruction(c, 0x0081d43bu, 7u, 0x201087d81ull, 0x0ull);
    {   /* 0081d43b CMP dword ptr [EBP + 0x8],0x201 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d442u, 1u, 0x53ull, 0x0ull);
    {   /* 0081d442 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d443u, 1u, 0x56ull, 0x0ull);
    {   /* 0081d443 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d444u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0081d444 MOV EBX,ECX */
    s3_instruction(c, 0x0081d446u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d446 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d447u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0081d447 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0081d44au, 6u, 0x44c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0081d89c; }  /* 0081d44a JNE 0x81d89c */
    s3_instruction(c, 0x0081d450u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 0081d450 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0081d456u, 2u, 0xff33ull, 0x0ull);
    {   /* 0081d456 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d458u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d458 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d459u, 5u, 0x1f468ull, 0x0ull);
    {   /* 0081d459 PUSH 0x1f4 */
        uint32_t v_ = 0x1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d45eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081d45e MOV ECX,ESI */
    s3_instruction(c, 0x0081d460u, 5u, 0xffc68792e8ull, 0x0ull);
    {   /* 0081d460 CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d465u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x0081d465u);
    s3_instruction(c, 0x0081d465u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d465 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d467u, 6u, 0x42f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0081d89c; }  /* 0081d467 JE 0x81d89c */
    s3_instruction(c, 0x0081d46du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0081d46d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0081d470u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d470 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d471u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081d471 MOV ECX,ESI */
    s3_instruction(c, 0x0081d473u, 5u, 0xffc08893e8ull, 0x0ull);
    {   /* 0081d473 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x81d478u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0081d478u);
    s3_instruction(c, 0x0081d478u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0081d478 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0081d47bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0081d47b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0081d47eu, 5u, 0xffc0b534e8ull, 0x0ull);
    {   /* 0081d47e CALL 0x4289b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d483u);
        recomp_call(c, 0x4289b7u);
    }
    s3_verify_return(c, 0x0081d483u);
    s3_instruction(c, 0x0081d483u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0081d483 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d486u, 3u, 0xfc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xfffffffcu);  /* 0081d486 LEA ECX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x0081d489u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0081d489 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d48cu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0081d48c MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0081d48fu, 5u, 0x6eae8ull, 0x0ull);
    {   /* 0081d48f CALL 0x81db7e */
        c->r[4] -= 4; wr32(c->r[4], 0x81d494u);
        recomp_call(c, 0x81db7eu);
    }
    s3_verify_return(c, 0x0081d494u);
    s3_instruction(c, 0x0081d494u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d494 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d495u, 6u, 0x5e0b3ffull, 0x0ull);
    {   /* 0081d495 PUSH dword ptr [EBX + 0x5e0] */
        uint32_t v_ = rd32((c->r[3] + 0x5e0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d49bu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0081d49b MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0081d49eu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0081d49e LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0081d4a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d4a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081d4a2 MOV ECX,ESI */
    s3_instruction(c, 0x0081d4a4u, 5u, 0xffc0ae4ee8ull, 0x0ull);
    {   /* 0081d4a4 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d4a9u);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0081d4a9u);
    s3_instruction(c, 0x0081d4a9u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0081d4a9 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0081d4acu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0081d4ac LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0081d4afu, 5u, 0xffc0b40de8ull, 0x0ull);
    {   /* 0081d4af CALL 0x4288c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d4b4u);
        recomp_call(c, 0x4288c1u);
    }
    s3_verify_return(c, 0x0081d4b4u);
    s3_instruction(c, 0x0081d4b4u, 2u, 0xf73bull, 0x0ull);
    {   /* 0081d4b4 CMP ESI,EDI */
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
    s3_instruction(c, 0x0081d4b6u, 6u, 0x3d8840full, 0x0ull);
    if (c->eflags_zf) { goto L_0081d894; }  /* 0081d4b6 JE 0x81d894 */
    s3_instruction(c, 0x0081d4bcu, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0081d4bc MOV EBX,0xbf6300 */
    s3_instruction(c, 0x0081d4c1u, 1u, 0x53ull, 0x0ull);
    {   /* 0081d4c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4c2u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0081d4c2 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0081d4c5u, 5u, 0xffbe5abbe8ull, 0x0ull);
    {   /* 0081d4c5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d4cau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0081d4cau);
    s3_instruction(c, 0x0081d4cau, 2u, 0x36aull, 0x0ull);
    {   /* 0081d4ca PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4ccu, 1u, 0x57ull, 0x0ull);
    {   /* 0081d4cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4cdu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0081d4cd LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0081d4d0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0081d4d0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0081d4d3u, 5u, 0xffbe5ad3e8ull, 0x0ull);
    {   /* 0081d4d3 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x81d4d8u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0081d4d8u);
    s3_instruction(c, 0x0081d4d8u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0081d4d8 CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x0081d4deu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0081d4de MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0081d4e2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081d4ee; }  /* 0081d4e2 JNE 0x81d4ee */
    s3_instruction(c, 0x0081d4e4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0081d4e4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4e9u, 5u, 0x2428f6e8ull, 0x0ull);
    {   /* 0081d4e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d4eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d4eeu);
L_0081d4ee: ;
    s3_instruction(c, 0x0081d4eeu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0081d4ee MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0081d4f4u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0081d4f4 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0081d4f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d4f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4f8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0081d4f8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0081d4fbu, 1u, 0x50ull, 0x0ull);
    {   /* 0081d4fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4fcu, 1u, 0x57ull, 0x0ull);
    {   /* 0081d4fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4fdu, 1u, 0x57ull, 0x0ull);
    {   /* 0081d4fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4feu, 1u, 0x57ull, 0x0ull);
    {   /* 0081d4fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d4ffu, 1u, 0x57ull, 0x0ull);
    {   /* 0081d4ff PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d500u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d500 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d501u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0081d501 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0081d504u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d505u, 5u, 0xffc09774e8ull, 0x0ull);
    {   /* 0081d505 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x81d50au);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x0081d50au);
    s3_instruction(c, 0x0081d50au, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0081d50a LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0081d50du, 1u, 0x50ull, 0x0ull);
    {   /* 0081d50d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d50eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0081d50e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0081d512u, 5u, 0xffbe5406e8ull, 0x0ull);
    {   /* 0081d512 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d517u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d517u);
    s3_instruction(c, 0x0081d517u, 2u, 0xc73bull, 0x0ull);
    {   /* 0081d517 CMP EAX,EDI */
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
    s3_instruction(c, 0x0081d519u, 1u, 0x59ull, 0x0ull);
    {   /* 0081d519 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d51au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d522; }  /* 0081d51a JGE 0x81d522 */
    s3_instruction(c, 0x0081d51cu, 1u, 0x50ull, 0x0ull);
    {   /* 0081d51c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d51du, 5u, 0x2428c2e8ull, 0x0ull);
    {   /* 0081d51d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d522u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d522u);
L_0081d522: ;
    s3_instruction(c, 0x0081d522u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0081d522 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0081d525u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d526u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0081d526 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0081d52au, 5u, 0xffbe53eee8ull, 0x0ull);
    {   /* 0081d52a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d52fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d52fu);
    s3_instruction(c, 0x0081d52fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0081d52f CMP EAX,EDI */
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
    s3_instruction(c, 0x0081d531u, 1u, 0x59ull, 0x0ull);
    {   /* 0081d531 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d532u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d53a; }  /* 0081d532 JGE 0x81d53a */
    s3_instruction(c, 0x0081d534u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d534 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d535u, 5u, 0x2428aae8ull, 0x0ull);
    {   /* 0081d535 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d53au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d53au);
L_0081d53a: ;
    s3_instruction(c, 0x0081d53au, 6u, 0xbe78d83d8bull, 0x0ull);
    c->r[7] = rd32(0xbe78d8u);  /* 0081d53a MOV EDI,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x0081d540u, 2u, 0x6aull, 0x0ull);
    {   /* 0081d540 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d542u, 2u, 0x6aull, 0x0ull);
    {   /* 0081d542 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d544u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 0081d544 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0081d547u, 5u, 0xffc0b1f1e8ull, 0x0ull);
    {   /* 0081d547 CALL 0x42873d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d54cu);
        recomp_call(c, 0x42873du);
    }
    s3_verify_return(c, 0x0081d54cu);
    s3_instruction(c, 0x0081d54cu, 1u, 0x50ull, 0x0ull);
    {   /* 0081d54c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d54du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0081d54d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081d550u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d551u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0081d551 MOV ECX,EDI */
    s3_instruction(c, 0x0081d553u, 5u, 0xffdb6680e8ull, 0x0ull);
    {   /* 0081d553 CALL 0x5d3bd8 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d558u);
        recomp_call(c, 0x5d3bd8u);
    }
    s3_verify_return(c, 0x0081d558u);
    s3_instruction(c, 0x0081d558u, 1u, 0x53ull, 0x0ull);
    {   /* 0081d558 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d559u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0081d559 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0081d55cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0081d55c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0081d560u, 5u, 0xffbe5a20e8ull, 0x0ull);
    {   /* 0081d560 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d565u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0081d565u);
    s3_instruction(c, 0x0081d565u, 1u, 0x53ull, 0x0ull);
    {   /* 0081d565 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d566u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0081d566 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0081d569u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0081d569 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0081d56du, 5u, 0xffbe5a13e8ull, 0x0ull);
    {   /* 0081d56d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d572u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0081d572u);
    s3_instruction(c, 0x0081d572u, 1u, 0x53ull, 0x0ull);
    {   /* 0081d572 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d573u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0081d573 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0081d576u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0081d576 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0081d57au, 5u, 0xffbe5a06e8ull, 0x0ull);
    {   /* 0081d57a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d57fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0081d57fu);
    s3_instruction(c, 0x0081d57fu, 1u, 0x53ull, 0x0ull);
    {   /* 0081d57f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d580u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0081d580 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0081d583u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0081d583 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0081d587u, 5u, 0xffbe59f9e8ull, 0x0ull);
    {   /* 0081d587 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d58cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0081d58cu);
    s3_instruction(c, 0x0081d58cu, 1u, 0x53ull, 0x0ull);
    {   /* 0081d58c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d58du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0081d58d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0081d590u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0081d590 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0081d594u, 5u, 0xffbe59ece8ull, 0x0ull);
    {   /* 0081d594 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d599u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0081d599u);
    s3_instruction(c, 0x0081d599u, 4u, 0x87d83ull, 0x0ull);
    {   /* 0081d599 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0081d59du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0081d59d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0081d5a1u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0081d5a1 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0081d5a6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081d5ae; }  /* 0081d5a6 JNE 0x81d5ae */
    s3_instruction(c, 0x0081d5a8u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d5a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5a9u, 5u, 0x242836e8ull, 0x0ull);
    {   /* 0081d5a9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d5aeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d5aeu);
L_0081d5ae: ;
    s3_instruction(c, 0x0081d5aeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0081d5ae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0081d5b1u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0081d5b1 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0081d5b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5b5u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0081d5b5 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0081d5b8u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5b9u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0081d5b9 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0081d5bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5bdu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0081d5bd LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0081d5c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5c1u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0081d5c1 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0081d5c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5c5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0081d5c5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5c8u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0081d5c8 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0081d5cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5ccu, 5u, 0xffc095dae8ull, 0x0ull);
    {   /* 0081d5cc CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x81d5d1u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x0081d5d1u);
    s3_instruction(c, 0x0081d5d1u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 0081d5d1 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0081d5d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5d5u, 5u, 0xffbe5343e8ull, 0x0ull);
    {   /* 0081d5d5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d5dau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d5dau);
    s3_instruction(c, 0x0081d5dau, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d5da TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d5dcu, 1u, 0x59ull, 0x0ull);
    {   /* 0081d5dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d5ddu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d5e5; }  /* 0081d5dd JGE 0x81d5e5 */
    s3_instruction(c, 0x0081d5dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5e0u, 5u, 0x2427ffe8ull, 0x0ull);
    {   /* 0081d5e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d5e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d5e5u);
L_0081d5e5: ;
    s3_instruction(c, 0x0081d5e5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0081d5e5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0081d5e8u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5e9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0081d5e9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0081d5edu, 5u, 0xffbe532be8ull, 0x0ull);
    {   /* 0081d5ed CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d5f2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d5f2u);
    s3_instruction(c, 0x0081d5f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d5f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d5f4u, 1u, 0x59ull, 0x0ull);
    {   /* 0081d5f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d5f5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d5fd; }  /* 0081d5f5 JGE 0x81d5fd */
    s3_instruction(c, 0x0081d5f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d5f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d5f8u, 5u, 0x2427e7e8ull, 0x0ull);
    {   /* 0081d5f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d5fdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d5fdu);
L_0081d5fd: ;
    s3_instruction(c, 0x0081d5fdu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0081d5fd LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0081d600u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d600 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d601u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0081d601 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0081d605u, 5u, 0xffbe5313e8ull, 0x0ull);
    {   /* 0081d605 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d60au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d60au);
    s3_instruction(c, 0x0081d60au, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d60a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d60cu, 1u, 0x59ull, 0x0ull);
    {   /* 0081d60c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d60du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d615; }  /* 0081d60d JGE 0x81d615 */
    s3_instruction(c, 0x0081d60fu, 1u, 0x50ull, 0x0ull);
    {   /* 0081d60f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d610u, 5u, 0x2427cfe8ull, 0x0ull);
    {   /* 0081d610 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d615u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d615u);
L_0081d615: ;
    s3_instruction(c, 0x0081d615u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0081d615 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0081d618u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d619u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0081d619 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0081d61du, 5u, 0xffbe52fbe8ull, 0x0ull);
    {   /* 0081d61d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d622u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d622u);
    s3_instruction(c, 0x0081d622u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d622 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d624u, 1u, 0x59ull, 0x0ull);
    {   /* 0081d624 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d625u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d62d; }  /* 0081d625 JGE 0x81d62d */
    s3_instruction(c, 0x0081d627u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d628u, 5u, 0x2427b7e8ull, 0x0ull);
    {   /* 0081d628 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d62du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d62du);
L_0081d62d: ;
    s3_instruction(c, 0x0081d62du, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0081d62d LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0081d630u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d631u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0081d631 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0081d635u, 5u, 0xffbe52e3e8ull, 0x0ull);
    {   /* 0081d635 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d63au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d63au);
    s3_instruction(c, 0x0081d63au, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d63a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d63cu, 1u, 0x59ull, 0x0ull);
    {   /* 0081d63c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d63du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d645; }  /* 0081d63d JGE 0x81d645 */
    s3_instruction(c, 0x0081d63fu, 1u, 0x50ull, 0x0ull);
    {   /* 0081d63f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d640u, 5u, 0x24279fe8ull, 0x0ull);
    {   /* 0081d640 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d645u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d645u);
L_0081d645: ;
    s3_instruction(c, 0x0081d645u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0081d645 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0081d648u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d648 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d649u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0081d649 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0081d64du, 5u, 0xffbe52cbe8ull, 0x0ull);
    {   /* 0081d64d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d652u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d652u);
    s3_instruction(c, 0x0081d652u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d652 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d654u, 1u, 0x59ull, 0x0ull);
    {   /* 0081d654 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d655u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d65d; }  /* 0081d655 JGE 0x81d65d */
    s3_instruction(c, 0x0081d657u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d658u, 5u, 0x242787e8ull, 0x0ull);
    {   /* 0081d658 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d65du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d65du);
L_0081d65d: ;
    s3_instruction(c, 0x0081d65du, 4u, 0x87d83ull, 0x0ull);
    {   /* 0081d65d CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0081d661u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081d669; }  /* 0081d661 JNE 0x81d669 */
    s3_instruction(c, 0x0081d663u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d663 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d664u, 5u, 0x24277be8ull, 0x0ull);
    {   /* 0081d664 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d669u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d669u);
L_0081d669: ;
    s3_instruction(c, 0x0081d669u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0081d669 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0081d66cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0081d66c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0081d66eu, 5u, 0x80ffffff68ull, 0x0ull);
    {   /* 0081d66e PUSH 0x80ffffff */
        uint32_t v_ = 0x80ffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d673u, 1u, 0x56ull, 0x0ull);
    {   /* 0081d673 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d674u, 6u, 0xe090ffull, 0x0ull);
    {   /* 0081d674 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x81d67au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081d67au);
    s3_instruction(c, 0x0081d67au, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d67a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d67cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d68a; }  /* 0081d67c JGE 0x81d68a */
    s3_instruction(c, 0x0081d67eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0081d67e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d683u, 1u, 0x56ull, 0x0ull);
    {   /* 0081d683 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d684u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d685u, 5u, 0x242768e8ull, 0x0ull);
    {   /* 0081d685 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d68au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0081d68au);
L_0081d68a: ;
    s3_instruction(c, 0x0081d68au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0081d68a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0081d68du, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0081d68d LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0081d690u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d691u, 5u, 0xffc08f6ee8ull, 0x0ull);
    {   /* 0081d691 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d696u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0081d696u);
    s3_instruction(c, 0x0081d696u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0081d696 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0081d698u, 2u, 0x16aull, 0x0ull);
    {   /* 0081d698 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d69au, 1u, 0x50ull, 0x0ull);
    {   /* 0081d69a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d69bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0081d69b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0081d69eu, 5u, 0xffbf393ce8ull, 0x0ull);
    {   /* 0081d69e CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x81d6a3u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0081d6a3u);
    s3_instruction(c, 0x0081d6a3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0081d6a3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0081d6a6u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d6a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d6a8u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0081d6a8 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0081d6acu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081d6b7; }  /* 0081d6ac JNE 0x81d6b7 */
    s3_instruction(c, 0x0081d6aeu, 1u, 0x57ull, 0x0ull);
    {   /* 0081d6ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d6afu, 5u, 0x242730e8ull, 0x0ull);
    {   /* 0081d6af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d6b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d6b4u);
    s3_instruction(c, 0x0081d6b4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0081d6b4 MOV EAX,dword ptr [EBP + 0x8] */
L_0081d6b7: ;
    s3_instruction(c, 0x0081d6b7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0081d6b7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0081d6b9u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0081d6b9 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0081d6bcu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0081d6bc MOV EDI,ESP */
    s3_instruction(c, 0x0081d6beu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0081d6be LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0081d6c1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d6c1 MOVSD */
    s3_instruction(c, 0x0081d6c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d6c2 MOVSD */
    s3_instruction(c, 0x0081d6c3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d6c3 MOVSD */
    s3_instruction(c, 0x0081d6c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d6c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d6c5u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0081d6c5 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0081d6c8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d6c8 MOVSD */
    s3_instruction(c, 0x0081d6c9u, 3u, 0x6451ffull, 0x0ull);
    {   /* 0081d6c9 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x81d6ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081d6ccu);
    s3_instruction(c, 0x0081d6ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d6cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d6ceu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d6de; }  /* 0081d6ce JGE 0x81d6de */
    s3_instruction(c, 0x0081d6d0u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0081d6d0 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d6d5u, 3u, 0xe875ffull, 0x0ull);
    {   /* 0081d6d5 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d6d8u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d6d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d6d9u, 5u, 0x242714e8ull, 0x0ull);
    {   /* 0081d6d9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d6deu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0081d6deu);
L_0081d6de: ;
    s3_instruction(c, 0x0081d6deu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0081d6de LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0081d6e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d6e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d6e2u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0081d6e2 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0081d6e6u, 5u, 0xffbe5232e8ull, 0x0ull);
    {   /* 0081d6e6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d6ebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d6ebu);
    s3_instruction(c, 0x0081d6ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d6eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d6edu, 1u, 0x59ull, 0x0ull);
    {   /* 0081d6ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d6eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d6f6; }  /* 0081d6ee JGE 0x81d6f6 */
    s3_instruction(c, 0x0081d6f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d6f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d6f1u, 5u, 0x2426eee8ull, 0x0ull);
    {   /* 0081d6f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d6f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d6f6u);
L_0081d6f6: ;
    s3_instruction(c, 0x0081d6f6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0081d6f6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0081d6f9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0081d6f9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0081d6fdu, 5u, 0xffbf7fc3e8ull, 0x0ull);
    {   /* 0081d6fd CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d702u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x0081d702u);
    s3_instruction(c, 0x0081d702u, 1u, 0x53ull, 0x0ull);
    {   /* 0081d702 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d703u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0081d703 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0081d706u, 5u, 0xffbe587ae8ull, 0x0ull);
    {   /* 0081d706 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d70bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0081d70bu);
    s3_instruction(c, 0x0081d70bu, 1u, 0x53ull, 0x0ull);
    {   /* 0081d70b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d70cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0081d70c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0081d70fu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0081d70f MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0081d713u, 5u, 0xffbe586de8ull, 0x0ull);
    {   /* 0081d713 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d718u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0081d718u);
    s3_instruction(c, 0x0081d718u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0081d718 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0081d71cu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0081d71c MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0081d720u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 0081d720 MOV ESI,0x80004003 */
    s3_instruction(c, 0x0081d725u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081d739; }  /* 0081d725 JNE 0x81d739 */
    s3_instruction(c, 0x0081d727u, 1u, 0x56ull, 0x0ull);
    {   /* 0081d727 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d728u, 5u, 0x2426b7e8ull, 0x0ull);
    {   /* 0081d728 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d72du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d72du);
    s3_instruction(c, 0x0081d72du, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0081d72d CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0081d731u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081d739; }  /* 0081d731 JNE 0x81d739 */
    s3_instruction(c, 0x0081d733u, 1u, 0x56ull, 0x0ull);
    {   /* 0081d733 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d734u, 5u, 0x2426abe8ull, 0x0ull);
    {   /* 0081d734 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d739u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d739u);
L_0081d739: ;
    s3_instruction(c, 0x0081d739u, 4u, 0x87d83ull, 0x0ull);
    {   /* 0081d739 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x0081d73du, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0081d73d MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081d740u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081d748; }  /* 0081d740 JNE 0x81d748 */
    s3_instruction(c, 0x0081d742u, 1u, 0x56ull, 0x0ull);
    {   /* 0081d742 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d743u, 5u, 0x24269ce8ull, 0x0ull);
    {   /* 0081d743 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d748u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d748u);
L_0081d748: ;
    s3_instruction(c, 0x0081d748u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0081d748 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081d74bu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0081d74b MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0081d74eu, 5u, 0xffbf196fe8ull, 0x0ull);
    {   /* 0081d74e CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d753u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x0081d753u);
    s3_instruction(c, 0x0081d753u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0081d753 MOV ECX,EAX */
    s3_instruction(c, 0x0081d755u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0081d755 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0081d758u, 2u, 0xc12bull, 0x0ull);
    {   /* 0081d758 SUB EAX,ECX */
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
    s3_instruction(c, 0x0081d75au, 3u, 0x10c083ull, 0x0ull);
    {   /* 0081d75a ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0081d75du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0081d75d MOV ECX,EDI */
    s3_instruction(c, 0x0081d75fu, 3u, 0x144589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[0]));  /* 0081d75f MOV dword ptr [EBP + 0x14],EAX */
    s3_instruction(c, 0x0081d762u, 5u, 0xffbf1934e8ull, 0x0ull);
    {   /* 0081d762 CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x81d767u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x0081d767u);
    s3_instruction(c, 0x0081d767u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0081d767 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0081d76au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0081d76a MOV EDI,ESP */
    s3_instruction(c, 0x0081d76cu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 0081d76c LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0081d76fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d76f MOVSD */
    s3_instruction(c, 0x0081d770u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d770 MOVSD */
    s3_instruction(c, 0x0081d771u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d771 MOVSD */
    s3_instruction(c, 0x0081d772u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d772 MOVSD */
    s3_instruction(c, 0x0081d773u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0081d773 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0081d776u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0081d776 MOV EDI,ESP */
    s3_instruction(c, 0x0081d778u, 3u, 0x1475ffull, 0x0ull);
    {   /* 0081d778 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d77bu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0081d77b LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0081d77eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d77e MOVSD */
    s3_instruction(c, 0x0081d77fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0081d77f MOV ECX,EAX */
    s3_instruction(c, 0x0081d781u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0081d781 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0081d784u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d784 MOVSD */
    s3_instruction(c, 0x0081d785u, 2u, 0xc12bull, 0x0ull);
    {   /* 0081d785 SUB EAX,ECX */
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
    s3_instruction(c, 0x0081d787u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0081d787 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0081d789u, 3u, 0x10e883ull, 0x0ull);
    {   /* 0081d789 SUB EAX,0x10 */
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
    s3_instruction(c, 0x0081d78cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d78c MOVSD */
    s3_instruction(c, 0x0081d78du, 1u, 0x50ull, 0x0ull);
    {   /* 0081d78d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d78eu, 1u, 0x53ull, 0x0ull);
    {   /* 0081d78e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d78fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0081d78f MOVSD */
    s3_instruction(c, 0x0081d790u, 6u, 0x9091ffull, 0x0ull);
    {   /* 0081d790 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x81d796u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081d796u);
    s3_instruction(c, 0x0081d796u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d796 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d798u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d7a6; }  /* 0081d798 JGE 0x81d7a6 */
    s3_instruction(c, 0x0081d79au, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0081d79a PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d79fu, 1u, 0x53ull, 0x0ull);
    {   /* 0081d79f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d7a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d7a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d7a1u, 5u, 0x24264ce8ull, 0x0ull);
    {   /* 0081d7a1 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d7a6u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0081d7a6u);
L_0081d7a6: ;
    s3_instruction(c, 0x0081d7a6u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0081d7a6 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0081d7a9u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d7a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d7aau, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0081d7aa MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0081d7aeu, 5u, 0xffbe516ae8ull, 0x0ull);
    {   /* 0081d7ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d7b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d7b3u);
    s3_instruction(c, 0x0081d7b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d7b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d7b5u, 1u, 0x59ull, 0x0ull);
    {   /* 0081d7b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d7b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d7be; }  /* 0081d7b6 JGE 0x81d7be */
    s3_instruction(c, 0x0081d7b8u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d7b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d7b9u, 5u, 0x242626e8ull, 0x0ull);
    {   /* 0081d7b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d7beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d7beu);
L_0081d7be: ;
    s3_instruction(c, 0x0081d7beu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0081d7be LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0081d7c1u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d7c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d7c2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0081d7c2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0081d7c6u, 5u, 0xffbe5152e8ull, 0x0ull);
    {   /* 0081d7c6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d7cbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0081d7cbu);
    s3_instruction(c, 0x0081d7cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d7cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d7cdu, 1u, 0x59ull, 0x0ull);
    {   /* 0081d7cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d7ceu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0081d7d6; }  /* 0081d7ce JGE 0x81d7d6 */
    s3_instruction(c, 0x0081d7d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d7d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d7d1u, 5u, 0x24260ee8ull, 0x0ull);
    {   /* 0081d7d1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d7d6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0081d7d6u);
L_0081d7d6: ;
    s3_instruction(c, 0x0081d7d6u, 2u, 0x286aull, 0x0ull);
    {   /* 0081d7d6 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d7d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0081d7d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0081d7ddu, 5u, 0xffbe5883e8ull, 0x0ull);
    {   /* 0081d7dd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d7e2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0081d7e2u);
    TAIL_FN2(0081d7e2); return;
L_0081d894: ;
    s3_instruction(c, 0x0081d894u, 3u, 0x704b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x70u);  /* 0081d894 LEA ECX,dword ptr [EBX + 0x70] */
    s3_instruction(c, 0x0081d897u, 5u, 0xc9587e8ull, 0x0ull);
    {   /* 0081d897 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d89cu);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0081d89cu);
L_0081d89c: ;
    s3_instruction(c, 0x0081d89cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0081d89c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0081d89fu, 1u, 0x5full, 0x0ull);
    {   /* 0081d89f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081d8a0u, 1u, 0x5eull, 0x0ull);
    {   /* 0081d8a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081d8a1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0081d8a1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0081d8a8u, 1u, 0x5bull, 0x0ull);
    {   /* 0081d8a8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0081d8a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0081d8a9 LEAVE */
    s3_instruction(c, 0x0081d8aau, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0081d8aa RET 0x10 */
}
void fn_0081d42e(X86 *RECOMP_CTX c) { body_0081d42e(c, 0u); }
void fn_0081d894(X86 *RECOMP_CTX c) { body_0081d42e(c, 0x81d894u); }
void fn_0081d7e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081d7e2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0081d7e2 MOV ESI,EAX */
    s3_instruction(c, 0x0081d7e4u, 3u, 0x147589ull, 0x0ull);
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[6]));  /* 0081d7e4 MOV dword ptr [EBP + 0x14],ESI */
    s3_instruction(c, 0x0081d7e7u, 2u, 0xf685ull, 0x0ull);
    {   /* 0081d7e7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d7e9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0081d7e9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0081d7edu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081d823; }  /* 0081d7ed JE 0x81d823 */
    s3_instruction(c, 0x0081d7efu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 0081d7ef MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0081d7f2u, 3u, 0x875ffull, 0x0ull);
    {   /* 0081d7f2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d7f5u, 6u, 0x5e09f8bull, 0x0ull);
    c->r[3] = rd32((c->r[7] + 0x5e0u));  /* 0081d7f5 MOV EBX,dword ptr [EDI + 0x5e0] */
    s3_instruction(c, 0x0081d7fbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081d7fb MOV ECX,ESI */
    s3_instruction(c, 0x0081d7fdu, 5u, 0xffee25a1e8ull, 0x0ull);
    {   /* 0081d7fd CALL 0x6ffda3 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d802u);
        recomp_call(c, 0x6ffda3u);
    }
    s3_verify_return(c, 0x0081d802u);
    s3_instruction(c, 0x0081d802u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0081d802 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0081d805u, 4u, 0x206683ull, 0x0ull);
    {   /* 0081d805 AND dword ptr [ESI + 0x20],0x0 */
        uint32_t ad_ = (c->r[6] + 0x20u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d809u, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0081d809 MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x0081d80cu, 3u, 0xfc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffffcu);  /* 0081d80c LEA EAX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x0081d80fu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0081d80f NEG EAX */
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
    s3_instruction(c, 0x0081d811u, 2u, 0xc01bull, 0x0ull);
    {   /* 0081d811 SBB EAX,EAX */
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
    s3_instruction(c, 0x0081d813u, 2u, 0xc723ull, 0x0ull);
    {   /* 0081d813 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d815u, 3u, 0x185e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0081d815 MOV dword ptr [ESI + 0x18],EBX */
    s3_instruction(c, 0x0081d818u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0081d818 MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x0081d81bu, 6u, 0xaf34d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf34d8u));  /* 0081d81b MOV dword ptr [ESI],0xaf34d8 */
    s3_instruction(c, 0x0081d821u, 2u, 0x5ebull, 0x0ull);
    goto L_0081d828;  /* 0081d821 JMP 0x81d828 */
L_0081d823: ;
    s3_instruction(c, 0x0081d823u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 0081d823 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0081d826u, 2u, 0xf633ull, 0x0ull);
    {   /* 0081d826 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0081d828: ;
    s3_instruction(c, 0x0081d828u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 0081d828 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x0081d82eu, 3u, 0xfc478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffffcu);  /* 0081d82e LEA EAX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x0081d831u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0081d831 NEG EAX */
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
    s3_instruction(c, 0x0081d833u, 2u, 0xc01bull, 0x0ull);
    {   /* 0081d833 SBB EAX,EAX */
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
    s3_instruction(c, 0x0081d835u, 1u, 0x56ull, 0x0ull);
    {   /* 0081d835 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d836u, 2u, 0xc723ull, 0x0ull);
    {   /* 0081d836 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d838u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d839u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0081d839 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0081d83du, 5u, 0x1c5cfbe8ull, 0x0ull);
    {   /* 0081d83d CALL 0x9e353d */
        c->r[4] -= 4; wr32(c->r[4], 0x81d842u);
        recomp_call(c, 0x9e353du);
    }
    s3_verify_return(c, 0x0081d842u);
    s3_instruction(c, 0x0081d842u, 3u, 0x14458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x14u);  /* 0081d842 LEA EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0081d845u, 5u, 0x73768ull, 0x0ull);
    {   /* 0081d845 PUSH 0x737 */
        uint32_t v_ = 0x737u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d84au, 1u, 0x50ull, 0x0ull);
    {   /* 0081d84a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d84bu, 5u, 0xfff80fb5e8ull, 0x0ull);
    {   /* 0081d84b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d850u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0081d850u);
    s3_instruction(c, 0x0081d850u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0081d850 MOV ECX,EAX */
    s3_instruction(c, 0x0081d852u, 5u, 0xffbe8a1fe8ull, 0x0ull);
    {   /* 0081d852 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d857u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0081d857u);
    s3_instruction(c, 0x0081d857u, 2u, 0x30ffull, 0x0ull);
    {   /* 0081d857 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d859u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0081d859 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0081d85du, 5u, 0x16bd26e8ull, 0x0ull);
    {   /* 0081d85d CALL 0x989588 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d862u);
        recomp_call(c, 0x989588u);
    }
    s3_verify_return(c, 0x0081d862u);
    s3_instruction(c, 0x0081d862u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0081d862 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0081d865u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d865 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d867u, 1u, 0x59ull, 0x0ull);
    {   /* 0081d867 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0081d868u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0081d868 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0081d86cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081d878; }  /* 0081d86c JE 0x81d878 */
    s3_instruction(c, 0x0081d86eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0081d86e ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x0081d871u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d871 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d872u, 5u, 0xffbe5b30e8ull, 0x0ull);
    {   /* 0081d872 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d877u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x0081d877u);
    s3_instruction(c, 0x0081d877u, 1u, 0x59ull, 0x0ull);
    {   /* 0081d877 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0081d878: ;
    s3_instruction(c, 0x0081d878u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0081d878 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0081d87bu, 5u, 0xffbf7e2be8ull, 0x0ull);
    {   /* 0081d87b CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x81d880u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0081d880u);
    s3_instruction(c, 0x0081d880u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0081d880 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0081d883u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0081d883 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d887u, 2u, 0xc085ull, 0x0ull);
    {   /* 0081d887 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d889u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081d891; }  /* 0081d889 JE 0x81d891 */
    s3_instruction(c, 0x0081d88bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0081d88b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0081d88du, 1u, 0x50ull, 0x0ull);
    {   /* 0081d88d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d88eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0081d88e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x81d891u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081d891u);
L_0081d891: ;
    s3_instruction(c, 0x0081d891u, 3u, 0xec5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffecu));  /* 0081d891 MOV EBX,dword ptr [EBP + -0x14] */
    TAIL_FN(0081d894); return;
}
void fn_0081d8ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0081d8adu, 5u, 0xac20b4b8ull, 0x0ull);
    c->r[0] = 0xac20b4u;  /* 0081d8ad MOV EAX,0xac20b4 */
    s3_instruction(c, 0x0081d8b2u, 5u, 0x2432e1e8ull, 0x0ull);
    {   /* 0081d8b2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d8b7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0081d8b7u);
    s3_instruction(c, 0x0081d8b7u, 3u, 0x38ec83ull, 0x0ull);
    {   /* 0081d8b7 SUB ESP,0x38 */
        uint32_t a_ = c->r[4], b_ = 0x38u;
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
    s3_instruction(c, 0x0081d8bau, 1u, 0x53ull, 0x0ull);
    {   /* 0081d8ba PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d8bbu, 1u, 0x56ull, 0x0ull);
    {   /* 0081d8bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d8bcu, 1u, 0x57ull, 0x0ull);
    {   /* 0081d8bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d8bdu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0081d8bd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d8c0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0081d8c0 MOV ESI,ECX */
    s3_instruction(c, 0x0081d8c2u, 3u, 0x875ffull, 0x0ull);
    {   /* 0081d8c2 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d8c5u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0081d8c5 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0081d8c8u, 5u, 0x2b1e8ull, 0x0ull);
    {   /* 0081d8c8 CALL 0x81db7e */
        c->r[4] -= 4; wr32(c->r[4], 0x81d8cdu);
        recomp_call(c, 0x81db7eu);
    }
    s3_verify_return(c, 0x0081d8cdu);
    s3_instruction(c, 0x0081d8cdu, 2u, 0xff33ull, 0x0ull);
    {   /* 0081d8cd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d8cfu, 2u, 0xc73bull, 0x0ull);
    {   /* 0081d8cf CMP EAX,EDI */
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
    s3_instruction(c, 0x0081d8d1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0081d8d1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0081d8d4u, 6u, 0xa9840full, 0x0ull);
    if (c->eflags_zf) { goto L_0081d983; }  /* 0081d8d4 JE 0x81d983 */
    s3_instruction(c, 0x0081d8dau, 6u, 0xbec33c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec33cu);  /* 0081d8da MOV ECX,dword ptr [0xbec33c] */
    s3_instruction(c, 0x0081d8e0u, 2u, 0x56aull, 0x0ull);
    {   /* 0081d8e0 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d8e2u, 5u, 0xffd7cdf2e8ull, 0x0ull);
    {   /* 0081d8e2 CALL 0x59a6d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d8e7u);
        recomp_call(c, 0x59a6d9u);
    }
    s3_verify_return(c, 0x0081d8e7u);
    s3_instruction(c, 0x0081d8e7u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 0081d8e7 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0081d8edu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0081d8ed LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0081d8f0u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d8f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d8f1u, 5u, 0xffc08415e8ull, 0x0ull);
    {   /* 0081d8f1 CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0x81d8f6u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x0081d8f6u);
    s3_instruction(c, 0x0081d8f6u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0081d8f6 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0081d8f9u, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0081d8f9 MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0081d8fcu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081d907; }  /* 0081d8fc JE 0x81d907 */
    s3_instruction(c, 0x0081d8feu, 1u, 0x57ull, 0x0ull);
    {   /* 0081d8fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d8ffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0081d8ff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0081d902u, 5u, 0xffc0b33de8ull, 0x0ull);
    {   /* 0081d902 CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d907u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x0081d907u);
L_0081d907: ;
    s3_instruction(c, 0x0081d907u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0081d907 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d90au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0081d90a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0081d90du, 6u, 0x5e0b6ffull, 0x0ull);
    {   /* 0081d90d PUSH dword ptr [ESI + 0x5e0] */
        uint32_t v_ = rd32((c->r[6] + 0x5e0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d913u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0081d913 MOV ECX,EBX */
    s3_instruction(c, 0x0081d915u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d916u, 5u, 0xffc0a9dce8ull, 0x0ull);
    {   /* 0081d916 CALL 0x4282f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d91bu);
        recomp_call(c, 0x4282f7u);
    }
    s3_verify_return(c, 0x0081d91bu);
    s3_instruction(c, 0x0081d91bu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0081d91b CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0081d91eu, 3u, 0x4588bull, 0x0ull);
    c->r[3] = rd32((c->r[0] + 0x4u));  /* 0081d91e MOV EBX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0081d921u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0081d92c; }  /* 0081d921 JE 0x81d92c */
    s3_instruction(c, 0x0081d923u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d923 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d924u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0081d924 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0081d927u, 5u, 0xffc0b124e8ull, 0x0ull);
    {   /* 0081d927 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d92cu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x0081d92cu);
L_0081d92c: ;
    s3_instruction(c, 0x0081d92cu, 2u, 0xdf3bull, 0x0ull);
    {   /* 0081d92c CMP EBX,EDI */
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
    s3_instruction(c, 0x0081d92eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0081d93a; }  /* 0081d92e JNE 0x81d93a */
    s3_instruction(c, 0x0081d930u, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0081d930 LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0081d933u, 5u, 0xc94ebe8ull, 0x0ull);
    {   /* 0081d933 CALL 0x8e6e23 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d938u);
        recomp_call(c, 0x8e6e23u);
    }
    s3_verify_return(c, 0x0081d938u);
    s3_instruction(c, 0x0081d938u, 2u, 0x49ebull, 0x0ull);
    goto L_0081d983;  /* 0081d938 JMP 0x81d983 */
L_0081d93a: ;
    s3_instruction(c, 0x0081d93au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0081d93a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0081d93du, 5u, 0xffc665abe8ull, 0x0ull);
    {   /* 0081d93d CALL 0x483eed */
        c->r[4] -= 4; wr32(c->r[4], 0x81d942u);
        recomp_call(c, 0x483eedu);
    }
    s3_verify_return(c, 0x0081d942u);
    s3_instruction(c, 0x0081d942u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d942 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d943u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d943 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d944u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d944 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d945u, 1u, 0x57ull, 0x0ull);
    {   /* 0081d945 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d946u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0081d946 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0081d949u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d94au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0081d94a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0081d94cu, 1u, 0x53ull, 0x0ull);
    {   /* 0081d94c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d94du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081d94d MOV ECX,ESI */
    s3_instruction(c, 0x0081d94fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0081d94f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0081d952u, 7u, 0x1cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x1u));  /* 0081d952 MOV dword ptr [EBP + -0x34],0x1 */
    s3_instruction(c, 0x0081d959u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0081d959 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x81d95cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081d95cu);
    s3_instruction(c, 0x0081d95cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0081d95c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0081d95fu, 4u, 0x1408448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] + 0x14u);  /* 0081d95f LEA EAX,dword ptr [EAX + ECX*0x1 + 0x14] */
    s3_instruction(c, 0x0081d963u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d964u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0081d964 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0081d966u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0081d966 MOV ECX,ESI */
    s3_instruction(c, 0x0081d968u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0081d968 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x81d96bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0081d96bu);
    s3_instruction(c, 0x0081d96bu, 3u, 0x84503ull, 0x0ull);
    {   /* 0081d96b ADD EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0081d96eu, 3u, 0x704e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x70u);  /* 0081d96e LEA ECX,dword ptr [ESI + 0x70] */
    s3_instruction(c, 0x0081d971u, 1u, 0x50ull, 0x0ull);
    {   /* 0081d971 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0081d972u, 5u, 0xd81a9e8ull, 0x0ull);
    {   /* 0081d972 CALL 0x8f5b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d977u);
        recomp_call(c, 0x8f5b20u);
    }
    s3_verify_return(c, 0x0081d977u);
    s3_instruction(c, 0x0081d977u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0081d977 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d97bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0081d97b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0081d97eu, 5u, 0xffc66595e8ull, 0x0ull);
    {   /* 0081d97e CALL 0x483f18 */
        c->r[4] -= 4; wr32(c->r[4], 0x81d983u);
        recomp_call(c, 0x483f18u);
    }
    s3_verify_return(c, 0x0081d983u);
L_0081d983: ;
    s3_instruction(c, 0x0081d983u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0081d983 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0081d986u, 1u, 0x5full, 0x0ull);
    {   /* 0081d986 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0081d987u, 1u, 0x5eull, 0x0ull);
    {   /* 0081d987 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0081d988u, 2u, 0xc033ull, 0x0ull);
    {   /* 0081d988 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0081d98au, 1u, 0x5bull, 0x0ull);
    {   /* 0081d98a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0081d98bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0081d98b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0081d992u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0081d992 LEAVE */
    s3_instruction(c, 0x0081d993u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0081d993 RET 0x8 */
}
