#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
static void body_0041004c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x41007fu: goto L_0041007f;
    default: break;
    }
    s3_instruction(c, 0x0041004cu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0041004c MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00410050u, 5u, 0xffff25e6e8ull, 0x0ull);
    {   /* 00410050 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x410055u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00410055u);
    s3_instruction(c, 0x00410055u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410055 MOV ECX,EAX */
    s3_instruction(c, 0x00410057u, 5u, 0xffff38d9e8ull, 0x0ull);
    {   /* 00410057 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x41005cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0041005cu);
    s3_instruction(c, 0x0041005cu, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0041005c LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00410062u, 1u, 0x50ull, 0x0ull);
    {   /* 00410062 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410063u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00410063 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00410066u, 1u, 0x50ull, 0x0ull);
    {   /* 00410066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410067u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00410067 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0041006bu, 5u, 0x4a6ae8ull, 0x0ull);
    {   /* 0041006b CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x410070u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00410070u);
    s3_instruction(c, 0x00410070u, 1u, 0x59ull, 0x0ull);
    {   /* 00410070 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00410071u, 1u, 0x59ull, 0x0ull);
    {   /* 00410071 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00410072u, 1u, 0x50ull, 0x0ull);
    {   /* 00410072 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410073u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00410073 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00410076u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00410076 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0041007au, 5u, 0xa7d3e8ull, 0x0ull);
    {   /* 0041007a CALL 0x41a852 */
        c->r[4] -= 4; wr32(c->r[4], 0x41007fu);
        recomp_call(c, 0x41a852u);
    }
    s3_verify_return(c, 0x0041007fu);
L_0041007f: ;
    s3_instruction(c, 0x0041007fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0041007f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00410082u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00410082 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00410086u, 5u, 0xffff2726e8ull, 0x0ull);
    {   /* 00410086 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x41008bu);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x0041008bu);
    s3_instruction(c, 0x0041008bu, 3u, 0x87d39ull, 0x0ull);
    {   /* 0041008b CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0041008eu, 6u, 0x38e840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x41008eu; recomp_jump(c, 0x410422u); return; }  /* 0041008e JE 0x410422 */
    s3_instruction(c, 0x00410094u, 2u, 0x4c6aull, 0x0ull);
    {   /* 00410094 PUSH 0x4c */
        uint32_t v_ = 0x4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410096u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00410096 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0041009bu, 5u, 0xffff2fc5e8ull, 0x0ull);
    {   /* 0041009b CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x4100a0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x004100a0u);
    s3_instruction(c, 0x004100a0u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 004100a0 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x004100a3u, 2u, 0xc73bull, 0x0ull);
    {   /* 004100a3 CMP EAX,EDI */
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
    s3_instruction(c, 0x004100a5u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004100a5 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004100a9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004100b6; }  /* 004100a9 JE 0x4100b6 */
    s3_instruction(c, 0x004100abu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004100ab MOV ECX,EAX */
    s3_instruction(c, 0x004100adu, 5u, 0x54be8ull, 0x0ull);
    {   /* 004100ad CALL 0x4105fd */
        c->r[4] -= 4; wr32(c->r[4], 0x4100b2u);
        recomp_call(c, 0x4105fdu);
    }
    s3_verify_return(c, 0x004100b2u);
    s3_instruction(c, 0x004100b2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004100b2 MOV ESI,EAX */
    s3_instruction(c, 0x004100b4u, 2u, 0x2ebull, 0x0ull);
    goto L_004100b8;  /* 004100b4 JMP 0x4100b8 */
L_004100b6: ;
    s3_instruction(c, 0x004100b6u, 2u, 0xf633ull, 0x0ull);
    {   /* 004100b6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004100b8: ;
    s3_instruction(c, 0x004100b8u, 3u, 0x87d39ull, 0x0ull);
    {   /* 004100b8 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x004100bbu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 004100bb MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x004100bfu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004100c7; }  /* 004100bf JNE 0x4100c7 */
    s3_instruction(c, 0x004100c1u, 1u, 0x53ull, 0x0ull);
    {   /* 004100c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004100c2u, 5u, 0x64fd1de8ull, 0x0ull);
    {   /* 004100c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4100c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004100c7u);
L_004100c7: ;
    s3_instruction(c, 0x004100c7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004100c7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004100cau, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 004100ca LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004100cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004100cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004100ceu, 5u, 0xffff4a04e8ull, 0x0ull);
    {   /* 004100ce CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4100d3u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x004100d3u);
    s3_instruction(c, 0x004100d3u, 3u, 0x875ffull, 0x0ull);
    {   /* 004100d3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004100d6u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 004100d6 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x004100d9u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004100d9 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004100ddu, 5u, 0xffff5103e8ull, 0x0ull);
    {   /* 004100dd CALL 0x4051e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4100e2u);
        recomp_call(c, 0x4051e5u);
    }
    s3_verify_return(c, 0x004100e2u);
    s3_instruction(c, 0x004100e2u, 2u, 0x786aull, 0x0ull);
    {   /* 004100e2 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004100e4u, 1u, 0x51ull, 0x0ull);
    {   /* 004100e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004100e5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004100e5 MOV EAX,ESP */
    s3_instruction(c, 0x004100e7u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004100e7 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004100eau, 5u, 0x15f868ull, 0x0ull);
    {   /* 004100ea PUSH 0x15f8 */
        uint32_t v_ = 0x15f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004100efu, 1u, 0x50ull, 0x0ull);
    {   /* 004100ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004100f0u, 5u, 0x38e710e8ull, 0x0ull);
    {   /* 004100f0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4100f5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004100f5u);
    s3_instruction(c, 0x004100f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004100f5 MOV ECX,EAX */
    s3_instruction(c, 0x004100f7u, 5u, 0xffff6196e8ull, 0x0ull);
    {   /* 004100f7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4100fcu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004100fcu);
    s3_instruction(c, 0x004100fcu, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 004100fc LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00410102u, 1u, 0x50ull, 0x0ull);
    {   /* 00410102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410103u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00410103 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00410106u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00410106 MOV byte ptr [EBP + -0x4],0x13 */
    TAIL_FN2(0041010a); return;
}
void fn_0041004c(X86 *RECOMP_CTX c) { body_0041004c(c, 0u); }
void fn_0041007f(X86 *RECOMP_CTX c) { body_0041004c(c, 0x41007fu); }
static void body_00410074(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x410079u: goto L_00410079;
    default: break;
    }
    s3_instruction(c, 0x00410074u, 1u, 0x4dull, 0x0ull);
    {   /* 00410074 DEC EBP */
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
    s3_instruction(c, 0x00410075u, 2u, 0xc608ull, 0x0ull);
    {   /* 00410075 OR DH,AL */
        uint32_t r_ = ((uint8_t)(c->r[2] >> 8) | (uint8_t)c->r[0]) & 0xffu;
        c->r[2] = (c->r[2] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00410077u, 1u, 0x45ull, 0x0ull);
    {   /* 00410077 INC EBP */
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
    s3_instruction(c, 0x00410078u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00410078 CLD */
L_00410079: ;
    s3_instruction(c, 0x00410079u, 3u, 0xd3e80full, 0x0ull);
    c->mm[2] = mmx_psubs(c->mm[2], c->mm[3], 8u);  /* 00410079 PSUBSB MM2,MM3 */
    s3_instruction(c, 0x0041007cu, 1u, 0xa7ull, 0x0ull);
    cmpsd(c);  /* 0041007c CMPSD */
    s3_instruction(c, 0x0041007du, 2u, 0x0ull, 0x0ull);
    {   /* 0041007d ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(0041007f); return;
}
void fn_00410074(X86 *RECOMP_CTX c) { body_00410074(c, 0u); }
void fn_00410079(X86 *RECOMP_CTX c) { body_00410074(c, 0x410079u); }
void fn_0041010a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041010au, 5u, 0xffff252ce8ull, 0x0ull);
    {   /* 0041010a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x41010fu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0041010fu);
    s3_instruction(c, 0x0041010fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0041010f MOV ECX,EAX */
    s3_instruction(c, 0x00410111u, 5u, 0xffff381fe8ull, 0x0ull);
    {   /* 00410111 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x410116u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00410116u);
    s3_instruction(c, 0x00410116u, 1u, 0x50ull, 0x0ull);
    {   /* 00410116 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410117u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00410117 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0041011bu, 5u, 0x4c20e8ull, 0x0ull);
    {   /* 0041011b CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x410120u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00410120u);
    s3_instruction(c, 0x00410120u, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 00410120 MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x00410123u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 00410123 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00410129u, 1u, 0x50ull, 0x0ull);
    {   /* 00410129 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041012au, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0041012a MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0041012eu, 5u, 0xffff27eae8ull, 0x0ull);
    {   /* 0041012e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x410133u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00410133u);
    s3_instruction(c, 0x00410133u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00410133 ADD ESP,0xc */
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
    s3_instruction(c, 0x00410136u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410136 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410138u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00410140; }  /* 00410138 JGE 0x410140 */
    s3_instruction(c, 0x0041013au, 1u, 0x50ull, 0x0ull);
    {   /* 0041013a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041013bu, 5u, 0x64fca4e8ull, 0x0ull);
    {   /* 0041013b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410140u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410140u);
L_00410140: ;
    s3_instruction(c, 0x00410140u, 2u, 0xff6aull, 0x0ull);
    {   /* 00410140 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410142u, 1u, 0x51ull, 0x0ull);
    {   /* 00410142 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410143u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00410143 MOV EAX,ESP */
    s3_instruction(c, 0x00410145u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00410145 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00410148u, 5u, 0x15ec68ull, 0x0ull);
    {   /* 00410148 PUSH 0x15ec */
        uint32_t v_ = 0x15ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041014du, 1u, 0x50ull, 0x0ull);
    {   /* 0041014d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041014eu, 5u, 0x38e6b2e8ull, 0x0ull);
    {   /* 0041014e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x410153u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00410153u);
    s3_instruction(c, 0x00410153u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410153 MOV ECX,EAX */
    s3_instruction(c, 0x00410155u, 5u, 0xffff6138e8ull, 0x0ull);
    {   /* 00410155 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x41015au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0041015au);
    s3_instruction(c, 0x0041015au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0041015a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0041015du, 1u, 0x50ull, 0x0ull);
    {   /* 0041015d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041015eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0041015e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00410161u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00410161 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00410165u, 5u, 0x440ce8ull, 0x0ull);
    {   /* 00410165 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x41016au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0041016au);
    s3_instruction(c, 0x0041016au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0041016a MOV ECX,EAX */
    s3_instruction(c, 0x0041016cu, 5u, 0xffff4966e8ull, 0x0ull);
    {   /* 0041016c CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x410171u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x00410171u);
    s3_instruction(c, 0x00410171u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00410171 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00410177u, 1u, 0x51ull, 0x0ull);
    {   /* 00410177 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410178u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410178 MOV ECX,EAX */
    s3_instruction(c, 0x0041017au, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0041017a MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0041017eu, 5u, 0xffff24b8e8ull, 0x0ull);
    {   /* 0041017e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x410183u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00410183u);
    s3_instruction(c, 0x00410183u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410183 MOV ECX,EAX */
    s3_instruction(c, 0x00410185u, 5u, 0xffff37abe8ull, 0x0ull);
    {   /* 00410185 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x41018au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0041018au);
    s3_instruction(c, 0x0041018au, 1u, 0x50ull, 0x0ull);
    {   /* 0041018a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041018bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0041018b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0041018fu, 5u, 0x4bace8ull, 0x0ull);
    {   /* 0041018f CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x410194u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00410194u);
    s3_instruction(c, 0x00410194u, 3u, 0x444689ull, 0x0ull);
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 00410194 MOV dword ptr [ESI + 0x44],EAX */
    s3_instruction(c, 0x00410197u, 6u, 0xffffff1c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff1cu);  /* 00410197 LEA EAX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x0041019du, 1u, 0x50ull, 0x0ull);
    {   /* 0041019d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041019eu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 0041019e MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004101a2u, 5u, 0xffff2776e8ull, 0x0ull);
    {   /* 004101a2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4101a7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004101a7u);
    s3_instruction(c, 0x004101a7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004101a7 ADD ESP,0xc */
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
    s3_instruction(c, 0x004101aau, 2u, 0xc73bull, 0x0ull);
    {   /* 004101aa CMP EAX,EDI */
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
    s3_instruction(c, 0x004101acu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004101b4; }  /* 004101ac JGE 0x4101b4 */
    s3_instruction(c, 0x004101aeu, 1u, 0x50ull, 0x0ull);
    {   /* 004101ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004101afu, 5u, 0x64fc30e8ull, 0x0ull);
    {   /* 004101af CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4101b4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004101b4u);
L_004101b4: ;
    s3_instruction(c, 0x004101b4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004101b4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004101b7u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004101b7 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004101bbu, 5u, 0xffff2629e8ull, 0x0ull);
    {   /* 004101bb CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x4101c0u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x004101c0u);
    s3_instruction(c, 0x004101c0u, 2u, 0xff6aull, 0x0ull);
    {   /* 004101c0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004101c2u, 1u, 0x51ull, 0x0ull);
    {   /* 004101c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004101c3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004101c3 MOV EAX,ESP */
    s3_instruction(c, 0x004101c5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004101c5 MOV dword ptr [EBP + -0x10],ESP */
    TAIL_FN(004101c8); return;
}
void fn_004101c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004101c8u, 5u, 0x15ed68ull, 0x0ull);
    {   /* 004101c8 PUSH 0x15ed */
        uint32_t v_ = 0x15edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004101cdu, 1u, 0x50ull, 0x0ull);
    {   /* 004101cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004101ceu, 5u, 0x38e632e8ull, 0x0ull);
    {   /* 004101ce CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4101d3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004101d3u);
    s3_instruction(c, 0x004101d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004101d3 MOV ECX,EAX */
    s3_instruction(c, 0x004101d5u, 5u, 0xffff60b8e8ull, 0x0ull);
    {   /* 004101d5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4101dau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004101dau);
    s3_instruction(c, 0x004101dau, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004101da LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004101ddu, 1u, 0x50ull, 0x0ull);
    {   /* 004101dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004101deu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 004101de LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004101e1u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 004101e1 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x004101e5u, 5u, 0x438ce8ull, 0x0ull);
    {   /* 004101e5 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x4101eau);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x004101eau);
    s3_instruction(c, 0x004101eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004101ea MOV ECX,EAX */
    s3_instruction(c, 0x004101ecu, 5u, 0xffff48e6e8ull, 0x0ull);
    {   /* 004101ec CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4101f1u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x004101f1u);
    s3_instruction(c, 0x004101f1u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 004101f1 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x004101f7u, 1u, 0x51ull, 0x0ull);
    {   /* 004101f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004101f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004101f8 MOV ECX,EAX */
    s3_instruction(c, 0x004101fau, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 004101fa MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x004101feu, 5u, 0xffff2438e8ull, 0x0ull);
    {   /* 004101fe CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x410203u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00410203u);
    s3_instruction(c, 0x00410203u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410203 MOV ECX,EAX */
    s3_instruction(c, 0x00410205u, 5u, 0xffff372be8ull, 0x0ull);
    {   /* 00410205 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x41020au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0041020au);
    s3_instruction(c, 0x0041020au, 1u, 0x50ull, 0x0ull);
    {   /* 0041020a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041020bu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0041020b MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0041020fu, 5u, 0x4b2ce8ull, 0x0ull);
    {   /* 0041020f CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x410214u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00410214u);
    s3_instruction(c, 0x00410214u, 3u, 0x484689ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 00410214 MOV dword ptr [ESI + 0x48],EAX */
    s3_instruction(c, 0x00410217u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 00410217 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x0041021du, 1u, 0x50ull, 0x0ull);
    {   /* 0041021d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041021eu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0041021e MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00410222u, 5u, 0xffff26f6e8ull, 0x0ull);
    {   /* 00410222 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x410227u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00410227u);
    s3_instruction(c, 0x00410227u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00410227 ADD ESP,0xc */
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
    s3_instruction(c, 0x0041022au, 2u, 0xc73bull, 0x0ull);
    {   /* 0041022a CMP EAX,EDI */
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
    s3_instruction(c, 0x0041022cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00410234; }  /* 0041022c JGE 0x410234 */
    s3_instruction(c, 0x0041022eu, 1u, 0x50ull, 0x0ull);
    {   /* 0041022e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041022fu, 5u, 0x64fbb0e8ull, 0x0ull);
    {   /* 0041022f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410234u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410234u);
L_00410234: ;
    s3_instruction(c, 0x00410234u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00410234 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00410237u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00410237 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0041023bu, 5u, 0xffff25a9e8ull, 0x0ull);
    {   /* 0041023b CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x410240u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00410240u);
    s3_instruction(c, 0x00410240u, 1u, 0x57ull, 0x0ull);
    {   /* 00410240 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410241u, 1u, 0x57ull, 0x0ull);
    {   /* 00410241 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410242u, 1u, 0x51ull, 0x0ull);
    {   /* 00410242 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410243u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00410243 MOV EAX,ESP */
    s3_instruction(c, 0x00410245u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00410245 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00410248u, 5u, 0x160468ull, 0x0ull);
    {   /* 00410248 PUSH 0x1604 */
        uint32_t v_ = 0x1604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041024du, 1u, 0x50ull, 0x0ull);
    {   /* 0041024d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041024eu, 5u, 0x38e5b2e8ull, 0x0ull);
    {   /* 0041024e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x410253u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00410253u);
    s3_instruction(c, 0x00410253u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410253 MOV ECX,EAX */
    s3_instruction(c, 0x00410255u, 5u, 0xffff6038e8ull, 0x0ull);
    {   /* 00410255 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x41025au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0041025au);
    s3_instruction(c, 0x0041025au, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 0041025a LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00410260u, 1u, 0x50ull, 0x0ull);
    {   /* 00410260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410261u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00410261 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00410264u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00410264 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00410268u, 5u, 0xffff23cee8ull, 0x0ull);
    {   /* 00410268 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x41026du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0041026du);
    s3_instruction(c, 0x0041026du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0041026d MOV ECX,EAX */
    s3_instruction(c, 0x0041026fu, 5u, 0xffff36c1e8ull, 0x0ull);
    {   /* 0041026f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x410274u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00410274u);
    s3_instruction(c, 0x00410274u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410274 MOV ECX,EAX */
    s3_instruction(c, 0x00410276u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00410276 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0041027au, 5u, 0xffff3033e8ull, 0x0ull);
    {   /* 0041027a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x41027fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0041027fu);
    s3_instruction(c, 0x0041027fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0041027f CMP EAX,EDI */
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
    s3_instruction(c, 0x00410281u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00410281 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x00410284u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00410284 MOV dword ptr [EBP + -0x1c],EDI */
    TAIL_FN(00410287); return;
}
void fn_00410287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410287u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004102a6; }  /* 00410287 JE 0x4102a6 */
    s3_instruction(c, 0x00410289u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00410289 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0041028cu, 1u, 0x50ull, 0x0ull);
    {   /* 0041028c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041028du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0041028d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00410290u, 5u, 0xe1f6e8ull, 0x0ull);
    {   /* 00410290 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x410295u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00410295u);
    s3_instruction(c, 0x00410295u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410295 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410297u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004102a6; }  /* 00410297 JGE 0x4102a6 */
    s3_instruction(c, 0x00410299u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00410299 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0041029eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004102a6; }  /* 0041029e JE 0x4102a6 */
    s3_instruction(c, 0x004102a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004102a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004102a1u, 5u, 0x64fb3ee8ull, 0x0ull);
    {   /* 004102a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4102a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004102a6u);
L_004102a6: ;
    s3_instruction(c, 0x004102a6u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 004102a6 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x004102acu, 1u, 0x50ull, 0x0ull);
    {   /* 004102ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004102adu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 004102ad MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x004102b1u, 5u, 0xffff2667e8ull, 0x0ull);
    {   /* 004102b1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4102b6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004102b6u);
    s3_instruction(c, 0x004102b6u, 2u, 0xc73bull, 0x0ull);
    {   /* 004102b6 CMP EAX,EDI */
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
    s3_instruction(c, 0x004102b8u, 1u, 0x59ull, 0x0ull);
    {   /* 004102b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004102b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004102c1; }  /* 004102b9 JGE 0x4102c1 */
    s3_instruction(c, 0x004102bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004102bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004102bcu, 5u, 0x64fb23e8ull, 0x0ull);
    {   /* 004102bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4102c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004102c1u);
L_004102c1: ;
    s3_instruction(c, 0x004102c1u, 1u, 0x57ull, 0x0ull);
    {   /* 004102c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004102c2u, 1u, 0x57ull, 0x0ull);
    {   /* 004102c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004102c3u, 1u, 0x51ull, 0x0ull);
    {   /* 004102c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004102c4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 004102c4 MOV EAX,ESP */
    s3_instruction(c, 0x004102c6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004102c6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x004102c9u, 5u, 0x160f68ull, 0x0ull);
    {   /* 004102c9 PUSH 0x160f */
        uint32_t v_ = 0x160fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004102ceu, 1u, 0x50ull, 0x0ull);
    {   /* 004102ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004102cfu, 5u, 0x38e531e8ull, 0x0ull);
    {   /* 004102cf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x4102d4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x004102d4u);
    s3_instruction(c, 0x004102d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004102d4 MOV ECX,EAX */
    s3_instruction(c, 0x004102d6u, 5u, 0xffff5fb7e8ull, 0x0ull);
    {   /* 004102d6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x4102dbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x004102dbu);
    s3_instruction(c, 0x004102dbu, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 004102db LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x004102e1u, 1u, 0x50ull, 0x0ull);
    {   /* 004102e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004102e2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 004102e2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x004102e5u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 004102e5 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x004102e9u, 5u, 0xffff234de8ull, 0x0ull);
    {   /* 004102e9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x4102eeu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x004102eeu);
    s3_instruction(c, 0x004102eeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004102ee MOV ECX,EAX */
    s3_instruction(c, 0x004102f0u, 5u, 0xffff3640e8ull, 0x0ull);
    {   /* 004102f0 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x4102f5u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x004102f5u);
    s3_instruction(c, 0x004102f5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004102f5 MOV ECX,EAX */
    s3_instruction(c, 0x004102f7u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 004102f7 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x004102fbu, 5u, 0xffff2fb2e8ull, 0x0ull);
    {   /* 004102fb CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x410300u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00410300u);
    s3_instruction(c, 0x00410300u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410300 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410302u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00410302 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x00410305u, 3u, 0x107d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 00410305 MOV dword ptr [EBP + 0x10],EDI */
    s3_instruction(c, 0x00410308u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00410327; }  /* 00410308 JE 0x410327 */
    s3_instruction(c, 0x0041030au, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 0041030a LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x0041030du, 1u, 0x50ull, 0x0ull);
    {   /* 0041030d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041030eu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0041030e LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00410311u, 5u, 0xe175e8ull, 0x0ull);
    {   /* 00410311 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x410316u);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x00410316u);
    s3_instruction(c, 0x00410316u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410316 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410318u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00410327; }  /* 00410318 JGE 0x410327 */
    s3_instruction(c, 0x0041031au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0041031a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0041031fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00410327; }  /* 0041031f JE 0x410327 */
    s3_instruction(c, 0x00410321u, 1u, 0x50ull, 0x0ull);
    {   /* 00410321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410322u, 5u, 0x64fabde8ull, 0x0ull);
    {   /* 00410322 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410327u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410327u);
L_00410327: ;
    s3_instruction(c, 0x00410327u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 00410327 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x0041032du, 1u, 0x50ull, 0x0ull);
    {   /* 0041032d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041032eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0041032e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00410332u, 5u, 0xffff25e6e8ull, 0x0ull);
    {   /* 00410332 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x410337u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00410337u);
    s3_instruction(c, 0x00410337u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410337 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410339u, 1u, 0x59ull, 0x0ull);
    {   /* 00410339 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041033au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00410342; }  /* 0041033a JGE 0x410342 */
    s3_instruction(c, 0x0041033cu, 1u, 0x50ull, 0x0ull);
    {   /* 0041033c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041033du, 5u, 0x64faa2e8ull, 0x0ull);
    {   /* 0041033d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410342u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410342u);
L_00410342: ;
    s3_instruction(c, 0x00410342u, 1u, 0x57ull, 0x0ull);
    {   /* 00410342 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410343u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00410343 LEA ECX,dword ptr [EBP + -0x1c] */
    TAIL_FN(00410346); return;
}
void fn_00410346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410346u, 5u, 0x41ffe8ull, 0x0ull);
    {   /* 00410346 CALL 0x41454a */
        c->r[4] -= 4; wr32(c->r[4], 0x41034bu);
        recomp_call(c, 0x41454au);
    }
    s3_verify_return(c, 0x0041034bu);
    s3_instruction(c, 0x0041034bu, 2u, 0xc084ull, 0x0ull);
    {   /* 0041034b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041034du, 2u, 0x7d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004103cc; }  /* 0041034d JNE 0x4103cc */
    s3_instruction(c, 0x0041034fu, 1u, 0x57ull, 0x0ull);
    {   /* 0041034f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410350u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00410350 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00410353u, 5u, 0x41f2e8ull, 0x0ull);
    {   /* 00410353 CALL 0x41454a */
        c->r[4] -= 4; wr32(c->r[4], 0x410358u);
        recomp_call(c, 0x41454au);
    }
    s3_verify_return(c, 0x00410358u);
    s3_instruction(c, 0x00410358u, 2u, 0xc084ull, 0x0ull);
    {   /* 00410358 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041035au, 2u, 0x7075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004103cc; }  /* 0041035a JNE 0x4103cc */
    s3_instruction(c, 0x0041035cu, 3u, 0x107d39ull, 0x0ull);
    {   /* 0041035c CMP dword ptr [EBP + 0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0041035fu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00410372; }  /* 0041035f JNE 0x410372 */
    s3_instruction(c, 0x00410361u, 1u, 0x53ull, 0x0ull);
    {   /* 00410361 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410362u, 5u, 0x64fa7de8ull, 0x0ull);
    {   /* 00410362 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410367u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410367u);
    s3_instruction(c, 0x00410367u, 3u, 0x107d39ull, 0x0ull);
    {   /* 00410367 CMP dword ptr [EBP + 0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    s3_instruction(c, 0x0041036au, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00410372; }  /* 0041036a JNE 0x410372 */
    s3_instruction(c, 0x0041036cu, 1u, 0x53ull, 0x0ull);
    {   /* 0041036c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041036du, 5u, 0x64fa72e8ull, 0x0ull);
    {   /* 0041036d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410372u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410372u);
L_00410372: ;
    s3_instruction(c, 0x00410372u, 3u, 0xe47d39ull, 0x0ull);
    {   /* 00410372 CMP dword ptr [EBP + -0x1c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00410375u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00410375 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00410378u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00410378 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x0041037bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00410383; }  /* 0041037b JNE 0x410383 */
    s3_instruction(c, 0x0041037du, 1u, 0x53ull, 0x0ull);
    {   /* 0041037d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041037eu, 5u, 0x64fa61e8ull, 0x0ull);
    {   /* 0041037e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410383u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410383u);
L_00410383: ;
    s3_instruction(c, 0x00410383u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00410383 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00410386u, 2u, 0xc73bull, 0x0ull);
    {   /* 00410386 CMP EAX,EDI */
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
    s3_instruction(c, 0x00410388u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00410388 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0041038bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00410393; }  /* 0041038b JNE 0x410393 */
    s3_instruction(c, 0x0041038du, 1u, 0x53ull, 0x0ull);
    {   /* 0041038d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041038eu, 5u, 0x64fa51e8ull, 0x0ull);
    {   /* 0041038e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410393u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410393u);
L_00410393: ;
    s3_instruction(c, 0x00410393u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00410393 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00410396u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 00410396 MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00410399u, 5u, 0xffff3940e8ull, 0x0ull);
    {   /* 00410399 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x41039eu);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x0041039eu);
    s3_instruction(c, 0x0041039eu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 0041039e MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x004103a1u, 1u, 0x50ull, 0x0ull);
    {   /* 004103a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103a2u, 5u, 0xffff3910e8ull, 0x0ull);
    {   /* 004103a2 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4103a7u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x004103a7u);
    s3_instruction(c, 0x004103a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 004103a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004103aau, 1u, 0x50ull, 0x0ull);
    {   /* 004103aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103abu, 5u, 0xffff392ee8ull, 0x0ull);
    {   /* 004103ab CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x4103b0u);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x004103b0u);
    s3_instruction(c, 0x004103b0u, 1u, 0x50ull, 0x0ull);
    {   /* 004103b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103b1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004103b1 MOV ECX,EBX */
    s3_instruction(c, 0x004103b3u, 5u, 0xffff38ffe8ull, 0x0ull);
    {   /* 004103b3 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4103b8u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x004103b8u);
    s3_instruction(c, 0x004103b8u, 1u, 0x50ull, 0x0ull);
    {   /* 004103b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103b9u, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 004103b9 LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004103bcu, 1u, 0x50ull, 0x0ull);
    {   /* 004103bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103bdu, 5u, 0xfffff9ace8ull, 0x0ull);
    {   /* 004103bd CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x4103c2u);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x004103c2u);
    s3_instruction(c, 0x004103c2u, 3u, 0x14c483ull, 0x0ull);
    {   /* 004103c2 ADD ESP,0x14 */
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
    s3_instruction(c, 0x004103c5u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 004103c5 MOV EBX,0x80004003 */
    s3_instruction(c, 0x004103cau, 2u, 0x10ebull, 0x0ull);
    goto L_004103dc;  /* 004103ca JMP 0x4103dc */
L_004103cc: ;
    s3_instruction(c, 0x004103ccu, 1u, 0x57ull, 0x0ull);
    {   /* 004103cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103cdu, 1u, 0x57ull, 0x0ull);
    {   /* 004103cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103ceu, 1u, 0x57ull, 0x0ull);
    {   /* 004103ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103cfu, 3u, 0x10468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x10u);  /* 004103cf LEA EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004103d2u, 1u, 0x57ull, 0x0ull);
    {   /* 004103d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004103d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103d4u, 5u, 0xfffff995e8ull, 0x0ull);
    {   /* 004103d4 CALL 0x40fd6e */
        c->r[4] -= 4; wr32(c->r[4], 0x4103d9u);
        recomp_call(c, 0x40fd6eu);
    }
    s3_verify_return(c, 0x004103d9u);
    s3_instruction(c, 0x004103d9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 004103d9 ADD ESP,0x14 */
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
L_004103dc: ;
    s3_instruction(c, 0x004103dcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004103dc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004103dfu, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 004103df MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x004103e2u, 5u, 0x5bf7e8ull, 0x0ull);
    {   /* 004103e2 CALL 0x415fde */
        c->r[4] -= 4; wr32(c->r[4], 0x4103e7u);
        recomp_call(c, 0x415fdeu);
    }
    s3_verify_return(c, 0x004103e7u);
    s3_instruction(c, 0x004103e7u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004103e7 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x004103eau, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 004103ea MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x004103eeu, 5u, 0x6921e8ull, 0x0ull);
    {   /* 004103ee CALL 0x416d14 */
        c->r[4] -= 4; wr32(c->r[4], 0x4103f3u);
        recomp_call(c, 0x416d14u);
    }
    s3_verify_return(c, 0x004103f3u);
    s3_instruction(c, 0x004103f3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004103f3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x004103f6u, 1u, 0x51ull, 0x0ull);
    {   /* 004103f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004103f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004103f7 MOV ECX,EAX */
    s3_instruction(c, 0x004103f9u, 5u, 0x5ba7e8ull, 0x0ull);
    {   /* 004103f9 CALL 0x415fa5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4103feu);
        recomp_call(c, 0x415fa5u);
    }
    s3_verify_return(c, 0x004103feu);
    s3_instruction(c, 0x004103feu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004103fe LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00410401u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00410401 MOV byte ptr [EBP + -0x4],0x25 */
    TAIL_FN(00410405); return;
}
void fn_00410405(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410405u, 5u, 0x5be6e8ull, 0x0ull);
    {   /* 00410405 CALL 0x415ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x41040au);
        recomp_call(c, 0x415ff0u);
    }
    s3_verify_return(c, 0x0041040au);
    s3_instruction(c, 0x0041040au, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 0041040a LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0041040du, 5u, 0x528ce8ull, 0x0ull);
    {   /* 0041040d CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x410412u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00410412u);
    s3_instruction(c, 0x00410412u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00410412 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00410415u, 5u, 0x5284e8ull, 0x0ull);
    {   /* 00410415 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x41041au);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0041041au);
    s3_instruction(c, 0x0041041au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0041041a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0041041du, 5u, 0xffff23c7e8ull, 0x0ull);
    {   /* 0041041d CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x410422u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00410422u);
    s3_instruction(c, 0x00410422u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00410422 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00410425u, 5u, 0x5281e8ull, 0x0ull);
    {   /* 00410425 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x41042au);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0041042au);
    s3_instruction(c, 0x0041042au, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 0041042a LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00410430u, 1u, 0x50ull, 0x0ull);
    {   /* 00410430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410431u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00410431 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00410435u, 5u, 0xffff24e3e8ull, 0x0ull);
    {   /* 00410435 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x41043au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0041043au);
    s3_instruction(c, 0x0041043au, 2u, 0xc73bull, 0x0ull);
    {   /* 0041043a CMP EAX,EDI */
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
    s3_instruction(c, 0x0041043cu, 1u, 0x59ull, 0x0ull);
    {   /* 0041043c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041043du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00410445; }  /* 0041043d JGE 0x410445 */
    s3_instruction(c, 0x0041043fu, 1u, 0x50ull, 0x0ull);
    {   /* 0041043f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410440u, 5u, 0x64f99fe8ull, 0x0ull);
    {   /* 00410440 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410445u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410445u);
L_00410445: ;
    s3_instruction(c, 0x00410445u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00410445 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00410448u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00410448 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0041044cu, 5u, 0xffff2949e8ull, 0x0ull);
    {   /* 0041044c CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x410451u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00410451u);
    s3_instruction(c, 0x00410451u, 5u, 0xfffffba2e9ull, 0x0ull);
    c->eip = 0x410451u; recomp_jump(c, 0x40fff8u); return;  /* 00410451 JMP 0x40fff8 */
}
void fn_00414f77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414f77u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00414f77 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00414f7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00414f7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414f7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414f7d MOV ESI,ECX */
    s3_instruction(c, 0x00414f7fu, 6u, 0xaf074806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0748u));  /* 00414f7f MOV dword ptr [ESI],0xaf0748 */
    s3_instruction(c, 0x00414f85u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414f92; }  /* 00414f85 JE 0x414f92 */
    s3_instruction(c, 0x00414f87u, 1u, 0x56ull, 0x0ull);
    {   /* 00414f87 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414f88u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00414f88 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00414f8du, 5u, 0xfffee25be8ull, 0x0ull);
    {   /* 00414f8d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x414f92u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00414f92u);
L_00414f92: ;
    s3_instruction(c, 0x00414f92u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00414f92 MOV EAX,ESI */
    s3_instruction(c, 0x00414f94u, 1u, 0x5eull, 0x0ull);
    {   /* 00414f94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414f95u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00414f95 RET 0x4 */
}
void fn_004170aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004170aau, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004170aa TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004170afu, 1u, 0x56ull, 0x0ull);
    {   /* 004170af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004170b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004170b0 MOV ESI,ECX */
    s3_instruction(c, 0x004170b2u, 6u, 0xaf075006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0750u));  /* 004170b2 MOV dword ptr [ESI],0xaf0750 */
    s3_instruction(c, 0x004170b8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004170c6; }  /* 004170b8 JE 0x4170c6 */
    s3_instruction(c, 0x004170bau, 6u, 0xbf6b5c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b5cu);  /* 004170ba MOV ECX,dword ptr [0xbf6b5c] */
    s3_instruction(c, 0x004170c0u, 1u, 0x56ull, 0x0ull);
    {   /* 004170c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004170c1u, 5u, 0x3835e8ull, 0x0ull);
    {   /* 004170c1 CALL 0x41a8fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4170c6u);
        recomp_call(c, 0x41a8fbu);
    }
    s3_verify_return(c, 0x004170c6u);
L_004170c6: ;
    s3_instruction(c, 0x004170c6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004170c6 MOV EAX,ESI */
    s3_instruction(c, 0x004170c8u, 1u, 0x5eull, 0x0ull);
    {   /* 004170c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004170c9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004170c9 RET 0x4 */
}
void fn_00417375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00417375u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00417375 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041737au, 1u, 0x56ull, 0x0ull);
    {   /* 0041737a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041737bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041737b MOV ESI,ECX */
    s3_instruction(c, 0x0041737du, 6u, 0xaf075806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0758u));  /* 0041737d MOV dword ptr [ESI],0xaf0758 */
    s3_instruction(c, 0x00417383u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417391; }  /* 00417383 JE 0x417391 */
    s3_instruction(c, 0x00417385u, 6u, 0xbf6b580d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b58u);  /* 00417385 MOV ECX,dword ptr [0xbf6b58] */
    s3_instruction(c, 0x0041738bu, 1u, 0x56ull, 0x0ull);
    {   /* 0041738b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041738cu, 5u, 0x3591e8ull, 0x0ull);
    {   /* 0041738c CALL 0x41a922 */
        c->r[4] -= 4; wr32(c->r[4], 0x417391u);
        recomp_call(c, 0x41a922u);
    }
    s3_verify_return(c, 0x00417391u);
L_00417391: ;
    s3_instruction(c, 0x00417391u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00417391 MOV EAX,ESI */
    s3_instruction(c, 0x00417393u, 1u, 0x5eull, 0x0ull);
    {   /* 00417393 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00417394u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00417394 RET 0x4 */
}
void fn_004175a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004175a0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004175a0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004175a5u, 1u, 0x56ull, 0x0ull);
    {   /* 004175a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004175a6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004175a6 MOV ESI,ECX */
    s3_instruction(c, 0x004175a8u, 6u, 0xaf076006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0760u));  /* 004175a8 MOV dword ptr [ESI],0xaf0760 */
    s3_instruction(c, 0x004175aeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004175bc; }  /* 004175ae JE 0x4175bc */
    s3_instruction(c, 0x004175b0u, 6u, 0xbf6b540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b54u);  /* 004175b0 MOV ECX,dword ptr [0xbf6b54] */
    s3_instruction(c, 0x004175b6u, 1u, 0x56ull, 0x0ull);
    {   /* 004175b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004175b7u, 5u, 0x338de8ull, 0x0ull);
    {   /* 004175b7 CALL 0x41a949 */
        c->r[4] -= 4; wr32(c->r[4], 0x4175bcu);
        recomp_call(c, 0x41a949u);
    }
    s3_verify_return(c, 0x004175bcu);
L_004175bc: ;
    s3_instruction(c, 0x004175bcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004175bc MOV EAX,ESI */
    s3_instruction(c, 0x004175beu, 1u, 0x5eull, 0x0ull);
    {   /* 004175be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004175bfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004175bf RET 0x4 */
}
void fn_004177cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004177cbu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004177cb TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004177d0u, 1u, 0x56ull, 0x0ull);
    {   /* 004177d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004177d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004177d1 MOV ESI,ECX */
    s3_instruction(c, 0x004177d3u, 6u, 0xaf076806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0768u));  /* 004177d3 MOV dword ptr [ESI],0xaf0768 */
    s3_instruction(c, 0x004177d9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004177e7; }  /* 004177d9 JE 0x4177e7 */
    s3_instruction(c, 0x004177dbu, 6u, 0xbf6b500d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b50u);  /* 004177db MOV ECX,dword ptr [0xbf6b50] */
    s3_instruction(c, 0x004177e1u, 1u, 0x56ull, 0x0ull);
    {   /* 004177e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004177e2u, 5u, 0x3189e8ull, 0x0ull);
    {   /* 004177e2 CALL 0x41a970 */
        c->r[4] -= 4; wr32(c->r[4], 0x4177e7u);
        recomp_call(c, 0x41a970u);
    }
    s3_verify_return(c, 0x004177e7u);
L_004177e7: ;
    s3_instruction(c, 0x004177e7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004177e7 MOV EAX,ESI */
    s3_instruction(c, 0x004177e9u, 1u, 0x5eull, 0x0ull);
    {   /* 004177e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004177eau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004177ea RET 0x4 */
}
void fn_00417b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00417b08u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00417b08 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417b0du, 1u, 0x56ull, 0x0ull);
    {   /* 00417b0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417b0eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00417b0e MOV ESI,ECX */
    s3_instruction(c, 0x00417b10u, 6u, 0xaf077006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0770u));  /* 00417b10 MOV dword ptr [ESI],0xaf0770 */
    s3_instruction(c, 0x00417b16u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417b24; }  /* 00417b16 JE 0x417b24 */
    s3_instruction(c, 0x00417b18u, 6u, 0xbf6b4c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b4cu);  /* 00417b18 MOV ECX,dword ptr [0xbf6b4c] */
    s3_instruction(c, 0x00417b1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00417b1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417b1fu, 5u, 0x2e73e8ull, 0x0ull);
    {   /* 00417b1f CALL 0x41a997 */
        c->r[4] -= 4; wr32(c->r[4], 0x417b24u);
        recomp_call(c, 0x41a997u);
    }
    s3_verify_return(c, 0x00417b24u);
L_00417b24: ;
    s3_instruction(c, 0x00417b24u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00417b24 MOV EAX,ESI */
    s3_instruction(c, 0x00417b26u, 1u, 0x5eull, 0x0ull);
    {   /* 00417b26 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00417b27u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00417b27 RET 0x4 */
}
void fn_00417eb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00417eb3u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00417eb3 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00417eb8u, 1u, 0x56ull, 0x0ull);
    {   /* 00417eb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417eb9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00417eb9 MOV ESI,ECX */
    s3_instruction(c, 0x00417ebbu, 6u, 0xaf077806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0778u));  /* 00417ebb MOV dword ptr [ESI],0xaf0778 */
    s3_instruction(c, 0x00417ec1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00417ecf; }  /* 00417ec1 JE 0x417ecf */
    s3_instruction(c, 0x00417ec3u, 6u, 0xbf6b480d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b48u);  /* 00417ec3 MOV ECX,dword ptr [0xbf6b48] */
    s3_instruction(c, 0x00417ec9u, 1u, 0x56ull, 0x0ull);
    {   /* 00417ec9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00417ecau, 5u, 0x2aefe8ull, 0x0ull);
    {   /* 00417eca CALL 0x41a9be */
        c->r[4] -= 4; wr32(c->r[4], 0x417ecfu);
        recomp_call(c, 0x41a9beu);
    }
    s3_verify_return(c, 0x00417ecfu);
L_00417ecf: ;
    s3_instruction(c, 0x00417ecfu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00417ecf MOV EAX,ESI */
    s3_instruction(c, 0x00417ed1u, 1u, 0x5eull, 0x0ull);
    {   /* 00417ed1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00417ed2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00417ed2 RET 0x4 */
}
void fn_00418197(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00418197u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00418197 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041819cu, 1u, 0x56ull, 0x0ull);
    {   /* 0041819c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041819du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041819d MOV ESI,ECX */
    s3_instruction(c, 0x0041819fu, 6u, 0xaf078006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0780u));  /* 0041819f MOV dword ptr [ESI],0xaf0780 */
    s3_instruction(c, 0x004181a5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004181b3; }  /* 004181a5 JE 0x4181b3 */
    s3_instruction(c, 0x004181a7u, 6u, 0xbf6b400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b40u);  /* 004181a7 MOV ECX,dword ptr [0xbf6b40] */
    s3_instruction(c, 0x004181adu, 1u, 0x56ull, 0x0ull);
    {   /* 004181ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004181aeu, 5u, 0x2832e8ull, 0x0ull);
    {   /* 004181ae CALL 0x41a9e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4181b3u);
        recomp_call(c, 0x41a9e5u);
    }
    s3_verify_return(c, 0x004181b3u);
L_004181b3: ;
    s3_instruction(c, 0x004181b3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004181b3 MOV EAX,ESI */
    s3_instruction(c, 0x004181b5u, 1u, 0x5eull, 0x0ull);
    {   /* 004181b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004181b6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004181b6 RET 0x4 */
}
void fn_0041856e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041856eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0041856e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418573u, 1u, 0x56ull, 0x0ull);
    {   /* 00418573 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418574u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00418574 MOV ESI,ECX */
    s3_instruction(c, 0x00418576u, 6u, 0xaf078806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0788u));  /* 00418576 MOV dword ptr [ESI],0xaf0788 */
    s3_instruction(c, 0x0041857cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041858a; }  /* 0041857c JE 0x41858a */
    s3_instruction(c, 0x0041857eu, 6u, 0xbf6b3c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b3cu);  /* 0041857e MOV ECX,dword ptr [0xbf6b3c] */
    s3_instruction(c, 0x00418584u, 1u, 0x56ull, 0x0ull);
    {   /* 00418584 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418585u, 5u, 0x2482e8ull, 0x0ull);
    {   /* 00418585 CALL 0x41aa0c */
        c->r[4] -= 4; wr32(c->r[4], 0x41858au);
        recomp_call(c, 0x41aa0cu);
    }
    s3_verify_return(c, 0x0041858au);
L_0041858a: ;
    s3_instruction(c, 0x0041858au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041858a MOV EAX,ESI */
    s3_instruction(c, 0x0041858cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041858c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041858du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041858d RET 0x4 */
}
void fn_0041893a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041893au, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0041893a TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041893fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041893f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418940u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00418940 MOV ESI,ECX */
    s3_instruction(c, 0x00418942u, 6u, 0xaf079006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0790u));  /* 00418942 MOV dword ptr [ESI],0xaf0790 */
    s3_instruction(c, 0x00418948u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418956; }  /* 00418948 JE 0x418956 */
    s3_instruction(c, 0x0041894au, 6u, 0xbf6b380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b38u);  /* 0041894a MOV ECX,dword ptr [0xbf6b38] */
    s3_instruction(c, 0x00418950u, 1u, 0x56ull, 0x0ull);
    {   /* 00418950 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418951u, 5u, 0x20dde8ull, 0x0ull);
    {   /* 00418951 CALL 0x41aa33 */
        c->r[4] -= 4; wr32(c->r[4], 0x418956u);
        recomp_call(c, 0x41aa33u);
    }
    s3_verify_return(c, 0x00418956u);
L_00418956: ;
    s3_instruction(c, 0x00418956u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00418956 MOV EAX,ESI */
    s3_instruction(c, 0x00418958u, 1u, 0x5eull, 0x0ull);
    {   /* 00418958 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00418959u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00418959 RET 0x4 */
}
void fn_00418cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00418cfcu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00418cfc TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00418d01u, 1u, 0x56ull, 0x0ull);
    {   /* 00418d01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418d02u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00418d02 MOV ESI,ECX */
    s3_instruction(c, 0x00418d04u, 6u, 0xaf079806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0798u));  /* 00418d04 MOV dword ptr [ESI],0xaf0798 */
    s3_instruction(c, 0x00418d0au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00418d18; }  /* 00418d0a JE 0x418d18 */
    s3_instruction(c, 0x00418d0cu, 6u, 0xbf6b340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b34u);  /* 00418d0c MOV ECX,dword ptr [0xbf6b34] */
    s3_instruction(c, 0x00418d12u, 1u, 0x56ull, 0x0ull);
    {   /* 00418d12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00418d13u, 5u, 0x1d42e8ull, 0x0ull);
    {   /* 00418d13 CALL 0x41aa5a */
        c->r[4] -= 4; wr32(c->r[4], 0x418d18u);
        recomp_call(c, 0x41aa5au);
    }
    s3_verify_return(c, 0x00418d18u);
L_00418d18: ;
    s3_instruction(c, 0x00418d18u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00418d18 MOV EAX,ESI */
    s3_instruction(c, 0x00418d1au, 1u, 0x5eull, 0x0ull);
    {   /* 00418d1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00418d1bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00418d1b RET 0x4 */
}
void fn_004190a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004190a7u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004190a7 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004190acu, 1u, 0x56ull, 0x0ull);
    {   /* 004190ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004190adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004190ad MOV ESI,ECX */
    s3_instruction(c, 0x004190afu, 6u, 0xaf07a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf07a0u));  /* 004190af MOV dword ptr [ESI],0xaf07a0 */
    s3_instruction(c, 0x004190b5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004190c3; }  /* 004190b5 JE 0x4190c3 */
    s3_instruction(c, 0x004190b7u, 6u, 0xbf6b300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b30u);  /* 004190b7 MOV ECX,dword ptr [0xbf6b30] */
    s3_instruction(c, 0x004190bdu, 1u, 0x56ull, 0x0ull);
    {   /* 004190bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004190beu, 5u, 0x19bee8ull, 0x0ull);
    {   /* 004190be CALL 0x41aa81 */
        c->r[4] -= 4; wr32(c->r[4], 0x4190c3u);
        recomp_call(c, 0x41aa81u);
    }
    s3_verify_return(c, 0x004190c3u);
L_004190c3: ;
    s3_instruction(c, 0x004190c3u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 004190c3 MOV EAX,ESI */
    s3_instruction(c, 0x004190c5u, 1u, 0x5eull, 0x0ull);
    {   /* 004190c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004190c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004190c6 RET 0x4 */
}
void fn_00419452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419452u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00419452 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419457u, 1u, 0x56ull, 0x0ull);
    {   /* 00419457 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419458u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419458 MOV ESI,ECX */
    s3_instruction(c, 0x0041945au, 6u, 0xaf07a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf07a8u));  /* 0041945a MOV dword ptr [ESI],0xaf07a8 */
    s3_instruction(c, 0x00419460u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041946e; }  /* 00419460 JE 0x41946e */
    s3_instruction(c, 0x00419462u, 6u, 0xbf6b2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b2cu);  /* 00419462 MOV ECX,dword ptr [0xbf6b2c] */
    s3_instruction(c, 0x00419468u, 1u, 0x56ull, 0x0ull);
    {   /* 00419468 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419469u, 5u, 0x163ae8ull, 0x0ull);
    {   /* 00419469 CALL 0x41aaa8 */
        c->r[4] -= 4; wr32(c->r[4], 0x41946eu);
        recomp_call(c, 0x41aaa8u);
    }
    s3_verify_return(c, 0x0041946eu);
L_0041946e: ;
    s3_instruction(c, 0x0041946eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041946e MOV EAX,ESI */
    s3_instruction(c, 0x00419470u, 1u, 0x5eull, 0x0ull);
    {   /* 00419470 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419471u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00419471 RET 0x4 */
}
void fn_004197fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004197fdu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 004197fd TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419802u, 1u, 0x56ull, 0x0ull);
    {   /* 00419802 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419803u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419803 MOV ESI,ECX */
    s3_instruction(c, 0x00419805u, 6u, 0xaf07b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf07b0u));  /* 00419805 MOV dword ptr [ESI],0xaf07b0 */
    s3_instruction(c, 0x0041980bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419819; }  /* 0041980b JE 0x419819 */
    s3_instruction(c, 0x0041980du, 6u, 0xbf6b280d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b28u);  /* 0041980d MOV ECX,dword ptr [0xbf6b28] */
    s3_instruction(c, 0x00419813u, 1u, 0x56ull, 0x0ull);
    {   /* 00419813 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419814u, 5u, 0x12b6e8ull, 0x0ull);
    {   /* 00419814 CALL 0x41aacf */
        c->r[4] -= 4; wr32(c->r[4], 0x419819u);
        recomp_call(c, 0x41aacfu);
    }
    s3_verify_return(c, 0x00419819u);
L_00419819: ;
    s3_instruction(c, 0x00419819u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00419819 MOV EAX,ESI */
    s3_instruction(c, 0x0041981bu, 1u, 0x5eull, 0x0ull);
    {   /* 0041981b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041981cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041981c RET 0x4 */
}
void fn_00419bda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419bdau, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00419bda TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419bdfu, 1u, 0x56ull, 0x0ull);
    {   /* 00419bdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419be0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419be0 MOV ESI,ECX */
    s3_instruction(c, 0x00419be2u, 6u, 0xaf07b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf07b8u));  /* 00419be2 MOV dword ptr [ESI],0xaf07b8 */
    s3_instruction(c, 0x00419be8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419bf6; }  /* 00419be8 JE 0x419bf6 */
    s3_instruction(c, 0x00419beau, 6u, 0xbf6b240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b24u);  /* 00419bea MOV ECX,dword ptr [0xbf6b24] */
    s3_instruction(c, 0x00419bf0u, 1u, 0x56ull, 0x0ull);
    {   /* 00419bf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419bf1u, 5u, 0xf00e8ull, 0x0ull);
    {   /* 00419bf1 CALL 0x41aaf6 */
        c->r[4] -= 4; wr32(c->r[4], 0x419bf6u);
        recomp_call(c, 0x41aaf6u);
    }
    s3_verify_return(c, 0x00419bf6u);
L_00419bf6: ;
    s3_instruction(c, 0x00419bf6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00419bf6 MOV EAX,ESI */
    s3_instruction(c, 0x00419bf8u, 1u, 0x5eull, 0x0ull);
    {   /* 00419bf8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419bf9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00419bf9 RET 0x4 */
}
void fn_00419fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419fa0u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00419fa0 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419fa5u, 1u, 0x56ull, 0x0ull);
    {   /* 00419fa5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419fa6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419fa6 MOV ESI,ECX */
    s3_instruction(c, 0x00419fa8u, 6u, 0xaf07c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf07c0u));  /* 00419fa8 MOV dword ptr [ESI],0xaf07c0 */
    s3_instruction(c, 0x00419faeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419fbc; }  /* 00419fae JE 0x419fbc */
    s3_instruction(c, 0x00419fb0u, 6u, 0xbf6b200d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b20u);  /* 00419fb0 MOV ECX,dword ptr [0xbf6b20] */
    s3_instruction(c, 0x00419fb6u, 1u, 0x56ull, 0x0ull);
    {   /* 00419fb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419fb7u, 5u, 0xb61e8ull, 0x0ull);
    {   /* 00419fb7 CALL 0x41ab1d */
        c->r[4] -= 4; wr32(c->r[4], 0x419fbcu);
        recomp_call(c, 0x41ab1du);
    }
    s3_verify_return(c, 0x00419fbcu);
L_00419fbc: ;
    s3_instruction(c, 0x00419fbcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00419fbc MOV EAX,ESI */
    s3_instruction(c, 0x00419fbeu, 1u, 0x5eull, 0x0ull);
    {   /* 00419fbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419fbfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00419fbf RET 0x4 */
}
void fn_0041c13e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041c13eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0041c13e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041c143u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c143 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c144u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041c144 MOV ESI,ECX */
    s3_instruction(c, 0x0041c146u, 6u, 0xaf085806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0858u));  /* 0041c146 MOV dword ptr [ESI],0xaf0858 */
    s3_instruction(c, 0x0041c14cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041c15a; }  /* 0041c14c JE 0x41c15a */
    s3_instruction(c, 0x0041c14eu, 6u, 0xbf6b1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6b1cu);  /* 0041c14e MOV ECX,dword ptr [0xbf6b1c] */
    s3_instruction(c, 0x0041c154u, 1u, 0x56ull, 0x0ull);
    {   /* 0041c154 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041c155u, 5u, 0xffffe9eae8ull, 0x0ull);
    {   /* 0041c155 CALL 0x41ab44 */
        c->r[4] -= 4; wr32(c->r[4], 0x41c15au);
        recomp_call(c, 0x41ab44u);
    }
    s3_verify_return(c, 0x0041c15au);
L_0041c15a: ;
    s3_instruction(c, 0x0041c15au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041c15a MOV EAX,ESI */
    s3_instruction(c, 0x0041c15cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041c15c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041c15du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041c15d RET 0x4 */
}
void fn_0041ff2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041ff2eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0041ff2e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041ff33u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ff33 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ff34u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0041ff34 MOV ESI,ECX */
    s3_instruction(c, 0x0041ff36u, 6u, 0xaf093006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0930u));  /* 0041ff36 MOV dword ptr [ESI],0xaf0930 */
    s3_instruction(c, 0x0041ff3cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041ff4a; }  /* 0041ff3c JE 0x41ff4a */
    s3_instruction(c, 0x0041ff3eu, 6u, 0xbf6af80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6af8u);  /* 0041ff3e MOV ECX,dword ptr [0xbf6af8] */
    s3_instruction(c, 0x0041ff44u, 1u, 0x56ull, 0x0ull);
    {   /* 0041ff44 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041ff45u, 5u, 0xffffe34fe8ull, 0x0ull);
    {   /* 0041ff45 CALL 0x41e299 */
        c->r[4] -= 4; wr32(c->r[4], 0x41ff4au);
        recomp_call(c, 0x41e299u);
    }
    s3_verify_return(c, 0x0041ff4au);
L_0041ff4a: ;
    s3_instruction(c, 0x0041ff4au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041ff4a MOV EAX,ESI */
    s3_instruction(c, 0x0041ff4cu, 1u, 0x5eull, 0x0ull);
    {   /* 0041ff4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041ff4du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041ff4d RET 0x4 */
}
