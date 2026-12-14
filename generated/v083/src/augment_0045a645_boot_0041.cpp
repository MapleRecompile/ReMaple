#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00410028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00410028u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00410028 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0041002bu, 1u, 0x50ull, 0x0ull);
    {   /* 0041002b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041002cu, 5u, 0xffff6447e8ull, 0x0ull);
    {   /* 0041002c CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x410031u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x00410031u);
    s3_instruction(c, 0x00410031u, 3u, 0x4c483ull, 0x0ull);
    {   /* 00410031 ADD ESP,0x4 */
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
    s3_instruction(c, 0x00410034u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00410034 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00410037u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00410037 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0041003au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0041003a MOV ECX,ESP */
    s3_instruction(c, 0x0041003cu, 1u, 0x50ull, 0x0ull);
    {   /* 0041003c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041003du, 5u, 0xffff9e2ee8ull, 0x0ull);
    {   /* 0041003d CALL 0x409e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x410042u);
        recomp_call(c, 0x409e70u);
    }
    s3_verify_return(c, 0x00410042u);
    s3_instruction(c, 0x00410042u, 6u, 0xffffff5c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff5cu);  /* 00410042 LEA EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00410048u, 1u, 0x50ull, 0x0ull);
    {   /* 00410048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410049u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00410049 LEA ECX,dword ptr [EBP + 0xc] */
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
    if (c->eflags_zf) { TAIL_FN(00410422); return; }  /* 0041008e JE 0x410422 */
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
    TAIL_FN(004100e7); return;
}
void fn_004100e7(X86 *RECOMP_CTX c) {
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
    TAIL_FN(004101a7); return;
}
void fn_004101a7(X86 *RECOMP_CTX c) {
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
    TAIL_FN(00410264); return;
}
void fn_00410264(X86 *RECOMP_CTX c) {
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
    if (c->eflags_zf) { TAIL_FN(00410327); return; }  /* 00410308 JE 0x410327 */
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
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(00410327); return; }  /* 00410318 JGE 0x410327 */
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
    if (c->eflags_zf) { TAIL_FN(00410327); return; }  /* 0041031f JE 0x410327 */
    s3_instruction(c, 0x00410321u, 1u, 0x50ull, 0x0ull);
    {   /* 00410321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00410322); return;
}
static void body_00410322(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x410327u: goto L_00410327;
    default: break;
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
    TAIL_FN2(004103e2); return;
}
void fn_00410322(X86 *RECOMP_CTX c) { body_00410322(c, 0u); }
void fn_00410327(X86 *RECOMP_CTX c) { body_00410322(c, 0x410327u); }
static void body_004103e2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x410422u: goto L_00410422;
    default: break;
    }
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
L_00410422: ;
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
    TAIL_FN2(0040fff8); return;  /* 00410451 JMP 0x40fff8 */
}
void fn_004103e2(X86 *RECOMP_CTX c) { body_004103e2(c, 0u); }
void fn_00410422(X86 *RECOMP_CTX c) { body_004103e2(c, 0x410422u); }
void fn_004106cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004106ccu, 5u, 0xa77043b8ull, 0x0ull);
    c->r[0] = 0xa77043u;  /* 004106cc MOV EAX,0xa77043 */
    s3_instruction(c, 0x004106d1u, 5u, 0x6504c2e8ull, 0x0ull);
    {   /* 004106d1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4106d6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004106d6u);
    s3_instruction(c, 0x004106d6u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 004106d6 SUB ESP,0x3c */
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
    s3_instruction(c, 0x004106d9u, 6u, 0xbe78dc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78dcu);  /* 004106d9 MOV ECX,dword ptr [0xbe78dc] */
    s3_instruction(c, 0x004106dfu, 4u, 0xf06583ull, 0x0ull);
    {   /* 004106df AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004106e3u, 1u, 0x53ull, 0x0ull);
    {   /* 004106e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004106e4u, 1u, 0x56ull, 0x0ull);
    {   /* 004106e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004106e5u, 1u, 0x57ull, 0x0ull);
    {   /* 004106e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004106e6u, 3u, 0xc75ffull, 0x0ull);
    {   /* 004106e6 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004106e9u, 5u, 0x34c067e8ull, 0x0ull);
    {   /* 004106e9 CALL 0x75c755 */
        c->r[4] -= 4; wr32(c->r[4], 0x4106eeu);
        recomp_call(c, 0x75c755u);
    }
    s3_verify_return(c, 0x004106eeu);
    s3_instruction(c, 0x004106eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 004106ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004106f0u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004106fd; }  /* 004106f0 JNE 0x4106fd */
    s3_instruction(c, 0x004106f2u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004106f2 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004106f5u, 3u, 0x2083ull, 0x0ull);
    {   /* 004106f5 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004106f8u, 5u, 0x111e9ull, 0x0ull);
    goto L_0041080e;  /* 004106f8 JMP 0x41080e */
L_004106fd: ;
    s3_instruction(c, 0x004106fdu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 004106fd LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00410700u, 1u, 0x51ull, 0x0ull);
    {   /* 00410700 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410701u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410701 MOV ECX,EAX */
    s3_instruction(c, 0x00410703u, 5u, 0x117e8ull, 0x0ull);
    {   /* 00410703 CALL 0x41081f */
        c->r[4] -= 4; wr32(c->r[4], 0x410708u);
        CALL_FN(0041081f);
    }
    s3_verify_return(c, 0x00410708u);
    s3_instruction(c, 0x00410708u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00410708 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0041070eu, 2u, 0x16aull, 0x0ull);
    {   /* 0041070e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410710u, 1u, 0x5bull, 0x0ull);
    {   /* 00410710 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00410711u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00410711 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00410714u, 1u, 0x50ull, 0x0ull);
    {   /* 00410714 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410715u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00410715 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00410718u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00410718 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x41071au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0041071au);
    s3_instruction(c, 0x0041071au, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0041071a MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0041071fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0041071f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00410722u, 1u, 0x57ull, 0x0ull);
    {   /* 00410722 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410723u, 1u, 0x50ull, 0x0ull);
    {   /* 00410723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410724u, 5u, 0xffff2463e8ull, 0x0ull);
    {   /* 00410724 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x410729u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00410729u);
    s3_instruction(c, 0x00410729u, 2u, 0xc085ull, 0x0ull);
    {   /* 00410729 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041072bu, 1u, 0x59ull, 0x0ull);
    {   /* 0041072b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041072cu, 1u, 0x59ull, 0x0ull);
    {   /* 0041072c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041072du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00410735; }  /* 0041072d JGE 0x410735 */
    s3_instruction(c, 0x0041072fu, 1u, 0x50ull, 0x0ull);
    {   /* 0041072f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410730u, 5u, 0x64f6afe8ull, 0x0ull);
    {   /* 00410730 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410735u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410735u);
L_00410735: ;
    s3_instruction(c, 0x00410735u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00410735 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00410738u, 1u, 0x50ull, 0x0ull);
    {   /* 00410738 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410739u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00410739 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0041073du, 2u, 0xd6ffull, 0x0ull);
    {   /* 0041073d CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x41073fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0041073fu);
    s3_instruction(c, 0x0041073fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0041073f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00410742u, 1u, 0x57ull, 0x0ull);
    {   /* 00410742 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410743u, 1u, 0x50ull, 0x0ull);
    {   /* 00410743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410744u, 5u, 0xffff2443e8ull, 0x0ull);
    {   /* 00410744 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x410749u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00410749u);
    s3_instruction(c, 0x00410749u, 2u, 0xc085ull, 0x0ull);
    {   /* 00410749 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041074bu, 1u, 0x59ull, 0x0ull);
    {   /* 0041074b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041074cu, 1u, 0x59ull, 0x0ull);
    {   /* 0041074c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0041074du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00410755; }  /* 0041074d JGE 0x410755 */
    s3_instruction(c, 0x0041074fu, 1u, 0x50ull, 0x0ull);
    {   /* 0041074f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410750u, 5u, 0x64f68fe8ull, 0x0ull);
    {   /* 00410750 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x410755u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00410755u);
L_00410755: ;
    s3_instruction(c, 0x00410755u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00410755 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00410758u, 1u, 0x50ull, 0x0ull);
    {   /* 00410758 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410759u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00410759 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0041075cu, 1u, 0x50ull, 0x0ull);
    {   /* 0041075c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041075du, 1u, 0x51ull, 0x0ull);
    {   /* 0041075d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041075eu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0041075e LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00410761u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00410761 MOV ECX,ESP */
    s3_instruction(c, 0x00410763u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00410763 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00410766u, 1u, 0x50ull, 0x0ull);
    {   /* 00410766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410767u, 5u, 0xffff4aa4e8ull, 0x0ull);
    {   /* 00410767 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x41076cu);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0041076cu);
    s3_instruction(c, 0x0041076cu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0041076c LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0041076fu, 1u, 0x50ull, 0x0ull);
    {   /* 0041076f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410770u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00410770 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00410774u, 5u, 0xffff5cf9e8ull, 0x0ull);
    {   /* 00410774 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x410779u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00410779u);
    s3_instruction(c, 0x00410779u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410779 MOV ECX,EAX */
    s3_instruction(c, 0x0041077bu, 5u, 0xffff1f00e8ull, 0x0ull);
    {   /* 0041077b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x410780u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00410780u);
    s3_instruction(c, 0x00410780u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00410780 MOV ECX,EAX */
    s3_instruction(c, 0x00410782u, 5u, 0xffff330ce8ull, 0x0ull);
    {   /* 00410782 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x410787u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00410787u);
    s3_instruction(c, 0x00410787u, 1u, 0x50ull, 0x0ull);
    {   /* 00410787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410788u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00410788 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0041078bu, 1u, 0x50ull, 0x0ull);
    {   /* 0041078b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041078cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0041078c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00410790u, 5u, 0x4345e8ull, 0x0ull);
    {   /* 00410790 CALL 0x414ada */
        c->r[4] -= 4; wr32(c->r[4], 0x410795u);
        recomp_call(c, 0x414adau);
    }
    s3_verify_return(c, 0x00410795u);
    s3_instruction(c, 0x00410795u, 1u, 0x59ull, 0x0ull);
    {   /* 00410795 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00410796u, 1u, 0x59ull, 0x0ull);
    {   /* 00410796 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00410797u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00410797 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0041079au, 1u, 0x50ull, 0x0ull);
    {   /* 0041079a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041079bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0041079b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0041079fu, 5u, 0xa029e8ull, 0x0ull);
    {   /* 0041079f CALL 0x41a7cd */
        c->r[4] -= 4; wr32(c->r[4], 0x4107a4u);
        recomp_call(c, 0x41a7cdu);
    }
    s3_verify_return(c, 0x004107a4u);
    s3_instruction(c, 0x004107a4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 004107a4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004107a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004107a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004107a9u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 004107a9 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x004107acu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 004107ac MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x004107b0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004107b8; }  /* 004107b0 JE 0x4107b8 */
    s3_instruction(c, 0x004107b2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004107b2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004107b4u, 1u, 0x50ull, 0x0ull);
    {   /* 004107b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004107b5u, 3u, 0x851ffull, 0x0ull);
    {   /* 004107b5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4107b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004107b8u);
L_004107b8: ;
    s3_instruction(c, 0x004107b8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004107b8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004107bbu, 1u, 0x50ull, 0x0ull);
    {   /* 004107bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004107bcu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004107bc MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004107c0u, 5u, 0xffff2158e8ull, 0x0ull);
    {   /* 004107c0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4107c5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004107c5u);
    s3_instruction(c, 0x004107c5u, 2u, 0xc085ull, 0x0ull);
    {   /* 004107c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004107c7u, 1u, 0x59ull, 0x0ull);
    {   /* 004107c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004107c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004107d0; }  /* 004107c8 JGE 0x4107d0 */
    s3_instruction(c, 0x004107cau, 1u, 0x50ull, 0x0ull);
    {   /* 004107ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004107cbu, 5u, 0x64f614e8ull, 0x0ull);
    {   /* 004107cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4107d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004107d0u);
L_004107d0: ;
    s3_instruction(c, 0x004107d0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 004107d0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x004107d3u, 1u, 0x50ull, 0x0ull);
    {   /* 004107d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004107d4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 004107d4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x004107d8u, 5u, 0xffff2140e8ull, 0x0ull);
    {   /* 004107d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4107ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004107ddu);
    s3_instruction(c, 0x004107ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 004107dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004107dfu, 1u, 0x59ull, 0x0ull);
    {   /* 004107df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004107e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004107e8; }  /* 004107e0 JGE 0x4107e8 */
    s3_instruction(c, 0x004107e2u, 1u, 0x50ull, 0x0ull);
    {   /* 004107e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004107e3u, 5u, 0x64f5fce8ull, 0x0ull);
    {   /* 004107e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4107e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004107e8u);
L_004107e8: ;
    s3_instruction(c, 0x004107e8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 004107e8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004107ebu, 1u, 0x50ull, 0x0ull);
    {   /* 004107eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004107ecu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 004107ec MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x004107efu, 5u, 0xffff2129e8ull, 0x0ull);
    {   /* 004107ef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4107f4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004107f4u);
    s3_instruction(c, 0x004107f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 004107f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004107f6u, 1u, 0x59ull, 0x0ull);
    {   /* 004107f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004107f7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004107ff; }  /* 004107f7 JGE 0x4107ff */
    s3_instruction(c, 0x004107f9u, 1u, 0x50ull, 0x0ull);
    {   /* 004107f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004107fau, 5u, 0x64f5e5e8ull, 0x0ull);
    {   /* 004107fa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4107ffu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004107ffu);
L_004107ff: ;
    s3_instruction(c, 0x004107ffu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004107ff MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00410802u, 2u, 0xc985ull, 0x0ull);
    {   /* 00410802 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00410804u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041080b; }  /* 00410804 JE 0x41080b */
    s3_instruction(c, 0x00410806u, 5u, 0xffff269ae8ull, 0x0ull);
    {   /* 00410806 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x41080bu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0041080bu);
L_0041080b: ;
    s3_instruction(c, 0x0041080bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0041080b MOV EAX,dword ptr [EBP + 0x8] */
L_0041080e: ;
    s3_instruction(c, 0x0041080eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0041080e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00410811u, 1u, 0x5full, 0x0ull);
    {   /* 00410811 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00410812u, 1u, 0x5eull, 0x0ull);
    {   /* 00410812 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00410813u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00410813 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0041081au, 1u, 0x5bull, 0x0ull);
    {   /* 0041081a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0041081bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0041081b LEAVE */
    s3_instruction(c, 0x0041081cu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0041081c RET 0xc */
}
void fn_0041081f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041081fu, 1u, 0x55ull, 0x0ull);
    {   /* 0041081f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410820u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00410820 MOV EBP,ESP */
    s3_instruction(c, 0x00410822u, 1u, 0x51ull, 0x0ull);
    {   /* 00410822 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410823u, 6u, 0xa0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xa0u));  /* 00410823 MOV EAX,dword ptr [ECX + 0xa0] */
    s3_instruction(c, 0x00410829u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00410829 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041082du, 2u, 0xc085ull, 0x0ull);
    {   /* 0041082d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0041082fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041082f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00410830u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00410830 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00410833u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00410833 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00410835u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00410841; }  /* 00410835 JE 0x410841 */
    s3_instruction(c, 0x00410837u, 3u, 0x8c083ull, 0x0ull);
    {   /* 00410837 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x0041083au, 1u, 0x50ull, 0x0ull);
    {   /* 0041083a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041083bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0041083b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x410841u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00410841u);
L_00410841: ;
    s3_instruction(c, 0x00410841u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00410841 MOV EAX,ESI */
    s3_instruction(c, 0x00410843u, 1u, 0x5eull, 0x0ull);
    {   /* 00410843 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00410844u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00410844 LEAVE */
    s3_instruction(c, 0x00410845u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00410845 RET 0x4 */
}
void fn_00414dd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414dd0u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00414dd0 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00414dd3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00414dd3 RET */
}
void fn_00414e56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00414e56u, 1u, 0x55ull, 0x0ull);
    {   /* 00414e56 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e57u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00414e57 MOV EBP,ESP */
    s3_instruction(c, 0x00414e59u, 1u, 0x51ull, 0x0ull);
    {   /* 00414e59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e5au, 1u, 0x51ull, 0x0ull);
    {   /* 00414e5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e5bu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00414e5b MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00414e5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00414e5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00414e60u, 1u, 0x56ull, 0x0ull);
    {   /* 00414e60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e61u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00414e61 MOV ESI,ECX */
    s3_instruction(c, 0x00414e63u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00414e63 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00414e66u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414e72; }  /* 00414e66 JE 0x414e72 */
    s3_instruction(c, 0x00414e68u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00414e68 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00414e6bu, 1u, 0x50ull, 0x0ull);
    {   /* 00414e6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e6cu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00414e6c CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x414e72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00414e72u);
L_00414e72: ;
    s3_instruction(c, 0x00414e72u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00414e72 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00414e75u, 2u, 0xc085ull, 0x0ull);
    {   /* 00414e75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00414e77u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00414e77 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00414e7au, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00414e7a MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x00414e7du, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00414e7d MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00414e80u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00414e8c; }  /* 00414e80 JE 0x414e8c */
    s3_instruction(c, 0x00414e82u, 2u, 0x6aull, 0x0ull);
    {   /* 00414e82 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00414e84u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00414e84 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00414e87u, 5u, 0x13dbe8ull, 0x0ull);
    {   /* 00414e87 CALL 0x416267 */
        c->r[4] -= 4; wr32(c->r[4], 0x414e8cu);
        recomp_call(c, 0x416267u);
    }
    s3_verify_return(c, 0x00414e8cu);
L_00414e8c: ;
    s3_instruction(c, 0x00414e8cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00414e8c MOV EAX,ESI */
    s3_instruction(c, 0x00414e8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00414e8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00414e8fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00414e8f LEAVE */
    s3_instruction(c, 0x00414e90u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00414e90 RET 0x4 */
}
void fn_0041580a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041580au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0041580a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0041580eu, 1u, 0x53ull, 0x0ull);
    {   /* 0041580e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041580fu, 1u, 0x56ull, 0x0ull);
    {   /* 0041580f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415810u, 3u, 0xc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xcu));  /* 00415810 MOV ESI,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00415813u, 2u, 0xf685ull, 0x0ull);
    {   /* 00415813 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415815u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00415815 MOV EBX,ECX */
    s3_instruction(c, 0x00415817u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041584b; }  /* 00415817 JE 0x41584b */
    s3_instruction(c, 0x00415819u, 1u, 0x57ull, 0x0ull);
    {   /* 00415819 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0041581a: ;
    s3_instruction(c, 0x0041581au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0041581a MOV EAX,ESI */
    s3_instruction(c, 0x0041581cu, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 0041581c MOV EDI,ESI */
    s3_instruction(c, 0x0041581eu, 3u, 0xf0c683ull, 0x0ull);
    {   /* 0041581e ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00415821u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00415821 NEG EAX */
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
    s3_instruction(c, 0x00415823u, 2u, 0xc01bull, 0x0ull);
    {   /* 00415823 SBB EAX,EAX */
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
    s3_instruction(c, 0x00415825u, 2u, 0xc623ull, 0x0ull);
    {   /* 00415825 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415827u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00415827 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0041582au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0041582a MOV ECX,EAX */
    s3_instruction(c, 0x0041582cu, 3u, 0x10c083ull, 0x0ull);
    {   /* 0041582c ADD EAX,0x10 */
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
    s3_instruction(c, 0x0041582fu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0041582f NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x00415831u, 2u, 0xc91bull, 0x0ull);
    {   /* 00415831 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415833u, 2u, 0xc823ull, 0x0ull);
    {   /* 00415833 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415835u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415835 MOV ESI,ECX */
    s3_instruction(c, 0x00415837u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00415837 MOV ECX,EBX */
    s3_instruction(c, 0x00415839u, 5u, 0x145ee8ull, 0x0ull);
    {   /* 00415839 CALL 0x416c9c */
        c->r[4] -= 4; wr32(c->r[4], 0x41583eu);
        recomp_call(c, 0x416c9cu);
    }
    s3_verify_return(c, 0x0041583eu);
    s3_instruction(c, 0x0041583eu, 1u, 0x57ull, 0x0ull);
    {   /* 0041583e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041583fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0041583f MOV ECX,EAX */
    s3_instruction(c, 0x00415841u, 5u, 0x726e8ull, 0x0ull);
    {   /* 00415841 CALL 0x415f6c */
        c->r[4] -= 4; wr32(c->r[4], 0x415846u);
        recomp_call(c, 0x415f6cu);
    }
    s3_verify_return(c, 0x00415846u);
    s3_instruction(c, 0x00415846u, 2u, 0xf685ull, 0x0ull);
    {   /* 00415846 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00415848u, 2u, 0xd075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041581a; }  /* 00415848 JNE 0x41581a */
    s3_instruction(c, 0x0041584au, 1u, 0x5full, 0x0ull);
    {   /* 0041584a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0041584b: ;
    s3_instruction(c, 0x0041584bu, 1u, 0x5eull, 0x0ull);
    {   /* 0041584b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041584cu, 1u, 0x5bull, 0x0ull);
    {   /* 0041584c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0041584du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041584d RET 0x4 */
}
void fn_00415c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415c98u, 1u, 0x56ull, 0x0ull);
    {   /* 00415c98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415c99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415c99 MOV ESI,ECX */
    s3_instruction(c, 0x00415c9bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00415c9b CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00415c9fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415cac; }  /* 00415c9f JE 0x415cac */
    s3_instruction(c, 0x00415ca1u, 2u, 0x6aull, 0x0ull);
    {   /* 00415ca1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415ca3u, 5u, 0x591e8ull, 0x0ull);
    {   /* 00415ca3 CALL 0x416239 */
        c->r[4] -= 4; wr32(c->r[4], 0x415ca8u);
        recomp_call(c, 0x416239u);
    }
    s3_verify_return(c, 0x00415ca8u);
    s3_instruction(c, 0x00415ca8u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415ca8 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00415cac: ;
    s3_instruction(c, 0x00415cacu, 1u, 0x5eull, 0x0ull);
    {   /* 00415cac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415cadu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00415cad RET */
}
void fn_00415ce7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415ce7u, 1u, 0x56ull, 0x0ull);
    {   /* 00415ce7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415ce8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415ce8 MOV ESI,ECX */
    s3_instruction(c, 0x00415ceau, 4u, 0x47e83ull, 0x0ull);
    {   /* 00415cea CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00415ceeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415cfb; }  /* 00415cee JE 0x415cfb */
    s3_instruction(c, 0x00415cf0u, 2u, 0x6aull, 0x0ull);
    {   /* 00415cf0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415cf2u, 5u, 0x570e8ull, 0x0ull);
    {   /* 00415cf2 CALL 0x416267 */
        c->r[4] -= 4; wr32(c->r[4], 0x415cf7u);
        recomp_call(c, 0x416267u);
    }
    s3_verify_return(c, 0x00415cf7u);
    s3_instruction(c, 0x00415cf7u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415cf7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00415cfb: ;
    s3_instruction(c, 0x00415cfbu, 1u, 0x5eull, 0x0ull);
    {   /* 00415cfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415cfcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00415cfc RET */
}
void fn_00415d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00415d48u, 1u, 0x56ull, 0x0ull);
    {   /* 00415d48 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415d49u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00415d49 MOV ESI,ECX */
    s3_instruction(c, 0x00415d4bu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00415d4b CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00415d4fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00415d5c; }  /* 00415d4f JE 0x415d5c */
    s3_instruction(c, 0x00415d51u, 2u, 0x6aull, 0x0ull);
    {   /* 00415d51 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00415d53u, 5u, 0x53de8ull, 0x0ull);
    {   /* 00415d53 CALL 0x416295 */
        c->r[4] -= 4; wr32(c->r[4], 0x415d58u);
        recomp_call(c, 0x416295u);
    }
    s3_verify_return(c, 0x00415d58u);
    s3_instruction(c, 0x00415d58u, 4u, 0x46683ull, 0x0ull);
    {   /* 00415d58 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00415d5c: ;
    s3_instruction(c, 0x00415d5cu, 1u, 0x5eull, 0x0ull);
    {   /* 00415d5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00415d5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00415d5d RET */
}
void fn_00416cda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00416cdau, 1u, 0x56ull, 0x0ull);
    {   /* 00416cda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00416cdbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00416cdb MOV ESI,ECX */
    s3_instruction(c, 0x00416cddu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00416cdd MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00416ce0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00416ce0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416ce2u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00416d06; }  /* 00416ce2 JE 0x416d06 */
    s3_instruction(c, 0x00416ce4u, 1u, 0x57ull, 0x0ull);
    {   /* 00416ce4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00416ce5: ;
    s3_instruction(c, 0x00416ce5u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00416ce5 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00416ce8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00416ce8 NEG EAX */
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
    s3_instruction(c, 0x00416ceau, 2u, 0xc01bull, 0x0ull);
    {   /* 00416cea SBB EAX,EAX */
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
    s3_instruction(c, 0x00416cecu, 2u, 0xc123ull, 0x0ull);
    {   /* 00416cec AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416ceeu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00416cee MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00416cf1u, 1u, 0x50ull, 0x0ull);
    {   /* 00416cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00416cf2u, 5u, 0xfffec037e8ull, 0x0ull);
    {   /* 00416cf2 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x416cf7u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00416cf7u);
    s3_instruction(c, 0x00416cf7u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00416cf7 MOV EAX,EDI */
    s3_instruction(c, 0x00416cf9u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00416cf9 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00416cfcu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00416cfc NEG EAX */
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
    s3_instruction(c, 0x00416cfeu, 2u, 0xc01bull, 0x0ull);
    {   /* 00416cfe SBB EAX,EAX */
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
    s3_instruction(c, 0x00416d00u, 2u, 0xc723ull, 0x0ull);
    {   /* 00416d00 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416d02u, 1u, 0x59ull, 0x0ull);
    {   /* 00416d02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00416d03u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00416ce5; }  /* 00416d03 JNE 0x416ce5 */
    s3_instruction(c, 0x00416d05u, 1u, 0x5full, 0x0ull);
    {   /* 00416d05 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00416d06: ;
    s3_instruction(c, 0x00416d06u, 4u, 0x106683ull, 0x0ull);
    {   /* 00416d06 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416d0au, 4u, 0xc6683ull, 0x0ull);
    {   /* 00416d0a AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416d0eu, 4u, 0x86683ull, 0x0ull);
    {   /* 00416d0e AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00416d12u, 1u, 0x5eull, 0x0ull);
    {   /* 00416d12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00416d13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00416d13 RET */
}
void fn_004196e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004196e1u, 1u, 0x56ull, 0x0ull);
    {   /* 004196e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004196e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004196e2 MOV ESI,ECX */
    s3_instruction(c, 0x004196e4u, 4u, 0x47e83ull, 0x0ull);
    {   /* 004196e4 CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x004196e8u, 1u, 0x57ull, 0x0ull);
    {   /* 004196e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004196e9u, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419718; }  /* 004196e9 JE 0x419718 */
    s3_instruction(c, 0x004196ebu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 004196eb MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x004196efu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 004196ef MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x004196f1u, 2u, 0x56aull, 0x0ull);
    {   /* 004196f1 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004196f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004196f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004196f4u, 5u, 0x64790be8ull, 0x0ull);
    {   /* 004196f4 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x4196f9u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x004196f9u);
    s3_instruction(c, 0x004196f9u, 2u, 0xd233ull, 0x0ull);
    {   /* 004196f9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004196fbu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x4196fbu);  /* 004196fb DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x004196feu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004196fe MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00419701u, 1u, 0x59ull, 0x0ull);
    {   /* 00419701 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419702u, 1u, 0x59ull, 0x0ull);
    {   /* 00419702 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419703u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 00419703 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00419706u, 2u, 0xf685ull, 0x0ull);
    {   /* 00419706 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419708u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419718; }  /* 00419708 JE 0x419718 */
    s3_instruction(c, 0x0041970au, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 0041970a MOV EDI,dword ptr [EDI] */
L_0041970c: ;
    s3_instruction(c, 0x0041970cu, 3u, 0x87e39ull, 0x0ull);
    {   /* 0041970c CMP dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x0041970fu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0041971f; }  /* 0041970f JE 0x41971f */
    s3_instruction(c, 0x00419711u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00419711 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00419714u, 2u, 0xf685ull, 0x0ull);
    {   /* 00419714 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419716u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0041970c; }  /* 00419716 JNE 0x41970c */
L_00419718: ;
    s3_instruction(c, 0x00419718u, 2u, 0xc033ull, 0x0ull);
    {   /* 00419718 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0041971a: ;
    s3_instruction(c, 0x0041971au, 1u, 0x5full, 0x0ull);
    {   /* 0041971a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0041971bu, 1u, 0x5eull, 0x0ull);
    {   /* 0041971b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0041971cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0041971c RET 0x8 */
L_0041971f: ;
    s3_instruction(c, 0x0041971fu, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 0041971f MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00419723u, 2u, 0xc985ull, 0x0ull);
    {   /* 00419723 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419725u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419730; }  /* 00419725 JE 0x419730 */
    s3_instruction(c, 0x00419727u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00419727 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0041972au, 1u, 0x50ull, 0x0ull);
    {   /* 0041972a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0041972bu, 5u, 0xffffc57ee8ull, 0x0ull);
    {   /* 0041972b CALL 0x415cae */
        c->r[4] -= 4; wr32(c->r[4], 0x419730u);
        recomp_call(c, 0x415caeu);
    }
    s3_verify_return(c, 0x00419730u);
L_00419730: ;
    s3_instruction(c, 0x00419730u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00419730 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00419733u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0041971a;  /* 00419733 JMP 0x41971a */
}
void fn_00419a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00419a8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00419a8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419a8du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00419a8d MOV ESI,ECX */
    s3_instruction(c, 0x00419a8fu, 4u, 0x47e83ull, 0x0ull);
    {   /* 00419a8f CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00419a93u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419adf; }  /* 00419a93 JE 0x419adf */
    s3_instruction(c, 0x00419a95u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00419a95 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419a99u, 5u, 0x47e8ull, 0x0ull);
    {   /* 00419a99 CALL 0x419ae5 */
        c->r[4] -= 4; wr32(c->r[4], 0x419a9eu);
        recomp_call(c, 0x419ae5u);
    }
    s3_verify_return(c, 0x00419a9eu);
    s3_instruction(c, 0x00419a9eu, 2u, 0xd233ull, 0x0ull);
    {   /* 00419a9e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419aa0u, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x419aa0u);  /* 00419aa0 DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00419aa3u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00419aa3 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00419aa6u, 1u, 0x59ull, 0x0ull);
    {   /* 00419aa6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00419aa7u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 00419aa7 MOV ESI,dword ptr [EAX + EDX*0x4] */
L_00419aaa: ;
    s3_instruction(c, 0x00419aaau, 2u, 0xf685ull, 0x0ull);
    {   /* 00419aaa TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419aacu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419adf; }  /* 00419aac JE 0x419adf */
    s3_instruction(c, 0x00419aaeu, 2u, 0xc6aull, 0x0ull);
    {   /* 00419aae PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419ab0u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 00419ab0 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419ab4u, 3u, 0x8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x8u);  /* 00419ab4 LEA EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00419ab7u, 1u, 0x50ull, 0x0ull);
    {   /* 00419ab7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419ab8u, 5u, 0x647dd3e8ull, 0x0ull);
    {   /* 00419ab8 CALL 0xa61890 */
        c->r[4] -= 4; wr32(c->r[4], 0x419abdu);
        recomp_call(c, 0xa61890u);
    }
    s3_verify_return(c, 0x00419abdu);
    s3_instruction(c, 0x00419abdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00419abd ADD ESP,0xc */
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
    s3_instruction(c, 0x00419ac0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00419ac0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419ac2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419ac9; }  /* 00419ac2 JE 0x419ac9 */
    s3_instruction(c, 0x00419ac4u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00419ac4 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00419ac7u, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00419aaa;  /* 00419ac7 JMP 0x419aaa */
L_00419ac9: ;
    s3_instruction(c, 0x00419ac9u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 00419ac9 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00419acdu, 2u, 0xc985ull, 0x0ull);
    {   /* 00419acd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00419acfu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00419ada; }  /* 00419acf JE 0x419ada */
    s3_instruction(c, 0x00419ad1u, 3u, 0x14468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x14u);  /* 00419ad1 LEA EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00419ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 00419ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00419ad5u, 5u, 0xffffc223e8ull, 0x0ull);
    {   /* 00419ad5 CALL 0x415cfd */
        c->r[4] -= 4; wr32(c->r[4], 0x419adau);
        recomp_call(c, 0x415cfdu);
    }
    s3_verify_return(c, 0x00419adau);
L_00419ada: ;
    s3_instruction(c, 0x00419adau, 3u, 0x14468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x14u);  /* 00419ada LEA EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00419addu, 2u, 0x2ebull, 0x0ull);
    goto L_00419ae1;  /* 00419add JMP 0x419ae1 */
L_00419adf: ;
    s3_instruction(c, 0x00419adfu, 2u, 0xc033ull, 0x0ull);
    {   /* 00419adf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00419ae1: ;
    s3_instruction(c, 0x00419ae1u, 1u, 0x5eull, 0x0ull);
    {   /* 00419ae1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00419ae2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00419ae2 RET 0x8 */
}
void fn_0041a87e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0041a87eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0041a87e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0041a880u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 0041a880 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0041a884u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 0041a884 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x0041a887u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0041a887 RET 0x4 */
}
