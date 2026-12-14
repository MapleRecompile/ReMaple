#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10010026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010026u, 5u, 0xe9ull, 0x0ull);
    goto L_1001002b;  /* 10010026 JMP 0x1001002b */
L_1001002b: ;
    s3_instruction(c, 0x1001002bu, 2u, 0x186aull, 0x0ull);
    {   /* 1001002b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001002du, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 1001002d MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010032u, 5u, 0xffff25c4e8ull, 0x0ull);
    {   /* 10010032 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010037u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010037u);
    s3_instruction(c, 0x10010037u, 2u, 0xc933ull, 0x0ull);
    {   /* 10010037 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010039u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010039 CMP EAX,ECX */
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
    s3_instruction(c, 0x1001003bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010062; }  /* 1001003b JE 0x10010062 */
    s3_instruction(c, 0x1001003du, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 1001003d MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010043u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010043 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010049u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010049 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x1001004cu, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 1001004c MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010051u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010051 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010054u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010054 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010057u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010057 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x1001005au, 6u, 0x100130cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130ccu));  /* 1001005a MOV dword ptr [EAX],0x100130cc */
    s3_instruction(c, 0x10010060u, 2u, 0x2ebull, 0x0ull);
    goto L_10010064;  /* 10010060 JMP 0x10010064 */
L_10010062: ;
    s3_instruction(c, 0x10010062u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010062 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010064: ;
    s3_instruction(c, 0x10010064u, 5u, 0x100214e0a3ull, 0x0ull);
    wr32(0x100214e0u, (uint32_t)(c->r[0]));  /* 10010064 MOV dword ptr [0x100214e0],EAX */
    s3_instruction(c, 0x10010069u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010069 RET */
}
void fn_1001006a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001006au, 1u, 0x56ull, 0x0ull);
    {   /* 1001006a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001006bu, 4u, 0x82474ffull, 0x0ull);
    {   /* 1001006b PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001006fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 1001006f MOV ESI,ECX */
    s3_instruction(c, 0x10010071u, 5u, 0xffff5dbfe8ull, 0x0ull);
    {   /* 10010071 CALL 0x10005e35 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010076u);
        CALL_FN(10005e35);
    }
    s3_verify_return(c, 0x10010076u);
    s3_instruction(c, 0x10010076u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10010076 MOV EAX,ESI */
    s3_instruction(c, 0x10010078u, 1u, 0x5eull, 0x0ull);
    {   /* 10010078 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010079u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10010079 RET 0x4 */
}
void fn_1001007c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001007cu, 1u, 0x55ull, 0x0ull);
    {   /* 1001007c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001007du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1001007d MOV EBP,ESP */
    s3_instruction(c, 0x1001007fu, 1u, 0x51ull, 0x0ull);
    {   /* 1001007f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010080u, 1u, 0x53ull, 0x0ull);
    {   /* 10010080 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010081u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 10010081 MOV EBX,ECX */
    s3_instruction(c, 0x10010083u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 10010083 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x10010085u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010085 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010087u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010096; }  /* 10010087 JE 0x10010096 */
    s3_instruction(c, 0x10010089u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10010089 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1001008bu, 2u, 0xc085ull, 0x0ull);
    {   /* 1001008b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001008du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010096; }  /* 1001008d JE 0x10010096 */
    s3_instruction(c, 0x1001008fu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 1001008f MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x10010092u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 10010092 SHR EAX,0x1 */
    s3_instruction(c, 0x10010094u, 2u, 0x2ebull, 0x0ull);
    goto L_10010098;  /* 10010094 JMP 0x10010098 */
L_10010096: ;
    s3_instruction(c, 0x10010096u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010096 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010098: ;
    s3_instruction(c, 0x10010098u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010098 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001009au, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100100c0; }  /* 1001009a JNE 0x100100c0 */
    s3_instruction(c, 0x1001009cu, 3u, 0x875ffull, 0x0ull);
    {   /* 1001009c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001009fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 1001009f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x100100a2u, 5u, 0xffff5d8ee8ull, 0x0ull);
    {   /* 100100a2 CALL 0x10005e35 */
        c->r[4] -= 4; wr32(c->r[4], 0x100100a7u);
        CALL_FN(10005e35);
    }
    s3_verify_return(c, 0x100100a7u);
    s3_instruction(c, 0x100100a7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 100100a7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x100100aau, 5u, 0xffff4b3de8ull, 0x0ull);
    {   /* 100100aa CALL 0x10004bec */
        c->r[4] -= 4; wr32(c->r[4], 0x100100afu);
        CALL_FN(10004bec);
    }
    s3_verify_return(c, 0x100100afu);
    s3_instruction(c, 0x100100afu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 100100af MOV ECX,EBX */
    s3_instruction(c, 0x100100b1u, 5u, 0xffff29bce8ull, 0x0ull);
    {   /* 100100b1 CALL 0x10002a72 */
        c->r[4] -= 4; wr32(c->r[4], 0x100100b6u);
        CALL_FN(10002a72);
    }
    s3_verify_return(c, 0x100100b6u);
    s3_instruction(c, 0x100100b6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 100100b6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x100100b9u, 2u, 0xb89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[1]));  /* 100100b9 MOV dword ptr [EBX],ECX */
    s3_instruction(c, 0x100100bbu, 5u, 0xb8e9ull, 0x0ull);
    goto L_10010178;  /* 100100bb JMP 0x10010178 */
L_100100c0: ;
    s3_instruction(c, 0x100100c0u, 4u, 0x87d83ull, 0x0ull);
    {   /* 100100c0 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x100100c4u, 6u, 0xb7840full, 0x0ull);
    if (c->eflags_zf) { goto L_10010181; }  /* 100100c4 JE 0x10010181 */
    s3_instruction(c, 0x100100cau, 1u, 0x56ull, 0x0ull);
    {   /* 100100ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100100cbu, 1u, 0x57ull, 0x0ull);
    {   /* 100100cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100100ccu, 3u, 0x875ffull, 0x0ull);
    {   /* 100100cc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100100cfu, 6u, 0x1001306415ffull, 0x0ull);
    {   /* 100100cf CALL dword ptr [0x10013064] */
        uint32_t t_ = rd32(0x10013064u);
        c->r[4] -= 4; wr32(c->r[4], 0x100100d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x100100d5u);
    s3_instruction(c, 0x100100d5u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 100100d5 MOV EDI,EAX */
    s3_instruction(c, 0x100100d7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 100100d7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x100100d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 100100d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100100dbu, 1u, 0x59ull, 0x0ull);
    {   /* 100100db POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100100dcu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100100eb; }  /* 100100dc JE 0x100100eb */
    s3_instruction(c, 0x100100deu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 100100de MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x100100e0u, 2u, 0xc985ull, 0x0ull);
    {   /* 100100e0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100100e2u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_100100eb; }  /* 100100e2 JE 0x100100eb */
    s3_instruction(c, 0x100100e4u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 100100e4 MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x100100e7u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 100100e7 SHR ECX,0x1 */
    s3_instruction(c, 0x100100e9u, 2u, 0x2ebull, 0x0ull);
    goto L_100100ed;  /* 100100e9 JMP 0x100100ed */
L_100100eb: ;
    s3_instruction(c, 0x100100ebu, 2u, 0xc933ull, 0x0ull);
    {   /* 100100eb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100100ed: ;
    s3_instruction(c, 0x100100edu, 2u, 0xc085ull, 0x0ull);
    {   /* 100100ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100100efu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_100100f5; }  /* 100100ef JE 0x100100f5 */
    s3_instruction(c, 0x100100f1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 100100f1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x100100f3u, 2u, 0x2ebull, 0x0ull);
    goto L_100100f7;  /* 100100f3 JMP 0x100100f7 */
L_100100f5: ;
    s3_instruction(c, 0x100100f5u, 2u, 0xc033ull, 0x0ull);
    {   /* 100100f5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100100f7: ;
    s3_instruction(c, 0x100100f7u, 2u, 0xcf03ull, 0x0ull);
    {   /* 100100f7 ADD ECX,EDI */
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
    s3_instruction(c, 0x100100f9u, 1u, 0x51ull, 0x0ull);
    {   /* 100100f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100100fau, 1u, 0x50ull, 0x0ull);
    {   /* 100100fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100100fbu, 5u, 0xffff2935e8ull, 0x0ull);
    {   /* 100100fb CALL 0x10002a35 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010100u);
        CALL_FN(10002a35);
    }
    s3_verify_return(c, 0x10010100u);
    s3_instruction(c, 0x10010100u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 10010100 MOV ESI,EAX */
    s3_instruction(c, 0x10010102u, 2u, 0xf685ull, 0x0ull);
    {   /* 10010102 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010104u, 1u, 0x59ull, 0x0ull);
    {   /* 10010104 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10010105u, 1u, 0x59ull, 0x0ull);
    {   /* 10010105 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10010106u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010112; }  /* 10010106 JNE 0x10010112 */
    s3_instruction(c, 0x10010108u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 10010108 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001010du, 5u, 0xb6e8ull, 0x0ull);
    {   /* 1001010d CALL 0x100101c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010112u);
        CALL_FN(100101c8);
    }
    s3_verify_return(c, 0x10010112u);
L_10010112: ;
    s3_instruction(c, 0x10010112u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 10010112 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x10010114u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010114 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010116u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010125; }  /* 10010116 JE 0x10010125 */
    s3_instruction(c, 0x10010118u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10010118 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1001011au, 2u, 0xc085ull, 0x0ull);
    {   /* 1001011a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001011cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010125; }  /* 1001011c JE 0x10010125 */
    s3_instruction(c, 0x1001011eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 1001011e MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x10010121u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 10010121 SHR EAX,0x1 */
    s3_instruction(c, 0x10010123u, 2u, 0x2ebull, 0x0ull);
    goto L_10010127;  /* 10010123 JMP 0x10010127 */
L_10010125: ;
    s3_instruction(c, 0x10010125u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010125 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010127: ;
    s3_instruction(c, 0x10010127u, 3u, 0x3f0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7]);  /* 10010127 LEA ECX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x1001012au, 1u, 0x51ull, 0x0ull);
    {   /* 1001012a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001012bu, 3u, 0x875ffull, 0x0ull);
    {   /* 1001012b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001012eu, 3u, 0x46048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 2u);  /* 1001012e LEA EAX,dword ptr [ESI + EAX*0x2] */
    s3_instruction(c, 0x10010131u, 1u, 0x50ull, 0x0ull);
    {   /* 10010131 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010132u, 5u, 0x12be8ull, 0x0ull);
    {   /* 10010132 CALL 0x10010262 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010137u);
        CALL_FN(10010262);
    }
    s3_verify_return(c, 0x10010137u);
    s3_instruction(c, 0x10010137u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10010137 ADD ESP,0xc */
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
    s3_instruction(c, 0x1001013au, 2u, 0x6aull, 0x0ull);
    {   /* 1001013a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001013cu, 1u, 0x56ull, 0x0ull);
    {   /* 1001013c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001013du, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 1001013d LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10010140u, 5u, 0xffff5d48e8ull, 0x0ull);
    {   /* 10010140 CALL 0x10005e8d */
        c->r[4] -= 4; wr32(c->r[4], 0x10010145u);
        CALL_FN(10005e8d);
    }
    s3_verify_return(c, 0x10010145u);
    s3_instruction(c, 0x10010145u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10010145 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10010147u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010147 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010149u, 1u, 0x5full, 0x0ull);
    {   /* 10010149 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1001014au, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1001014a MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x1001014du, 1u, 0x5eull, 0x0ull);
    {   /* 1001014d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1001014eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001015a; }  /* 1001014e JE 0x1001015a */
    s3_instruction(c, 0x10010150u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10010150 ADD EAX,0x8 */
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
    s3_instruction(c, 0x10010153u, 1u, 0x50ull, 0x0ull);
    {   /* 10010153 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010154u, 6u, 0x1001300415ffull, 0x0ull);
    {   /* 10010154 CALL dword ptr [0x10013004] */
        uint32_t t_ = rd32(0x10013004u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001015au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001015au);
L_1001015a: ;
    s3_instruction(c, 0x1001015au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 1001015a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1001015du, 1u, 0x50ull, 0x0ull);
    {   /* 1001015d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001015eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1001015e MOV ECX,EBX */
    s3_instruction(c, 0x10010160u, 5u, 0xffff4a22e8ull, 0x0ull);
    {   /* 10010160 CALL 0x10004b87 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010165u);
        CALL_FN(10004b87);
    }
    s3_verify_return(c, 0x10010165u);
    s3_instruction(c, 0x10010165u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10010165 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10010168u, 2u, 0xc985ull, 0x0ull);
    {   /* 10010168 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001016au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010175; }  /* 1001016a JE 0x10010175 */
    s3_instruction(c, 0x1001016cu, 5u, 0xffff2914e8ull, 0x0ull);
    {   /* 1001016c CALL 0x10002a85 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010171u);
        CALL_FN(10002a85);
    }
    s3_verify_return(c, 0x10010171u);
    s3_instruction(c, 0x10010171u, 4u, 0x86583ull, 0x0ull);
    {   /* 10010171 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010175: ;
    s3_instruction(c, 0x10010175u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10010175 MOV ECX,dword ptr [EBP + -0x4] */
L_10010178: ;
    s3_instruction(c, 0x10010178u, 2u, 0xc985ull, 0x0ull);
    {   /* 10010178 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001017au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010181; }  /* 1001017a JE 0x10010181 */
    s3_instruction(c, 0x1001017cu, 5u, 0xffff2904e8ull, 0x0ull);
    {   /* 1001017c CALL 0x10002a85 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010181u);
        CALL_FN(10002a85);
    }
    s3_verify_return(c, 0x10010181u);
L_10010181: ;
    s3_instruction(c, 0x10010181u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 10010181 MOV EAX,EBX */
    s3_instruction(c, 0x10010183u, 1u, 0x5bull, 0x0ull);
    {   /* 10010183 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10010184u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10010184 LEAVE */
    s3_instruction(c, 0x10010185u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10010185 RET 0x4 */
}
void fn_10010188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010188u, 1u, 0x57ull, 0x0ull);
    {   /* 10010188 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010189u, 4u, 0x8247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x8u));  /* 10010189 MOV EDI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1001018du, 2u, 0xff85ull, 0x0ull);
    {   /* 1001018d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001018fu, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010198; }  /* 1001018f JNE 0x10010198 */
    s3_instruction(c, 0x10010191u, 5u, 0x80004003b8ull, 0x0ull);
    c->r[0] = 0x80004003u;  /* 10010191 MOV EAX,0x80004003 */
    s3_instruction(c, 0x10010196u, 2u, 0x2cebull, 0x0ull);
    goto L_100101c4;  /* 10010196 JMP 0x100101c4 */
L_10010198: ;
    s3_instruction(c, 0x10010198u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 10010198 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x1001019au, 2u, 0xc085ull, 0x0ull);
    {   /* 1001019a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001019cu, 1u, 0x56ull, 0x0ull);
    {   /* 1001019c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001019du, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_100101a3; }  /* 1001019d JE 0x100101a3 */
    s3_instruction(c, 0x1001019fu, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 1001019f MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x100101a1u, 2u, 0x2ebull, 0x0ull);
    goto L_100101a5;  /* 100101a1 JMP 0x100101a5 */
L_100101a3: ;
    s3_instruction(c, 0x100101a3u, 2u, 0xf633ull, 0x0ull);
    {   /* 100101a3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100101a5: ;
    s3_instruction(c, 0x100101a5u, 5u, 0xffff4b12e8ull, 0x0ull);
    {   /* 100101a5 CALL 0x10004cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x100101aau);
        CALL_FN(10004cbc);
    }
    s3_verify_return(c, 0x100101aau);
    s3_instruction(c, 0x100101aau, 1u, 0x50ull, 0x0ull);
    {   /* 100101aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101abu, 1u, 0x56ull, 0x0ull);
    {   /* 100101ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101acu, 5u, 0xffff2884e8ull, 0x0ull);
    {   /* 100101ac CALL 0x10002a35 */
        c->r[4] -= 4; wr32(c->r[4], 0x100101b1u);
        CALL_FN(10002a35);
    }
    s3_verify_return(c, 0x100101b1u);
    s3_instruction(c, 0x100101b1u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 100101b1 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x100101b3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 100101b3 NEG EAX */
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
    s3_instruction(c, 0x100101b5u, 1u, 0x59ull, 0x0ull);
    {   /* 100101b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100101b6u, 2u, 0xc01bull, 0x0ull);
    {   /* 100101b6 SBB EAX,EAX */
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
    s3_instruction(c, 0x100101b8u, 1u, 0x59ull, 0x0ull);
    {   /* 100101b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100101b9u, 5u, 0x7ff8fff225ull, 0x0ull);
    {   /* 100101b9 AND EAX,0x7ff8fff2 */
        uint32_t r_ = (c->r[0] & 0x7ff8fff2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100101beu, 5u, 0x8007000e05ull, 0x0ull);
    {   /* 100101be ADD EAX,0x8007000e */
        uint32_t a_ = c->r[0], b_ = 0x8007000eu;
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
    s3_instruction(c, 0x100101c3u, 1u, 0x5eull, 0x0ull);
    {   /* 100101c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_100101c4: ;
    s3_instruction(c, 0x100101c4u, 1u, 0x5full, 0x0ull);
    {   /* 100101c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x100101c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 100101c5 RET 0x4 */
}
void fn_100101c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100101c8u, 2u, 0x6aull, 0x0ull);
    {   /* 100101c8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101cau, 4u, 0x82474ffull, 0x0ull);
    {   /* 100101ca PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101ceu, 5u, 0x64e8ull, 0x0ull);
    {   /* 100101ce CALL 0x10010237 */
        c->r[4] -= 4; wr32(c->r[4], 0x100101d3u);
        CALL_FN(10010237);
    }
    s3_verify_return(c, 0x100101d3u);
    s3_instruction(c, 0x100101d3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 100101d3 RET 0x4 */
}
void fn_100101d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100101d6u, 1u, 0x55ull, 0x0ull);
    {   /* 100101d6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101d7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 100101d7 MOV EBP,ESP */
    s3_instruction(c, 0x100101d9u, 1u, 0x51ull, 0x0ull);
    {   /* 100101d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101dau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 100101da MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x100101ddu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 100101dd AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100101e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 100101e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100101e3u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010228; }  /* 100101e3 JE 0x10010228 */
    s3_instruction(c, 0x100101e5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 100101e5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x100101e7u, 3u, 0xc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xcu);  /* 100101e7 LEA EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x100101eau, 1u, 0x52ull, 0x0ull);
    {   /* 100101ea PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101ebu, 5u, 0x100185b068ull, 0x0ull);
    {   /* 100101eb PUSH 0x100185b0 */
        uint32_t v_ = 0x100185b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101f0u, 1u, 0x50ull, 0x0ull);
    {   /* 100101f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101f1u, 2u, 0x11ffull, 0x0ull);
    {   /* 100101f1 CALL dword ptr [ECX] */
        uint32_t t_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], 0x100101f3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x100101f3u);
    s3_instruction(c, 0x100101f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 100101f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100101f5u, 2u, 0x317cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_10010228; }  /* 100101f5 JL 0x10010228 */
    s3_instruction(c, 0x100101f7u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 100101f7 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x100101fau, 1u, 0x56ull, 0x0ull);
    {   /* 100101fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101fbu, 3u, 0x1075ffull, 0x0ull);
    {   /* 100101fb PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100101feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 100101fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10010200u, 1u, 0x50ull, 0x0ull);
    {   /* 10010200 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010201u, 3u, 0xc51ffull, 0x0ull);
    {   /* 10010201 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x10010204u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010204u);
    s3_instruction(c, 0x10010204u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 10010204 MOV ESI,EAX */
    s3_instruction(c, 0x10010206u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10010206 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10010209u, 1u, 0x50ull, 0x0ull);
    {   /* 10010209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001020au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1001020a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1001020cu, 3u, 0x851ffull, 0x0ull);
    {   /* 1001020c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x1001020fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001020fu);
    s3_instruction(c, 0x1001020fu, 2u, 0xf685ull, 0x0ull);
    {   /* 1001020f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010211u, 1u, 0x5eull, 0x0ull);
    {   /* 10010211 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010212u, 2u, 0x1475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010228; }  /* 10010212 JNE 0x10010228 */
    s3_instruction(c, 0x10010214u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 10010214 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10010217u, 1u, 0x50ull, 0x0ull);
    {   /* 10010217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010218u, 2u, 0x6aull, 0x0ull);
    {   /* 10010218 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001021au, 6u, 0x100130a815ffull, 0x0ull);
    {   /* 1001021a CALL dword ptr [0x100130a8] */
        uint32_t t_ = rd32(0x100130a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x10010220u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010220u);
    s3_instruction(c, 0x10010220u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010220 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010222u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010228; }  /* 10010222 JE 0x10010228 */
    s3_instruction(c, 0x10010224u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 10010224 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010228: ;
    s3_instruction(c, 0x10010228u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 10010228 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001022bu, 3u, 0x875ffull, 0x0ull);
    {   /* 1001022b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001022eu, 5u, 0x4e8ull, 0x0ull);
    {   /* 1001022e CALL 0x10010237 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010233u);
        CALL_FN(10010237);
    }
    s3_verify_return(c, 0x10010233u);
    s3_instruction(c, 0x10010233u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10010233 LEAVE */
    s3_instruction(c, 0x10010234u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10010234 RET 0xc */
}
void fn_10010237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010237u, 1u, 0x55ull, 0x0ull);
    {   /* 10010237 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010238u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10010238 MOV EBP,ESP */
    s3_instruction(c, 0x1001023au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 1001023a SUB ESP,0x10 */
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
    s3_instruction(c, 0x1001023du, 2u, 0x6aull, 0x0ull);
    {   /* 1001023d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001023fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1001023f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10010242u, 3u, 0xc75ffull, 0x0ull);
    {   /* 10010242 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010245u, 3u, 0x875ffull, 0x0ull);
    {   /* 10010245 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010248u, 5u, 0xffff5f67e8ull, 0x0ull);
    {   /* 10010248 CALL 0x100061b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001024du);
        CALL_FN(100061b4);
    }
    s3_verify_return(c, 0x1001024du);
    s3_instruction(c, 0x1001024du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 1001024d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10010250u, 5u, 0x10014eb068ull, 0x0ull);
    {   /* 10010250 PUSH 0x10014eb0 */
        uint32_t v_ = 0x10014eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010255u, 1u, 0x50ull, 0x0ull);
    {   /* 10010255 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010256u, 5u, 0xa5e8ull, 0x0ull);
    {   /* 10010256 CALL 0x10010300 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001025bu);
        CALL_FN(10010300);
    }
    s3_verify_return(c, 0x1001025bu);
    TAIL_FN(1001025b); return;
}
void fn_1001025b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001025bu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 1001025b INT3 */
}
void fn_1001025c(X86 *RECOMP_CTX c) {
L_1001025c: ;
    s3_instruction(c, 0x1001025cu, 6u, 0x1001303425ffull, 0x0ull);
    {   /* 1001025c JMP dword ptr [0x10013034] */
        uint32_t t_ = rd32(0x10013034u);
        if (t_ >= 0x1001025cu && t_ < 0x10010262u) {
        switch (t_) {
        case 0x1001025cu: RECOMP_BACKEDGE(c); goto L_1001025c;
        default: break;
        }
        }
        c->eip = 0x1001025cu; recomp_jump(c, t_); return;
    }
}
void fn_10010262(X86 *RECOMP_CTX c) {
L_10010262: ;
    s3_instruction(c, 0x10010262u, 6u, 0x1001303825ffull, 0x0ull);
    {   /* 10010262 JMP dword ptr [0x10013038] */
        uint32_t t_ = rd32(0x10013038u);
        if (t_ >= 0x10010262u && t_ < 0x10010268u) {
        switch (t_) {
        case 0x10010262u: RECOMP_BACKEDGE(c); goto L_10010262;
        default: break;
        }
        }
        c->eip = 0x10010262u; recomp_jump(c, t_); return;
    }
}
void fn_10010268(X86 *RECOMP_CTX c) {
L_10010268: ;
    s3_instruction(c, 0x10010268u, 6u, 0x1001303c25ffull, 0x0ull);
    {   /* 10010268 JMP dword ptr [0x1001303c] */
        uint32_t t_ = rd32(0x1001303cu);
        if (t_ >= 0x10010268u && t_ < 0x1001026eu) {
        switch (t_) {
        case 0x10010268u: RECOMP_BACKEDGE(c); goto L_10010268;
        default: break;
        }
        }
        c->eip = 0x10010268u; recomp_jump(c, t_); return;
    }
}
void fn_1001026e(X86 *RECOMP_CTX c) {
L_1001026e: ;
    s3_instruction(c, 0x1001026eu, 6u, 0x1001304825ffull, 0x0ull);
    {   /* 1001026e JMP dword ptr [0x10013048] */
        uint32_t t_ = rd32(0x10013048u);
        if (t_ >= 0x1001026eu && t_ < 0x10010274u) {
        switch (t_) {
        case 0x1001026eu: RECOMP_BACKEDGE(c); goto L_1001026e;
        default: break;
        }
        }
        c->eip = 0x1001026eu; recomp_jump(c, t_); return;
    }
}
void fn_10010280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010280u, 2u, 0xff6aull, 0x0ull);
    {   /* 10010280 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010282u, 1u, 0x50ull, 0x0ull);
    {   /* 10010282 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010283u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 10010283 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x10010289u, 1u, 0x50ull, 0x0ull);
    {   /* 10010289 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001028au, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 1001028a MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1001028eu, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1001028e MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x10010295u, 4u, 0xc246c89ull, 0x0ull);
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[5]));  /* 10010295 MOV dword ptr [ESP + 0xc],EBP */
    s3_instruction(c, 0x10010299u, 4u, 0xc246c8dull, 0x0ull);
    c->r[5] = (c->r[4] + 0xcu);  /* 10010299 LEA EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x1001029du, 1u, 0x50ull, 0x0ull);
    {   /* 1001029d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001029eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1001029e RET */
}
void fn_1001029f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001029fu, 1u, 0x56ull, 0x0ull);
    {   /* 1001029f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100102a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 100102a0 MOV ESI,ECX */
    s3_instruction(c, 0x100102a2u, 5u, 0x221e8ull, 0x0ull);
    {   /* 100102a2 CALL 0x100104c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x100102a7u);
        CALL_FN(100104c8);
    }
    s3_verify_return(c, 0x100102a7u);
    s3_instruction(c, 0x100102a7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 100102a7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100102acu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_100102b5; }  /* 100102ac JE 0x100102b5 */
    s3_instruction(c, 0x100102aeu, 1u, 0x56ull, 0x0ull);
    {   /* 100102ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100102afu, 5u, 0xffff2013e8ull, 0x0ull);
    {   /* 100102af CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x100102b4u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x100102b4u);
    s3_instruction(c, 0x100102b4u, 1u, 0x59ull, 0x0ull);
    {   /* 100102b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_100102b5: ;
    s3_instruction(c, 0x100102b5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 100102b5 MOV EAX,ESI */
    s3_instruction(c, 0x100102b7u, 1u, 0x5eull, 0x0ull);
    {   /* 100102b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x100102b8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 100102b8 RET 0x4 */
}
void fn_100102bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100102bbu, 7u, 0xff100215003d83ull, 0x0ull);
    {   /* 100102bb CMP dword ptr [0x10021500],-0x1 */
        uint32_t ad_ = 0x10021500u;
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
    s3_instruction(c, 0x100102c2u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100102d0; }  /* 100102c2 JNE 0x100102d0 */
    s3_instruction(c, 0x100102c4u, 4u, 0x42474ffull, 0x0ull);
    {   /* 100102c4 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100102c8u, 6u, 0x1001303015ffull, 0x0ull);
    {   /* 100102c8 CALL dword ptr [0x10013030] */
        uint32_t t_ = rd32(0x10013030u);
        c->r[4] -= 4; wr32(c->r[4], 0x100102ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x100102ceu);
    s3_instruction(c, 0x100102ceu, 1u, 0x59ull, 0x0ull);
    {   /* 100102ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100102cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100102cf RET */
L_100102d0: ;
    s3_instruction(c, 0x100102d0u, 5u, 0x100214fc68ull, 0x0ull);
    {   /* 100102d0 PUSH 0x100214fc */
        uint32_t v_ = 0x100214fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100102d5u, 5u, 0x1002150068ull, 0x0ull);
    {   /* 100102d5 PUSH 0x10021500 */
        uint32_t v_ = 0x10021500u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100102dau, 4u, 0xc2474ffull, 0x0ull);
    {   /* 100102da PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100102deu, 5u, 0x1ebe8ull, 0x0ull);
    {   /* 100102de CALL 0x100104ce */
        c->r[4] -= 4; wr32(c->r[4], 0x100102e3u);
        CALL_FN(100104ce);
    }
    s3_verify_return(c, 0x100102e3u);
    s3_instruction(c, 0x100102e3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 100102e3 ADD ESP,0xc */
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
    s3_instruction(c, 0x100102e6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100102e6 RET */
}
void fn_100102e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100102e7u, 4u, 0x42474ffull, 0x0ull);
    {   /* 100102e7 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100102ebu, 5u, 0xffffffcbe8ull, 0x0ull);
    {   /* 100102eb CALL 0x100102bb */
        c->r[4] -= 4; wr32(c->r[4], 0x100102f0u);
        CALL_FN(100102bb);
    }
    s3_verify_return(c, 0x100102f0u);
    s3_instruction(c, 0x100102f0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 100102f0 NEG EAX */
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
    s3_instruction(c, 0x100102f2u, 2u, 0xc01bull, 0x0ull);
    {   /* 100102f2 SBB EAX,EAX */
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
    s3_instruction(c, 0x100102f4u, 1u, 0x59ull, 0x0ull);
    {   /* 100102f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100102f5u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 100102f5 NEG EAX */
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
    s3_instruction(c, 0x100102f7u, 1u, 0x48ull, 0x0ull);
    {   /* 100102f7 DEC EAX */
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
    s3_instruction(c, 0x100102f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100102f8 RET */
}
void fn_100102fa(X86 *RECOMP_CTX c) {
L_100102fa: ;
    s3_instruction(c, 0x100102fau, 6u, 0x1001305425ffull, 0x0ull);
    {   /* 100102fa JMP dword ptr [0x10013054] */
        uint32_t t_ = rd32(0x10013054u);
        if (t_ >= 0x100102fau && t_ < 0x10010300u) {
        switch (t_) {
        case 0x100102fau: RECOMP_BACKEDGE(c); goto L_100102fa;
        default: break;
        }
        }
        c->eip = 0x100102fau; recomp_jump(c, t_); return;
    }
}
void fn_10010300(X86 *RECOMP_CTX c) {
L_10010300: ;
    s3_instruction(c, 0x10010300u, 6u, 0x1001305825ffull, 0x0ull);
    {   /* 10010300 JMP dword ptr [0x10013058] */
        uint32_t t_ = rd32(0x10013058u);
        if (t_ >= 0x10010300u && t_ < 0x10010306u) {
        switch (t_) {
        case 0x10010300u: RECOMP_BACKEDGE(c); goto L_10010300;
        default: break;
        }
        }
        c->eip = 0x10010300u; recomp_jump(c, t_); return;
    }
}
void fn_10010306(X86 *RECOMP_CTX c) {
L_10010306: ;
    s3_instruction(c, 0x10010306u, 6u, 0x1001305c25ffull, 0x0ull);
    {   /* 10010306 JMP dword ptr [0x1001305c] */
        uint32_t t_ = rd32(0x1001305cu);
        if (t_ >= 0x10010306u && t_ < 0x1001030cu) {
        switch (t_) {
        case 0x10010306u: RECOMP_BACKEDGE(c); goto L_10010306;
        default: break;
        }
        }
        c->eip = 0x10010306u; recomp_jump(c, t_); return;
    }
}
void fn_1001030c(X86 *RECOMP_CTX c) {
L_1001030c: ;
    s3_instruction(c, 0x1001030cu, 6u, 0x1001306025ffull, 0x0ull);
    {   /* 1001030c JMP dword ptr [0x10013060] */
        uint32_t t_ = rd32(0x10013060u);
        if (t_ >= 0x1001030cu && t_ < 0x10010312u) {
        switch (t_) {
        case 0x1001030cu: RECOMP_BACKEDGE(c); goto L_1001030c;
        default: break;
        }
        }
        c->eip = 0x1001030cu; recomp_jump(c, t_); return;
    }
}
void fn_10010320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010320u, 1u, 0x51ull, 0x0ull);
    {   /* 10010320 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010321u, 5u, 0x10003dull, 0x0ull);
    {   /* 10010321 CMP EAX,0x1000 */
        uint32_t a_ = c->r[0], b_ = 0x1000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010326u, 4u, 0x8244c8dull, 0x0ull);
    c->r[1] = (c->r[4] + 0x8u);  /* 10010326 LEA ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x1001032au, 2u, 0x1472ull, 0x0ull);
    if (c->eflags_cf) { goto L_10010340; }  /* 1001032a JB 0x10010340 */
L_1001032c: ;
    s3_instruction(c, 0x1001032cu, 6u, 0x1000e981ull, 0x0ull);
    {   /* 1001032c SUB ECX,0x1000 */
        uint32_t a_ = c->r[1], b_ = 0x1000u;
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
    s3_instruction(c, 0x10010332u, 5u, 0x10002dull, 0x0ull);
    {   /* 10010332 SUB EAX,0x1000 */
        uint32_t a_ = c->r[0], b_ = 0x1000u;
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
    s3_instruction(c, 0x10010337u, 2u, 0x185ull, 0x0ull);
    {   /* 10010337 TEST dword ptr [ECX],EAX */
        uint32_t r_ = (rd32(c->r[1]) & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010339u, 5u, 0x10003dull, 0x0ull);
    {   /* 10010339 CMP EAX,0x1000 */
        uint32_t a_ = c->r[0], b_ = 0x1000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001033eu, 2u, 0xec73ull, 0x0ull);
    if (!c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_1001032c; }  /* 1001033e JAE 0x1001032c */
L_10010340: ;
    s3_instruction(c, 0x10010340u, 2u, 0xc82bull, 0x0ull);
    {   /* 10010340 SUB ECX,EAX */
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
    s3_instruction(c, 0x10010342u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 10010342 MOV EAX,ESP */
    s3_instruction(c, 0x10010344u, 2u, 0x185ull, 0x0ull);
    {   /* 10010344 TEST dword ptr [ECX],EAX */
        uint32_t r_ = (rd32(c->r[1]) & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010346u, 2u, 0xe18bull, 0x0ull);
    c->r[4] = c->r[1];  /* 10010346 MOV ESP,ECX */
    s3_instruction(c, 0x10010348u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10010348 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1001034au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1001034a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1001034du, 1u, 0x50ull, 0x0ull);
    {   /* 1001034d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001034eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1001034e RET */
}
void fn_10010350(X86 *RECOMP_CTX c) {
L_10010350: ;
    s3_instruction(c, 0x10010350u, 6u, 0x1001307425ffull, 0x0ull);
    {   /* 10010350 JMP dword ptr [0x10013074] */
        uint32_t t_ = rd32(0x10013074u);
        if (t_ >= 0x10010350u && t_ < 0x10010356u) {
        switch (t_) {
        case 0x10010350u: RECOMP_BACKEDGE(c); goto L_10010350;
        default: break;
        }
        }
        c->eip = 0x10010350u; recomp_jump(c, t_); return;
    }
}
void fn_10010356(X86 *RECOMP_CTX c) {
L_10010356: ;
    s3_instruction(c, 0x10010356u, 6u, 0x1001307825ffull, 0x0ull);
    {   /* 10010356 JMP dword ptr [0x10013078] */
        uint32_t t_ = rd32(0x10013078u);
        if (t_ >= 0x10010356u && t_ < 0x1001035cu) {
        switch (t_) {
        case 0x10010356u: RECOMP_BACKEDGE(c); goto L_10010356;
        default: break;
        }
        }
        c->eip = 0x10010356u; recomp_jump(c, t_); return;
    }
}
void fn_10010360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010360u, 3u, 0x40f980ull, 0x0ull);
    {   /* 10010360 CMP CL,0x40 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010363u, 2u, 0x1573ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1001037a; }  /* 10010363 JAE 0x1001037a */
    s3_instruction(c, 0x10010365u, 3u, 0x20f980ull, 0x0ull);
    {   /* 10010365 CMP CL,0x20 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010368u, 2u, 0x673ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10010370; }  /* 10010368 JAE 0x10010370 */
    s3_instruction(c, 0x1001036au, 3u, 0xc2a50full, 0x0ull);
    c->r[2] = shld32_f(c, c->r[2], c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 1001036a SHLD EDX,EAX,CL */
    s3_instruction(c, 0x1001036du, 2u, 0xe0d3ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], (uint32_t)(uint8_t)c->r[1]);  /* 1001036d SHL EAX,CL */
    s3_instruction(c, 0x1001036fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1001036f RET */
L_10010370: ;
    s3_instruction(c, 0x10010370u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 10010370 MOV EDX,EAX */
    s3_instruction(c, 0x10010372u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010372 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010374u, 3u, 0x1fe180ull, 0x0ull);
    {   /* 10010374 AND CL,0x1f */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x1fu) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010377u, 2u, 0xe2d3ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], (uint32_t)(uint8_t)c->r[1]);  /* 10010377 SHL EDX,CL */
    s3_instruction(c, 0x10010379u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010379 RET */
L_1001037a: ;
    s3_instruction(c, 0x1001037au, 2u, 0xc033ull, 0x0ull);
    {   /* 1001037a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001037cu, 2u, 0xd233ull, 0x0ull);
    {   /* 1001037c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001037eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1001037e RET */
}
void fn_1001037f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001037fu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 1001037f MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x10010383u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010383 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010385u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010395; }  /* 10010385 JNE 0x10010395 */
    s3_instruction(c, 0x10010387u, 6u, 0x100214380539ull, 0x0ull);
    {   /* 10010387 CMP dword ptr [0x10021438],EAX */
        uint32_t ad_ = 0x10021438u;
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001038du, 2u, 0x2e7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_100103bd; }  /* 1001038d JLE 0x100103bd */
    s3_instruction(c, 0x1001038fu, 6u, 0x100214380dffull, 0x0ull);
    {   /* 1001038f DEC dword ptr [0x10021438] */
        uint32_t ad_ = 0x10021438u;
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
L_10010395: ;
    s3_instruction(c, 0x10010395u, 6u, 0x100130280d8bull, 0x0ull);
    c->r[1] = rd32(0x10013028u);  /* 10010395 MOV ECX,dword ptr [0x10013028] */
    s3_instruction(c, 0x1001039bu, 3u, 0x1f883ull, 0x0ull);
    {   /* 1001039b CMP EAX,0x1 */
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
    s3_instruction(c, 0x1001039eu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 1001039e MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x100103a0u, 6u, 0x100214f40d89ull, 0x0ull);
    wr32(0x100214f4u, (uint32_t)(c->r[1]));  /* 100103a0 MOV dword ptr [0x100214f4],ECX */
    s3_instruction(c, 0x100103a6u, 2u, 0x3f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100103e7; }  /* 100103a6 JNE 0x100103e7 */
    s3_instruction(c, 0x100103a8u, 5u, 0x8068ull, 0x0ull);
    {   /* 100103a8 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100103adu, 6u, 0x1001304415ffull, 0x0ull);
    {   /* 100103ad CALL dword ptr [0x10013044] */
        uint32_t t_ = rd32(0x10013044u);
        c->r[4] -= 4; wr32(c->r[4], 0x100103b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x100103b3u);
    s3_instruction(c, 0x100103b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 100103b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100103b5u, 1u, 0x59ull, 0x0ull);
    {   /* 100103b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100103b6u, 5u, 0x10021500a3ull, 0x0ull);
    wr32(0x10021500u, (uint32_t)(c->r[0]));  /* 100103b6 MOV dword ptr [0x10021500],EAX */
    s3_instruction(c, 0x100103bbu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100103c1; }  /* 100103bb JNE 0x100103c1 */
L_100103bd: ;
    s3_instruction(c, 0x100103bdu, 2u, 0xc033ull, 0x0ull);
    {   /* 100103bd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100103bfu, 2u, 0x66ebull, 0x0ull);
    goto L_10010427;  /* 100103bf JMP 0x10010427 */
L_100103c1: ;
    s3_instruction(c, 0x100103c1u, 3u, 0x2083ull, 0x0ull);
    {   /* 100103c1 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100103c4u, 5u, 0x10021500a1ull, 0x0ull);
    c->r[0] = rd32(0x10021500u);  /* 100103c4 MOV EAX,dword ptr [0x10021500] */
    s3_instruction(c, 0x100103c9u, 5u, 0x1001707c68ull, 0x0ull);
    {   /* 100103c9 PUSH 0x1001707c */
        uint32_t v_ = 0x1001707cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100103ceu, 5u, 0x1001700068ull, 0x0ull);
    {   /* 100103ce PUSH 0x10017000 */
        uint32_t v_ = 0x10017000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100103d3u, 5u, 0x100214fca3ull, 0x0ull);
    wr32(0x100214fcu, (uint32_t)(c->r[0]));  /* 100103d3 MOV dword ptr [0x100214fc],EAX */
    s3_instruction(c, 0x100103d8u, 5u, 0xf7e8ull, 0x0ull);
    {   /* 100103d8 CALL 0x100104d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x100103ddu);
        CALL_FN(100104d4);
    }
    s3_verify_return(c, 0x100103ddu);
    s3_instruction(c, 0x100103ddu, 6u, 0x1002143805ffull, 0x0ull);
    {   /* 100103dd INC dword ptr [0x10021438] */
        uint32_t ad_ = 0x10021438u;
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
    s3_instruction(c, 0x100103e3u, 1u, 0x59ull, 0x0ull);
    {   /* 100103e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100103e4u, 1u, 0x59ull, 0x0ull);
    {   /* 100103e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100103e5u, 2u, 0x3debull, 0x0ull);
    goto L_10010424;  /* 100103e5 JMP 0x10010424 */
L_100103e7: ;
    s3_instruction(c, 0x100103e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 100103e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100103e9u, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010424; }  /* 100103e9 JNE 0x10010424 */
    s3_instruction(c, 0x100103ebu, 5u, 0x10021500a1ull, 0x0ull);
    c->r[0] = rd32(0x10021500u);  /* 100103eb MOV EAX,dword ptr [0x10021500] */
    s3_instruction(c, 0x100103f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 100103f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100103f2u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010424; }  /* 100103f2 JE 0x10010424 */
    s3_instruction(c, 0x100103f4u, 6u, 0x100214fc0d8bull, 0x0ull);
    c->r[1] = rd32(0x100214fcu);  /* 100103f4 MOV ECX,dword ptr [0x100214fc] */
    s3_instruction(c, 0x100103fau, 1u, 0x56ull, 0x0ull);
    {   /* 100103fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100103fbu, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 100103fb LEA ESI,dword ptr [ECX + -0x4] */
L_100103fe: ;
    s3_instruction(c, 0x100103feu, 2u, 0xf03bull, 0x0ull);
    {   /* 100103fe CMP ESI,EAX */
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
    s3_instruction(c, 0x10010400u, 2u, 0x1272ull, 0x0ull);
    if (c->eflags_cf) { goto L_10010414; }  /* 10010400 JB 0x10010414 */
    s3_instruction(c, 0x10010402u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 10010402 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x10010404u, 2u, 0xc985ull, 0x0ull);
    {   /* 10010404 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010406u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001040f; }  /* 10010406 JE 0x1001040f */
    s3_instruction(c, 0x10010408u, 2u, 0xd1ffull, 0x0ull);
    {   /* 10010408 CALL ECX */
        uint32_t t_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], 0x1001040au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001040au);
    s3_instruction(c, 0x1001040au, 5u, 0x10021500a1ull, 0x0ull);
    c->r[0] = rd32(0x10021500u);  /* 1001040a MOV EAX,dword ptr [0x10021500] */
L_1001040f: ;
    s3_instruction(c, 0x1001040fu, 3u, 0x4ee83ull, 0x0ull);
    {   /* 1001040f SUB ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    s3_instruction(c, 0x10010412u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_100103fe;  /* 10010412 JMP 0x100103fe */
L_10010414: ;
    s3_instruction(c, 0x10010414u, 1u, 0x50ull, 0x0ull);
    {   /* 10010414 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010415u, 6u, 0x1001304015ffull, 0x0ull);
    {   /* 10010415 CALL dword ptr [0x10013040] */
        uint32_t t_ = rd32(0x10013040u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001041bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001041bu);
    s3_instruction(c, 0x1001041bu, 7u, 0x100215002583ull, 0x0ull);
    {   /* 1001041b AND dword ptr [0x10021500],0x0 */
        uint32_t ad_ = 0x10021500u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010422u, 1u, 0x59ull, 0x0ull);
    {   /* 10010422 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10010423u, 1u, 0x5eull, 0x0ull);
    {   /* 10010423 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_10010424: ;
    s3_instruction(c, 0x10010424u, 2u, 0x16aull, 0x0ull);
    {   /* 10010424 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010426u, 1u, 0x58ull, 0x0ull);
    {   /* 10010426 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_10010427: ;
    s3_instruction(c, 0x10010427u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 10010427 RET 0xc */
}
void fn_1001042a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001042au, 1u, 0x55ull, 0x0ull);
    {   /* 1001042a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001042bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1001042b MOV EBP,ESP */
    s3_instruction(c, 0x1001042du, 1u, 0x53ull, 0x0ull);
    {   /* 1001042d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001042eu, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 1001042e MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10010431u, 1u, 0x56ull, 0x0ull);
    {   /* 10010431 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010432u, 3u, 0xc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 10010432 MOV ESI,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10010435u, 1u, 0x57ull, 0x0ull);
    {   /* 10010435 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010436u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 10010436 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10010439u, 2u, 0xf685ull, 0x0ull);
    {   /* 10010439 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001043bu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010446; }  /* 1001043b JNE 0x10010446 */
    s3_instruction(c, 0x1001043du, 7u, 0x100214383d83ull, 0x0ull);
    {   /* 1001043d CMP dword ptr [0x10021438],0x0 */
        uint32_t ad_ = 0x10021438u;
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
    s3_instruction(c, 0x10010444u, 2u, 0x26ebull, 0x0ull);
    goto L_1001046c;  /* 10010444 JMP 0x1001046c */
L_10010446: ;
    s3_instruction(c, 0x10010446u, 3u, 0x1fe83ull, 0x0ull);
    {   /* 10010446 CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010449u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010450; }  /* 10010449 JE 0x10010450 */
    s3_instruction(c, 0x1001044bu, 3u, 0x2fe83ull, 0x0ull);
    {   /* 1001044b CMP ESI,0x2 */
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
    s3_instruction(c, 0x1001044eu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010472; }  /* 1001044e JNE 0x10010472 */
L_10010450: ;
    s3_instruction(c, 0x10010450u, 5u, 0x100214f8a1ull, 0x0ull);
    c->r[0] = rd32(0x100214f8u);  /* 10010450 MOV EAX,dword ptr [0x100214f8] */
    s3_instruction(c, 0x10010455u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010455 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010457u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010462; }  /* 10010457 JE 0x10010462 */
    s3_instruction(c, 0x10010459u, 1u, 0x57ull, 0x0ull);
    {   /* 10010459 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001045au, 1u, 0x56ull, 0x0ull);
    {   /* 1001045a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001045bu, 1u, 0x53ull, 0x0ull);
    {   /* 1001045b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001045cu, 2u, 0xd0ffull, 0x0ull);
    {   /* 1001045c CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x1001045eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001045eu);
    s3_instruction(c, 0x1001045eu, 2u, 0xc085ull, 0x0ull);
    {   /* 1001045e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010460u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001046e; }  /* 10010460 JE 0x1001046e */
L_10010462: ;
    s3_instruction(c, 0x10010462u, 1u, 0x57ull, 0x0ull);
    {   /* 10010462 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010463u, 1u, 0x56ull, 0x0ull);
    {   /* 10010463 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010464u, 1u, 0x53ull, 0x0ull);
    {   /* 10010464 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010465u, 5u, 0xffffff15e8ull, 0x0ull);
    {   /* 10010465 CALL 0x1001037f */
        c->r[4] -= 4; wr32(c->r[4], 0x1001046au);
        CALL_FN(1001037f);
    }
    s3_verify_return(c, 0x1001046au);
    s3_instruction(c, 0x1001046au, 2u, 0xc085ull, 0x0ull);
    {   /* 1001046a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1001046c: ;
    s3_instruction(c, 0x1001046cu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010472; }  /* 1001046c JNE 0x10010472 */
L_1001046e: ;
    s3_instruction(c, 0x1001046eu, 2u, 0xc033ull, 0x0ull);
    {   /* 1001046e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010470u, 2u, 0x4eebull, 0x0ull);
    goto L_100104c0;  /* 10010470 JMP 0x100104c0 */
L_10010472: ;
    s3_instruction(c, 0x10010472u, 1u, 0x57ull, 0x0ull);
    {   /* 10010472 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010473u, 1u, 0x56ull, 0x0ull);
    {   /* 10010473 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010474u, 1u, 0x53ull, 0x0ull);
    {   /* 10010474 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010475u, 5u, 0xffff2668e8ull, 0x0ull);
    {   /* 10010475 CALL 0x10002ae2 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001047au);
        CALL_FN(10002ae2);
    }
    s3_verify_return(c, 0x1001047au);
    s3_instruction(c, 0x1001047au, 3u, 0x1fe83ull, 0x0ull);
    {   /* 1001047a CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001047du, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 1001047d MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x10010480u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001048e; }  /* 10010480 JNE 0x1001048e */
    s3_instruction(c, 0x10010482u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010482 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010484u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100104bd; }  /* 10010484 JNE 0x100104bd */
    s3_instruction(c, 0x10010486u, 1u, 0x57ull, 0x0ull);
    {   /* 10010486 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010487u, 1u, 0x50ull, 0x0ull);
    {   /* 10010487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010488u, 1u, 0x53ull, 0x0ull);
    {   /* 10010488 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010489u, 5u, 0xfffffef1e8ull, 0x0ull);
    {   /* 10010489 CALL 0x1001037f */
        c->r[4] -= 4; wr32(c->r[4], 0x1001048eu);
        CALL_FN(1001037f);
    }
    s3_verify_return(c, 0x1001048eu);
L_1001048e: ;
    s3_instruction(c, 0x1001048eu, 2u, 0xf685ull, 0x0ull);
    {   /* 1001048e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010490u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010497; }  /* 10010490 JE 0x10010497 */
    s3_instruction(c, 0x10010492u, 3u, 0x3fe83ull, 0x0ull);
    {   /* 10010492 CMP ESI,0x3 */
        uint32_t a_ = c->r[6], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010495u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100104bd; }  /* 10010495 JNE 0x100104bd */
L_10010497: ;
    s3_instruction(c, 0x10010497u, 1u, 0x57ull, 0x0ull);
    {   /* 10010497 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010498u, 1u, 0x56ull, 0x0ull);
    {   /* 10010498 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010499u, 1u, 0x53ull, 0x0ull);
    {   /* 10010499 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001049au, 5u, 0xfffffee0e8ull, 0x0ull);
    {   /* 1001049a CALL 0x1001037f */
        c->r[4] -= 4; wr32(c->r[4], 0x1001049fu);
        CALL_FN(1001037f);
    }
    s3_verify_return(c, 0x1001049fu);
    s3_instruction(c, 0x1001049fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1001049f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100104a1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100104a6; }  /* 100104a1 JNE 0x100104a6 */
    s3_instruction(c, 0x100104a3u, 3u, 0xc4521ull, 0x0ull);
    {   /* 100104a3 AND dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100104a6: ;
    s3_instruction(c, 0x100104a6u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 100104a6 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x100104aau, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_100104bd; }  /* 100104aa JE 0x100104bd */
    s3_instruction(c, 0x100104acu, 5u, 0x100214f8a1ull, 0x0ull);
    c->r[0] = rd32(0x100214f8u);  /* 100104ac MOV EAX,dword ptr [0x100214f8] */
    s3_instruction(c, 0x100104b1u, 2u, 0xc085ull, 0x0ull);
    {   /* 100104b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100104b3u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_100104bd; }  /* 100104b3 JE 0x100104bd */
    s3_instruction(c, 0x100104b5u, 1u, 0x57ull, 0x0ull);
    {   /* 100104b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100104b6u, 1u, 0x56ull, 0x0ull);
    {   /* 100104b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100104b7u, 1u, 0x53ull, 0x0ull);
    {   /* 100104b7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100104b8u, 2u, 0xd0ffull, 0x0ull);
    {   /* 100104b8 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x100104bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x100104bau);
    s3_instruction(c, 0x100104bau, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 100104ba MOV dword ptr [EBP + 0xc],EAX */
L_100104bd: ;
    s3_instruction(c, 0x100104bdu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 100104bd MOV EAX,dword ptr [EBP + 0xc] */
L_100104c0: ;
    s3_instruction(c, 0x100104c0u, 1u, 0x5full, 0x0ull);
    {   /* 100104c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x100104c1u, 1u, 0x5eull, 0x0ull);
    {   /* 100104c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x100104c2u, 1u, 0x5bull, 0x0ull);
    {   /* 100104c2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x100104c3u, 1u, 0x5dull, 0x0ull);
    {   /* 100104c3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x100104c4u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 100104c4 RET 0xc */
}
void fn_100104c8(X86 *RECOMP_CTX c) {
L_100104c8: ;
    s3_instruction(c, 0x100104c8u, 6u, 0x1001308425ffull, 0x0ull);
    {   /* 100104c8 JMP dword ptr [0x10013084] */
        uint32_t t_ = rd32(0x10013084u);
        if (t_ >= 0x100104c8u && t_ < 0x100104ceu) {
        switch (t_) {
        case 0x100104c8u: RECOMP_BACKEDGE(c); goto L_100104c8;
        default: break;
        }
        }
        c->eip = 0x100104c8u; recomp_jump(c, t_); return;
    }
}
void fn_100104ce(X86 *RECOMP_CTX c) {
L_100104ce: ;
    s3_instruction(c, 0x100104ceu, 6u, 0x1001308825ffull, 0x0ull);
    {   /* 100104ce JMP dword ptr [0x10013088] */
        uint32_t t_ = rd32(0x10013088u);
        if (t_ >= 0x100104ceu && t_ < 0x100104d4u) {
        switch (t_) {
        case 0x100104ceu: RECOMP_BACKEDGE(c); goto L_100104ce;
        default: break;
        }
        }
        c->eip = 0x100104ceu; recomp_jump(c, t_); return;
    }
}
void fn_100104d4(X86 *RECOMP_CTX c) {
L_100104d4: ;
    s3_instruction(c, 0x100104d4u, 6u, 0x1001302c25ffull, 0x0ull);
    {   /* 100104d4 JMP dword ptr [0x1001302c] */
        uint32_t t_ = rd32(0x1001302cu);
        if (t_ >= 0x100104d4u && t_ < 0x100104dau) {
        switch (t_) {
        case 0x100104d4u: RECOMP_BACKEDGE(c); goto L_100104d4;
        default: break;
        }
        }
        c->eip = 0x100104d4u; recomp_jump(c, t_); return;
    }
}
void fn_100104da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100104dau, 1u, 0x55ull, 0x0ull);
    {   /* 100104da PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100104dbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 100104db MOV EBP,ESP */
    s3_instruction(c, 0x100104ddu, 6u, 0x108ec81ull, 0x0ull);
    {   /* 100104dd SUB ESP,0x108 */
        uint32_t a_ = c->r[4], b_ = 0x108u;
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
    s3_instruction(c, 0x100104e3u, 1u, 0x53ull, 0x0ull);
    {   /* 100104e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100104e4u, 5u, 0x1001caacb9ull, 0x0ull);
    c->r[1] = 0x1001caacu;  /* 100104e4 MOV ECX,0x1001caac */
    s3_instruction(c, 0x100104e9u, 5u, 0xffff220ee8ull, 0x0ull);
    {   /* 100104e9 CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x100104eeu);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x100104eeu);
    s3_instruction(c, 0x100104eeu, 5u, 0x1001caccb9ull, 0x0ull);
    c->r[1] = 0x1001caccu;  /* 100104ee MOV ECX,0x1001cacc */
    s3_instruction(c, 0x100104f3u, 5u, 0xffff2204e8ull, 0x0ull);
    {   /* 100104f3 CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x100104f8u);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x100104f8u);
    s3_instruction(c, 0x100104f8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 100104f8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100104fau, 6u, 0x1001ca841d39ull, 0x0ull);
    {   /* 100104fa CMP dword ptr [0x1001ca84],EBX */
        uint32_t ad_ = 0x1001ca84u;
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
    s3_instruction(c, 0x10010500u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010526; }  /* 10010500 JE 0x10010526 */
    s3_instruction(c, 0x10010502u, 6u, 0x1001cad00dffull, 0x0ull);
    {   /* 10010502 DEC dword ptr [0x1001cad0] */
        uint32_t ad_ = 0x1001cad0u;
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
    s3_instruction(c, 0x10010508u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010510; }  /* 10010508 JNE 0x10010510 */
    s3_instruction(c, 0x1001050au, 6u, 0x1001cacc1d89ull, 0x0ull);
    wr32(0x1001caccu, (uint32_t)(c->r[3]));  /* 1001050a MOV dword ptr [0x1001cacc],EBX */
L_10010510: ;
    s3_instruction(c, 0x10010510u, 6u, 0x1001cab00dffull, 0x0ull);
    {   /* 10010510 DEC dword ptr [0x1001cab0] */
        uint32_t ad_ = 0x1001cab0u;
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
    s3_instruction(c, 0x10010516u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001051e; }  /* 10010516 JNE 0x1001051e */
    s3_instruction(c, 0x10010518u, 6u, 0x1001caac1d89ull, 0x0ull);
    wr32(0x1001caacu, (uint32_t)(c->r[3]));  /* 10010518 MOV dword ptr [0x1001caac],EBX */
L_1001051e: ;
    s3_instruction(c, 0x1001051eu, 2u, 0x16aull, 0x0ull);
    {   /* 1001051e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010520u, 1u, 0x58ull, 0x0ull);
    {   /* 10010520 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x10010521u, 5u, 0x10be9ull, 0x0ull);
    goto L_10010631;  /* 10010521 JMP 0x10010631 */
L_10010526: ;
    s3_instruction(c, 0x10010526u, 5u, 0x1001ca24a1ull, 0x0ull);
    c->r[0] = rd32(0x1001ca24u);  /* 10010526 MOV EAX,dword ptr [0x1001ca24] */
    s3_instruction(c, 0x1001052bu, 5u, 0x10468ull, 0x0ull);
    {   /* 1001052b PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010530u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 10010530 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x10010536u, 1u, 0x51ull, 0x0ull);
    {   /* 10010536 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010537u, 1u, 0x50ull, 0x0ull);
    {   /* 10010537 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010538u, 6u, 0x10020fe415ffull, 0x0ull);
    {   /* 10010538 CALL dword ptr [0x10020fe4] */
        uint32_t t_ = rd32(0x10020fe4u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001053eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001053eu);
    s3_instruction(c, 0x1001053eu, 2u, 0xc33bull, 0x0ull);
    {   /* 1001053e CMP EAX,EBX */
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
    s3_instruction(c, 0x10010540u, 2u, 0x2675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010568; }  /* 10010540 JNE 0x10010568 */
    s3_instruction(c, 0x10010542u, 6u, 0x1001cad00dffull, 0x0ull);
    {   /* 10010542 DEC dword ptr [0x1001cad0] */
        uint32_t ad_ = 0x1001cad0u;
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
    s3_instruction(c, 0x10010548u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010550; }  /* 10010548 JNE 0x10010550 */
    s3_instruction(c, 0x1001054au, 6u, 0x1001cacc1d89ull, 0x0ull);
    wr32(0x1001caccu, (uint32_t)(c->r[3]));  /* 1001054a MOV dword ptr [0x1001cacc],EBX */
L_10010550: ;
    s3_instruction(c, 0x10010550u, 6u, 0x1001cab00dffull, 0x0ull);
    {   /* 10010550 DEC dword ptr [0x1001cab0] */
        uint32_t ad_ = 0x1001cab0u;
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
    s3_instruction(c, 0x10010556u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001055e; }  /* 10010556 JNE 0x1001055e */
    s3_instruction(c, 0x10010558u, 6u, 0x1001caac1d89ull, 0x0ull);
    wr32(0x1001caacu, (uint32_t)(c->r[3]));  /* 10010558 MOV dword ptr [0x1001caac],EBX */
L_1001055e: ;
    s3_instruction(c, 0x1001055eu, 5u, 0x800401f9b8ull, 0x0ull);
    c->r[0] = 0x800401f9u;  /* 1001055e MOV EAX,0x800401f9 */
    s3_instruction(c, 0x10010563u, 5u, 0xc9e9ull, 0x0ull);
    goto L_10010631;  /* 10010563 JMP 0x10010631 */
L_10010568: ;
    s3_instruction(c, 0x10010568u, 7u, 0xfffffef705848dull, 0x0ull);
    c->r[0] = (c->r[5] + c->r[0] + 0xfffffef7u);  /* 10010568 LEA EAX,dword ptr [EBP + EAX*0x1 + -0x109] */
    s3_instruction(c, 0x1001056fu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 1001056f LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x10010575u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010575 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010577u, 2u, 0x6d76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_100105e6; }  /* 10010577 JBE 0x100105e6 */
L_10010579: ;
    s3_instruction(c, 0x10010579u, 2u, 0x88aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 10010579 MOV CL,byte ptr [EAX] */
    s3_instruction(c, 0x1001057bu, 3u, 0x5cf980ull, 0x0ull);
    {   /* 1001057b CMP CL,0x5c */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001057eu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010590; }  /* 1001057e JE 0x10010590 */
    s3_instruction(c, 0x10010580u, 3u, 0x2ff980ull, 0x0ull);
    {   /* 10010580 CMP CL,0x2f */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010583u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010590; }  /* 10010583 JE 0x10010590 */
    s3_instruction(c, 0x10010585u, 1u, 0x48ull, 0x0ull);
    {   /* 10010585 DEC EAX */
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
    s3_instruction(c, 0x10010586u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 10010586 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x1001058cu, 2u, 0xc13bull, 0x0ull);
    {   /* 1001058c CMP EAX,ECX */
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
    s3_instruction(c, 0x1001058eu, 2u, 0xe977ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { RECOMP_BACKEDGE(c); goto L_10010579; }  /* 1001058e JA 0x10010579 */
L_10010590: ;
    s3_instruction(c, 0x10010590u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 10010590 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x10010596u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010596 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010598u, 2u, 0x4c76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_100105e6; }  /* 10010598 JBE 0x100105e6 */
    s3_instruction(c, 0x1001059au, 3u, 0x15888ull, 0x0ull);
    wr8((c->r[0] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 1001059a MOV byte ptr [EAX + 0x1],BL */
    s3_instruction(c, 0x1001059du, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 1001059d LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x100105a3u, 1u, 0x50ull, 0x0ull);
    {   /* 100105a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100105a4u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 100105a4 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x100105a7u, 5u, 0xffff23b7e8ull, 0x0ull);
    {   /* 100105a7 CALL 0x10002963 */
        c->r[4] -= 4; wr32(c->r[4], 0x100105acu);
        CALL_FN(10002963);
    }
    s3_verify_return(c, 0x100105acu);
    s3_instruction(c, 0x100105acu, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 100105ac LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x100105afu, 5u, 0xffff4638e8ull, 0x0ull);
    {   /* 100105af CALL 0x10004bec */
        c->r[4] -= 4; wr32(c->r[4], 0x100105b4u);
        CALL_FN(10004bec);
    }
    s3_verify_return(c, 0x100105b4u);
    s3_instruction(c, 0x100105b4u, 5u, 0x1001ca80b9ull, 0x0ull);
    c->r[1] = 0x1001ca80u;  /* 100105b4 MOV ECX,0x1001ca80 */
    s3_instruction(c, 0x100105b9u, 5u, 0xffff24b4e8ull, 0x0ull);
    {   /* 100105b9 CALL 0x10002a72 */
        c->r[4] -= 4; wr32(c->r[4], 0x100105beu);
        CALL_FN(10002a72);
    }
    s3_verify_return(c, 0x100105beu);
    s3_instruction(c, 0x100105beu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 100105be MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x100105c1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 100105c1 CMP ECX,EBX */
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
    s3_instruction(c, 0x100105c3u, 6u, 0x1001ca800d89ull, 0x0ull);
    wr32(0x1001ca80u, (uint32_t)(c->r[1]));  /* 100105c3 MOV dword ptr [0x1001ca80],ECX */
    s3_instruction(c, 0x100105c9u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_100105dd; }  /* 100105c9 JE 0x100105dd */
    s3_instruction(c, 0x100105cbu, 5u, 0xffff24b5e8ull, 0x0ull);
    {   /* 100105cb CALL 0x10002a85 */
        c->r[4] -= 4; wr32(c->r[4], 0x100105d0u);
        CALL_FN(10002a85);
    }
    s3_verify_return(c, 0x100105d0u);
    s3_instruction(c, 0x100105d0u, 5u, 0x1001ca80a1ull, 0x0ull);
    c->r[0] = rd32(0x1001ca80u);  /* 100105d0 MOV EAX,dword ptr [0x1001ca80] */
    s3_instruction(c, 0x100105d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 100105d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x100105d7u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_100105dd; }  /* 100105d7 JE 0x100105dd */
    s3_instruction(c, 0x100105d9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 100105d9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x100105dbu, 2u, 0x2ebull, 0x0ull);
    goto L_100105df;  /* 100105db JMP 0x100105df */
L_100105dd: ;
    s3_instruction(c, 0x100105ddu, 2u, 0xc033ull, 0x0ull);
    {   /* 100105dd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100105df: ;
    s3_instruction(c, 0x100105dfu, 1u, 0x50ull, 0x0ull);
    {   /* 100105df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100105e0u, 5u, 0xfffff18fe8ull, 0x0ull);
    {   /* 100105e0 CALL 0x1000f774 */
        c->r[4] -= 4; wr32(c->r[4], 0x100105e5u);
        CALL_FN(1000f774);
    }
    s3_verify_return(c, 0x100105e5u);
    s3_instruction(c, 0x100105e5u, 1u, 0x59ull, 0x0ull);
    {   /* 100105e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_100105e6: ;
    s3_instruction(c, 0x100105e6u, 6u, 0x1001cad00dffull, 0x0ull);
    {   /* 100105e6 DEC dword ptr [0x1001cad0] */
        uint32_t ad_ = 0x1001cad0u;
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
    s3_instruction(c, 0x100105ecu, 10u, 0x11001ca8405c7ull, 0x0ull);
    wr32(0x1001ca84u, (uint32_t)(0x1u));  /* 100105ec MOV dword ptr [0x1001ca84],0x1 */
    s3_instruction(c, 0x100105f6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100105fe; }  /* 100105f6 JNE 0x100105fe */
    s3_instruction(c, 0x100105f8u, 6u, 0x1001cacc1d89ull, 0x0ull);
    wr32(0x1001caccu, (uint32_t)(c->r[3]));  /* 100105f8 MOV dword ptr [0x1001cacc],EBX */
L_100105fe: ;
    s3_instruction(c, 0x100105feu, 6u, 0x1001cab00dffull, 0x0ull);
    {   /* 100105fe DEC dword ptr [0x1001cab0] */
        uint32_t ad_ = 0x1001cab0u;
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
    s3_instruction(c, 0x10010604u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001060c; }  /* 10010604 JNE 0x1001060c */
    s3_instruction(c, 0x10010606u, 6u, 0x1001caac1d89ull, 0x0ull);
    wr32(0x1001caacu, (uint32_t)(c->r[3]));  /* 10010606 MOV dword ptr [0x1001caac],EBX */
L_1001060c: ;
    s3_instruction(c, 0x1001060cu, 5u, 0x1001ca88b9ull, 0x0ull);
    c->r[1] = 0x1001ca88u;  /* 1001060c MOV ECX,0x1001ca88 */
    s3_instruction(c, 0x10010611u, 5u, 0xffff20e6e8ull, 0x0ull);
    {   /* 10010611 CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x10010616u);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x10010616u);
    s3_instruction(c, 0x10010616u, 1u, 0x53ull, 0x0ull);
    {   /* 10010616 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010617u, 5u, 0x1001ca90b9ull, 0x0ull);
    c->r[1] = 0x1001ca90u;  /* 10010617 MOV ECX,0x1001ca90 */
    s3_instruction(c, 0x1001061cu, 5u, 0x6e5e8ull, 0x0ull);
    {   /* 1001061c CALL 0x10010d06 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010621u);
        CALL_FN(10010d06);
    }
    s3_verify_return(c, 0x10010621u);
    s3_instruction(c, 0x10010621u, 6u, 0x1001ca8c0dffull, 0x0ull);
    {   /* 10010621 DEC dword ptr [0x1001ca8c] */
        uint32_t ad_ = 0x1001ca8cu;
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
    s3_instruction(c, 0x10010627u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001062f; }  /* 10010627 JNE 0x1001062f */
    s3_instruction(c, 0x10010629u, 6u, 0x1001ca881d89ull, 0x0ull);
    wr32(0x1001ca88u, (uint32_t)(c->r[3]));  /* 10010629 MOV dword ptr [0x1001ca88],EBX */
L_1001062f: ;
    s3_instruction(c, 0x1001062fu, 2u, 0xc033ull, 0x0ull);
    {   /* 1001062f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010631: ;
    s3_instruction(c, 0x10010631u, 1u, 0x5bull, 0x0ull);
    {   /* 10010631 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10010632u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10010632 LEAVE */
    s3_instruction(c, 0x10010633u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010633 RET */
}
void fn_10010634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010634u, 1u, 0x55ull, 0x0ull);
    {   /* 10010634 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010635u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10010635 MOV EBP,ESP */
    s3_instruction(c, 0x10010637u, 1u, 0x51ull, 0x0ull);
    {   /* 10010637 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010638u, 1u, 0x56ull, 0x0ull);
    {   /* 10010638 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010639u, 5u, 0x1001ca88b9ull, 0x0ull);
    c->r[1] = 0x1001ca88u;  /* 10010639 MOV ECX,0x1001ca88 */
    s3_instruction(c, 0x1001063eu, 5u, 0xffff20b9e8ull, 0x0ull);
    {   /* 1001063e CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x10010643u);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x10010643u);
    s3_instruction(c, 0x10010643u, 2u, 0xf633ull, 0x0ull);
    {   /* 10010643 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010645u, 1u, 0x56ull, 0x0ull);
    {   /* 10010645 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010646u, 5u, 0x1001ca90b9ull, 0x0ull);
    c->r[1] = 0x1001ca90u;  /* 10010646 MOV ECX,0x1001ca90 */
    s3_instruction(c, 0x1001064bu, 5u, 0x187e8ull, 0x0ull);
    {   /* 1001064b CALL 0x100107d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010650u);
        CALL_FN(100107d7);
    }
    s3_verify_return(c, 0x10010650u);
    s3_instruction(c, 0x10010650u, 6u, 0x1001ca8c0dffull, 0x0ull);
    {   /* 10010650 DEC dword ptr [0x1001ca8c] */
        uint32_t ad_ = 0x1001ca8cu;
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
    s3_instruction(c, 0x10010656u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001065e; }  /* 10010656 JNE 0x1001065e */
    s3_instruction(c, 0x10010658u, 6u, 0x1001ca883589ull, 0x0ull);
    wr32(0x1001ca88u, (uint32_t)(c->r[6]));  /* 10010658 MOV dword ptr [0x1001ca88],ESI */
L_1001065e: ;
    s3_instruction(c, 0x1001065eu, 5u, 0x1001caacb9ull, 0x0ull);
    c->r[1] = 0x1001caacu;  /* 1001065e MOV ECX,0x1001caac */
    s3_instruction(c, 0x10010663u, 5u, 0xffff2094e8ull, 0x0ull);
    {   /* 10010663 CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x10010668u);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x10010668u);
    s3_instruction(c, 0x10010668u, 5u, 0x34e8ull, 0x0ull);
    {   /* 10010668 CALL 0x100106a1 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001066du);
        CALL_FN(100106a1);
    }
    s3_verify_return(c, 0x1001066du);
    s3_instruction(c, 0x1001066du, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 1001066d LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10010670u, 1u, 0x50ull, 0x0ull);
    {   /* 10010670 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010671u, 5u, 0x1001ca80b9ull, 0x0ull);
    c->r[1] = 0x1001ca80u;  /* 10010671 MOV ECX,0x1001ca80 */
    s3_instruction(c, 0x10010676u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 10010676 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x10010679u, 5u, 0xffff4509e8ull, 0x0ull);
    {   /* 10010679 CALL 0x10004b87 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001067eu);
        CALL_FN(10004b87);
    }
    s3_verify_return(c, 0x1001067eu);
    s3_instruction(c, 0x1001067eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1001067e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10010681u, 2u, 0xce3bull, 0x0ull);
    {   /* 10010681 CMP ECX,ESI */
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
    s3_instruction(c, 0x10010683u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001068a; }  /* 10010683 JE 0x1001068a */
    s3_instruction(c, 0x10010685u, 5u, 0xffff23fbe8ull, 0x0ull);
    {   /* 10010685 CALL 0x10002a85 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001068au);
        CALL_FN(10002a85);
    }
    s3_verify_return(c, 0x1001068au);
L_1001068a: ;
    s3_instruction(c, 0x1001068au, 6u, 0x1001cab00dffull, 0x0ull);
    {   /* 1001068a DEC dword ptr [0x1001cab0] */
        uint32_t ad_ = 0x1001cab0u;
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
    s3_instruction(c, 0x10010690u, 6u, 0x1001ca843589ull, 0x0ull);
    wr32(0x1001ca84u, (uint32_t)(c->r[6]));  /* 10010690 MOV dword ptr [0x1001ca84],ESI */
    s3_instruction(c, 0x10010696u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001069e; }  /* 10010696 JNE 0x1001069e */
    s3_instruction(c, 0x10010698u, 6u, 0x1001caac3589ull, 0x0ull);
    wr32(0x1001caacu, (uint32_t)(c->r[6]));  /* 10010698 MOV dword ptr [0x1001caac],ESI */
L_1001069e: ;
    s3_instruction(c, 0x1001069eu, 1u, 0x5eull, 0x0ull);
    {   /* 1001069e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1001069fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 1001069f LEAVE */
    s3_instruction(c, 0x100106a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100106a0 RET */
}
void fn_100106a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100106a1u, 1u, 0x55ull, 0x0ull);
    {   /* 100106a1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100106a2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 100106a2 MOV EBP,ESP */
    s3_instruction(c, 0x100106a4u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 100106a4 SUB ESP,0x14 */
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
    s3_instruction(c, 0x100106a7u, 1u, 0x53ull, 0x0ull);
    {   /* 100106a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100106a8u, 1u, 0x56ull, 0x0ull);
    {   /* 100106a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100106a9u, 1u, 0x57ull, 0x0ull);
    {   /* 100106a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100106aau, 5u, 0x1001caacb9ull, 0x0ull);
    c->r[1] = 0x1001caacu;  /* 100106aa MOV ECX,0x1001caac */
    s3_instruction(c, 0x100106afu, 5u, 0xffff2048e8ull, 0x0ull);
    {   /* 100106af CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x100106b4u);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x100106b4u);
    s3_instruction(c, 0x100106b4u, 5u, 0x1001caccb9ull, 0x0ull);
    c->r[1] = 0x1001caccu;  /* 100106b4 MOV ECX,0x1001cacc */
    s3_instruction(c, 0x100106b9u, 5u, 0xffff203ee8ull, 0x0ull);
    {   /* 100106b9 CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x100106beu);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x100106beu);
    s3_instruction(c, 0x100106beu, 2u, 0xff33ull, 0x0ull);
    {   /* 100106be XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100106c0: ;
    s3_instruction(c, 0x100106c0u, 5u, 0x1001ca98a1ull, 0x0ull);
    c->r[0] = rd32(0x1001ca98u);  /* 100106c0 MOV EAX,dword ptr [0x1001ca98] */
    s3_instruction(c, 0x100106c5u, 2u, 0xc73bull, 0x0ull);
    {   /* 100106c5 CMP EAX,EDI */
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
    s3_instruction(c, 0x100106c7u, 3u, 0xf47d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 100106c7 MOV dword ptr [EBP + -0xc],EDI */
    s3_instruction(c, 0x100106cau, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100106e6; }  /* 100106ca JE 0x100106e6 */
    s3_instruction(c, 0x100106ccu, 6u, 0x1001ca9c0d8bull, 0x0ull);
    c->r[1] = rd32(0x1001ca9cu);  /* 100106cc MOV ECX,dword ptr [0x1001ca9c] */
    s3_instruction(c, 0x100106d2u, 3u, 0x880c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[1] * 4u);  /* 100106d2 LEA ECX,dword ptr [EAX + ECX*0x4] */
L_100106d5: ;
    s3_instruction(c, 0x100106d5u, 2u, 0xc13bull, 0x0ull);
    {   /* 100106d5 CMP EAX,ECX */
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
    s3_instruction(c, 0x100106d7u, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_100106e6; }  /* 100106d7 JAE 0x100106e6 */
    s3_instruction(c, 0x100106d9u, 2u, 0x3839ull, 0x0ull);
    {   /* 100106d9 CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x100106dbu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100106e2; }  /* 100106db JNE 0x100106e2 */
    s3_instruction(c, 0x100106ddu, 3u, 0x4c083ull, 0x0ull);
    {   /* 100106dd ADD EAX,0x4 */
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
    s3_instruction(c, 0x100106e0u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_100106d5;  /* 100106e0 JMP 0x100106d5 */
L_100106e2: ;
    s3_instruction(c, 0x100106e2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 100106e2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x100106e4u, 2u, 0x2ebull, 0x0ull);
    goto L_100106e8;  /* 100106e4 JMP 0x100106e8 */
L_100106e6: ;
    s3_instruction(c, 0x100106e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 100106e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100106e8: ;
    s3_instruction(c, 0x100106e8u, 2u, 0xc73bull, 0x0ull);
    {   /* 100106e8 CMP EAX,EDI */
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
    s3_instruction(c, 0x100106eau, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 100106ea MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x100106edu, 6u, 0xc3840full, 0x0ull);
    if (c->eflags_zf) { goto L_100107b6; }  /* 100106ed JE 0x100107b6 */
L_100106f3: ;
    s3_instruction(c, 0x100106f3u, 3u, 0xf85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 100106f3 MOV EBX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x100106f6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 100106f6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x100106f9u, 1u, 0x50ull, 0x0ull);
    {   /* 100106f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100106fau, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 100106fa LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x100106fdu, 1u, 0x50ull, 0x0ull);
    {   /* 100106fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100106feu, 5u, 0x1001ca94b9ull, 0x0ull);
    c->r[1] = 0x1001ca94u;  /* 100106fe MOV ECX,0x1001ca94 */
    s3_instruction(c, 0x10010703u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 10010703 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x10010706u, 5u, 0x2b1e8ull, 0x0ull);
    {   /* 10010706 CALL 0x100109bc */
        c->r[4] -= 4; wr32(c->r[4], 0x1001070bu);
        CALL_FN(100109bc);
    }
    s3_verify_return(c, 0x1001070bu);
    s3_instruction(c, 0x1001070bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1001070b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001070eu, 3u, 0x14418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 1001070e MOV EAX,dword ptr [ECX + 0x14] */
    s3_instruction(c, 0x10010711u, 2u, 0xc73bull, 0x0ull);
    {   /* 10010711 CMP EAX,EDI */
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
    s3_instruction(c, 0x10010713u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001072c; }  /* 10010713 JE 0x1001072c */
    s3_instruction(c, 0x10010715u, 3u, 0x18518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x18u));  /* 10010715 MOV EDX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x10010718u, 3u, 0x90148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[2] * 4u);  /* 10010718 LEA EDX,dword ptr [EAX + EDX*0x4] */
L_1001071b: ;
    s3_instruction(c, 0x1001071bu, 2u, 0xc23bull, 0x0ull);
    {   /* 1001071b CMP EAX,EDX */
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
    s3_instruction(c, 0x1001071du, 2u, 0xd73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_1001072c; }  /* 1001071d JAE 0x1001072c */
    s3_instruction(c, 0x1001071fu, 2u, 0x3839ull, 0x0ull);
    {   /* 1001071f CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10010721u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010728; }  /* 10010721 JNE 0x10010728 */
    s3_instruction(c, 0x10010723u, 3u, 0x4c083ull, 0x0ull);
    {   /* 10010723 ADD EAX,0x4 */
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
    s3_instruction(c, 0x10010726u, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1001071b;  /* 10010726 JMP 0x1001071b */
L_10010728: ;
    s3_instruction(c, 0x10010728u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10010728 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1001072au, 2u, 0x2ebull, 0x0ull);
    goto L_1001072e;  /* 1001072a JMP 0x1001072e */
L_1001072c: ;
    s3_instruction(c, 0x1001072cu, 2u, 0xc033ull, 0x0ull);
    {   /* 1001072c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1001072e: ;
    s3_instruction(c, 0x1001072eu, 2u, 0xc73bull, 0x0ull);
    {   /* 1001072e CMP EAX,EDI */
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
    s3_instruction(c, 0x10010730u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10010730 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10010733u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010767; }  /* 10010733 JE 0x10010767 */
L_10010735: ;
    s3_instruction(c, 0x10010735u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 10010735 MOV ESI,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10010738u, 1u, 0x57ull, 0x0ull);
    {   /* 10010738 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010739u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 10010739 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1001073cu, 1u, 0x50ull, 0x0ull);
    {   /* 1001073c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001073du, 3u, 0x10c183ull, 0x0ull);
    {   /* 1001073d ADD ECX,0x10 */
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
    s3_instruction(c, 0x10010740u, 5u, 0x214e8ull, 0x0ull);
    {   /* 10010740 CALL 0x10010959 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010745u);
        CALL_FN(10010959);
    }
    s3_verify_return(c, 0x10010745u);
    s3_instruction(c, 0x10010745u, 1u, 0x50ull, 0x0ull);
    {   /* 10010745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010746u, 5u, 0x1001cab4b9ull, 0x0ull);
    c->r[1] = 0x1001cab4u;  /* 10010746 MOV ECX,0x1001cab4 */
    s3_instruction(c, 0x1001074bu, 5u, 0x13be8ull, 0x0ull);
    {   /* 1001074b CALL 0x1001088b */
        c->r[4] -= 4; wr32(c->r[4], 0x10010750u);
        CALL_FN(1001088b);
    }
    s3_verify_return(c, 0x10010750u);
    s3_instruction(c, 0x10010750u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10010750 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10010753u, 3u, 0x8c683ull, 0x0ull);
    {   /* 10010753 ADD ESI,0x8 */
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
    s3_instruction(c, 0x10010756u, 1u, 0x56ull, 0x0ull);
    {   /* 10010756 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010757u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 10010757 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1001075au, 5u, 0x12ce8ull, 0x0ull);
    {   /* 1001075a CALL 0x1001088b */
        c->r[4] -= 4; wr32(c->r[4], 0x1001075fu);
        CALL_FN(1001088b);
    }
    s3_verify_return(c, 0x1001075fu);
    s3_instruction(c, 0x1001075fu, 3u, 0xfc7d39ull, 0x0ull);
    {   /* 1001075f CMP dword ptr [EBP + -0x4],EDI */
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
    s3_instruction(c, 0x10010762u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10010762 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10010765u, 2u, 0xce75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_10010735; }  /* 10010765 JNE 0x10010735 */
L_10010767: ;
    s3_instruction(c, 0x10010767u, 3u, 0xc51ffull, 0x0ull);
    {   /* 10010767 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x1001076au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001076au);
    s3_instruction(c, 0x1001076au, 2u, 0xc085ull, 0x0ull);
    {   /* 1001076a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001076cu, 2u, 0x2575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010793; }  /* 1001076c JNE 0x10010793 */
    s3_instruction(c, 0x1001076eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1001076e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10010771u, 3u, 0x47839ull, 0x0ull);
    {   /* 10010771 CMP dword ptr [EAX + 0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x10010774u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001077e; }  /* 10010774 JE 0x1001077e */
    s3_instruction(c, 0x10010776u, 2u, 0x30ffull, 0x0ull);
    {   /* 10010776 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010778u, 6u, 0x1001301015ffull, 0x0ull);
    {   /* 10010778 CALL dword ptr [0x10013010] */
        uint32_t t_ = rd32(0x10013010u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001077eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001077eu);
L_1001077e: ;
    s3_instruction(c, 0x1001077eu, 3u, 0x8c383ull, 0x0ull);
    {   /* 1001077e ADD EBX,0x8 */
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
    s3_instruction(c, 0x10010781u, 1u, 0x53ull, 0x0ull);
    {   /* 10010781 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010782u, 5u, 0x1001ca94b9ull, 0x0ull);
    c->r[1] = 0x1001ca94u;  /* 10010782 MOV ECX,0x1001ca94 */
    s3_instruction(c, 0x10010787u, 5u, 0xffe8ull, 0x0ull);
    {   /* 10010787 CALL 0x1001088b */
        c->r[4] -= 4; wr32(c->r[4], 0x1001078cu);
        CALL_FN(1001088b);
    }
    s3_verify_return(c, 0x1001078cu);
    s3_instruction(c, 0x1001078cu, 7u, 0x1f445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x1u));  /* 1001078c MOV dword ptr [EBP + -0xc],0x1 */
L_10010793: ;
    s3_instruction(c, 0x10010793u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 10010793 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x10010796u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100107a4; }  /* 10010796 JE 0x100107a4 */
    s3_instruction(c, 0x10010798u, 1u, 0x57ull, 0x0ull);
    {   /* 10010798 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010799u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10010799 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1001079cu, 5u, 0xbbe8ull, 0x0ull);
    {   /* 1001079c CALL 0x1001085c */
        c->r[4] -= 4; wr32(c->r[4], 0x100107a1u);
        CALL_FN(1001085c);
    }
    s3_verify_return(c, 0x100107a1u);
    s3_instruction(c, 0x100107a1u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 100107a1 MOV dword ptr [EBP + -0x10],EDI */
L_100107a4: ;
    s3_instruction(c, 0x100107a4u, 3u, 0xf87d39ull, 0x0ull);
    {   /* 100107a4 CMP dword ptr [EBP + -0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    s3_instruction(c, 0x100107a7u, 6u, 0xffffff46850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_100106f3; }  /* 100107a7 JNE 0x100106f3 */
    s3_instruction(c, 0x100107adu, 3u, 0xf47d39ull, 0x0ull);
    {   /* 100107ad CMP dword ptr [EBP + -0xc],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    s3_instruction(c, 0x100107b0u, 6u, 0xffffff0a850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_100106c0; }  /* 100107b0 JNE 0x100106c0 */
L_100107b6: ;
    s3_instruction(c, 0x100107b6u, 6u, 0x1001cad00dffull, 0x0ull);
    {   /* 100107b6 DEC dword ptr [0x1001cad0] */
        uint32_t ad_ = 0x1001cad0u;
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
    s3_instruction(c, 0x100107bcu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100107c4; }  /* 100107bc JNE 0x100107c4 */
    s3_instruction(c, 0x100107beu, 6u, 0x1001cacc3d89ull, 0x0ull);
    wr32(0x1001caccu, (uint32_t)(c->r[7]));  /* 100107be MOV dword ptr [0x1001cacc],EDI */
L_100107c4: ;
    s3_instruction(c, 0x100107c4u, 6u, 0x1001cab00dffull, 0x0ull);
    {   /* 100107c4 DEC dword ptr [0x1001cab0] */
        uint32_t ad_ = 0x1001cab0u;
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
    s3_instruction(c, 0x100107cau, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100107d2; }  /* 100107ca JNE 0x100107d2 */
    s3_instruction(c, 0x100107ccu, 6u, 0x1001caac3d89ull, 0x0ull);
    wr32(0x1001caacu, (uint32_t)(c->r[7]));  /* 100107cc MOV dword ptr [0x1001caac],EDI */
L_100107d2: ;
    s3_instruction(c, 0x100107d2u, 1u, 0x5full, 0x0ull);
    {   /* 100107d2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x100107d3u, 1u, 0x5eull, 0x0ull);
    {   /* 100107d3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x100107d4u, 1u, 0x5bull, 0x0ull);
    {   /* 100107d4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x100107d5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 100107d5 LEAVE */
    s3_instruction(c, 0x100107d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100107d6 RET */
}
void fn_100107d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100107d7u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 100107d7 CMP dword ptr [ESP + 0x4],0x0 */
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
    s3_instruction(c, 0x100107dcu, 1u, 0x56ull, 0x0ull);
    {   /* 100107dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100107ddu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 100107dd MOV ESI,ECX */
    s3_instruction(c, 0x100107dfu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100107eb; }  /* 100107df JE 0x100107eb */
    s3_instruction(c, 0x100107e1u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 100107e1 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100107e6u, 5u, 0xfffff9dde8ull, 0x0ull);
    {   /* 100107e6 CALL 0x100101c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x100107ebu);
        CALL_FN(100101c8);
    }
    s3_verify_return(c, 0x100107ebu);
L_100107eb: ;
    s3_instruction(c, 0x100107ebu, 2u, 0x6aull, 0x0ull);
    {   /* 100107eb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100107edu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 100107ed MOV ECX,ESI */
    s3_instruction(c, 0x100107efu, 5u, 0x512e8ull, 0x0ull);
    {   /* 100107ef CALL 0x10010d06 */
        c->r[4] -= 4; wr32(c->r[4], 0x100107f4u);
        CALL_FN(10010d06);
    }
    s3_verify_return(c, 0x100107f4u);
    s3_instruction(c, 0x100107f4u, 1u, 0x5eull, 0x0ull);
    {   /* 100107f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x100107f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 100107f5 RET 0x4 */
}
void fn_100107f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100107f8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 100107f8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x100107fau, 2u, 0xc085ull, 0x0ull);
    {   /* 100107fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100107fcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010804; }  /* 100107fc JE 0x10010804 */
    s3_instruction(c, 0x100107feu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 100107fe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10010800u, 1u, 0x50ull, 0x0ull);
    {   /* 10010800 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010801u, 3u, 0x851ffull, 0x0ull);
    {   /* 10010801 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x10010804u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010804u);
L_10010804: ;
    s3_instruction(c, 0x10010804u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010804 RET */
}
void fn_10010805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010805u, 6u, 0x100134c401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x100134c4u));  /* 10010805 MOV dword ptr [ECX],0x100134c4 */
    s3_instruction(c, 0x1001080bu, 5u, 0xf8e9ull, 0x0ull);
    TAIL_FN(10010908); return;  /* 1001080b JMP 0x10010908 */
}
void fn_10010810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010810u, 1u, 0x56ull, 0x0ull);
    {   /* 10010810 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010811u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10010811 MOV ESI,ECX */
    s3_instruction(c, 0x10010813u, 6u, 0x100134c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x100134c0u));  /* 10010813 MOV dword ptr [ESI],0x100134c0 */
    s3_instruction(c, 0x10010819u, 5u, 0xeae8ull, 0x0ull);
    {   /* 10010819 CALL 0x10010908 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001081eu);
        CALL_FN(10010908);
    }
    s3_verify_return(c, 0x1001081eu);
    s3_instruction(c, 0x1001081eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 1001081e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010823u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010830; }  /* 10010823 JE 0x10010830 */
    s3_instruction(c, 0x10010825u, 1u, 0x56ull, 0x0ull);
    {   /* 10010825 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010826u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010826 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x1001082bu, 5u, 0xffff1f53e8ull, 0x0ull);
    {   /* 1001082b CALL 0x10002783 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010830u);
        CALL_FN(10002783);
    }
    s3_verify_return(c, 0x10010830u);
L_10010830: ;
    s3_instruction(c, 0x10010830u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10010830 MOV EAX,ESI */
    s3_instruction(c, 0x10010832u, 1u, 0x5eull, 0x0ull);
    {   /* 10010832 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010833u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10010833 RET 0x4 */
}
void fn_10010836(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010836u, 1u, 0x56ull, 0x0ull);
    {   /* 10010836 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010837u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10010837 MOV ESI,ECX */
    s3_instruction(c, 0x10010839u, 6u, 0x100134c406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x100134c4u));  /* 10010839 MOV dword ptr [ESI],0x100134c4 */
    s3_instruction(c, 0x1001083fu, 5u, 0xc4e8ull, 0x0ull);
    {   /* 1001083f CALL 0x10010908 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010844u);
        CALL_FN(10010908);
    }
    s3_verify_return(c, 0x10010844u);
    s3_instruction(c, 0x10010844u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 10010844 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010849u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010856; }  /* 10010849 JE 0x10010856 */
    s3_instruction(c, 0x1001084bu, 1u, 0x56ull, 0x0ull);
    {   /* 1001084b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001084cu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 1001084c MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010851u, 5u, 0xffff1f2de8ull, 0x0ull);
    {   /* 10010851 CALL 0x10002783 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010856u);
        CALL_FN(10002783);
    }
    s3_verify_return(c, 0x10010856u);
L_10010856: ;
    s3_instruction(c, 0x10010856u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10010856 MOV EAX,ESI */
    s3_instruction(c, 0x10010858u, 1u, 0x5eull, 0x0ull);
    {   /* 10010858 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010859u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10010859 RET 0x4 */
}
void fn_1001085c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001085cu, 1u, 0x56ull, 0x0ull);
    {   /* 1001085c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001085du, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 1001085d MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10010860u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 10010860 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x10010863u, 2u, 0xdef7ull, 0x0ull);
    {   /* 10010863 NEG ESI */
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
    s3_instruction(c, 0x10010865u, 2u, 0xf61bull, 0x0ull);
    {   /* 10010865 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010867u, 1u, 0x57ull, 0x0ull);
    {   /* 10010867 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010868u, 2u, 0xf023ull, 0x0ull);
    {   /* 10010868 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001086au, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 1001086a LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1001086du, 1u, 0x57ull, 0x0ull);
    {   /* 1001086d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001086eu, 6u, 0x1001300015ffull, 0x0ull);
    {   /* 1001086e CALL dword ptr [0x10013000] */
        uint32_t t_ = rd32(0x10013000u);
        c->r[4] -= 4; wr32(c->r[4], 0x10010874u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010874u);
    s3_instruction(c, 0x10010874u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010874 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010876u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010886; }  /* 10010876 JNE 0x10010886 */
    s3_instruction(c, 0x10010878u, 1u, 0x57ull, 0x0ull);
    {   /* 10010878 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010879u, 6u, 0x1001300415ffull, 0x0ull);
    {   /* 10010879 CALL dword ptr [0x10013004] */
        uint32_t t_ = rd32(0x10013004u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001087fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001087fu);
    s3_instruction(c, 0x1001087fu, 1u, 0x56ull, 0x0ull);
    {   /* 1001087f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010880u, 5u, 0xffff3643e8ull, 0x0ull);
    {   /* 10010880 CALL 0x10003ec8 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010885u);
        CALL_FN(10003ec8);
    }
    s3_verify_return(c, 0x10010885u);
    s3_instruction(c, 0x10010885u, 1u, 0x59ull, 0x0ull);
    {   /* 10010885 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_10010886: ;
    s3_instruction(c, 0x10010886u, 1u, 0x5full, 0x0ull);
    {   /* 10010886 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010887u, 1u, 0x5eull, 0x0ull);
    {   /* 10010887 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010888u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10010888 RET 0x4 */
}
void fn_1001088b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001088bu, 1u, 0x53ull, 0x0ull);
    {   /* 1001088b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001088cu, 1u, 0x55ull, 0x0ull);
    {   /* 1001088c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001088du, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 1001088d MOV EBX,ECX */
    s3_instruction(c, 0x1001088fu, 4u, 0x47b83ull, 0x0ull);
    {   /* 1001088f CMP dword ptr [EBX + 0x4],0x0 */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    s3_instruction(c, 0x10010893u, 1u, 0x56ull, 0x0ull);
    {   /* 10010893 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010894u, 1u, 0x57ull, 0x0ull);
    {   /* 10010894 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010895u, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_100108ff; }  /* 10010895 JE 0x100108ff */
    s3_instruction(c, 0x10010897u, 4u, 0x14246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0x14u));  /* 10010897 MOV EBP,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x1001089bu, 1u, 0x55ull, 0x0ull);
    {   /* 1001089b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001089cu, 5u, 0xffff43e4e8ull, 0x0ull);
    {   /* 1001089c CALL 0x10004c85 */
        c->r[4] -= 4; wr32(c->r[4], 0x100108a1u);
        CALL_FN(10004c85);
    }
    s3_verify_return(c, 0x100108a1u);
    s3_instruction(c, 0x100108a1u, 2u, 0xd233ull, 0x0ull);
    {   /* 100108a1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100108a3u, 3u, 0x873f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[3] + 0x8u))), 0x100108a3u);  /* 100108a3 DIV dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x100108a6u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 100108a6 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x100108a9u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 100108a9 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x100108acu, 2u, 0xf685ull, 0x0ull);
    {   /* 100108ac TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100108aeu, 1u, 0x59ull, 0x0ull);
    {   /* 100108ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100108afu, 3u, 0x903c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[2] * 4u);  /* 100108af LEA EDI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x100108b2u, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100108ff; }  /* 100108b2 JE 0x100108ff */
    s3_instruction(c, 0x100108b4u, 1u, 0x55ull, 0x0ull);
    {   /* 100108b4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100108b5u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 100108b5 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x100108b8u, 5u, 0xffff42fbe8ull, 0x0ull);
    {   /* 100108b8 CALL 0x10004bb8 */
        c->r[4] -= 4; wr32(c->r[4], 0x100108bdu);
        CALL_FN(10004bb8);
    }
    s3_verify_return(c, 0x100108bdu);
    s3_instruction(c, 0x100108bdu, 2u, 0xc084ull, 0x0ull);
    {   /* 100108bd TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100108bfu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_100108c8; }  /* 100108bf JE 0x100108c8 */
    s3_instruction(c, 0x100108c1u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 100108c1 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x100108c4u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 100108c4 MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x100108c6u, 2u, 0x23ebull, 0x0ull);
    goto L_100108eb;  /* 100108c6 JMP 0x100108eb */
L_100108c8: ;
    s3_instruction(c, 0x100108c8u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 100108c8 MOV EDI,dword ptr [ESI + 0x4] */
L_100108cb: ;
    s3_instruction(c, 0x100108cbu, 2u, 0xff85ull, 0x0ull);
    {   /* 100108cb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100108cdu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_100108ff; }  /* 100108cd JE 0x100108ff */
    s3_instruction(c, 0x100108cfu, 1u, 0x55ull, 0x0ull);
    {   /* 100108cf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100108d0u, 3u, 0x84f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x8u);  /* 100108d0 LEA ECX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x100108d3u, 5u, 0xffff42e0e8ull, 0x0ull);
    {   /* 100108d3 CALL 0x10004bb8 */
        c->r[4] -= 4; wr32(c->r[4], 0x100108d8u);
        CALL_FN(10004bb8);
    }
    s3_verify_return(c, 0x100108d8u);
    s3_instruction(c, 0x100108d8u, 2u, 0xc084ull, 0x0ull);
    {   /* 100108d8 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100108dau, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100108e3; }  /* 100108da JNE 0x100108e3 */
    s3_instruction(c, 0x100108dcu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 100108dc MOV ESI,EDI */
    s3_instruction(c, 0x100108deu, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 100108de MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x100108e1u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_100108cb;  /* 100108e1 JMP 0x100108cb */
L_100108e3: ;
    s3_instruction(c, 0x100108e3u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 100108e3 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x100108e6u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 100108e6 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x100108e9u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 100108e9 MOV ESI,EDI */
L_100108eb: ;
    s3_instruction(c, 0x100108ebu, 2u, 0xf685ull, 0x0ull);
    {   /* 100108eb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100108edu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_100108f7; }  /* 100108ed JE 0x100108f7 */
    s3_instruction(c, 0x100108efu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 100108ef MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x100108f1u, 2u, 0x16aull, 0x0ull);
    {   /* 100108f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100108f3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 100108f3 MOV ECX,ESI */
    s3_instruction(c, 0x100108f5u, 2u, 0x10ffull, 0x0ull);
    {   /* 100108f5 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x100108f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x100108f7u);
L_100108f7: ;
    s3_instruction(c, 0x100108f7u, 3u, 0xc4bffull, 0x0ull);
    {   /* 100108f7 DEC dword ptr [EBX + 0xc] */
        uint32_t ad_ = (c->r[3] + 0xcu);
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
    s3_instruction(c, 0x100108fau, 2u, 0x16aull, 0x0ull);
    {   /* 100108fa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100108fcu, 1u, 0x58ull, 0x0ull);
    {   /* 100108fc POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x100108fdu, 2u, 0x2ebull, 0x0ull);
    goto L_10010901;  /* 100108fd JMP 0x10010901 */
L_100108ff: ;
    s3_instruction(c, 0x100108ffu, 2u, 0xc033ull, 0x0ull);
    {   /* 100108ff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010901: ;
    s3_instruction(c, 0x10010901u, 1u, 0x5full, 0x0ull);
    {   /* 10010901 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010902u, 1u, 0x5eull, 0x0ull);
    {   /* 10010902 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010903u, 1u, 0x5dull, 0x0ull);
    {   /* 10010903 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10010904u, 1u, 0x5bull, 0x0ull);
    {   /* 10010904 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10010905u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10010905 RET 0x4 */
}
void fn_10010908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010908u, 1u, 0x56ull, 0x0ull);
    {   /* 10010908 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010909u, 1u, 0x57ull, 0x0ull);
    {   /* 10010909 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001090au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 1001090a MOV EDI,ECX */
    s3_instruction(c, 0x1001090cu, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 1001090c MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x1001090fu, 2u, 0xf685ull, 0x0ull);
    {   /* 1001090f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010911u, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010956; }  /* 10010911 JE 0x10010956 */
    s3_instruction(c, 0x10010913u, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 10010913 MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x10010916u, 1u, 0x55ull, 0x0ull);
    {   /* 10010916 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010917u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 10010917 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x1001091au, 2u, 0xf53bull, 0x0ull);
    {   /* 1001091a CMP ESI,EBP */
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
    s3_instruction(c, 0x1001091cu, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10010940; }  /* 1001091c JAE 0x10010940 */
    s3_instruction(c, 0x1001091eu, 1u, 0x53ull, 0x0ull);
    {   /* 1001091e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_1001091f: ;
    s3_instruction(c, 0x1001091fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 1001091f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x10010921u, 3u, 0x4c683ull, 0x0ull);
    {   /* 10010921 ADD ESI,0x4 */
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
    s3_instruction(c, 0x10010924u, 2u, 0xc985ull, 0x0ull);
    {   /* 10010924 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010926u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001093b; }  /* 10010926 JE 0x1001093b */
L_10010928: ;
    s3_instruction(c, 0x10010928u, 2u, 0xc985ull, 0x0ull);
    {   /* 10010928 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001092au, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 1001092a MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x1001092du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010935; }  /* 1001092d JE 0x10010935 */
    s3_instruction(c, 0x1001092fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 1001092f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10010931u, 2u, 0x16aull, 0x0ull);
    {   /* 10010931 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010933u, 2u, 0x10ffull, 0x0ull);
    {   /* 10010933 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x10010935u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010935u);
L_10010935: ;
    s3_instruction(c, 0x10010935u, 2u, 0xdb85ull, 0x0ull);
    {   /* 10010935 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010937u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 10010937 MOV ECX,EBX */
    s3_instruction(c, 0x10010939u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_10010928; }  /* 10010939 JNE 0x10010928 */
L_1001093b: ;
    s3_instruction(c, 0x1001093bu, 2u, 0xf53bull, 0x0ull);
    {   /* 1001093b CMP ESI,EBP */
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
    s3_instruction(c, 0x1001093du, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_1001091f; }  /* 1001093d JB 0x1001091f */
    s3_instruction(c, 0x1001093fu, 1u, 0x5bull, 0x0ull);
    {   /* 1001093f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_10010940: ;
    s3_instruction(c, 0x10010940u, 3u, 0x477ffull, 0x0ull);
    {   /* 10010940 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010943u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010943 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010948u, 5u, 0xffff1e36e8ull, 0x0ull);
    {   /* 10010948 CALL 0x10002783 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001094du);
        CALL_FN(10002783);
    }
    s3_verify_return(c, 0x1001094du);
    s3_instruction(c, 0x1001094du, 4u, 0x46783ull, 0x0ull);
    {   /* 1001094d AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010951u, 4u, 0xc6783ull, 0x0ull);
    {   /* 10010951 AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010955u, 1u, 0x5dull, 0x0ull);
    {   /* 10010955 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_10010956: ;
    s3_instruction(c, 0x10010956u, 1u, 0x5full, 0x0ull);
    {   /* 10010956 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010957u, 1u, 0x5eull, 0x0ull);
    {   /* 10010957 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010958u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010958 RET */
}
void fn_10010959(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010959u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 10010959 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x1001095du, 1u, 0x53ull, 0x0ull);
    {   /* 1001095d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001095eu, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 1001095e MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x10010960u, 1u, 0x57ull, 0x0ull);
    {   /* 10010960 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010961u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 10010961 MOV EDI,ECX */
    s3_instruction(c, 0x10010963u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 10010963 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x10010966u, 2u, 0xc985ull, 0x0ull);
    {   /* 10010966 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010968u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001096e; }  /* 10010968 JE 0x1001096e */
    s3_instruction(c, 0x1001096au, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1001096a MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1001096cu, 2u, 0x36ebull, 0x0ull);
    goto L_100109a4;  /* 1001096c JMP 0x100109a4 */
L_1001096e: ;
    s3_instruction(c, 0x1001096eu, 3u, 0x2083ull, 0x0ull);
    {   /* 1001096e AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010971u, 1u, 0x56ull, 0x0ull);
    {   /* 10010971 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010972u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 10010972 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x10010975u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 10010975 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x10010978u, 1u, 0x50ull, 0x0ull);
    {   /* 10010978 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010979u, 5u, 0xffff4307e8ull, 0x0ull);
    {   /* 10010979 CALL 0x10004c85 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001097eu);
        CALL_FN(10004c85);
    }
    s3_verify_return(c, 0x1001097eu);
    s3_instruction(c, 0x1001097eu, 2u, 0xd233ull, 0x0ull);
    {   /* 1001097e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010980u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x10010980u);  /* 10010980 DIV ESI */
    s3_instruction(c, 0x10010982u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 10010982 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x10010985u, 1u, 0x59ull, 0x0ull);
    {   /* 10010985 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10010986u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 10010986 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x1001098au, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 1001098a LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x1001098du, 1u, 0x5eull, 0x0ull);
    {   /* 1001098d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_1001098e: ;
    s3_instruction(c, 0x1001098eu, 2u, 0xc83bull, 0x0ull);
    {   /* 1001098e CMP ECX,EAX */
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
    s3_instruction(c, 0x10010990u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_100109a4; }  /* 10010990 JAE 0x100109a4 */
    s3_instruction(c, 0x10010992u, 3u, 0x3983ull, 0x0ull);
    {   /* 10010992 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x10010995u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001099c; }  /* 10010995 JNE 0x1001099c */
    s3_instruction(c, 0x10010997u, 3u, 0x4c183ull, 0x0ull);
    {   /* 10010997 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x1001099au, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1001098e;  /* 1001099a JMP 0x1001098e */
L_1001099c: ;
    s3_instruction(c, 0x1001099cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 1001099c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x1001099eu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 1001099e MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x100109a2u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 100109a2 MOV dword ptr [ECX],EAX */
L_100109a4: ;
    s3_instruction(c, 0x100109a4u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 100109a4 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x100109a8u, 2u, 0xc985ull, 0x0ull);
    {   /* 100109a8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100109aau, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_100109b4; }  /* 100109aa JE 0x100109b4 */
    s3_instruction(c, 0x100109acu, 3u, 0xc73ffull, 0x0ull);
    {   /* 100109ac PUSH dword ptr [EBX + 0xc] */
        uint32_t v_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100109afu, 5u, 0x352e8ull, 0x0ull);
    {   /* 100109af CALL 0x10010d06 */
        c->r[4] -= 4; wr32(c->r[4], 0x100109b4u);
        CALL_FN(10010d06);
    }
    s3_verify_return(c, 0x100109b4u);
L_100109b4: ;
    s3_instruction(c, 0x100109b4u, 1u, 0x5full, 0x0ull);
    {   /* 100109b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x100109b5u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 100109b5 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x100109b8u, 1u, 0x5bull, 0x0ull);
    {   /* 100109b8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x100109b9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 100109b9 RET 0x8 */
}
void fn_100109bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100109bcu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 100109bc MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x100109c0u, 1u, 0x53ull, 0x0ull);
    {   /* 100109c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100109c1u, 2u, 0x188bull, 0x0ull);
    c->r[3] = rd32(c->r[0]);  /* 100109c1 MOV EBX,dword ptr [EAX] */
    s3_instruction(c, 0x100109c3u, 1u, 0x57ull, 0x0ull);
    {   /* 100109c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100109c4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 100109c4 MOV EDI,ECX */
    s3_instruction(c, 0x100109c6u, 3u, 0x44b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 100109c6 MOV ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x100109c9u, 2u, 0xc985ull, 0x0ull);
    {   /* 100109c9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100109cbu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_100109d1; }  /* 100109cb JE 0x100109d1 */
    s3_instruction(c, 0x100109cdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 100109cd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x100109cfu, 2u, 0x36ebull, 0x0ull);
    goto L_10010a07;  /* 100109cf JMP 0x10010a07 */
L_100109d1: ;
    s3_instruction(c, 0x100109d1u, 3u, 0x2083ull, 0x0ull);
    {   /* 100109d1 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100109d4u, 1u, 0x56ull, 0x0ull);
    {   /* 100109d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100109d5u, 3u, 0x8778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 100109d5 MOV ESI,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x100109d8u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 100109d8 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x100109dbu, 1u, 0x50ull, 0x0ull);
    {   /* 100109db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100109dcu, 5u, 0xffff42a4e8ull, 0x0ull);
    {   /* 100109dc CALL 0x10004c85 */
        c->r[4] -= 4; wr32(c->r[4], 0x100109e1u);
        CALL_FN(10004c85);
    }
    s3_verify_return(c, 0x100109e1u);
    s3_instruction(c, 0x100109e1u, 2u, 0xd233ull, 0x0ull);
    {   /* 100109e1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100109e3u, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x100109e3u);  /* 100109e3 DIV ESI */
    s3_instruction(c, 0x100109e5u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 100109e5 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x100109e8u, 1u, 0x59ull, 0x0ull);
    {   /* 100109e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100109e9u, 4u, 0x4904c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[2] * 4u + 0x4u);  /* 100109e9 LEA ECX,dword ptr [EAX + EDX*0x4 + 0x4] */
    s3_instruction(c, 0x100109edu, 3u, 0xb0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] * 4u);  /* 100109ed LEA EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x100109f0u, 1u, 0x5eull, 0x0ull);
    {   /* 100109f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_100109f1: ;
    s3_instruction(c, 0x100109f1u, 2u, 0xc83bull, 0x0ull);
    {   /* 100109f1 CMP ECX,EAX */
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
    s3_instruction(c, 0x100109f3u, 2u, 0x1273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10010a07; }  /* 100109f3 JAE 0x10010a07 */
    s3_instruction(c, 0x100109f5u, 3u, 0x3983ull, 0x0ull);
    {   /* 100109f5 CMP dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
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
    s3_instruction(c, 0x100109f8u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100109ff; }  /* 100109f8 JNE 0x100109ff */
    s3_instruction(c, 0x100109fau, 3u, 0x4c183ull, 0x0ull);
    {   /* 100109fa ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x100109fdu, 2u, 0xf2ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_100109f1;  /* 100109fd JMP 0x100109f1 */
L_100109ff: ;
    s3_instruction(c, 0x100109ffu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 100109ff MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10010a01u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 10010a01 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x10010a05u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 10010a05 MOV dword ptr [ECX],EAX */
L_10010a07: ;
    s3_instruction(c, 0x10010a07u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 10010a07 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x10010a0bu, 2u, 0xc985ull, 0x0ull);
    {   /* 10010a0b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010a0du, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010a18; }  /* 10010a0d JE 0x10010a18 */
    s3_instruction(c, 0x10010a0fu, 3u, 0xc438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xcu);  /* 10010a0f LEA EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x10010a12u, 1u, 0x50ull, 0x0ull);
    {   /* 10010a12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010a13u, 5u, 0x298e8ull, 0x0ull);
    {   /* 10010a13 CALL 0x10010cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a18u);
        CALL_FN(10010cb0);
    }
    s3_verify_return(c, 0x10010a18u);
L_10010a18: ;
    s3_instruction(c, 0x10010a18u, 1u, 0x5full, 0x0ull);
    {   /* 10010a18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010a19u, 3u, 0x8438dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x8u);  /* 10010a19 LEA EAX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x10010a1cu, 1u, 0x5bull, 0x0ull);
    {   /* 10010a1c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10010a1du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10010a1d RET 0x8 */
}
void fn_10010a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010a20u, 5u, 0xffff1df4e8ull, 0x0ull);
    {   /* 10010a20 CALL 0x10002819 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a25u);
        CALL_FN(10002819);
    }
    s3_verify_return(c, 0x10010a25u);
    s3_instruction(c, 0x10010a25u, 5u, 0x37e8ull, 0x0ull);
    {   /* 10010a25 CALL 0x10010a61 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a2au);
        CALL_FN(10010a61);
    }
    s3_verify_return(c, 0x10010a2au);
    s3_instruction(c, 0x10010a2au, 5u, 0xffff3838e8ull, 0x0ull);
    {   /* 10010a2a CALL 0x10004267 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a2fu);
        CALL_FN(10004267);
    }
    s3_verify_return(c, 0x10010a2fu);
    s3_instruction(c, 0x10010a2fu, 5u, 0x39e8ull, 0x0ull);
    {   /* 10010a2f CALL 0x10010a6d */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a34u);
        CALL_FN(10010a6d);
    }
    s3_verify_return(c, 0x10010a34u);
    s3_instruction(c, 0x10010a34u, 5u, 0x40e8ull, 0x0ull);
    {   /* 10010a34 CALL 0x10010a79 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a39u);
        CALL_FN(10010a79);
    }
    s3_verify_return(c, 0x10010a39u);
    s3_instruction(c, 0x10010a39u, 5u, 0x7ae8ull, 0x0ull);
    {   /* 10010a39 CALL 0x10010ab8 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a3eu);
        CALL_FN(10010ab8);
    }
    s3_verify_return(c, 0x10010a3eu);
    s3_instruction(c, 0x10010a3eu, 5u, 0xb4e8ull, 0x0ull);
    {   /* 10010a3e CALL 0x10010af7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a43u);
        CALL_FN(10010af7);
    }
    s3_verify_return(c, 0x10010a43u);
    s3_instruction(c, 0x10010a43u, 5u, 0xeee8ull, 0x0ull);
    {   /* 10010a43 CALL 0x10010b36 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a48u);
        CALL_FN(10010b36);
    }
    s3_verify_return(c, 0x10010a48u);
    s3_instruction(c, 0x10010a48u, 5u, 0x128e8ull, 0x0ull);
    {   /* 10010a48 CALL 0x10010b75 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a4du);
        CALL_FN(10010b75);
    }
    s3_verify_return(c, 0x10010a4du);
    s3_instruction(c, 0x10010a4du, 5u, 0x162e8ull, 0x0ull);
    {   /* 10010a4d CALL 0x10010bb4 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a52u);
        CALL_FN(10010bb4);
    }
    s3_verify_return(c, 0x10010a52u);
    s3_instruction(c, 0x10010a52u, 5u, 0x19ce8ull, 0x0ull);
    {   /* 10010a52 CALL 0x10010bf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a57u);
        CALL_FN(10010bf3);
    }
    s3_verify_return(c, 0x10010a57u);
    s3_instruction(c, 0x10010a57u, 5u, 0x1d6e8ull, 0x0ull);
    {   /* 10010a57 CALL 0x10010c32 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a5cu);
        CALL_FN(10010c32);
    }
    s3_verify_return(c, 0x10010a5cu);
    s3_instruction(c, 0x10010a5cu, 5u, 0x210e9ull, 0x0ull);
    TAIL_FN(10010c71); return;  /* 10010a5c JMP 0x10010c71 */
}
void fn_10010a61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010a61u, 5u, 0x100028eb68ull, 0x0ull);
    {   /* 10010a61 PUSH 0x100028eb */
        uint32_t v_ = 0x100028ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010a66u, 5u, 0xfffff87ce8ull, 0x0ull);
    {   /* 10010a66 CALL 0x100102e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a6bu);
        CALL_FN(100102e7);
    }
    s3_verify_return(c, 0x10010a6bu);
    s3_instruction(c, 0x10010a6bu, 1u, 0x59ull, 0x0ull);
    {   /* 10010a6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10010a6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010a6c RET */
}
void fn_10010a6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010a6du, 5u, 0x100045ac68ull, 0x0ull);
    {   /* 10010a6d PUSH 0x100045ac */
        uint32_t v_ = 0x100045acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010a72u, 5u, 0xfffff870e8ull, 0x0ull);
    {   /* 10010a72 CALL 0x100102e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a77u);
        CALL_FN(100102e7);
    }
    s3_verify_return(c, 0x10010a77u);
    s3_instruction(c, 0x10010a77u, 1u, 0x59ull, 0x0ull);
    {   /* 10010a77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10010a78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010a78 RET */
}
void fn_10010a79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010a79u, 2u, 0x186aull, 0x0ull);
    {   /* 10010a79 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010a7bu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010a7b MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010a80u, 5u, 0xffff1b76e8ull, 0x0ull);
    {   /* 10010a80 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010a85u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010a85u);
    s3_instruction(c, 0x10010a85u, 2u, 0xc933ull, 0x0ull);
    {   /* 10010a85 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010a87u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010a87 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010a89u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010ab0; }  /* 10010a89 JE 0x10010ab0 */
    s3_instruction(c, 0x10010a8bu, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010a8b MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010a91u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010a91 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010a97u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010a97 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010a9au, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010a9a MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010a9fu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010a9f MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010aa2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010aa2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010aa5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010aa5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010aa8u, 6u, 0x100130c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c0u));  /* 10010aa8 MOV dword ptr [EAX],0x100130c0 */
    s3_instruction(c, 0x10010aaeu, 2u, 0x2ebull, 0x0ull);
    goto L_10010ab2;  /* 10010aae JMP 0x10010ab2 */
L_10010ab0: ;
    s3_instruction(c, 0x10010ab0u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010ab0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010ab2: ;
    s3_instruction(c, 0x10010ab2u, 5u, 0x100214e8a3ull, 0x0ull);
    wr32(0x100214e8u, (uint32_t)(c->r[0]));  /* 10010ab2 MOV dword ptr [0x100214e8],EAX */
    s3_instruction(c, 0x10010ab7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010ab7 RET */
}
void fn_10010ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010ab8u, 2u, 0x186aull, 0x0ull);
    {   /* 10010ab8 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010abau, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010aba MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010abfu, 5u, 0xffff1b37e8ull, 0x0ull);
    {   /* 10010abf CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010ac4u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010ac4u);
    s3_instruction(c, 0x10010ac4u, 2u, 0xc933ull, 0x0ull);
    {   /* 10010ac4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010ac6u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010ac6 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010ac8u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010aef; }  /* 10010ac8 JE 0x10010aef */
    s3_instruction(c, 0x10010acau, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010aca MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010ad0u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010ad0 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010ad6u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010ad6 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010ad9u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010ad9 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010adeu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010ade MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010ae1u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010ae1 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010ae4u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010ae4 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010ae7u, 6u, 0x1001349400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10013494u));  /* 10010ae7 MOV dword ptr [EAX],0x10013494 */
    s3_instruction(c, 0x10010aedu, 2u, 0x2ebull, 0x0ull);
    goto L_10010af1;  /* 10010aed JMP 0x10010af1 */
L_10010aef: ;
    s3_instruction(c, 0x10010aefu, 2u, 0xc033ull, 0x0ull);
    {   /* 10010aef XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010af1: ;
    s3_instruction(c, 0x10010af1u, 5u, 0x100214b8a3ull, 0x0ull);
    wr32(0x100214b8u, (uint32_t)(c->r[0]));  /* 10010af1 MOV dword ptr [0x100214b8],EAX */
    s3_instruction(c, 0x10010af6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010af6 RET */
}
void fn_10010af7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010af7u, 2u, 0x186aull, 0x0ull);
    {   /* 10010af7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010af9u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010af9 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010afeu, 5u, 0xffff1af8e8ull, 0x0ull);
    {   /* 10010afe CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010b03u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010b03u);
    s3_instruction(c, 0x10010b03u, 2u, 0xc933ull, 0x0ull);
    {   /* 10010b03 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010b05u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010b05 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010b07u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010b2e; }  /* 10010b07 JE 0x10010b2e */
    s3_instruction(c, 0x10010b09u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010b09 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010b0fu, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010b0f MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010b15u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010b15 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010b18u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010b18 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010b1du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010b1d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010b20u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010b20 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010b23u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010b23 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010b26u, 6u, 0x1001349800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10013498u));  /* 10010b26 MOV dword ptr [EAX],0x10013498 */
    s3_instruction(c, 0x10010b2cu, 2u, 0x2ebull, 0x0ull);
    goto L_10010b30;  /* 10010b2c JMP 0x10010b30 */
L_10010b2e: ;
    s3_instruction(c, 0x10010b2eu, 2u, 0xc033ull, 0x0ull);
    {   /* 10010b2e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010b30: ;
    s3_instruction(c, 0x10010b30u, 5u, 0x100214dca3ull, 0x0ull);
    wr32(0x100214dcu, (uint32_t)(c->r[0]));  /* 10010b30 MOV dword ptr [0x100214dc],EAX */
    s3_instruction(c, 0x10010b35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010b35 RET */
}
void fn_10010b36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010b36u, 2u, 0x186aull, 0x0ull);
    {   /* 10010b36 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010b38u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010b38 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010b3du, 5u, 0xffff1ab9e8ull, 0x0ull);
    {   /* 10010b3d CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010b42u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010b42u);
    s3_instruction(c, 0x10010b42u, 2u, 0xc933ull, 0x0ull);
    {   /* 10010b42 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010b44u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010b44 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010b46u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010b6d; }  /* 10010b46 JE 0x10010b6d */
    s3_instruction(c, 0x10010b48u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010b48 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010b4eu, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010b4e MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010b54u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010b54 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010b57u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010b57 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010b5cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010b5c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010b5fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010b5f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010b62u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010b62 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010b65u, 6u, 0x100130c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c8u));  /* 10010b65 MOV dword ptr [EAX],0x100130c8 */
    s3_instruction(c, 0x10010b6bu, 2u, 0x2ebull, 0x0ull);
    goto L_10010b6f;  /* 10010b6b JMP 0x10010b6f */
L_10010b6d: ;
    s3_instruction(c, 0x10010b6du, 2u, 0xc033ull, 0x0ull);
    {   /* 10010b6d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010b6f: ;
    s3_instruction(c, 0x10010b6fu, 5u, 0x100214e4a3ull, 0x0ull);
    wr32(0x100214e4u, (uint32_t)(c->r[0]));  /* 10010b6f MOV dword ptr [0x100214e4],EAX */
    s3_instruction(c, 0x10010b74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010b74 RET */
}
void fn_10010b75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010b75u, 2u, 0x186aull, 0x0ull);
    {   /* 10010b75 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010b77u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010b77 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010b7cu, 5u, 0xffff1a7ae8ull, 0x0ull);
    {   /* 10010b7c CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010b81u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010b81u);
    s3_instruction(c, 0x10010b81u, 2u, 0xc933ull, 0x0ull);
    {   /* 10010b81 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010b83u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010b83 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010b85u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010bac; }  /* 10010b85 JE 0x10010bac */
    s3_instruction(c, 0x10010b87u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010b87 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010b8du, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010b8d MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010b93u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010b93 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010b96u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010b96 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010b9bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010b9b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010b9eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010b9e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010ba1u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010ba1 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010ba4u, 6u, 0x100134a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134a4u));  /* 10010ba4 MOV dword ptr [EAX],0x100134a4 */
    s3_instruction(c, 0x10010baau, 2u, 0x2ebull, 0x0ull);
    goto L_10010bae;  /* 10010baa JMP 0x10010bae */
L_10010bac: ;
    s3_instruction(c, 0x10010bacu, 2u, 0xc033ull, 0x0ull);
    {   /* 10010bac XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010bae: ;
    s3_instruction(c, 0x10010baeu, 5u, 0x100214b4a3ull, 0x0ull);
    wr32(0x100214b4u, (uint32_t)(c->r[0]));  /* 10010bae MOV dword ptr [0x100214b4],EAX */
    s3_instruction(c, 0x10010bb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010bb3 RET */
}
void fn_10010bb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010bb4u, 2u, 0x186aull, 0x0ull);
    {   /* 10010bb4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010bb6u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010bb6 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010bbbu, 5u, 0xffff1a3be8ull, 0x0ull);
    {   /* 10010bbb CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010bc0u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010bc0u);
    s3_instruction(c, 0x10010bc0u, 2u, 0xc933ull, 0x0ull);
    {   /* 10010bc0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010bc2u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010bc2 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010bc4u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010beb; }  /* 10010bc4 JE 0x10010beb */
    s3_instruction(c, 0x10010bc6u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010bc6 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010bccu, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010bcc MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010bd2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010bd2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010bd5u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010bd5 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010bdau, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010bda MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010bddu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010bdd MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010be0u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010be0 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010be3u, 6u, 0x100134a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134a8u));  /* 10010be3 MOV dword ptr [EAX],0x100134a8 */
    s3_instruction(c, 0x10010be9u, 2u, 0x2ebull, 0x0ull);
    goto L_10010bed;  /* 10010be9 JMP 0x10010bed */
L_10010beb: ;
    s3_instruction(c, 0x10010bebu, 2u, 0xc033ull, 0x0ull);
    {   /* 10010beb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010bed: ;
    s3_instruction(c, 0x10010bedu, 5u, 0x100214b0a3ull, 0x0ull);
    wr32(0x100214b0u, (uint32_t)(c->r[0]));  /* 10010bed MOV dword ptr [0x100214b0],EAX */
    s3_instruction(c, 0x10010bf2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010bf2 RET */
}
void fn_10010bf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010bf3u, 2u, 0x186aull, 0x0ull);
    {   /* 10010bf3 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010bf5u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010bf5 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010bfau, 5u, 0xffff19fce8ull, 0x0ull);
    {   /* 10010bfa CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010bffu);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010bffu);
    s3_instruction(c, 0x10010bffu, 2u, 0xc933ull, 0x0ull);
    {   /* 10010bff XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010c01u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010c01 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010c03u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010c2a; }  /* 10010c03 JE 0x10010c2a */
    s3_instruction(c, 0x10010c05u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010c05 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010c0bu, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010c0b MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010c11u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010c11 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010c14u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010c14 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010c19u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010c19 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010c1cu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010c1c MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010c1fu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010c1f MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010c22u, 6u, 0x100134ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134acu));  /* 10010c22 MOV dword ptr [EAX],0x100134ac */
    s3_instruction(c, 0x10010c28u, 2u, 0x2ebull, 0x0ull);
    goto L_10010c2c;  /* 10010c28 JMP 0x10010c2c */
L_10010c2a: ;
    s3_instruction(c, 0x10010c2au, 2u, 0xc033ull, 0x0ull);
    {   /* 10010c2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010c2c: ;
    s3_instruction(c, 0x10010c2cu, 5u, 0x100214aca3ull, 0x0ull);
    wr32(0x100214acu, (uint32_t)(c->r[0]));  /* 10010c2c MOV dword ptr [0x100214ac],EAX */
    s3_instruction(c, 0x10010c31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010c31 RET */
}
void fn_10010c32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010c32u, 2u, 0x186aull, 0x0ull);
    {   /* 10010c32 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010c34u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010c34 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010c39u, 5u, 0xffff19bde8ull, 0x0ull);
    {   /* 10010c39 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010c3eu);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010c3eu);
    s3_instruction(c, 0x10010c3eu, 2u, 0xc933ull, 0x0ull);
    {   /* 10010c3e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010c40u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010c40 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010c42u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010c69; }  /* 10010c42 JE 0x10010c69 */
    s3_instruction(c, 0x10010c44u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010c44 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010c4au, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010c4a MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010c50u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010c50 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010c53u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010c53 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010c58u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010c58 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010c5bu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010c5b MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010c5eu, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010c5e MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010c61u, 6u, 0x100134c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134c8u));  /* 10010c61 MOV dword ptr [EAX],0x100134c8 */
    s3_instruction(c, 0x10010c67u, 2u, 0x2ebull, 0x0ull);
    goto L_10010c6b;  /* 10010c67 JMP 0x10010c6b */
L_10010c69: ;
    s3_instruction(c, 0x10010c69u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010c69 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010c6b: ;
    s3_instruction(c, 0x10010c6bu, 5u, 0x10021498a3ull, 0x0ull);
    wr32(0x10021498u, (uint32_t)(c->r[0]));  /* 10010c6b MOV dword ptr [0x10021498],EAX */
    s3_instruction(c, 0x10010c70u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010c70 RET */
}
void fn_10010c71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010c71u, 2u, 0x186aull, 0x0ull);
    {   /* 10010c71 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010c73u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010c73 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010c78u, 5u, 0xffff197ee8ull, 0x0ull);
    {   /* 10010c78 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010c7du);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010c7du);
    s3_instruction(c, 0x10010c7du, 2u, 0xc933ull, 0x0ull);
    {   /* 10010c7d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010c7fu, 2u, 0xc13bull, 0x0ull);
    {   /* 10010c7f CMP EAX,ECX */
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
    s3_instruction(c, 0x10010c81u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010ca8; }  /* 10010c81 JE 0x10010ca8 */
    s3_instruction(c, 0x10010c83u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010c83 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010c89u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010c89 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010c8fu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010c8f MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010c92u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010c92 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010c97u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010c97 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010c9au, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010c9a MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010c9du, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010c9d MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010ca0u, 6u, 0x100134b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134b0u));  /* 10010ca0 MOV dword ptr [EAX],0x100134b0 */
    s3_instruction(c, 0x10010ca6u, 2u, 0x2ebull, 0x0ull);
    goto L_10010caa;  /* 10010ca6 JMP 0x10010caa */
L_10010ca8: ;
    s3_instruction(c, 0x10010ca8u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010ca8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010caa: ;
    s3_instruction(c, 0x10010caau, 5u, 0x100214a8a3ull, 0x0ull);
    wr32(0x100214a8u, (uint32_t)(c->r[0]));  /* 10010caa MOV dword ptr [0x100214a8],EAX */
    s3_instruction(c, 0x10010cafu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010caf RET */
}
void fn_10010cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010cb0u, 1u, 0x56ull, 0x0ull);
    {   /* 10010cb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010cb1u, 1u, 0x57ull, 0x0ull);
    {   /* 10010cb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010cb2u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 10010cb2 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x10010cb6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10010cb6 MOV ESI,ECX */
    s3_instruction(c, 0x10010cb8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 10010cb8 MOV ECX,EDI */
    s3_instruction(c, 0x10010cbau, 5u, 0x72e8ull, 0x0ull);
    {   /* 10010cba CALL 0x10010d31 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010cbfu);
        CALL_FN(10010d31);
    }
    s3_verify_return(c, 0x10010cbfu);
    s3_instruction(c, 0x10010cbfu, 4u, 0x47e83ull, 0x0ull);
    {   /* 10010cbf CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x10010cc3u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010cd2; }  /* 10010cc3 JE 0x10010cd2 */
    s3_instruction(c, 0x10010cc5u, 2u, 0x6aull, 0x0ull);
    {   /* 10010cc5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010cc7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 10010cc7 MOV ECX,ESI */
    s3_instruction(c, 0x10010cc9u, 5u, 0xfffffb8ee8ull, 0x0ull);
    {   /* 10010cc9 CALL 0x1001085c */
        c->r[4] -= 4; wr32(c->r[4], 0x10010cceu);
        CALL_FN(1001085c);
    }
    s3_verify_return(c, 0x10010cceu);
    s3_instruction(c, 0x10010cceu, 4u, 0x46683ull, 0x0ull);
    {   /* 10010cce AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010cd2: ;
    s3_instruction(c, 0x10010cd2u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 10010cd2 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x10010cd5u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 10010cd5 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x10010cd8u, 1u, 0x5full, 0x0ull);
    {   /* 10010cd8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010cd9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10010cd9 MOV EAX,ESI */
    s3_instruction(c, 0x10010cdbu, 1u, 0x5eull, 0x0ull);
    {   /* 10010cdb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010cdcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10010cdc RET 0x4 */
}
void fn_10010cdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010cdfu, 1u, 0x56ull, 0x0ull);
    {   /* 10010cdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010ce0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10010ce0 MOV ESI,ECX */
    s3_instruction(c, 0x10010ce2u, 5u, 0x18e8ull, 0x0ull);
    {   /* 10010ce2 CALL 0x10010cff */
        c->r[4] -= 4; wr32(c->r[4], 0x10010ce7u);
        CALL_FN(10010cff);
    }
    s3_verify_return(c, 0x10010ce7u);
    s3_instruction(c, 0x10010ce7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 10010ce7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010cecu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010cf9; }  /* 10010cec JE 0x10010cf9 */
    s3_instruction(c, 0x10010ceeu, 1u, 0x56ull, 0x0ull);
    {   /* 10010cee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010cefu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010cef MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010cf4u, 5u, 0xffff1a8ae8ull, 0x0ull);
    {   /* 10010cf4 CALL 0x10002783 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010cf9u);
        CALL_FN(10002783);
    }
    s3_verify_return(c, 0x10010cf9u);
L_10010cf9: ;
    s3_instruction(c, 0x10010cf9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10010cf9 MOV EAX,ESI */
    s3_instruction(c, 0x10010cfbu, 1u, 0x5eull, 0x0ull);
    {   /* 10010cfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010cfcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10010cfc RET 0x4 */
}
void fn_10010cff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010cffu, 6u, 0x100130c401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x100130c4u));  /* 10010cff MOV dword ptr [ECX],0x100130c4 */
    s3_instruction(c, 0x10010d05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010d05 RET */
}
void fn_10010d06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010d06u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 10010d06 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10010d0au, 1u, 0x56ull, 0x0ull);
    {   /* 10010d0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010d0bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10010d0b MOV ESI,ECX */
    s3_instruction(c, 0x10010d0du, 1u, 0x57ull, 0x0ull);
    {   /* 10010d0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010d0eu, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 10010d0e MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x10010d10u, 2u, 0xf83bull, 0x0ull);
    {   /* 10010d10 CMP EDI,EAX */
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
    s3_instruction(c, 0x10010d12u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010d2a; }  /* 10010d12 JE 0x10010d2a */
    s3_instruction(c, 0x10010d14u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010d14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010d16u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 10010d16 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x10010d18u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010d20; }  /* 10010d18 JE 0x10010d20 */
    s3_instruction(c, 0x10010d1au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10010d1a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10010d1cu, 1u, 0x50ull, 0x0ull);
    {   /* 10010d1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010d1du, 3u, 0x451ffull, 0x0ull);
    {   /* 10010d1d CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x10010d20u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010d20u);
L_10010d20: ;
    s3_instruction(c, 0x10010d20u, 2u, 0xff85ull, 0x0ull);
    {   /* 10010d20 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010d22u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010d2a; }  /* 10010d22 JE 0x10010d2a */
    s3_instruction(c, 0x10010d24u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 10010d24 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x10010d26u, 1u, 0x57ull, 0x0ull);
    {   /* 10010d26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010d27u, 3u, 0x850ffull, 0x0ull);
    {   /* 10010d27 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x10010d2au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010d2au);
L_10010d2a: ;
    s3_instruction(c, 0x10010d2au, 1u, 0x5full, 0x0ull);
    {   /* 10010d2a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010d2bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10010d2b MOV EAX,ESI */
    s3_instruction(c, 0x10010d2du, 1u, 0x5eull, 0x0ull);
    {   /* 10010d2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010d2eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10010d2e RET 0x4 */
}
void fn_10010d31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010d31u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 10010d31 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x10010d34u, 2u, 0xc085ull, 0x0ull);
    {   /* 10010d34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010d36u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010d4d; }  /* 10010d36 JE 0x10010d4d */
    s3_instruction(c, 0x10010d38u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 10010d38 MOV ECX,EAX */
    s3_instruction(c, 0x10010d3au, 3u, 0xf0c083ull, 0x0ull);
    {   /* 10010d3a ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x10010d3du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10010d3d NEG ECX */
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
    s3_instruction(c, 0x10010d3fu, 2u, 0xc91bull, 0x0ull);
    {   /* 10010d3f SBB ECX,ECX */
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
    s3_instruction(c, 0x10010d41u, 2u, 0xc823ull, 0x0ull);
    {   /* 10010d41 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010d43u, 3u, 0x4c183ull, 0x0ull);
    {   /* 10010d43 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x10010d46u, 1u, 0x51ull, 0x0ull);
    {   /* 10010d46 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010d47u, 6u, 0x1001300415ffull, 0x0ull);
    {   /* 10010d47 CALL dword ptr [0x10013004] */
        uint32_t t_ = rd32(0x10013004u);
        c->r[4] -= 4; wr32(c->r[4], 0x10010d4du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010d4du);
L_10010d4d: ;
    s3_instruction(c, 0x10010d4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010d4d RET */
}
void fn_10010d4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010d4eu, 5u, 0x5e8ull, 0x0ull);
    {   /* 10010d4e CALL 0x10010d58 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010d53u);
        CALL_FN(10010d58);
    }
    s3_verify_return(c, 0x10010d53u);
    s3_instruction(c, 0x10010d53u, 5u, 0x3fe9ull, 0x0ull);
    TAIL_FN(10010d97); return;  /* 10010d53 JMP 0x10010d97 */
}
void fn_10010d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010d58u, 2u, 0x186aull, 0x0ull);
    {   /* 10010d58 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010d5au, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010d5a MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010d5fu, 5u, 0xffff1897e8ull, 0x0ull);
    {   /* 10010d5f CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010d64u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010d64u);
    s3_instruction(c, 0x10010d64u, 2u, 0xc933ull, 0x0ull);
    {   /* 10010d64 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010d66u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010d66 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010d68u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010d8f; }  /* 10010d68 JE 0x10010d8f */
    s3_instruction(c, 0x10010d6au, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010d6a MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010d70u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010d70 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010d76u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010d76 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010d79u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010d79 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010d7eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010d7e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010d81u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010d81 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010d84u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010d84 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010d87u, 6u, 0x100130cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130ccu));  /* 10010d87 MOV dword ptr [EAX],0x100130cc */
    s3_instruction(c, 0x10010d8du, 2u, 0x2ebull, 0x0ull);
    goto L_10010d91;  /* 10010d8d JMP 0x10010d91 */
L_10010d8f: ;
    s3_instruction(c, 0x10010d8fu, 2u, 0xc033ull, 0x0ull);
    {   /* 10010d8f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010d91: ;
    s3_instruction(c, 0x10010d91u, 5u, 0x100214e0a3ull, 0x0ull);
    wr32(0x100214e0u, (uint32_t)(c->r[0]));  /* 10010d91 MOV dword ptr [0x100214e0],EAX */
    s3_instruction(c, 0x10010d96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010d96 RET */
}
void fn_10010d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010d97u, 2u, 0x186aull, 0x0ull);
    {   /* 10010d97 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010d99u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10010d99 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10010d9eu, 5u, 0xffff1858e8ull, 0x0ull);
    {   /* 10010d9e CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10010da3u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10010da3u);
    s3_instruction(c, 0x10010da3u, 2u, 0xc933ull, 0x0ull);
    {   /* 10010da3 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010da5u, 2u, 0xc13bull, 0x0ull);
    {   /* 10010da5 CMP EAX,ECX */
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
    s3_instruction(c, 0x10010da7u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010dce; }  /* 10010da7 JE 0x10010dce */
    s3_instruction(c, 0x10010da9u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10010da9 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10010dafu, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10010daf MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10010db5u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10010db5 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10010db8u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10010db8 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10010dbdu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10010dbd MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10010dc0u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10010dc0 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10010dc3u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10010dc3 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10010dc6u, 6u, 0x100134b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134b4u));  /* 10010dc6 MOV dword ptr [EAX],0x100134b4 */
    s3_instruction(c, 0x10010dccu, 2u, 0x2ebull, 0x0ull);
    goto L_10010dd0;  /* 10010dcc JMP 0x10010dd0 */
L_10010dce: ;
    s3_instruction(c, 0x10010dceu, 2u, 0xc033ull, 0x0ull);
    {   /* 10010dce XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010dd0: ;
    s3_instruction(c, 0x10010dd0u, 5u, 0x100214a4a3ull, 0x0ull);
    wr32(0x100214a4u, (uint32_t)(c->r[0]));  /* 10010dd0 MOV dword ptr [0x100214a4],EAX */
    s3_instruction(c, 0x10010dd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010dd5 RET */
}
static void body_10010dd6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x10010ec5u: goto L_10010ec5;
    default: break;
    }
    s3_instruction(c, 0x10010dd6u, 5u, 0x10012770b8ull, 0x0ull);
    c->r[0] = 0x10012770u;  /* 10010dd6 MOV EAX,0x10012770 */
    s3_instruction(c, 0x10010ddbu, 5u, 0xfffff4a0e8ull, 0x0ull);
    {   /* 10010ddb CALL 0x10010280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010de0u);
        CALL_FN(10010280);
    }
    s3_verify_return(c, 0x10010de0u);
    s3_instruction(c, 0x10010de0u, 1u, 0x51ull, 0x0ull);
    {   /* 10010de0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010de1u, 5u, 0x1004b8ull, 0x0ull);
    c->r[0] = 0x1004u;  /* 10010de1 MOV EAX,0x1004 */
    s3_instruction(c, 0x10010de6u, 5u, 0xfffff535e8ull, 0x0ull);
    {   /* 10010de6 CALL 0x10010320 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010debu);
        CALL_FN(10010320);
    }
    s3_verify_return(c, 0x10010debu);
    s3_instruction(c, 0x10010debu, 3u, 0xc458aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[5] + 0xcu))) & 0xffu);  /* 10010deb MOV AL,byte ptr [EBP + 0xc] */
    s3_instruction(c, 0x10010deeu, 1u, 0x53ull, 0x0ull);
    {   /* 10010dee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010defu, 1u, 0x56ull, 0x0ull);
    {   /* 10010def PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010df0u, 1u, 0x57ull, 0x0ull);
    {   /* 10010df0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010df1u, 2u, 0xdb33ull, 0x0ull);
    {   /* 10010df1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010df3u, 2u, 0xc33aull, 0x0ull);
    {   /* 10010df3 CMP AL,BL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010df5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 10010df5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x10010df8u, 6u, 0xffffefecbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffefecu);  /* 10010df8 LEA EDI,dword ptr [EBP + -0x1014] */
    s3_instruction(c, 0x10010dfeu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010e14; }  /* 10010dfe JE 0x10010e14 */
    s3_instruction(c, 0x10010e00u, 2u, 0xd3cull, 0x0ull);
    {   /* 10010e00 CMP AL,0xd */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010e02u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010e14; }  /* 10010e02 JE 0x10010e14 */
    s3_instruction(c, 0x10010e04u, 2u, 0xa3cull, 0x0ull);
    {   /* 10010e04 CMP AL,0xa */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010e06u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010e14; }  /* 10010e06 JE 0x10010e14 */
    s3_instruction(c, 0x10010e08u, 6u, 0xffffefec8588ull, 0x0ull);
    wr8((c->r[5] + 0xffffefecu), (uint8_t)((uint8_t)c->r[0]));  /* 10010e08 MOV byte ptr [EBP + -0x1014],AL */
    s3_instruction(c, 0x10010e0eu, 6u, 0xffffefedbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffefedu);  /* 10010e0e LEA EDI,dword ptr [EBP + -0x1013] */
L_10010e14: ;
    s3_instruction(c, 0x10010e14u, 6u, 0x10013020358bull, 0x0ull);
    c->r[6] = rd32(0x10013020u);  /* 10010e14 MOV ESI,dword ptr [0x10013020] */
    s3_instruction(c, 0x10010e1au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 10010e1a MOV dword ptr [EBP + -0x4],EBX */
L_10010e1d: ;
    s3_instruction(c, 0x10010e1du, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 10010e1d MOV EAX,EDI */
    s3_instruction(c, 0x10010e1fu, 6u, 0xffffefec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffefecu);  /* 10010e1f LEA ECX,dword ptr [EBP + -0x1014] */
    s3_instruction(c, 0x10010e25u, 2u, 0xc12bull, 0x0ull);
    {   /* 10010e25 SUB EAX,ECX */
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
    s3_instruction(c, 0x10010e27u, 5u, 0xfff3dull, 0x0ull);
    {   /* 10010e27 CMP EAX,0xfff */
        uint32_t a_ = c->r[0], b_ = 0xfffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010e2cu, 2u, 0x2073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10010e4e; }  /* 10010e2c JAE 0x10010e4e */
    s3_instruction(c, 0x10010e2eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10010e2e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10010e31u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 10010e31 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10010e33u, 2u, 0x16aull, 0x0ull);
    {   /* 10010e33 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e35u, 1u, 0x57ull, 0x0ull);
    {   /* 10010e35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e36u, 3u, 0x1450ffull, 0x0ull);
    {   /* 10010e36 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x10010e39u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010e39u);
    s3_instruction(c, 0x10010e39u, 2u, 0xc33bull, 0x0ull);
    {   /* 10010e39 CMP EAX,EBX */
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
    s3_instruction(c, 0x10010e3bu, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_10010ec5; }  /* 10010e3b JE 0x10010ec5 */
    s3_instruction(c, 0x10010e41u, 2u, 0x78aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 10010e41 MOV AL,byte ptr [EDI] */
    s3_instruction(c, 0x10010e43u, 2u, 0xd3cull, 0x0ull);
    {   /* 10010e43 CMP AL,0xd */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010e45u, 2u, 0xd674ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_10010e1d; }  /* 10010e45 JE 0x10010e1d */
    s3_instruction(c, 0x10010e47u, 2u, 0xa3cull, 0x0ull);
    {   /* 10010e47 CMP AL,0xa */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010e49u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010e4e; }  /* 10010e49 JE 0x10010e4e */
    s3_instruction(c, 0x10010e4bu, 1u, 0x47ull, 0x0ull);
    {   /* 10010e4b INC EDI */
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
    s3_instruction(c, 0x10010e4cu, 2u, 0xcfebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10010e1d;  /* 10010e4c JMP 0x10010e1d */
L_10010e4e: ;
    s3_instruction(c, 0x10010e4eu, 1u, 0x53ull, 0x0ull);
    {   /* 10010e4e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e4fu, 1u, 0x53ull, 0x0ull);
    {   /* 10010e4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e50u, 6u, 0xffffefec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffefecu);  /* 10010e50 LEA EAX,dword ptr [EBP + -0x1014] */
    s3_instruction(c, 0x10010e56u, 2u, 0xf82bull, 0x0ull);
    {   /* 10010e56 SUB EDI,EAX */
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
    s3_instruction(c, 0x10010e58u, 1u, 0x57ull, 0x0ull);
    {   /* 10010e58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e59u, 6u, 0xffffefec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffefecu);  /* 10010e59 LEA EAX,dword ptr [EBP + -0x1014] */
    s3_instruction(c, 0x10010e5fu, 1u, 0x50ull, 0x0ull);
    {   /* 10010e5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e60u, 1u, 0x53ull, 0x0ull);
    {   /* 10010e60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e61u, 1u, 0x53ull, 0x0ull);
    {   /* 10010e61 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e62u, 2u, 0xd6ffull, 0x0ull);
    {   /* 10010e62 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x10010e64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010e64u);
    s3_instruction(c, 0x10010e64u, 1u, 0x50ull, 0x0ull);
    {   /* 10010e64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e65u, 1u, 0x53ull, 0x0ull);
    {   /* 10010e65 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e66u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 10010e66 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x10010e69u, 5u, 0xffff1bc7e8ull, 0x0ull);
    {   /* 10010e69 CALL 0x10002a35 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010e6eu);
        CALL_FN(10002a35);
    }
    s3_verify_return(c, 0x10010e6eu);
    s3_instruction(c, 0x10010e6eu, 1u, 0x59ull, 0x0ull);
    {   /* 10010e6e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10010e6fu, 1u, 0x59ull, 0x0ull);
    {   /* 10010e6f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10010e70u, 3u, 0xc75ffull, 0x0ull);
    {   /* 10010e70 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e73u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10010e73 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10010e76u, 1u, 0x50ull, 0x0ull);
    {   /* 10010e76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e77u, 1u, 0x57ull, 0x0ull);
    {   /* 10010e77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e78u, 6u, 0xffffefec858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffefecu);  /* 10010e78 LEA EAX,dword ptr [EBP + -0x1014] */
    s3_instruction(c, 0x10010e7eu, 1u, 0x50ull, 0x0ull);
    {   /* 10010e7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e7fu, 1u, 0x53ull, 0x0ull);
    {   /* 10010e7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e80u, 1u, 0x53ull, 0x0ull);
    {   /* 10010e80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e81u, 2u, 0xd6ffull, 0x0ull);
    {   /* 10010e81 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x10010e83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010e83u);
    s3_instruction(c, 0x10010e83u, 3u, 0xec75ffull, 0x0ull);
    {   /* 10010e83 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010e86u, 5u, 0x4be8ull, 0x0ull);
    {   /* 10010e86 CALL 0x10010ed6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010e8bu);
        CALL_FN(10010ed6);
    }
    s3_verify_return(c, 0x10010e8bu);
    s3_instruction(c, 0x10010e8bu, 2u, 0xc33bull, 0x0ull);
    {   /* 10010e8b CMP EAX,EBX */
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
    s3_instruction(c, 0x10010e8du, 1u, 0x59ull, 0x0ull);
    {   /* 10010e8d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10010e8eu, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010eb4; }  /* 10010e8e JE 0x10010eb4 */
    s3_instruction(c, 0x10010e90u, 3u, 0x88b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 10010e90 MOV CX,word ptr [EAX] */
    s3_instruction(c, 0x10010e93u, 3u, 0xcb3b66ull, 0x0ull);
    {   /* 10010e93 CMP CX,BX */
        uint32_t a_ = (uint16_t)c->r[1], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010e96u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010eaa; }  /* 10010e96 JE 0x10010eaa */
    s3_instruction(c, 0x10010e98u, 4u, 0x23f98366ull, 0x0ull);
    {   /* 10010e98 CMP CX,0x23 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x23u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010e9cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010eaa; }  /* 10010e9c JE 0x10010eaa */
    s3_instruction(c, 0x10010e9eu, 4u, 0x2ff98366ull, 0x0ull);
    {   /* 10010e9e CMP CX,0x2f */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010ea2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010eaa; }  /* 10010ea2 JE 0x10010eaa */
    s3_instruction(c, 0x10010ea4u, 4u, 0x27f98366ull, 0x0ull);
    {   /* 10010ea4 CMP CX,0x27 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010ea8u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010ec7; }  /* 10010ea8 JNE 0x10010ec7 */
L_10010eaa: ;
    s3_instruction(c, 0x10010eaau, 3u, 0xfcc083ull, 0x0ull);
    {   /* 10010eaa ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x10010eadu, 1u, 0x50ull, 0x0ull);
    {   /* 10010ead PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010eaeu, 6u, 0x100212b015ffull, 0x0ull);
    {   /* 10010eae CALL dword ptr [0x100212b0] */
        uint32_t t_ = rd32(0x100212b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x10010eb4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010eb4u);
L_10010eb4: ;
    s3_instruction(c, 0x10010eb4u, 6u, 0xffffefecbd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffefecu);  /* 10010eb4 LEA EDI,dword ptr [EBP + -0x1014] */
    s3_instruction(c, 0x10010ebau, 5u, 0xffffff5ee9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10010e1d;  /* 10010eba JMP 0x10010e1d */
L_10010ec5: ;
    s3_instruction(c, 0x10010ec5u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010ec5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010ec7: ;
    s3_instruction(c, 0x10010ec7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10010ec7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10010ecau, 1u, 0x5full, 0x0ull);
    {   /* 10010eca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010ecbu, 1u, 0x5eull, 0x0ull);
    {   /* 10010ecb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010eccu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10010ecc MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10010ed3u, 1u, 0x5bull, 0x0ull);
    {   /* 10010ed3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10010ed4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10010ed4 LEAVE */
    s3_instruction(c, 0x10010ed5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010ed5 RET */
}
void fn_10010dd6(X86 *RECOMP_CTX c) { body_10010dd6(c, 0u); }
void fn_10010ec5(X86 *RECOMP_CTX c) { body_10010dd6(c, 0x10010ec5u); }
void fn_10010ebf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010ebfu, 5u, 0x10010ec5b8ull, 0x0ull);
    c->r[0] = 0x10010ec5u;  /* 10010ebf MOV EAX,0x10010ec5 */
    s3_instruction(c, 0x10010ec4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010ec4 RET */
}
void fn_10010ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010ed6u, 1u, 0x57ull, 0x0ull);
    {   /* 10010ed6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010ed7u, 4u, 0x8247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x8u));  /* 10010ed7 MOV EDI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x10010edbu, 2u, 0xff85ull, 0x0ull);
    {   /* 10010edb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010eddu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010f04; }  /* 10010edd JE 0x10010f04 */
    s3_instruction(c, 0x10010edfu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 10010edf MOV EDX,EDI */
L_10010ee1: ;
    s3_instruction(c, 0x10010ee1u, 3u, 0x28b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[2])) & 0xffffu);  /* 10010ee1 MOV AX,word ptr [EDX] */
    s3_instruction(c, 0x10010ee4u, 4u, 0x203d66ull, 0x0ull);
    {   /* 10010ee4 CMP AX,0x20 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010ee8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010ef0; }  /* 10010ee8 JE 0x10010ef0 */
    s3_instruction(c, 0x10010eeau, 4u, 0x93d66ull, 0x0ull);
    {   /* 10010eea CMP AX,0x9 */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010eeeu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010ef4; }  /* 10010eee JNE 0x10010ef4 */
L_10010ef0: ;
    s3_instruction(c, 0x10010ef0u, 1u, 0x42ull, 0x0ull);
    {   /* 10010ef0 INC EDX */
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
    s3_instruction(c, 0x10010ef1u, 1u, 0x42ull, 0x0ull);
    {   /* 10010ef1 INC EDX */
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
    s3_instruction(c, 0x10010ef2u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10010ee1;  /* 10010ef2 JMP 0x10010ee1 */
L_10010ef4: ;
    s3_instruction(c, 0x10010ef4u, 4u, 0x3a8366ull, 0x0ull);
    {   /* 10010ef4 CMP word ptr [EDX],0x0 */
        uint32_t ad_ = c->r[2];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010ef8u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010f08; }  /* 10010ef8 JNE 0x10010f08 */
    s3_instruction(c, 0x10010efau, 3u, 0xfcc783ull, 0x0ull);
    {   /* 10010efa ADD EDI,-0x4 */
        uint32_t a_ = c->r[7], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x10010efdu, 1u, 0x57ull, 0x0ull);
    {   /* 10010efd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010efeu, 6u, 0x100212b015ffull, 0x0ull);
    {   /* 10010efe CALL dword ptr [0x100212b0] */
        uint32_t t_ = rd32(0x100212b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x10010f04u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010f04u);
L_10010f04: ;
    s3_instruction(c, 0x10010f04u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010f04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010f06u, 1u, 0x5full, 0x0ull);
    {   /* 10010f06 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010f07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010f07 RET */
L_10010f08: ;
    s3_instruction(c, 0x10010f08u, 3u, 0xfc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xfffffffcu));  /* 10010f08 MOV EAX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x10010f0bu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 10010f0b SHR EAX,0x1 */
    s3_instruction(c, 0x10010f0du, 4u, 0xfe47448dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 2u + 0xfffffffeu);  /* 10010f0d LEA EAX,dword ptr [EDI + EAX*0x2 + -0x2] */
L_10010f11: ;
    s3_instruction(c, 0x10010f11u, 3u, 0x88b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 10010f11 MOV CX,word ptr [EAX] */
    s3_instruction(c, 0x10010f14u, 4u, 0x20f98366ull, 0x0ull);
    {   /* 10010f14 CMP CX,0x20 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x20u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010f18u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010f20; }  /* 10010f18 JE 0x10010f20 */
    s3_instruction(c, 0x10010f1au, 4u, 0x9f98366ull, 0x0ull);
    {   /* 10010f1a CMP CX,0x9 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010f1eu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010f24; }  /* 10010f1e JNE 0x10010f24 */
L_10010f20: ;
    s3_instruction(c, 0x10010f20u, 1u, 0x48ull, 0x0ull);
    {   /* 10010f20 DEC EAX */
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
    s3_instruction(c, 0x10010f21u, 1u, 0x48ull, 0x0ull);
    {   /* 10010f21 DEC EAX */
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
    s3_instruction(c, 0x10010f22u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10010f11;  /* 10010f22 JMP 0x10010f11 */
L_10010f24: ;
    s3_instruction(c, 0x10010f24u, 2u, 0xc22bull, 0x0ull);
    {   /* 10010f24 SUB EAX,EDX */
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
    s3_instruction(c, 0x10010f26u, 1u, 0x56ull, 0x0ull);
    {   /* 10010f26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f27u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 10010f27 SAR EAX,0x1 */
    s3_instruction(c, 0x10010f29u, 3u, 0x1708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1u);  /* 10010f29 LEA ESI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x10010f2cu, 3u, 0x36048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[6]);  /* 10010f2c LEA EAX,dword ptr [ESI + ESI*0x1] */
    s3_instruction(c, 0x10010f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 10010f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f30u, 1u, 0x52ull, 0x0ull);
    {   /* 10010f30 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f31u, 1u, 0x57ull, 0x0ull);
    {   /* 10010f31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f32u, 6u, 0x1001308015ffull, 0x0ull);
    {   /* 10010f32 CALL dword ptr [0x10013080] */
        uint32_t t_ = rd32(0x10013080u);
        c->r[4] -= 4; wr32(c->r[4], 0x10010f38u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010f38u);
    s3_instruction(c, 0x10010f38u, 1u, 0x56ull, 0x0ull);
    {   /* 10010f38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f39u, 4u, 0x1c24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0x1cu);  /* 10010f39 LEA EAX,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x10010f3du, 2u, 0x6aull, 0x0ull);
    {   /* 10010f3d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f3fu, 1u, 0x50ull, 0x0ull);
    {   /* 10010f3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f40u, 5u, 0xffff8a98e8ull, 0x0ull);
    {   /* 10010f40 CALL 0x100099dd */
        c->r[4] -= 4; wr32(c->r[4], 0x10010f45u);
        CALL_FN(100099dd);
    }
    s3_verify_return(c, 0x10010f45u);
    s3_instruction(c, 0x10010f45u, 4u, 0x2424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x24u));  /* 10010f45 MOV EAX,dword ptr [ESP + 0x24] */
    s3_instruction(c, 0x10010f49u, 3u, 0x18c483ull, 0x0ull);
    {   /* 10010f49 ADD ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x10010f4cu, 1u, 0x5eull, 0x0ull);
    {   /* 10010f4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010f4du, 1u, 0x5full, 0x0ull);
    {   /* 10010f4d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010f4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010f4e RET */
}
void fn_10010f4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010f4fu, 1u, 0x56ull, 0x0ull);
    {   /* 10010f4f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f50u, 1u, 0x57ull, 0x0ull);
    {   /* 10010f50 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f51u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 10010f51 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x10010f55u, 3u, 0x3f83ull, 0x0ull);
    {   /* 10010f55 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x10010f58u, 2u, 0x7c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010fd6; }  /* 10010f58 JE 0x10010fd6 */
L_10010f5a: ;
    s3_instruction(c, 0x10010f5au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 10010f5a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x10010f5cu, 3u, 0x88b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 10010f5c MOV CX,word ptr [EAX] */
    s3_instruction(c, 0x10010f5fu, 4u, 0xdf98366ull, 0x0ull);
    {   /* 10010f5f CMP CX,0xd */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010f63u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010f6b; }  /* 10010f63 JE 0x10010f6b */
    s3_instruction(c, 0x10010f65u, 4u, 0xaf98366ull, 0x0ull);
    {   /* 10010f65 CMP CX,0xa */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010f69u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010f72; }  /* 10010f69 JNE 0x10010f72 */
L_10010f6b: ;
    s3_instruction(c, 0x10010f6bu, 3u, 0x2c083ull, 0x0ull);
    {   /* 10010f6b ADD EAX,0x2 */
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
    s3_instruction(c, 0x10010f6eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 10010f6e MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x10010f70u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10010f5a;  /* 10010f70 JMP 0x10010f5a */
L_10010f72: ;
    s3_instruction(c, 0x10010f72u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 10010f72 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x10010f74u, 4u, 0x398366ull, 0x0ull);
    {   /* 10010f74 CMP word ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010f78u, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010fd6; }  /* 10010f78 JE 0x10010fd6 */
    s3_instruction(c, 0x10010f7au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10010f7a MOV ESI,ECX */
L_10010f7c: ;
    s3_instruction(c, 0x10010f7cu, 3u, 0x68b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 10010f7c MOV AX,word ptr [ESI] */
    s3_instruction(c, 0x10010f7fu, 3u, 0xc08566ull, 0x0ull);
    {   /* 10010f7f TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010f82u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010f94; }  /* 10010f82 JE 0x10010f94 */
    s3_instruction(c, 0x10010f84u, 4u, 0xd3d66ull, 0x0ull);
    {   /* 10010f84 CMP AX,0xd */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010f88u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010f94; }  /* 10010f88 JE 0x10010f94 */
    s3_instruction(c, 0x10010f8au, 4u, 0xa3d66ull, 0x0ull);
    {   /* 10010f8a CMP AX,0xa */
        uint32_t a_ = (uint16_t)c->r[0], b_ = 0xau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010f8eu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010f94; }  /* 10010f8e JE 0x10010f94 */
    s3_instruction(c, 0x10010f90u, 1u, 0x46ull, 0x0ull);
    {   /* 10010f90 INC ESI */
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
    s3_instruction(c, 0x10010f91u, 1u, 0x46ull, 0x0ull);
    {   /* 10010f91 INC ESI */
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
    s3_instruction(c, 0x10010f92u, 2u, 0xe8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10010f7c;  /* 10010f92 JMP 0x10010f7c */
L_10010f94: ;
    s3_instruction(c, 0x10010f94u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10010f94 MOV EAX,ESI */
    s3_instruction(c, 0x10010f96u, 2u, 0xc12bull, 0x0ull);
    {   /* 10010f96 SUB EAX,ECX */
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
    s3_instruction(c, 0x10010f98u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 10010f98 SAR EAX,0x1 */
    s3_instruction(c, 0x10010f9au, 1u, 0x50ull, 0x0ull);
    {   /* 10010f9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f9bu, 1u, 0x51ull, 0x0ull);
    {   /* 10010f9b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010f9cu, 5u, 0xffff1a94e8ull, 0x0ull);
    {   /* 10010f9c CALL 0x10002a35 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010fa1u);
        CALL_FN(10002a35);
    }
    s3_verify_return(c, 0x10010fa1u);
    s3_instruction(c, 0x10010fa1u, 1u, 0x50ull, 0x0ull);
    {   /* 10010fa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010fa2u, 5u, 0xffffff2fe8ull, 0x0ull);
    {   /* 10010fa2 CALL 0x10010ed6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10010fa7u);
        CALL_FN(10010ed6);
    }
    s3_verify_return(c, 0x10010fa7u);
    s3_instruction(c, 0x10010fa7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10010fa7 ADD ESP,0xc */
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
    s3_instruction(c, 0x10010faau, 2u, 0xc085ull, 0x0ull);
    {   /* 10010faa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010facu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 10010fac MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x10010faeu, 2u, 0xaa74ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_10010f5a; }  /* 10010fae JE 0x10010f5a */
    s3_instruction(c, 0x10010fb0u, 3u, 0x88b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 10010fb0 MOV CX,word ptr [EAX] */
    s3_instruction(c, 0x10010fb3u, 3u, 0xc98566ull, 0x0ull);
    {   /* 10010fb3 TEST CX,CX */
        uint32_t r_ = ((uint16_t)c->r[1] & (uint16_t)c->r[1]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010fb6u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010fca; }  /* 10010fb6 JE 0x10010fca */
    s3_instruction(c, 0x10010fb8u, 4u, 0x23f98366ull, 0x0ull);
    {   /* 10010fb8 CMP CX,0x23 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x23u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010fbcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010fca; }  /* 10010fbc JE 0x10010fca */
    s3_instruction(c, 0x10010fbeu, 4u, 0x2ff98366ull, 0x0ull);
    {   /* 10010fbe CMP CX,0x2f */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x2fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010fc2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010fca; }  /* 10010fc2 JE 0x10010fca */
    s3_instruction(c, 0x10010fc4u, 4u, 0x27f98366ull, 0x0ull);
    {   /* 10010fc4 CMP CX,0x27 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x27u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010fc8u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10010fd8; }  /* 10010fc8 JNE 0x10010fd8 */
L_10010fca: ;
    s3_instruction(c, 0x10010fcau, 3u, 0xfcc083ull, 0x0ull);
    {   /* 10010fca ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x10010fcdu, 1u, 0x50ull, 0x0ull);
    {   /* 10010fcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010fceu, 6u, 0x100212b015ffull, 0x0ull);
    {   /* 10010fce CALL dword ptr [0x100212b0] */
        uint32_t t_ = rd32(0x100212b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x10010fd4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10010fd4u);
    s3_instruction(c, 0x10010fd4u, 2u, 0x84ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10010f5a;  /* 10010fd4 JMP 0x10010f5a */
L_10010fd6: ;
    s3_instruction(c, 0x10010fd6u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010fd6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10010fd8: ;
    s3_instruction(c, 0x10010fd8u, 1u, 0x5full, 0x0ull);
    {   /* 10010fd8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10010fd9u, 1u, 0x5eull, 0x0ull);
    {   /* 10010fd9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10010fdau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10010fda RET */
}
void fn_10010fdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10010fdbu, 1u, 0x55ull, 0x0ull);
    {   /* 10010fdb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010fdcu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10010fdc MOV EBP,ESP */
    s3_instruction(c, 0x10010fdeu, 1u, 0x56ull, 0x0ull);
    {   /* 10010fde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010fdfu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10010fdf MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10010fe2u, 2u, 0xc033ull, 0x0ull);
    {   /* 10010fe2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010fe4u, 2u, 0xd233ull, 0x0ull);
    {   /* 10010fe4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010fe6u, 3u, 0x63966ull, 0x0ull);
    {   /* 10010fe6 CMP word ptr [ESI],AX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010fe9u, 1u, 0x57ull, 0x0ull);
    {   /* 10010fe9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10010feau, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 10010fea MOV EDI,ESI */
    s3_instruction(c, 0x10010fecu, 2u, 0x2374ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011011; }  /* 10010fec JE 0x10011011 */
L_10010fee: ;
    s3_instruction(c, 0x10010feeu, 2u, 0xd03bull, 0x0ull);
    {   /* 10010fee CMP EDX,EAX */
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
    s3_instruction(c, 0x10010ff0u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_10010ff6; }  /* 10010ff0 JE 0x10010ff6 */
    s3_instruction(c, 0x10010ff2u, 2u, 0xd233ull, 0x0ull);
    {   /* 10010ff2 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010ff4u, 2u, 0x14ebull, 0x0ull);
    goto L_1001100a;  /* 10010ff4 JMP 0x1001100a */
L_10010ff6: ;
    s3_instruction(c, 0x10010ff6u, 3u, 0xf8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 10010ff6 MOV CX,word ptr [EDI] */
    s3_instruction(c, 0x10010ff9u, 4u, 0x5cf98366ull, 0x0ull);
    {   /* 10010ff9 CMP CX,0x5c */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10010ffdu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10011004; }  /* 10010ffd JNE 0x10011004 */
    s3_instruction(c, 0x10010fffu, 2u, 0x16aull, 0x0ull);
    {   /* 10010fff PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011001u, 1u, 0x5aull, 0x0ull);
    {   /* 10011001 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x10011002u, 2u, 0x6ebull, 0x0ull);
    goto L_1001100a;  /* 10011002 JMP 0x1001100a */
L_10011004: ;
    s3_instruction(c, 0x10011004u, 4u, 0x3df98366ull, 0x0ull);
    {   /* 10011004 CMP CX,0x3d */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x3du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011008u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011011; }  /* 10011008 JE 0x10011011 */
L_1001100a: ;
    s3_instruction(c, 0x1001100au, 1u, 0x47ull, 0x0ull);
    {   /* 1001100a INC EDI */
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
    s3_instruction(c, 0x1001100bu, 1u, 0x47ull, 0x0ull);
    {   /* 1001100b INC EDI */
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
    s3_instruction(c, 0x1001100cu, 3u, 0x73966ull, 0x0ull);
    {   /* 1001100c CMP word ptr [EDI],AX */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001100fu, 2u, 0xdd75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_10010fee; }  /* 1001100f JNE 0x10010fee */
L_10011011: ;
    s3_instruction(c, 0x10011011u, 3u, 0x73966ull, 0x0ull);
    {   /* 10011011 CMP word ptr [EDI],AX */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011014u, 6u, 0xa2840full, 0x0ull);
    if (c->eflags_zf) { goto L_100110bc; }  /* 10011014 JE 0x100110bc */
    s3_instruction(c, 0x1001101au, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 1001101a MOV EAX,EDI */
    s3_instruction(c, 0x1001101cu, 2u, 0xc62bull, 0x0ull);
    {   /* 1001101c SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x1001101eu, 1u, 0x53ull, 0x0ull);
    {   /* 1001101e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001101fu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 1001101f SAR EAX,0x1 */
    s3_instruction(c, 0x10011021u, 1u, 0x50ull, 0x0ull);
    {   /* 10011021 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011022u, 1u, 0x56ull, 0x0ull);
    {   /* 10011022 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011023u, 5u, 0xffff1a0de8ull, 0x0ull);
    {   /* 10011023 CALL 0x10002a35 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011028u);
        CALL_FN(10002a35);
    }
    s3_verify_return(c, 0x10011028u);
    s3_instruction(c, 0x10011028u, 1u, 0x50ull, 0x0ull);
    {   /* 10011028 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011029u, 5u, 0xfffffea8e8ull, 0x0ull);
    {   /* 10011029 CALL 0x10010ed6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001102eu);
        CALL_FN(10010ed6);
    }
    s3_verify_return(c, 0x1001102eu);
    s3_instruction(c, 0x1001102eu, 3u, 0xc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 1001102e MOV EBX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10011031u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10011031 ADD ESP,0xc */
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
    s3_instruction(c, 0x10011034u, 2u, 0xc085ull, 0x0ull);
    {   /* 10011034 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011036u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 10011036 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x10011038u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001104e; }  /* 10011038 JE 0x1001104e */
    s3_instruction(c, 0x1001103au, 4u, 0x7d388366ull, 0x0ull);
    {   /* 1001103a CMP word ptr [EAX],0x7d */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x7du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001103eu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001104e; }  /* 1001103e JNE 0x1001104e */
    s3_instruction(c, 0x10011040u, 5u, 0x2788366ull, 0x0ull);
    {   /* 10011040 CMP word ptr [EAX + 0x2],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2u);
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011045u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001104e; }  /* 10011045 JNE 0x1001104e */
    s3_instruction(c, 0x10011047u, 5u, 0x700c766ull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x7u));  /* 10011047 MOV word ptr [EAX],0x7 */
    s3_instruction(c, 0x1001104cu, 2u, 0x9ebull, 0x0ull);
    goto L_10011057;  /* 1001104c JMP 0x10011057 */
L_1001104e: ;
    s3_instruction(c, 0x1001104eu, 1u, 0x50ull, 0x0ull);
    {   /* 1001104e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001104fu, 5u, 0xabe8ull, 0x0ull);
    {   /* 1001104f CALL 0x100110ff */
        c->r[4] -= 4; wr32(c->r[4], 0x10011054u);
        CALL_FN(100110ff);
    }
    s3_verify_return(c, 0x10011054u);
    s3_instruction(c, 0x10011054u, 1u, 0x59ull, 0x0ull);
    {   /* 10011054 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011055u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 10011055 MOV dword ptr [EBX],EAX */
L_10011057: ;
    s3_instruction(c, 0x10011057u, 2u, 0xf685ull, 0x0ull);
    {   /* 10011057 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011059u, 1u, 0x5bull, 0x0ull);
    {   /* 10011059 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1001105au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10011060; }  /* 1001105a JNE 0x10011060 */
    s3_instruction(c, 0x1001105cu, 2u, 0xc033ull, 0x0ull);
    {   /* 1001105c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001105eu, 2u, 0x5ebull, 0x0ull);
    goto L_10011065;  /* 1001105e JMP 0x10011065 */
L_10011060: ;
    s3_instruction(c, 0x10011060u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 10011060 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x10011063u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 10011063 SHR EAX,0x1 */
L_10011065: ;
    s3_instruction(c, 0x10011065u, 2u, 0xc003ull, 0x0ull);
    {   /* 10011065 ADD EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    s3_instruction(c, 0x10011067u, 2u, 0xc72bull, 0x0ull);
    {   /* 10011067 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x10011069u, 4u, 0xfe30448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[6] + 0xfffffffeu);  /* 10011069 LEA EAX,dword ptr [EAX + ESI*0x1 + -0x2] */
    s3_instruction(c, 0x1001106du, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 1001106d SAR EAX,0x1 */
    s3_instruction(c, 0x1001106fu, 1u, 0x50ull, 0x0ull);
    {   /* 1001106f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011070u, 3u, 0x2c783ull, 0x0ull);
    {   /* 10011070 ADD EDI,0x2 */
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
    s3_instruction(c, 0x10011073u, 1u, 0x57ull, 0x0ull);
    {   /* 10011073 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011074u, 5u, 0xffff19bce8ull, 0x0ull);
    {   /* 10011074 CALL 0x10002a35 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011079u);
        CALL_FN(10002a35);
    }
    s3_verify_return(c, 0x10011079u);
    s3_instruction(c, 0x10011079u, 1u, 0x50ull, 0x0ull);
    {   /* 10011079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001107au, 5u, 0xfffffe57e8ull, 0x0ull);
    {   /* 1001107a CALL 0x10010ed6 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001107fu);
        CALL_FN(10010ed6);
    }
    s3_verify_return(c, 0x1001107fu);
    s3_instruction(c, 0x1001107fu, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 1001107f MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10011082u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10011082 ADD ESP,0xc */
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
    s3_instruction(c, 0x10011085u, 2u, 0xc085ull, 0x0ull);
    {   /* 10011085 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011087u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 10011087 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x10011089u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100110b9; }  /* 10011089 JE 0x100110b9 */
    s3_instruction(c, 0x1001108bu, 3u, 0x88b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16(c->r[0])) & 0xffffu);  /* 1001108b MOV CX,word ptr [EAX] */
    s3_instruction(c, 0x1001108eu, 4u, 0x7bf98366ull, 0x0ull);
    {   /* 1001108e CMP CX,0x7b */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x7bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011092u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100110a2; }  /* 10011092 JNE 0x100110a2 */
    s3_instruction(c, 0x10011094u, 5u, 0x2788366ull, 0x0ull);
    {   /* 10011094 CMP word ptr [EAX + 0x2],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2u);
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011099u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100110a2; }  /* 10011099 JNE 0x100110a2 */
    s3_instruction(c, 0x1001109bu, 5u, 0x700c766ull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x7u));  /* 1001109b MOV word ptr [EAX],0x7 */
    s3_instruction(c, 0x100110a0u, 2u, 0x59ebull, 0x0ull);
    goto L_100110fb;  /* 100110a0 JMP 0x100110fb */
L_100110a2: ;
    s3_instruction(c, 0x100110a2u, 4u, 0x40f98366ull, 0x0ull);
    {   /* 100110a2 CMP CX,0x40 */
        uint32_t a_ = (uint16_t)c->r[1], b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100110a6u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100110b9; }  /* 100110a6 JNE 0x100110b9 */
    s3_instruction(c, 0x100110a8u, 5u, 0x800c766ull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x8u));  /* 100110a8 MOV word ptr [EAX],0x8 */
    s3_instruction(c, 0x100110adu, 2u, 0x36ffull, 0x0ull);
    {   /* 100110ad PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_100110af: ;
    s3_instruction(c, 0x100110afu, 5u, 0x4be8ull, 0x0ull);
    {   /* 100110af CALL 0x100110ff */
        c->r[4] -= 4; wr32(c->r[4], 0x100110b4u);
        CALL_FN(100110ff);
    }
    s3_verify_return(c, 0x100110b4u);
    s3_instruction(c, 0x100110b4u, 1u, 0x59ull, 0x0ull);
    {   /* 100110b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100110b5u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 100110b5 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x100110b7u, 2u, 0x42ebull, 0x0ull);
    goto L_100110fb;  /* 100110b7 JMP 0x100110fb */
L_100110b9: ;
    s3_instruction(c, 0x100110b9u, 1u, 0x50ull, 0x0ull);
    {   /* 100110b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100110bau, 2u, 0xf3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_100110af;  /* 100110ba JMP 0x100110af */
L_100110bc: ;
    s3_instruction(c, 0x100110bcu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 100110bc MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x100110bfu, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 100110bf MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x100110c1u, 4u, 0x7d3e8366ull, 0x0ull);
    {   /* 100110c1 CMP word ptr [ESI],0x7d */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd16(ad_), b_ = 0x7du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100110c5u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100110dd; }  /* 100110c5 JNE 0x100110dd */
    s3_instruction(c, 0x100110c7u, 4u, 0x2463966ull, 0x0ull);
    {   /* 100110c7 CMP word ptr [ESI + 0x2],AX */
        uint32_t ad_ = (c->r[6] + 0x2u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100110cbu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100110dd; }  /* 100110cb JNE 0x100110dd */
    s3_instruction(c, 0x100110cdu, 2u, 0x16aull, 0x0ull);
    {   /* 100110cd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100110cfu, 5u, 0x1001750868ull, 0x0ull);
    {   /* 100110cf PUSH 0x10017508 */
        uint32_t v_ = 0x10017508u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100110d4u, 5u, 0xffff195ce8ull, 0x0ull);
    {   /* 100110d4 CALL 0x10002a35 */
        c->r[4] -= 4; wr32(c->r[4], 0x100110d9u);
        CALL_FN(10002a35);
    }
    s3_verify_return(c, 0x100110d9u);
    s3_instruction(c, 0x100110d9u, 1u, 0x59ull, 0x0ull);
    {   /* 100110d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100110dau, 1u, 0x59ull, 0x0ull);
    {   /* 100110da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100110dbu, 2u, 0x19ebull, 0x0ull);
    goto L_100110f6;  /* 100110db JMP 0x100110f6 */
L_100110dd: ;
    s3_instruction(c, 0x100110ddu, 2u, 0xf03bull, 0x0ull);
    {   /* 100110dd CMP ESI,EAX */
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
    s3_instruction(c, 0x100110dfu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_100110e6; }  /* 100110df JE 0x100110e6 */
    s3_instruction(c, 0x100110e1u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 100110e1 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x100110e4u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 100110e4 SHR EAX,0x1 */
L_100110e6: ;
    s3_instruction(c, 0x100110e6u, 1u, 0x50ull, 0x0ull);
    {   /* 100110e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100110e7u, 1u, 0x56ull, 0x0ull);
    {   /* 100110e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100110e8u, 5u, 0xffff1948e8ull, 0x0ull);
    {   /* 100110e8 CALL 0x10002a35 */
        c->r[4] -= 4; wr32(c->r[4], 0x100110edu);
        CALL_FN(10002a35);
    }
    s3_verify_return(c, 0x100110edu);
    s3_instruction(c, 0x100110edu, 1u, 0x50ull, 0x0ull);
    {   /* 100110ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100110eeu, 5u, 0xce8ull, 0x0ull);
    {   /* 100110ee CALL 0x100110ff */
        c->r[4] -= 4; wr32(c->r[4], 0x100110f3u);
        CALL_FN(100110ff);
    }
    s3_verify_return(c, 0x100110f3u);
    s3_instruction(c, 0x100110f3u, 3u, 0xcc483ull, 0x0ull);
    {   /* 100110f3 ADD ESP,0xc */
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
L_100110f6: ;
    s3_instruction(c, 0x100110f6u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 100110f6 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x100110f9u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 100110f9 MOV dword ptr [ECX],EAX */
L_100110fb: ;
    s3_instruction(c, 0x100110fbu, 1u, 0x5full, 0x0ull);
    {   /* 100110fb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x100110fcu, 1u, 0x5eull, 0x0ull);
    {   /* 100110fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x100110fdu, 1u, 0x5dull, 0x0ull);
    {   /* 100110fd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x100110feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100110fe RET */
}
void fn_100110ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100110ffu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 100110ff MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x10011103u, 2u, 0xc085ull, 0x0ull);
    {   /* 10011103 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011105u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011155; }  /* 10011105 JE 0x10011155 */
    s3_instruction(c, 0x10011107u, 4u, 0x388366ull, 0x0ull);
    {   /* 10011107 CMP word ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001110bu, 2u, 0x4874ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011155; }  /* 1001110b JE 0x10011155 */
    s3_instruction(c, 0x1001110du, 1u, 0x56ull, 0x0ull);
    {   /* 1001110d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001110eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 1001110e MOV ECX,EAX */
    s3_instruction(c, 0x10011110u, 2u, 0xf633ull, 0x0ull);
    {   /* 10011110 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011112: ;
    s3_instruction(c, 0x10011112u, 2u, 0xf685ull, 0x0ull);
    {   /* 10011112 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011114u, 3u, 0x118b66ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16(c->r[1])) & 0xffffu);  /* 10011114 MOV DX,word ptr [ECX] */
    s3_instruction(c, 0x10011117u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011122; }  /* 10011117 JE 0x10011122 */
    s3_instruction(c, 0x10011119u, 3u, 0x108966ull, 0x0ull);
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[2]));  /* 10011119 MOV word ptr [EAX],DX */
    s3_instruction(c, 0x1001111cu, 1u, 0x40ull, 0x0ull);
    {   /* 1001111c INC EAX */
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
    s3_instruction(c, 0x1001111du, 1u, 0x40ull, 0x0ull);
    {   /* 1001111d INC EAX */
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
    s3_instruction(c, 0x1001111eu, 2u, 0xf633ull, 0x0ull);
    {   /* 1001111e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011120u, 2u, 0x10ebull, 0x0ull);
    goto L_10011132;  /* 10011120 JMP 0x10011132 */
L_10011122: ;
    s3_instruction(c, 0x10011122u, 4u, 0x5cfa8366ull, 0x0ull);
    {   /* 10011122 CMP DX,0x5c */
        uint32_t a_ = (uint16_t)c->r[2], b_ = 0x5cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011126u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001112d; }  /* 10011126 JNE 0x1001112d */
    s3_instruction(c, 0x10011128u, 2u, 0x16aull, 0x0ull);
    {   /* 10011128 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001112au, 1u, 0x5eull, 0x0ull);
    {   /* 1001112a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1001112bu, 2u, 0x5ebull, 0x0ull);
    goto L_10011132;  /* 1001112b JMP 0x10011132 */
L_1001112d: ;
    s3_instruction(c, 0x1001112du, 3u, 0x108966ull, 0x0ull);
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[2]));  /* 1001112d MOV word ptr [EAX],DX */
    s3_instruction(c, 0x10011130u, 1u, 0x40ull, 0x0ull);
    {   /* 10011130 INC EAX */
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
    s3_instruction(c, 0x10011131u, 1u, 0x40ull, 0x0ull);
    {   /* 10011131 INC EAX */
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
L_10011132: ;
    s3_instruction(c, 0x10011132u, 1u, 0x41ull, 0x0ull);
    {   /* 10011132 INC ECX */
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
    s3_instruction(c, 0x10011133u, 1u, 0x41ull, 0x0ull);
    {   /* 10011133 INC ECX */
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
    s3_instruction(c, 0x10011134u, 4u, 0x398366ull, 0x0ull);
    {   /* 10011134 CMP word ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011138u, 2u, 0xd875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_10011112; }  /* 10011138 JNE 0x10011112 */
    s3_instruction(c, 0x1001113au, 4u, 0x824442bull, 0x0ull);
    {   /* 1001113a SUB EAX,dword ptr [ESP + 0x8] */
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
    s3_instruction(c, 0x1001113eu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 1001113e SAR EAX,0x1 */
    s3_instruction(c, 0x10011140u, 1u, 0x50ull, 0x0ull);
    {   /* 10011140 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011141u, 4u, 0xc24448dull, 0x0ull);
    c->r[0] = (c->r[4] + 0xcu);  /* 10011141 LEA EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x10011145u, 2u, 0x6aull, 0x0ull);
    {   /* 10011145 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011147u, 1u, 0x50ull, 0x0ull);
    {   /* 10011147 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011148u, 5u, 0xffff8890e8ull, 0x0ull);
    {   /* 10011148 CALL 0x100099dd */
        c->r[4] -= 4; wr32(c->r[4], 0x1001114du);
        CALL_FN(100099dd);
    }
    s3_verify_return(c, 0x1001114du);
    s3_instruction(c, 0x1001114du, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 1001114d MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x10011151u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10011151 ADD ESP,0xc */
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
    s3_instruction(c, 0x10011154u, 1u, 0x5eull, 0x0ull);
    {   /* 10011154 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_10011155: ;
    s3_instruction(c, 0x10011155u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011155 RET */
}
void fn_10011156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011156u, 5u, 0x10012784b8ull, 0x0ull);
    c->r[0] = 0x10012784u;  /* 10011156 MOV EAX,0x10012784 */
    s3_instruction(c, 0x1001115bu, 5u, 0xfffff120e8ull, 0x0ull);
    {   /* 1001115b CALL 0x10010280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011160u);
        CALL_FN(10010280);
    }
    s3_verify_return(c, 0x10011160u);
    s3_instruction(c, 0x10011160u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 10011160 SUB ESP,0x10 */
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
    s3_instruction(c, 0x10011163u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 10011163 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10011166u, 2u, 0xc085ull, 0x0ull);
    {   /* 10011166 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011168u, 1u, 0x56ull, 0x0ull);
    {   /* 10011168 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011169u, 2u, 0x7b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100111e6; }  /* 10011169 JE 0x100111e6 */
    s3_instruction(c, 0x1001116bu, 4u, 0x388366ull, 0x0ull);
    {   /* 1001116b CMP word ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001116fu, 2u, 0x7574ull, 0x0ull);
    if (c->eflags_zf) { goto L_100111e6; }  /* 1001116f JE 0x100111e6 */
    s3_instruction(c, 0x10011171u, 1u, 0x50ull, 0x0ull);
    {   /* 10011171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011172u, 6u, 0x8e445c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffe4u), (uint16_t)(0x8u));  /* 10011172 MOV word ptr [EBP + -0x1c],0x8 */
    s3_instruction(c, 0x10011178u, 5u, 0xffff4e5de8ull, 0x0ull);
    {   /* 10011178 CALL 0x10005fda */
        c->r[4] -= 4; wr32(c->r[4], 0x1001117du);
        CALL_FN(10005fda);
    }
    s3_verify_return(c, 0x1001117du);
    s3_instruction(c, 0x1001117du, 2u, 0xc085ull, 0x0ull);
    {   /* 1001117d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001117fu, 1u, 0x59ull, 0x0ull);
    {   /* 1001117f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011180u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 10011180 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x10011183u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001118f; }  /* 10011183 JNE 0x1001118f */
    s3_instruction(c, 0x10011185u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 10011185 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001118au, 5u, 0xfffff039e8ull, 0x0ull);
    {   /* 1001118a CALL 0x100101c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001118fu);
        CALL_FN(100101c8);
    }
    s3_verify_return(c, 0x1001118fu);
L_1001118f: ;
    s3_instruction(c, 0x1001118fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 1001118f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10011192u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 10011192 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011196u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 10011196 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10011199u, 1u, 0x50ull, 0x0ull);
    {   /* 10011199 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001119au, 1u, 0x56ull, 0x0ull);
    {   /* 1001119a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001119bu, 5u, 0xffff8889e8ull, 0x0ull);
    {   /* 1001119b CALL 0x10009a29 */
        c->r[4] -= 4; wr32(c->r[4], 0x100111a0u);
        CALL_FN(10009a29);
    }
    s3_verify_return(c, 0x100111a0u);
    s3_instruction(c, 0x100111a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 100111a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100111a2u, 1u, 0x59ull, 0x0ull);
    {   /* 100111a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100111a3u, 1u, 0x59ull, 0x0ull);
    {   /* 100111a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100111a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_100111ac; }  /* 100111a4 JGE 0x100111ac */
    s3_instruction(c, 0x100111a6u, 1u, 0x50ull, 0x0ull);
    {   /* 100111a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111a7u, 5u, 0xfffff01ce8ull, 0x0ull);
    {   /* 100111a7 CALL 0x100101c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x100111acu);
        CALL_FN(100101c8);
    }
    s3_verify_return(c, 0x100111acu);
L_100111ac: ;
    s3_instruction(c, 0x100111acu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 100111ac OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100111b0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 100111b0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100111b3u, 1u, 0x50ull, 0x0ull);
    {   /* 100111b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111b4u, 5u, 0xffff70b0e8ull, 0x0ull);
    {   /* 100111b4 CALL 0x10008269 */
        c->r[4] -= 4; wr32(c->r[4], 0x100111b9u);
        CALL_FN(10008269);
    }
    s3_verify_return(c, 0x100111b9u);
    s3_instruction(c, 0x100111b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 100111b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100111bbu, 1u, 0x59ull, 0x0ull);
    {   /* 100111bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100111bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_100111c4; }  /* 100111bc JGE 0x100111c4 */
    s3_instruction(c, 0x100111beu, 1u, 0x50ull, 0x0ull);
    {   /* 100111be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111bfu, 5u, 0xfffff004e8ull, 0x0ull);
    {   /* 100111bf CALL 0x100101c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x100111c4u);
        CALL_FN(100101c8);
    }
    s3_verify_return(c, 0x100111c4u);
L_100111c4: ;
    s3_instruction(c, 0x100111c4u, 2u, 0x36aull, 0x0ull);
    {   /* 100111c4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111c6u, 2u, 0x6aull, 0x0ull);
    {   /* 100111c6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111c8u, 1u, 0x56ull, 0x0ull);
    {   /* 100111c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111c9u, 1u, 0x56ull, 0x0ull);
    {   /* 100111c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111cau, 5u, 0xffff71c5e8ull, 0x0ull);
    {   /* 100111ca CALL 0x10008394 */
        c->r[4] -= 4; wr32(c->r[4], 0x100111cfu);
        CALL_FN(10008394);
    }
    s3_verify_return(c, 0x100111cfu);
    s3_instruction(c, 0x100111cfu, 3u, 0x10c483ull, 0x0ull);
    {   /* 100111cf ADD ESP,0x10 */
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
    s3_instruction(c, 0x100111d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 100111d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100111d4u, 2u, 0x237dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_100111f9; }  /* 100111d4 JGE 0x100111f9 */
    s3_instruction(c, 0x100111d6u, 2u, 0x56aull, 0x0ull);
    {   /* 100111d6 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111d8u, 2u, 0x6aull, 0x0ull);
    {   /* 100111d8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111dau, 1u, 0x56ull, 0x0ull);
    {   /* 100111da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111dbu, 1u, 0x56ull, 0x0ull);
    {   /* 100111db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111dcu, 5u, 0xffff71b3e8ull, 0x0ull);
    {   /* 100111dc CALL 0x10008394 */
        c->r[4] -= 4; wr32(c->r[4], 0x100111e1u);
        CALL_FN(10008394);
    }
    s3_verify_return(c, 0x100111e1u);
    s3_instruction(c, 0x100111e1u, 3u, 0x10c483ull, 0x0ull);
    {   /* 100111e1 ADD ESP,0x10 */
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
    s3_instruction(c, 0x100111e4u, 2u, 0x13ebull, 0x0ull);
    goto L_100111f9;  /* 100111e4 JMP 0x100111f9 */
L_100111e6: ;
    s3_instruction(c, 0x100111e6u, 3u, 0x875ffull, 0x0ull);
    {   /* 100111e6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111e9u, 5u, 0xffff707be8ull, 0x0ull);
    {   /* 100111e9 CALL 0x10008269 */
        c->r[4] -= 4; wr32(c->r[4], 0x100111eeu);
        CALL_FN(10008269);
    }
    s3_verify_return(c, 0x100111eeu);
    s3_instruction(c, 0x100111eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 100111ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100111f0u, 1u, 0x59ull, 0x0ull);
    {   /* 100111f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100111f1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_100111f9; }  /* 100111f1 JGE 0x100111f9 */
    s3_instruction(c, 0x100111f3u, 1u, 0x50ull, 0x0ull);
    {   /* 100111f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100111f4u, 5u, 0xffffefcfe8ull, 0x0ull);
    {   /* 100111f4 CALL 0x100101c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x100111f9u);
        CALL_FN(100101c8);
    }
    s3_verify_return(c, 0x100111f9u);
L_100111f9: ;
    s3_instruction(c, 0x100111f9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 100111f9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x100111fcu, 1u, 0x5eull, 0x0ull);
    {   /* 100111fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x100111fdu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 100111fd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10011204u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10011204 LEAVE */
    s3_instruction(c, 0x10011205u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011205 RET */
}
void fn_10011206(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011206u, 5u, 0xffff160ee8ull, 0x0ull);
    {   /* 10011206 CALL 0x10002819 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001120bu);
        CALL_FN(10002819);
    }
    s3_verify_return(c, 0x1001120bu);
    s3_instruction(c, 0x1001120bu, 5u, 0xae8ull, 0x0ull);
    {   /* 1001120b CALL 0x1001121a */
        c->r[4] -= 4; wr32(c->r[4], 0x10011210u);
        CALL_FN(1001121a);
    }
    s3_verify_return(c, 0x10011210u);
    s3_instruction(c, 0x10011210u, 5u, 0x11e8ull, 0x0ull);
    {   /* 10011210 CALL 0x10011226 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011215u);
        CALL_FN(10011226);
    }
    s3_verify_return(c, 0x10011215u);
    s3_instruction(c, 0x10011215u, 5u, 0x4be9ull, 0x0ull);
    TAIL_FN(10011265); return;  /* 10011215 JMP 0x10011265 */
}
void fn_1001121a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001121au, 5u, 0x100028eb68ull, 0x0ull);
    {   /* 1001121a PUSH 0x100028eb */
        uint32_t v_ = 0x100028ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001121fu, 5u, 0xfffff0c3e8ull, 0x0ull);
    {   /* 1001121f CALL 0x100102e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011224u);
        CALL_FN(100102e7);
    }
    s3_verify_return(c, 0x10011224u);
    s3_instruction(c, 0x10011224u, 1u, 0x59ull, 0x0ull);
    {   /* 10011224 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011225u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011225 RET */
}
void fn_10011226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011226u, 2u, 0x186aull, 0x0ull);
    {   /* 10011226 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011228u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011228 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x1001122du, 5u, 0xffff13c9e8ull, 0x0ull);
    {   /* 1001122d CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011232u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011232u);
    s3_instruction(c, 0x10011232u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011232 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011234u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011234 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011236u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001125d; }  /* 10011236 JE 0x1001125d */
    s3_instruction(c, 0x10011238u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011238 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x1001123eu, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 1001123e MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011244u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011244 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011247u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011247 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x1001124cu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 1001124c MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x1001124fu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 1001124f MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011252u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011252 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011255u, 6u, 0x100130c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c0u));  /* 10011255 MOV dword ptr [EAX],0x100130c0 */
    s3_instruction(c, 0x1001125bu, 2u, 0x2ebull, 0x0ull);
    goto L_1001125f;  /* 1001125b JMP 0x1001125f */
L_1001125d: ;
    s3_instruction(c, 0x1001125du, 2u, 0xc033ull, 0x0ull);
    {   /* 1001125d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1001125f: ;
    s3_instruction(c, 0x1001125fu, 5u, 0x100214e8a3ull, 0x0ull);
    wr32(0x100214e8u, (uint32_t)(c->r[0]));  /* 1001125f MOV dword ptr [0x100214e8],EAX */
    s3_instruction(c, 0x10011264u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011264 RET */
}
void fn_10011265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011265u, 2u, 0x186aull, 0x0ull);
    {   /* 10011265 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011267u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011267 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x1001126cu, 5u, 0xffff138ae8ull, 0x0ull);
    {   /* 1001126c CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011271u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011271u);
    s3_instruction(c, 0x10011271u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011271 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011273u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011273 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011275u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001129c; }  /* 10011275 JE 0x1001129c */
    s3_instruction(c, 0x10011277u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011277 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x1001127du, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 1001127d MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011283u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011283 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011286u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011286 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x1001128bu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 1001128b MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x1001128eu, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 1001128e MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011291u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011291 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011294u, 6u, 0x100130c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c8u));  /* 10011294 MOV dword ptr [EAX],0x100130c8 */
    s3_instruction(c, 0x1001129au, 2u, 0x2ebull, 0x0ull);
    goto L_1001129e;  /* 1001129a JMP 0x1001129e */
L_1001129c: ;
    s3_instruction(c, 0x1001129cu, 2u, 0xc033ull, 0x0ull);
    {   /* 1001129c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1001129e: ;
    s3_instruction(c, 0x1001129eu, 5u, 0x100214e4a3ull, 0x0ull);
    wr32(0x100214e4u, (uint32_t)(c->r[0]));  /* 1001129e MOV dword ptr [0x100214e4],EAX */
    s3_instruction(c, 0x100112a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100112a3 RET */
}
void fn_100112a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100112a4u, 5u, 0xe9ull, 0x0ull);
    goto L_100112a9;  /* 100112a4 JMP 0x100112a9 */
L_100112a9: ;
    s3_instruction(c, 0x100112a9u, 2u, 0x186aull, 0x0ull);
    {   /* 100112a9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100112abu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 100112ab MOV ECX,0x100213d8 */
    s3_instruction(c, 0x100112b0u, 5u, 0xffff1346e8ull, 0x0ull);
    {   /* 100112b0 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x100112b5u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x100112b5u);
    s3_instruction(c, 0x100112b5u, 2u, 0xc933ull, 0x0ull);
    {   /* 100112b5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100112b7u, 2u, 0xc13bull, 0x0ull);
    {   /* 100112b7 CMP EAX,ECX */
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
    s3_instruction(c, 0x100112b9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_100112e0; }  /* 100112b9 JE 0x100112e0 */
    s3_instruction(c, 0x100112bbu, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 100112bb MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x100112c1u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 100112c1 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x100112c7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 100112c7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x100112cau, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 100112ca MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x100112cfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 100112cf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x100112d2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 100112d2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x100112d5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 100112d5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x100112d8u, 6u, 0x100130cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130ccu));  /* 100112d8 MOV dword ptr [EAX],0x100130cc */
    s3_instruction(c, 0x100112deu, 2u, 0x2ebull, 0x0ull);
    goto L_100112e2;  /* 100112de JMP 0x100112e2 */
L_100112e0: ;
    s3_instruction(c, 0x100112e0u, 2u, 0xc033ull, 0x0ull);
    {   /* 100112e0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100112e2: ;
    s3_instruction(c, 0x100112e2u, 5u, 0x100214e0a3ull, 0x0ull);
    wr32(0x100214e0u, (uint32_t)(c->r[0]));  /* 100112e2 MOV dword ptr [0x100214e0],EAX */
    s3_instruction(c, 0x100112e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100112e7 RET */
}
void fn_100112e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100112e8u, 5u, 0x10012ca8b8ull, 0x0ull);
    c->r[0] = 0x10012ca8u;  /* 100112e8 MOV EAX,0x10012ca8 */
    s3_instruction(c, 0x100112edu, 5u, 0xffffef8ee8ull, 0x0ull);
    {   /* 100112ed CALL 0x10010280 */
        c->r[4] -= 4; wr32(c->r[4], 0x100112f2u);
        CALL_FN(10010280);
    }
    s3_verify_return(c, 0x100112f2u);
    s3_instruction(c, 0x100112f2u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 100112f2 SUB ESP,0x1c */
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
    s3_instruction(c, 0x100112f5u, 1u, 0x53ull, 0x0ull);
    {   /* 100112f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100112f6u, 1u, 0x56ull, 0x0ull);
    {   /* 100112f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100112f7u, 1u, 0x57ull, 0x0ull);
    {   /* 100112f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100112f8u, 2u, 0xff33ull, 0x0ull);
    {   /* 100112f8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100112fau, 5u, 0x1001483cbbull, 0x0ull);
    c->r[3] = 0x1001483cu;  /* 100112fa MOV EBX,0x1001483c */
    s3_instruction(c, 0x100112ffu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 100112ff MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x10011302u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 10011302 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x10011305u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 10011305 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x10011308u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 10011308 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x1001130bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1001130b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x1001130eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 1001130e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x10011311u, 5u, 0x45ee8ull, 0x0ull);
    {   /* 10011311 CALL 0x10011774 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011316u);
        CALL_FN(10011774);
    }
    s3_verify_return(c, 0x10011316u);
    s3_instruction(c, 0x10011316u, 3u, 0x1075ffull, 0x0ull);
    {   /* 10011316 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011319u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10011319 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1001131cu, 3u, 0x875ffull, 0x0ull);
    {   /* 1001131c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001131fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1001131f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10011321u, 5u, 0xfffffab0e8ull, 0x0ull);
    {   /* 10011321 CALL 0x10010dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011326u);
        CALL_FN(10010dd6);
    }
    s3_verify_return(c, 0x10011326u);
    s3_instruction(c, 0x10011326u, 1u, 0x59ull, 0x0ull);
    {   /* 10011326 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011327u, 1u, 0x59ull, 0x0ull);
    {   /* 10011327 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_10011328: ;
    s3_instruction(c, 0x10011328u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 10011328 MOV ESI,EAX */
    s3_instruction(c, 0x1001132au, 2u, 0xf73bull, 0x0ull);
    {   /* 1001132a CMP ESI,EDI */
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
    s3_instruction(c, 0x1001132cu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001136a; }  /* 1001132c JE 0x1001136a */
    s3_instruction(c, 0x1001132eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 1001132e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011331u, 1u, 0x50ull, 0x0ull);
    {   /* 10011331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011332u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 10011332 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10011335u, 1u, 0x50ull, 0x0ull);
    {   /* 10011335 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011336u, 1u, 0x56ull, 0x0ull);
    {   /* 10011336 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011337u, 5u, 0xfffffc9fe8ull, 0x0ull);
    {   /* 10011337 CALL 0x10010fdb */
        c->r[4] -= 4; wr32(c->r[4], 0x1001133cu);
        CALL_FN(10010fdb);
    }
    s3_verify_return(c, 0x1001133cu);
    s3_instruction(c, 0x1001133cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 1001133c ADD ESP,0xc */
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
    s3_instruction(c, 0x1001133fu, 2u, 0xf73bull, 0x0ull);
    {   /* 1001133f CMP ESI,EDI */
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
    s3_instruction(c, 0x10011341u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001134d; }  /* 10011341 JE 0x1001134d */
    s3_instruction(c, 0x10011343u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 10011343 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x10011346u, 1u, 0x50ull, 0x0ull);
    {   /* 10011346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011347u, 6u, 0x100212b015ffull, 0x0ull);
    {   /* 10011347 CALL dword ptr [0x100212b0] */
        uint32_t t_ = rd32(0x100212b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x1001134du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x1001134du);
L_1001134d: ;
    s3_instruction(c, 0x1001134du, 3u, 0xf075ffull, 0x0ull);
    {   /* 1001134d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011350u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 10011350 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10011353u, 3u, 0xec75ffull, 0x0ull);
    {   /* 10011353 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011356u, 1u, 0x50ull, 0x0ull);
    {   /* 10011356 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011357u, 5u, 0x2ce8ull, 0x0ull);
    {   /* 10011357 CALL 0x10011388 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001135cu);
        CALL_FN(10011388);
    }
    s3_verify_return(c, 0x1001135cu);
    s3_instruction(c, 0x1001135cu, 1u, 0x57ull, 0x0ull);
    {   /* 1001135c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001135du, 3u, 0x875ffull, 0x0ull);
    {   /* 1001135d PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011360u, 5u, 0xfffffa71e8ull, 0x0ull);
    {   /* 10011360 CALL 0x10010dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011365u);
        CALL_FN(10010dd6);
    }
    s3_verify_return(c, 0x10011365u);
    s3_instruction(c, 0x10011365u, 3u, 0x14c483ull, 0x0ull);
    {   /* 10011365 ADD ESP,0x14 */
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
    s3_instruction(c, 0x10011368u, 2u, 0xbeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10011328;  /* 10011368 JMP 0x10011328 */
L_1001136a: ;
    s3_instruction(c, 0x1001136au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 1001136a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001136eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 1001136e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10011371u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 10011371 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x10011374u, 5u, 0x550e8ull, 0x0ull);
    {   /* 10011374 CALL 0x100118c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011379u);
        CALL_FN(100118c9);
    }
    s3_verify_return(c, 0x10011379u);
    s3_instruction(c, 0x10011379u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10011379 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1001137cu, 1u, 0x5full, 0x0ull);
    {   /* 1001137c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1001137du, 1u, 0x5eull, 0x0ull);
    {   /* 1001137d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1001137eu, 1u, 0x5bull, 0x0ull);
    {   /* 1001137e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1001137fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1001137f MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10011386u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10011386 LEAVE */
    s3_instruction(c, 0x10011387u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011387 RET */
}
void fn_10011388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011388u, 5u, 0x10012ce4b8ull, 0x0ull);
    c->r[0] = 0x10012ce4u;  /* 10011388 MOV EAX,0x10012ce4 */
    s3_instruction(c, 0x1001138du, 5u, 0xffffeeeee8ull, 0x0ull);
    {   /* 1001138d CALL 0x10010280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011392u);
        CALL_FN(10010280);
    }
    s3_verify_return(c, 0x10011392u);
    s3_instruction(c, 0x10011392u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 10011392 SUB ESP,0x30 */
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
    s3_instruction(c, 0x10011395u, 1u, 0x53ull, 0x0ull);
    {   /* 10011395 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011396u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 10011396 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10011399u, 3u, 0xc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 10011399 MOV EAX,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x1001139cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1001139c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1001139eu, 1u, 0x56ull, 0x0ull);
    {   /* 1001139e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001139fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 1001139f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x100113a2u, 1u, 0x57ull, 0x0ull);
    {   /* 100113a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100113a3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 100113a3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x100113a6u, 1u, 0x50ull, 0x0ull);
    {   /* 100113a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100113a7u, 6u, 0x100130a015ffull, 0x0ull);
    {   /* 100113a7 CALL dword ptr [0x100130a0] */
        uint32_t t_ = rd32(0x100130a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x100113adu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x100113adu);
    s3_instruction(c, 0x100113adu, 2u, 0xff33ull, 0x0ull);
    {   /* 100113ad XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100113afu, 1u, 0x57ull, 0x0ull);
    {   /* 100113af PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100113b0u, 3u, 0xc75ffull, 0x0ull);
    {   /* 100113b0 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100113b3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 100113b3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100113b6u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 100113b6 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x100113b9u, 5u, 0xffff4acfe8ull, 0x0ull);
    {   /* 100113b9 CALL 0x10005e8d */
        c->r[4] -= 4; wr32(c->r[4], 0x100113beu);
        CALL_FN(10005e8d);
    }
    s3_verify_return(c, 0x100113beu);
    s3_instruction(c, 0x100113beu, 1u, 0x57ull, 0x0ull);
    {   /* 100113be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100113bfu, 3u, 0x1075ffull, 0x0ull);
    {   /* 100113bf PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100113c2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 100113c2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x100113c5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 100113c5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x100113c9u, 5u, 0xffff4abfe8ull, 0x0ull);
    {   /* 100113c9 CALL 0x10005e8d */
        c->r[4] -= 4; wr32(c->r[4], 0x100113ceu);
        CALL_FN(10005e8d);
    }
    s3_verify_return(c, 0x100113ceu);
    s3_instruction(c, 0x100113ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100113ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100113d1u, 2u, 0xcf3bull, 0x0ull);
    {   /* 100113d1 CMP ECX,EDI */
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
    s3_instruction(c, 0x100113d3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 100113d3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x100113d7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100113e6; }  /* 100113d7 JE 0x100113e6 */
    s3_instruction(c, 0x100113d9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 100113d9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x100113dbu, 2u, 0xc73bull, 0x0ull);
    {   /* 100113db CMP EAX,EDI */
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
    s3_instruction(c, 0x100113ddu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_100113e6; }  /* 100113dd JE 0x100113e6 */
    s3_instruction(c, 0x100113dfu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 100113df MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x100113e2u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 100113e2 SHR EAX,0x1 */
    s3_instruction(c, 0x100113e4u, 2u, 0x2ebull, 0x0ull);
    goto L_100113e8;  /* 100113e4 JMP 0x100113e8 */
L_100113e6: ;
    s3_instruction(c, 0x100113e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 100113e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100113e8: ;
    s3_instruction(c, 0x100113e8u, 2u, 0x16aull, 0x0ull);
    {   /* 100113e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100113eau, 1u, 0x5eull, 0x0ull);
    {   /* 100113ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x100113ebu, 2u, 0xc63bull, 0x0ull);
    {   /* 100113eb CMP EAX,ESI */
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
    s3_instruction(c, 0x100113edu, 6u, 0x88850full, 0x0ull);
    if (!c->eflags_zf) { goto L_1001147b; }  /* 100113ed JNE 0x1001147b */
    s3_instruction(c, 0x100113f3u, 2u, 0xcf3bull, 0x0ull);
    {   /* 100113f3 CMP ECX,EDI */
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
    s3_instruction(c, 0x100113f5u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_100113fb; }  /* 100113f5 JE 0x100113fb */
    s3_instruction(c, 0x100113f7u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 100113f7 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x100113f9u, 2u, 0x2ebull, 0x0ull);
    goto L_100113fd;  /* 100113f9 JMP 0x100113fd */
L_100113fb: ;
    s3_instruction(c, 0x100113fbu, 2u, 0xc033ull, 0x0ull);
    {   /* 100113fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100113fd: ;
    s3_instruction(c, 0x100113fdu, 4u, 0x7388366ull, 0x0ull);
    {   /* 100113fd CMP word ptr [EAX],0x7 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011401u, 2u, 0x7875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001147b; }  /* 10011401 JNE 0x1001147b */
    s3_instruction(c, 0x10011403u, 3u, 0x87339ull, 0x0ull);
    {   /* 10011403 CMP dword ptr [EBX + 0x8],ESI */
        uint32_t ad_ = (c->r[3] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011406u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10011425; }  /* 10011406 JNE 0x10011425 */
    s3_instruction(c, 0x10011408u, 1u, 0x57ull, 0x0ull);
    {   /* 10011408 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011409u, 1u, 0x57ull, 0x0ull);
    {   /* 10011409 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001140au, 5u, 0x8000400568ull, 0x0ull);
    {   /* 1001140a PUSH 0x80004005 */
        uint32_t v_ = 0x80004005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001140fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 1001140f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10011412u, 5u, 0xffff4d9de8ull, 0x0ull);
    {   /* 10011412 CALL 0x100061b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011417u);
        CALL_FN(100061b4);
    }
    s3_verify_return(c, 0x10011417u);
    s3_instruction(c, 0x10011417u, 5u, 0x10014eb068ull, 0x0ull);
    {   /* 10011417 PUSH 0x10014eb0 */
        uint32_t v_ = 0x10014eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001141cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 1001141c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1001141fu, 1u, 0x50ull, 0x0ull);
    {   /* 1001141f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011420u, 5u, 0xffffeedbe8ull, 0x0ull);
    {   /* 10011420 CALL 0x10010300 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011425u);
        CALL_FN(10010300);
    }
    s3_verify_return(c, 0x10011425u);
L_10011425: ;
    s3_instruction(c, 0x10011425u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10011425 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10011428u, 2u, 0xc73bull, 0x0ull);
    {   /* 10011428 CMP EAX,EDI */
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
    s3_instruction(c, 0x1001142au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011439; }  /* 1001142a JE 0x10011439 */
    s3_instruction(c, 0x1001142cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1001142c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1001142eu, 2u, 0xc73bull, 0x0ull);
    {   /* 1001142e CMP EAX,EDI */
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
    s3_instruction(c, 0x10011430u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011439; }  /* 10011430 JE 0x10011439 */
    s3_instruction(c, 0x10011432u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 10011432 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x10011435u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 10011435 SHR EAX,0x1 */
    s3_instruction(c, 0x10011437u, 2u, 0x2ebull, 0x0ull);
    goto L_1001143b;  /* 10011437 JMP 0x1001143b */
L_10011439: ;
    s3_instruction(c, 0x10011439u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011439 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1001143b: ;
    s3_instruction(c, 0x1001143bu, 2u, 0xc73bull, 0x0ull);
    {   /* 1001143b CMP EAX,EDI */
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
    s3_instruction(c, 0x1001143du, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001145c; }  /* 1001143d JE 0x1001145c */
    s3_instruction(c, 0x1001143fu, 1u, 0x57ull, 0x0ull);
    {   /* 1001143f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011440u, 1u, 0x57ull, 0x0ull);
    {   /* 10011440 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011441u, 5u, 0x8000400568ull, 0x0ull);
    {   /* 10011441 PUSH 0x80004005 */
        uint32_t v_ = 0x80004005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011446u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 10011446 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10011449u, 5u, 0xffff4d66e8ull, 0x0ull);
    {   /* 10011449 CALL 0x100061b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001144eu);
        CALL_FN(100061b4);
    }
    s3_verify_return(c, 0x1001144eu);
    s3_instruction(c, 0x1001144eu, 5u, 0x10014eb068ull, 0x0ull);
    {   /* 1001144e PUSH 0x10014eb0 */
        uint32_t v_ = 0x10014eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011453u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 10011453 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10011456u, 1u, 0x50ull, 0x0ull);
    {   /* 10011456 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011457u, 5u, 0xffffeea4e8ull, 0x0ull);
    {   /* 10011457 CALL 0x10010300 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001145cu);
        CALL_FN(10010300);
    }
    s3_verify_return(c, 0x1001145cu);
L_1001145c: ;
    s3_instruction(c, 0x1001145cu, 3u, 0xc73ffull, 0x0ull);
    {   /* 1001145c PUSH dword ptr [EBX + 0xc] */
        uint32_t v_ = rd32((c->r[3] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001145fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 1001145f MOV ECX,EBX */
    s3_instruction(c, 0x10011461u, 5u, 0x351e8ull, 0x0ull);
    {   /* 10011461 CALL 0x100117b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011466u);
        CALL_FN(100117b7);
    }
    s3_verify_return(c, 0x10011466u);
    s3_instruction(c, 0x10011466u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10011466 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10011469u, 5u, 0xffff1604e8ull, 0x0ull);
    {   /* 10011469 CALL 0x10002a72 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001146eu);
        CALL_FN(10002a72);
    }
    s3_verify_return(c, 0x1001146eu);
    s3_instruction(c, 0x1001146eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1001146e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011471u, 5u, 0xffff15fce8ull, 0x0ull);
    {   /* 10011471 CALL 0x10002a72 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011476u);
        CALL_FN(10002a72);
    }
    s3_verify_return(c, 0x10011476u);
    s3_instruction(c, 0x10011476u, 5u, 0x1c4e9ull, 0x0ull);
    goto L_1001163f;  /* 10011476 JMP 0x1001163f */
L_1001147b: ;
    s3_instruction(c, 0x1001147bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1001147b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1001147eu, 2u, 0xcf3bull, 0x0ull);
    {   /* 1001147e CMP ECX,EDI */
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
    s3_instruction(c, 0x10011480u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001148f; }  /* 10011480 JE 0x1001148f */
    s3_instruction(c, 0x10011482u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 10011482 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10011484u, 2u, 0xc73bull, 0x0ull);
    {   /* 10011484 CMP EAX,EDI */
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
    s3_instruction(c, 0x10011486u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001148f; }  /* 10011486 JE 0x1001148f */
    s3_instruction(c, 0x10011488u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 10011488 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x1001148bu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 1001148b SHR EAX,0x1 */
    s3_instruction(c, 0x1001148du, 2u, 0x2ebull, 0x0ull);
    goto L_10011491;  /* 1001148d JMP 0x10011491 */
L_1001148f: ;
    s3_instruction(c, 0x1001148fu, 2u, 0xc033ull, 0x0ull);
    {   /* 1001148f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011491: ;
    s3_instruction(c, 0x10011491u, 2u, 0xc63bull, 0x0ull);
    {   /* 10011491 CMP EAX,ESI */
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
    s3_instruction(c, 0x10011493u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100114d0; }  /* 10011493 JNE 0x100114d0 */
    s3_instruction(c, 0x10011495u, 2u, 0xcf3bull, 0x0ull);
    {   /* 10011495 CMP ECX,EDI */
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
    s3_instruction(c, 0x10011497u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001149d; }  /* 10011497 JE 0x1001149d */
    s3_instruction(c, 0x10011499u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 10011499 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x1001149bu, 2u, 0x2ebull, 0x0ull);
    goto L_1001149f;  /* 1001149b JMP 0x1001149f */
L_1001149d: ;
    s3_instruction(c, 0x1001149du, 2u, 0xc033ull, 0x0ull);
    {   /* 1001149d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1001149f: ;
    s3_instruction(c, 0x1001149fu, 4u, 0x7388366ull, 0x0ull);
    {   /* 1001149f CMP word ptr [EAX],0x7 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100114a3u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100114d0; }  /* 100114a3 JNE 0x100114d0 */
    s3_instruction(c, 0x100114a5u, 5u, 0x459e8ull, 0x0ull);
    {   /* 100114a5 CALL 0x10011903 */
        c->r[4] -= 4; wr32(c->r[4], 0x100114aau);
        CALL_FN(10011903);
    }
    s3_verify_return(c, 0x100114aau);
    s3_instruction(c, 0x100114aau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 100114aa MOV ESI,EAX */
    s3_instruction(c, 0x100114acu, 5u, 0x10013254a1ull, 0x0ull);
    c->r[0] = rd32(0x10013254u);  /* 100114ac MOV EAX,dword ptr [0x10013254] */
    s3_instruction(c, 0x100114b1u, 2u, 0xc603ull, 0x0ull);
    {   /* 100114b1 ADD EAX,ESI */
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
    s3_instruction(c, 0x100114b3u, 6u, 0xdd445c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffd4u), (uint16_t)(0xdu));  /* 100114b3 MOV word ptr [EBP + -0x2c],0xd */
    s3_instruction(c, 0x100114b9u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 100114b9 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x100114bcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 100114bc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x100114beu, 1u, 0x50ull, 0x0ull);
    {   /* 100114be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100114bfu, 3u, 0x451ffull, 0x0ull);
    {   /* 100114bf CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x100114c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x100114c2u);
    s3_instruction(c, 0x100114c2u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 100114c2 MOV ECX,EBX */
    s3_instruction(c, 0x100114c4u, 5u, 0x2abe8ull, 0x0ull);
    {   /* 100114c4 CALL 0x10011774 */
        c->r[4] -= 4; wr32(c->r[4], 0x100114c9u);
        CALL_FN(10011774);
    }
    s3_verify_return(c, 0x100114c9u);
    s3_instruction(c, 0x100114c9u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 100114c9 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x100114cbu, 5u, 0xd9e9ull, 0x0ull);
    goto L_100115a9;  /* 100114cb JMP 0x100115a9 */
L_100114d0: ;
    s3_instruction(c, 0x100114d0u, 2u, 0xcf3bull, 0x0ull);
    {   /* 100114d0 CMP ECX,EDI */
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
    s3_instruction(c, 0x100114d2u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100114e1; }  /* 100114d2 JE 0x100114e1 */
    s3_instruction(c, 0x100114d4u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 100114d4 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x100114d6u, 2u, 0xc73bull, 0x0ull);
    {   /* 100114d6 CMP EAX,EDI */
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
    s3_instruction(c, 0x100114d8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_100114e1; }  /* 100114d8 JE 0x100114e1 */
    s3_instruction(c, 0x100114dau, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 100114da MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x100114ddu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 100114dd SHR EAX,0x1 */
    s3_instruction(c, 0x100114dfu, 2u, 0x2ebull, 0x0ull);
    goto L_100114e3;  /* 100114df JMP 0x100114e3 */
L_100114e1: ;
    s3_instruction(c, 0x100114e1u, 2u, 0xc033ull, 0x0ull);
    {   /* 100114e1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100114e3: ;
    s3_instruction(c, 0x100114e3u, 2u, 0xc73bull, 0x0ull);
    {   /* 100114e3 CMP EAX,EDI */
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
    s3_instruction(c, 0x100114e5u, 6u, 0xa8860full, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10011593; }  /* 100114e5 JBE 0x10011593 */
    s3_instruction(c, 0x100114ebu, 2u, 0xcf3bull, 0x0ull);
    {   /* 100114eb CMP ECX,EDI */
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
    s3_instruction(c, 0x100114edu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_100114f3; }  /* 100114ed JE 0x100114f3 */
    s3_instruction(c, 0x100114efu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 100114ef MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x100114f1u, 2u, 0x2ebull, 0x0ull);
    goto L_100114f5;  /* 100114f1 JMP 0x100114f5 */
L_100114f3: ;
    s3_instruction(c, 0x100114f3u, 2u, 0xc033ull, 0x0ull);
    {   /* 100114f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100114f5: ;
    s3_instruction(c, 0x100114f5u, 4u, 0x8388366ull, 0x0ull);
    {   /* 100114f5 CMP word ptr [EAX],0x8 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100114f9u, 6u, 0x94850full, 0x0ull);
    if (!c->eflags_zf) { goto L_10011593; }  /* 100114f9 JNE 0x10011593 */
    s3_instruction(c, 0x100114ffu, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 100114ff MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x10011502u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 10011502 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10011505u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 10011505 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10011509u, 5u, 0x259e8ull, 0x0ull);
    {   /* 10011509 CALL 0x10011767 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001150eu);
        CALL_FN(10011767);
    }
    s3_verify_return(c, 0x1001150eu);
    s3_instruction(c, 0x1001150eu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1001150e MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10011511u, 2u, 0xc73bull, 0x0ull);
    {   /* 10011511 CMP EAX,EDI */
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
    s3_instruction(c, 0x10011513u, 3u, 0xc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[7]));  /* 10011513 MOV dword ptr [EBP + 0xc],EDI */
    s3_instruction(c, 0x10011516u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001151c; }  /* 10011516 JE 0x1001151c */
    s3_instruction(c, 0x10011518u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10011518 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1001151au, 2u, 0x2ebull, 0x0ull);
    goto L_1001151e;  /* 1001151a JMP 0x1001151e */
L_1001151c: ;
    s3_instruction(c, 0x1001151cu, 2u, 0xc033ull, 0x0ull);
    {   /* 1001151c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1001151e: ;
    s3_instruction(c, 0x1001151eu, 1u, 0x57ull, 0x0ull);
    {   /* 1001151e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001151fu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 1001151f LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10011522u, 1u, 0x51ull, 0x0ull);
    {   /* 10011522 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011523u, 3u, 0x2c083ull, 0x0ull);
    {   /* 10011523 ADD EAX,0x2 */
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
    s3_instruction(c, 0x10011526u, 5u, 0x1001736068ull, 0x0ull);
    {   /* 10011526 PUSH 0x10017360 */
        uint32_t v_ = 0x10017360u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001152bu, 1u, 0x50ull, 0x0ull);
    {   /* 1001152b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001152cu, 5u, 0xffff37a0e8ull, 0x0ull);
    {   /* 1001152c CALL 0x10004cd1 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011531u);
        CALL_FN(10004cd1);
    }
    s3_verify_return(c, 0x10011531u);
    s3_instruction(c, 0x10011531u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10011531 ADD ESP,0x10 */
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
    s3_instruction(c, 0x10011534u, 2u, 0xc73bull, 0x0ull);
    {   /* 10011534 CMP EAX,EDI */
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
    s3_instruction(c, 0x10011536u, 2u, 0x197dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_10011551; }  /* 10011536 JGE 0x10011551 */
    s3_instruction(c, 0x10011538u, 1u, 0x57ull, 0x0ull);
    {   /* 10011538 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011539u, 1u, 0x57ull, 0x0ull);
    {   /* 10011539 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001153au, 1u, 0x50ull, 0x0ull);
    {   /* 1001153a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001153bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 1001153b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1001153eu, 5u, 0xffff4c71e8ull, 0x0ull);
    {   /* 1001153e CALL 0x100061b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011543u);
        CALL_FN(100061b4);
    }
    s3_verify_return(c, 0x10011543u);
    s3_instruction(c, 0x10011543u, 5u, 0x10014eb068ull, 0x0ull);
    {   /* 10011543 PUSH 0x10014eb0 */
        uint32_t v_ = 0x10014eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011548u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 10011548 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x1001154bu, 1u, 0x50ull, 0x0ull);
    {   /* 1001154b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001154cu, 5u, 0xffffedafe8ull, 0x0ull);
    {   /* 1001154c CALL 0x10010300 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011551u);
        CALL_FN(10010300);
    }
    s3_verify_return(c, 0x10011551u);
L_10011551: ;
    s3_instruction(c, 0x10011551u, 1u, 0x56ull, 0x0ull);
    {   /* 10011551 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011552u, 3u, 0xc75ffull, 0x0ull);
    {   /* 10011552 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011555u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 10011555 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10011558u, 5u, 0xffffd93de8ull, 0x0ull);
    {   /* 10011558 CALL 0x1000ee9a */
        c->r[4] -= 4; wr32(c->r[4], 0x1001155du);
        CALL_FN(1000ee9a);
    }
    s3_verify_return(c, 0x1001155du);
    s3_instruction(c, 0x1001155du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 1001155d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10011560u, 1u, 0x50ull, 0x0ull);
    {   /* 10011560 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011561u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10011561 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10011564u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 10011564 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x10011568u, 5u, 0xffffd845e8ull, 0x0ull);
    {   /* 10011568 CALL 0x1000edb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001156du);
        CALL_FN(1000edb2);
    }
    s3_verify_return(c, 0x1001156du);
    s3_instruction(c, 0x1001156du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 1001156d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10011570u, 1u, 0x50ull, 0x0ull);
    {   /* 10011570 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011571u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 10011571 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x10011575u, 5u, 0xffff6cefe8ull, 0x0ull);
    {   /* 10011575 CALL 0x10008269 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001157au);
        CALL_FN(10008269);
    }
    s3_verify_return(c, 0x1001157au);
    s3_instruction(c, 0x1001157au, 2u, 0xc73bull, 0x0ull);
    {   /* 1001157a CMP EAX,EDI */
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
    s3_instruction(c, 0x1001157cu, 1u, 0x59ull, 0x0ull);
    {   /* 1001157c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1001157du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_10011585; }  /* 1001157d JGE 0x10011585 */
    s3_instruction(c, 0x1001157fu, 1u, 0x50ull, 0x0ull);
    {   /* 1001157f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011580u, 5u, 0xffffec43e8ull, 0x0ull);
    {   /* 10011580 CALL 0x100101c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011585u);
        CALL_FN(100101c8);
    }
    s3_verify_return(c, 0x10011585u);
L_10011585: ;
    s3_instruction(c, 0x10011585u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 10011585 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10011588u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 10011588 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x1001158cu, 5u, 0x1d6e8ull, 0x0ull);
    {   /* 1001158c CALL 0x10011767 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011591u);
        CALL_FN(10011767);
    }
    s3_verify_return(c, 0x10011591u);
    s3_instruction(c, 0x10011591u, 2u, 0x16ebull, 0x0ull);
    goto L_100115a9;  /* 10011591 JMP 0x100115a9 */
L_10011593: ;
    s3_instruction(c, 0x10011593u, 2u, 0xcf3bull, 0x0ull);
    {   /* 10011593 CMP ECX,EDI */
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
    s3_instruction(c, 0x10011595u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001159b; }  /* 10011595 JE 0x1001159b */
    s3_instruction(c, 0x10011597u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 10011597 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x10011599u, 2u, 0x2ebull, 0x0ull);
    goto L_1001159d;  /* 10011599 JMP 0x1001159d */
L_1001159b: ;
    s3_instruction(c, 0x1001159bu, 2u, 0xc933ull, 0x0ull);
    {   /* 1001159b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_1001159d: ;
    s3_instruction(c, 0x1001159du, 1u, 0x51ull, 0x0ull);
    {   /* 1001159d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001159eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 1001159e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x100115a1u, 1u, 0x50ull, 0x0ull);
    {   /* 100115a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100115a2u, 5u, 0xfffffbafe8ull, 0x0ull);
    {   /* 100115a2 CALL 0x10011156 */
        c->r[4] -= 4; wr32(c->r[4], 0x100115a7u);
        CALL_FN(10011156);
    }
    s3_verify_return(c, 0x100115a7u);
    s3_instruction(c, 0x100115a7u, 1u, 0x59ull, 0x0ull);
    {   /* 100115a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100115a8u, 1u, 0x59ull, 0x0ull);
    {   /* 100115a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_100115a9: ;
    s3_instruction(c, 0x100115a9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 100115a9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x100115acu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 100115ac LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100115afu, 1u, 0x50ull, 0x0ull);
    {   /* 100115af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100115b0u, 5u, 0xffffd8b0e8ull, 0x0ull);
    {   /* 100115b0 CALL 0x1000ee65 */
        c->r[4] -= 4; wr32(c->r[4], 0x100115b5u);
        CALL_FN(1000ee65);
    }
    s3_verify_return(c, 0x100115b5u);
    s3_instruction(c, 0x100115b5u, 2u, 0xc085ull, 0x0ull);
    {   /* 100115b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100115b7u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100115d6; }  /* 100115b7 JE 0x100115d6 */
    s3_instruction(c, 0x100115b9u, 1u, 0x57ull, 0x0ull);
    {   /* 100115b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100115bau, 1u, 0x57ull, 0x0ull);
    {   /* 100115ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100115bbu, 5u, 0x8000400568ull, 0x0ull);
    {   /* 100115bb PUSH 0x80004005 */
        uint32_t v_ = 0x80004005u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100115c0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 100115c0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x100115c3u, 5u, 0xffff4bece8ull, 0x0ull);
    {   /* 100115c3 CALL 0x100061b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x100115c8u);
        CALL_FN(100061b4);
    }
    s3_verify_return(c, 0x100115c8u);
    s3_instruction(c, 0x100115c8u, 5u, 0x10014eb068ull, 0x0ull);
    {   /* 100115c8 PUSH 0x10014eb0 */
        uint32_t v_ = 0x10014eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100115cdu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 100115cd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x100115d0u, 1u, 0x50ull, 0x0ull);
    {   /* 100115d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100115d1u, 5u, 0xffffed2ae8ull, 0x0ull);
    {   /* 100115d1 CALL 0x10010300 */
        c->r[4] -= 4; wr32(c->r[4], 0x100115d6u);
        CALL_FN(10010300);
    }
    s3_verify_return(c, 0x100115d6u);
L_100115d6: ;
    s3_instruction(c, 0x100115d6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100115d6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100115d9u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 100115d9 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x100115dcu, 5u, 0xffffc643e8ull, 0x0ull);
    {   /* 100115dc CALL 0x1000dc24 */
        c->r[4] -= 4; wr32(c->r[4], 0x100115e1u);
        CALL_FN(1000dc24);
    }
    s3_verify_return(c, 0x100115e1u);
    s3_instruction(c, 0x100115e1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 100115e1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x100115e4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 100115e4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100115e7u, 1u, 0x50ull, 0x0ull);
    {   /* 100115e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100115e8u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 100115e8 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x100115ecu, 5u, 0xffff3596e8ull, 0x0ull);
    {   /* 100115ec CALL 0x10004b87 */
        c->r[4] -= 4; wr32(c->r[4], 0x100115f1u);
        CALL_FN(10004b87);
    }
    s3_verify_return(c, 0x100115f1u);
    s3_instruction(c, 0x100115f1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 100115f1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x100115f4u, 1u, 0x50ull, 0x0ull);
    {   /* 100115f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100115f5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 100115f5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x100115f8u, 3u, 0x8488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x8u);  /* 100115f8 LEA ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x100115fbu, 5u, 0xffffd848e8ull, 0x0ull);
    {   /* 100115fb CALL 0x1000ee48 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011600u);
        CALL_FN(1000ee48);
    }
    s3_verify_return(c, 0x10011600u);
    s3_instruction(c, 0x10011600u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10011600 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10011603u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 10011603 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10011606u, 1u, 0x50ull, 0x0ull);
    {   /* 10011606 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011607u, 5u, 0xffffb8fde8ull, 0x0ull);
    {   /* 10011607 CALL 0x1000cf09 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001160cu);
        CALL_FN(1000cf09);
    }
    s3_verify_return(c, 0x1001160cu);
    s3_instruction(c, 0x1001160cu, 3u, 0xe87d39ull, 0x0ull);
    {   /* 1001160c CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x1001160fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 1001160f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x10011613u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011621; }  /* 10011613 JE 0x10011621 */
    s3_instruction(c, 0x10011615u, 1u, 0x57ull, 0x0ull);
    {   /* 10011615 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011616u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10011616 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10011619u, 5u, 0xffff2fd5e8ull, 0x0ull);
    {   /* 10011619 CALL 0x100045f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001161eu);
        CALL_FN(100045f3);
    }
    s3_verify_return(c, 0x1001161eu);
    s3_instruction(c, 0x1001161eu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 1001161e MOV dword ptr [EBP + -0x18],EDI */
L_10011621: ;
    s3_instruction(c, 0x10011621u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10011621 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10011624u, 2u, 0xcf3bull, 0x0ull);
    {   /* 10011624 CMP ECX,EDI */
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
    s3_instruction(c, 0x10011626u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011630; }  /* 10011626 JE 0x10011630 */
    s3_instruction(c, 0x10011628u, 5u, 0xffff1458e8ull, 0x0ull);
    {   /* 10011628 CALL 0x10002a85 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001162du);
        CALL_FN(10002a85);
    }
    s3_verify_return(c, 0x1001162du);
    s3_instruction(c, 0x1001162du, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 1001162d MOV dword ptr [EBP + 0x8],EDI */
L_10011630: ;
    s3_instruction(c, 0x10011630u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011630 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011633u, 2u, 0xcf3bull, 0x0ull);
    {   /* 10011633 CMP ECX,EDI */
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
    s3_instruction(c, 0x10011635u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001163f; }  /* 10011635 JE 0x1001163f */
    s3_instruction(c, 0x10011637u, 5u, 0xffff1449e8ull, 0x0ull);
    {   /* 10011637 CALL 0x10002a85 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001163cu);
        CALL_FN(10002a85);
    }
    s3_verify_return(c, 0x1001163cu);
    s3_instruction(c, 0x1001163cu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 1001163c MOV dword ptr [EBP + -0x10],EDI */
L_1001163f: ;
    s3_instruction(c, 0x1001163fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 1001163f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011643u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 10011643 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10011646u, 1u, 0x50ull, 0x0ull);
    {   /* 10011646 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011647u, 5u, 0xffff6c1de8ull, 0x0ull);
    {   /* 10011647 CALL 0x10008269 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001164cu);
        CALL_FN(10008269);
    }
    s3_verify_return(c, 0x1001164cu);
    s3_instruction(c, 0x1001164cu, 2u, 0xc73bull, 0x0ull);
    {   /* 1001164c CMP EAX,EDI */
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
    s3_instruction(c, 0x1001164eu, 1u, 0x59ull, 0x0ull);
    {   /* 1001164e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1001164fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_10011657; }  /* 1001164f JGE 0x10011657 */
    s3_instruction(c, 0x10011651u, 1u, 0x50ull, 0x0ull);
    {   /* 10011651 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011652u, 5u, 0xffffeb71e8ull, 0x0ull);
    {   /* 10011652 CALL 0x100101c8 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011657u);
        CALL_FN(100101c8);
    }
    s3_verify_return(c, 0x10011657u);
L_10011657: ;
    s3_instruction(c, 0x10011657u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10011657 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1001165au, 1u, 0x5full, 0x0ull);
    {   /* 1001165a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x1001165bu, 1u, 0x5eull, 0x0ull);
    {   /* 1001165b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1001165cu, 1u, 0x5bull, 0x0ull);
    {   /* 1001165c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1001165du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1001165d MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10011664u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10011664 LEAVE */
    s3_instruction(c, 0x10011665u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011665 RET */
}
void fn_10011666(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011666u, 5u, 0x10012d00b8ull, 0x0ull);
    c->r[0] = 0x10012d00u;  /* 10011666 MOV EAX,0x10012d00 */
    s3_instruction(c, 0x1001166bu, 5u, 0xffffec10e8ull, 0x0ull);
    {   /* 1001166b CALL 0x10010280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011670u);
        CALL_FN(10010280);
    }
    s3_verify_return(c, 0x10011670u);
    s3_instruction(c, 0x10011670u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 10011670 SUB ESP,0x20 */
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
    s3_instruction(c, 0x10011673u, 1u, 0x53ull, 0x0ull);
    {   /* 10011673 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011674u, 1u, 0x56ull, 0x0ull);
    {   /* 10011674 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011675u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10011675 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10011678u, 1u, 0x57ull, 0x0ull);
    {   /* 10011678 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011679u, 3u, 0x1c7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x1cu);  /* 10011679 LEA EDI,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x1001167cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 1001167c MOV ECX,EDI */
    s3_instruction(c, 0x1001167eu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 1001167e MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x10011681u, 5u, 0xffff1076e8ull, 0x0ull);
    {   /* 10011681 CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x10011686u);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x10011686u);
    s3_instruction(c, 0x10011686u, 2u, 0xdb33ull, 0x0ull);
    {   /* 10011686 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011688u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 10011688 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x1001168bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 1001168b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x1001168eu, 5u, 0xffff617de8ull, 0x0ull);
    {   /* 1001168e CALL 0x10007810 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011693u);
        CALL_FN(10007810);
    }
    s3_verify_return(c, 0x10011693u);
    s3_instruction(c, 0x10011693u, 3u, 0x3c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x3cu);  /* 10011693 LEA ECX,dword ptr [ESI + 0x3c] */
    s3_instruction(c, 0x10011696u, 5u, 0xffff29fde8ull, 0x0ull);
    {   /* 10011696 CALL 0x10004098 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001169bu);
        CALL_FN(10004098);
    }
    s3_verify_return(c, 0x1001169bu);
    s3_instruction(c, 0x1001169bu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 1001169b MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x1001169eu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 1001169e MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x100116a1u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 100116a1 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x100116a4u, 5u, 0x1001483cbbull, 0x0ull);
    c->r[3] = 0x1001483cu;  /* 100116a4 MOV EBX,0x1001483c */
    s3_instruction(c, 0x100116a9u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 100116a9 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x100116acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 100116ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x100116afu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 100116af MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x100116b3u, 5u, 0xbce8ull, 0x0ull);
    {   /* 100116b3 CALL 0x10011774 */
        c->r[4] -= 4; wr32(c->r[4], 0x100116b8u);
        CALL_FN(10011774);
    }
    s3_verify_return(c, 0x100116b8u);
    s3_instruction(c, 0x100116b8u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 100116b8 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x100116bau, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 100116ba MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x100116bdu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 100116bd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x100116c0u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 100116c0 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x100116c3u, 1u, 0x50ull, 0x0ull);
    {   /* 100116c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100116c4u, 5u, 0xfffff886e8ull, 0x0ull);
    {   /* 100116c4 CALL 0x10010f4f */
        c->r[4] -= 4; wr32(c->r[4], 0x100116c9u);
        CALL_FN(10010f4f);
    }
    s3_verify_return(c, 0x100116c9u);
    s3_instruction(c, 0x100116c9u, 1u, 0x59ull, 0x0ull);
    {   /* 100116c9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_100116ca: ;
    s3_instruction(c, 0x100116cau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 100116ca MOV ESI,EAX */
    s3_instruction(c, 0x100116ccu, 2u, 0xf685ull, 0x0ull);
    {   /* 100116cc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100116ceu, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_1001170c; }  /* 100116ce JE 0x1001170c */
    s3_instruction(c, 0x100116d0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 100116d0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100116d3u, 1u, 0x50ull, 0x0ull);
    {   /* 100116d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100116d4u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 100116d4 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x100116d7u, 1u, 0x50ull, 0x0ull);
    {   /* 100116d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100116d8u, 1u, 0x56ull, 0x0ull);
    {   /* 100116d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100116d9u, 5u, 0xfffff8fde8ull, 0x0ull);
    {   /* 100116d9 CALL 0x10010fdb */
        c->r[4] -= 4; wr32(c->r[4], 0x100116deu);
        CALL_FN(10010fdb);
    }
    s3_verify_return(c, 0x100116deu);
    s3_instruction(c, 0x100116deu, 3u, 0xcc483ull, 0x0ull);
    {   /* 100116de ADD ESP,0xc */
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
    s3_instruction(c, 0x100116e1u, 2u, 0xf685ull, 0x0ull);
    {   /* 100116e1 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100116e3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_100116ef; }  /* 100116e3 JE 0x100116ef */
    s3_instruction(c, 0x100116e5u, 3u, 0xfc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffffcu);  /* 100116e5 LEA EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x100116e8u, 1u, 0x50ull, 0x0ull);
    {   /* 100116e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100116e9u, 6u, 0x100212b015ffull, 0x0ull);
    {   /* 100116e9 CALL dword ptr [0x100212b0] */
        uint32_t t_ = rd32(0x100212b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x100116efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x100116efu);
L_100116ef: ;
    s3_instruction(c, 0x100116efu, 3u, 0xf075ffull, 0x0ull);
    {   /* 100116ef PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100116f2u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 100116f2 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x100116f5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 100116f5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100116f8u, 1u, 0x50ull, 0x0ull);
    {   /* 100116f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100116f9u, 5u, 0xfffffc8ae8ull, 0x0ull);
    {   /* 100116f9 CALL 0x10011388 */
        c->r[4] -= 4; wr32(c->r[4], 0x100116feu);
        CALL_FN(10011388);
    }
    s3_verify_return(c, 0x100116feu);
    s3_instruction(c, 0x100116feu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 100116fe LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10011701u, 1u, 0x50ull, 0x0ull);
    {   /* 10011701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011702u, 5u, 0xfffff848e8ull, 0x0ull);
    {   /* 10011702 CALL 0x10010f4f */
        c->r[4] -= 4; wr32(c->r[4], 0x10011707u);
        CALL_FN(10010f4f);
    }
    s3_verify_return(c, 0x10011707u);
    s3_instruction(c, 0x10011707u, 3u, 0x10c483ull, 0x0ull);
    {   /* 10011707 ADD ESP,0x10 */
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
    s3_instruction(c, 0x1001170au, 2u, 0xbeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_100116ca;  /* 1001170a JMP 0x100116ca */
L_1001170c: ;
    s3_instruction(c, 0x1001170cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 1001170c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011710u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10011710 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10011713u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 10011713 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x10011716u, 5u, 0x1aee8ull, 0x0ull);
    {   /* 10011716 CALL 0x100118c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001171bu);
        CALL_FN(100118c9);
    }
    s3_verify_return(c, 0x1001171bu);
    s3_instruction(c, 0x1001171bu, 3u, 0x44fffull, 0x0ull);
    {   /* 1001171b DEC dword ptr [EDI + 0x4] */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x1001171eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10011723; }  /* 1001171e JNE 0x10011723 */
    s3_instruction(c, 0x10011720u, 3u, 0x2783ull, 0x0ull);
    {   /* 10011720 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011723: ;
    s3_instruction(c, 0x10011723u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10011723 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10011726u, 1u, 0x5full, 0x0ull);
    {   /* 10011726 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10011727u, 1u, 0x5eull, 0x0ull);
    {   /* 10011727 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011728u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011728 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001172au, 1u, 0x5bull, 0x0ull);
    {   /* 1001172a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x1001172bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1001172b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10011732u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10011732 LEAVE */
    s3_instruction(c, 0x10011733u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10011733 RET 0x8 */
}
void fn_10011736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011736u, 6u, 0x1001483c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x1001483cu));  /* 10011736 MOV dword ptr [ECX],0x1001483c */
    s3_instruction(c, 0x1001173cu, 5u, 0x188e9ull, 0x0ull);
    TAIL_FN(100118c9); return;  /* 1001173c JMP 0x100118c9 */
}
void fn_10011741(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011741u, 1u, 0x56ull, 0x0ull);
    {   /* 10011741 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011742u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10011742 MOV ESI,ECX */
    s3_instruction(c, 0x10011744u, 6u, 0x1001483c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1001483cu));  /* 10011744 MOV dword ptr [ESI],0x1001483c */
    s3_instruction(c, 0x1001174au, 5u, 0x17ae8ull, 0x0ull);
    {   /* 1001174a CALL 0x100118c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001174fu);
        CALL_FN(100118c9);
    }
    s3_verify_return(c, 0x1001174fu);
    s3_instruction(c, 0x1001174fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 1001174f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011754u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011761; }  /* 10011754 JE 0x10011761 */
    s3_instruction(c, 0x10011756u, 1u, 0x56ull, 0x0ull);
    {   /* 10011756 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011757u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011757 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x1001175cu, 5u, 0xffff1022e8ull, 0x0ull);
    {   /* 1001175c CALL 0x10002783 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011761u);
        CALL_FN(10002783);
    }
    s3_verify_return(c, 0x10011761u);
L_10011761: ;
    s3_instruction(c, 0x10011761u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10011761 MOV EAX,ESI */
    s3_instruction(c, 0x10011763u, 1u, 0x5eull, 0x0ull);
    {   /* 10011763 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011764u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10011764 RET 0x4 */
}
void fn_10011767(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011767u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 10011767 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x10011769u, 2u, 0xc085ull, 0x0ull);
    {   /* 10011769 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001176bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011773; }  /* 1001176b JE 0x10011773 */
    s3_instruction(c, 0x1001176du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 1001176d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1001176fu, 1u, 0x50ull, 0x0ull);
    {   /* 1001176f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011770u, 3u, 0x851ffull, 0x0ull);
    {   /* 10011770 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x10011773u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10011773u);
L_10011773: ;
    s3_instruction(c, 0x10011773u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011773 RET */
}
void fn_10011774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011774u, 1u, 0x56ull, 0x0ull);
    {   /* 10011774 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011775u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10011775 MOV ESI,ECX */
    s3_instruction(c, 0x10011777u, 3u, 0xc76ffull, 0x0ull);
    {   /* 10011777 PUSH dword ptr [ESI + 0xc] */
        uint32_t v_ = rd32((c->r[6] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001177au, 2u, 0x6aull, 0x0ull);
    {   /* 1001177a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001177cu, 5u, 0x405e8ull, 0x0ull);
    {   /* 1001177c CALL 0x10011b86 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011781u);
        CALL_FN(10011b86);
    }
    s3_verify_return(c, 0x10011781u);
    s3_instruction(c, 0x10011781u, 4u, 0x107e83ull, 0x0ull);
    {   /* 10011781 CMP dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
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
    s3_instruction(c, 0x10011785u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001178f; }  /* 10011785 JNE 0x1001178f */
    s3_instruction(c, 0x10011787u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 10011787 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x1001178au, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 1001178a MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x1001178du, 1u, 0x5eull, 0x0ull);
    {   /* 1001178d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x1001178eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1001178e RET */
L_1001178f: ;
    s3_instruction(c, 0x1001178fu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 1001178f MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x10011792u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 10011792 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x10011795u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10011795 NEG EAX */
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
    s3_instruction(c, 0x10011797u, 2u, 0xc01bull, 0x0ull);
    {   /* 10011797 SBB EAX,EAX */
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
    s3_instruction(c, 0x10011799u, 2u, 0xc223ull, 0x0ull);
    {   /* 10011799 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001179bu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 1001179b MOV EDX,ECX */
    s3_instruction(c, 0x1001179du, 3u, 0xf0c183ull, 0x0ull);
    {   /* 1001179d ADD ECX,-0x10 */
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
    s3_instruction(c, 0x100117a0u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 100117a0 NEG EDX */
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
    s3_instruction(c, 0x100117a2u, 2u, 0xd21bull, 0x0ull);
    {   /* 100117a2 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117a4u, 2u, 0xd123ull, 0x0ull);
    {   /* 100117a4 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117a6u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 100117a6 MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x100117a9u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 100117a9 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x100117acu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 100117ac NEG EAX */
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
    s3_instruction(c, 0x100117aeu, 2u, 0xc01bull, 0x0ull);
    {   /* 100117ae SBB EAX,EAX */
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
    s3_instruction(c, 0x100117b0u, 2u, 0xc123ull, 0x0ull);
    {   /* 100117b0 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117b2u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 100117b2 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x100117b5u, 1u, 0x5eull, 0x0ull);
    {   /* 100117b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x100117b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100117b6 RET */
}
void fn_100117b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100117b7u, 1u, 0x56ull, 0x0ull);
    {   /* 100117b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100117b8u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 100117b8 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x100117bcu, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 100117bc LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x100117bfu, 2u, 0xdef7ull, 0x0ull);
    {   /* 100117bf NEG ESI */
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
    s3_instruction(c, 0x100117c1u, 2u, 0xf61bull, 0x0ull);
    {   /* 100117c1 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117c3u, 2u, 0xf023ull, 0x0ull);
    {   /* 100117c3 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117c5u, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 100117c5 MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x100117c8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 100117c8 MOV EAX,EDX */
    s3_instruction(c, 0x100117cau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 100117ca NEG EAX */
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
    s3_instruction(c, 0x100117ccu, 1u, 0x57ull, 0x0ull);
    {   /* 100117cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100117cdu, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 100117cd LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x100117d0u, 2u, 0xc01bull, 0x0ull);
    {   /* 100117d0 SBB EAX,EAX */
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
    s3_instruction(c, 0x100117d2u, 2u, 0xc785ull, 0x0ull);
    {   /* 100117d2 TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117d4u, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10011821; }  /* 100117d4 JNE 0x10011821 */
    s3_instruction(c, 0x100117d6u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 100117d6 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x100117d9u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 100117d9 MOV EDX,EAX */
    s3_instruction(c, 0x100117dbu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 100117db NEG EDX */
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
    s3_instruction(c, 0x100117ddu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 100117dd LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x100117e0u, 2u, 0xd21bull, 0x0ull);
    {   /* 100117e0 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117e2u, 2u, 0xd785ull, 0x0ull);
    {   /* 100117e2 TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117e4u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_100117f3; }  /* 100117e4 JNE 0x100117f3 */
    s3_instruction(c, 0x100117e6u, 4u, 0x106183ull, 0x0ull);
    {   /* 100117e6 AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117eau, 4u, 0xc6183ull, 0x0ull);
    {   /* 100117ea AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117eeu, 5u, 0xc7e9ull, 0x0ull);
    goto L_100118ba;  /* 100117ee JMP 0x100118ba */
L_100117f3: ;
    s3_instruction(c, 0x100117f3u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 100117f3 MOV EDX,EAX */
    s3_instruction(c, 0x100117f5u, 3u, 0x10c083ull, 0x0ull);
    {   /* 100117f5 ADD EAX,0x10 */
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
    s3_instruction(c, 0x100117f8u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 100117f8 NEG EDX */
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
    s3_instruction(c, 0x100117fau, 2u, 0xd21bull, 0x0ull);
    {   /* 100117fa SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117fcu, 2u, 0xd023ull, 0x0ull);
    {   /* 100117fc AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100117feu, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 100117fe MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x10011801u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 10011801 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x10011804u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 10011804 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x10011807u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10011807 NEG EAX */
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
    s3_instruction(c, 0x10011809u, 2u, 0xc01bull, 0x0ull);
    {   /* 10011809 SBB EAX,EAX */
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
    s3_instruction(c, 0x1001180bu, 2u, 0xc223ull, 0x0ull);
    {   /* 1001180b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001180du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 1001180d MOV EDX,EAX */
    s3_instruction(c, 0x1001180fu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 1001180f ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x10011812u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 10011812 NEG EDX */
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
    s3_instruction(c, 0x10011814u, 2u, 0xd21bull, 0x0ull);
    {   /* 10011814 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011816u, 2u, 0xd023ull, 0x0ull);
    {   /* 10011816 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011818u, 4u, 0x86283ull, 0x0ull);
    {   /* 10011818 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001181cu, 5u, 0x99e9ull, 0x0ull);
    goto L_100118ba;  /* 1001181c JMP 0x100118ba */
L_10011821: ;
    s3_instruction(c, 0x10011821u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 10011821 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x10011824u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 10011824 MOV EDI,EAX */
    s3_instruction(c, 0x10011826u, 2u, 0xdff7ull, 0x0ull);
    {   /* 10011826 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x10011828u, 1u, 0x53ull, 0x0ull);
    {   /* 10011828 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011829u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 10011829 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x1001182cu, 2u, 0xff1bull, 0x0ull);
    {   /* 1001182c SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001182eu, 2u, 0xfb85ull, 0x0ull);
    {   /* 1001182e TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011830u, 1u, 0x5bull, 0x0ull);
    {   /* 10011830 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10011831u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_1001185e; }  /* 10011831 JNE 0x1001185e */
    s3_instruction(c, 0x10011833u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 10011833 MOV EAX,EDX */
    s3_instruction(c, 0x10011835u, 3u, 0x10c283ull, 0x0ull);
    {   /* 10011835 ADD EDX,0x10 */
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
    s3_instruction(c, 0x10011838u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10011838 NEG EAX */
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
    s3_instruction(c, 0x1001183au, 2u, 0xc01bull, 0x0ull);
    {   /* 1001183a SBB EAX,EAX */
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
    s3_instruction(c, 0x1001183cu, 2u, 0xc223ull, 0x0ull);
    {   /* 1001183c AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001183eu, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 1001183e MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x10011841u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 10011841 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x10011844u, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 10011844 LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x10011847u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10011847 NEG EAX */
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
    s3_instruction(c, 0x10011849u, 2u, 0xc01bull, 0x0ull);
    {   /* 10011849 SBB EAX,EAX */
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
    s3_instruction(c, 0x1001184bu, 2u, 0xc223ull, 0x0ull);
    {   /* 1001184b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001184du, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 1001184d MOV EDX,EAX */
    s3_instruction(c, 0x1001184fu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 1001184f ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x10011852u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 10011852 NEG EDX */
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
    s3_instruction(c, 0x10011854u, 2u, 0xd21bull, 0x0ull);
    {   /* 10011854 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011856u, 2u, 0xd023ull, 0x0ull);
    {   /* 10011856 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011858u, 4u, 0x46283ull, 0x0ull);
    {   /* 10011858 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001185cu, 2u, 0x5cebull, 0x0ull);
    goto L_100118ba;  /* 1001185c JMP 0x100118ba */
L_1001185e: ;
    s3_instruction(c, 0x1001185eu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 1001185e LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x10011861u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10011861 NEG EAX */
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
    s3_instruction(c, 0x10011863u, 2u, 0xc01bull, 0x0ull);
    {   /* 10011863 SBB EAX,EAX */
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
    s3_instruction(c, 0x10011865u, 2u, 0xc723ull, 0x0ull);
    {   /* 10011865 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011867u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 10011867 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1001186au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 1001186a NEG EDX */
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
    s3_instruction(c, 0x1001186cu, 2u, 0xd21bull, 0x0ull);
    {   /* 1001186c SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001186eu, 2u, 0xd723ull, 0x0ull);
    {   /* 1001186e AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011870u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 10011870 MOV EDI,EAX */
    s3_instruction(c, 0x10011872u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 10011872 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x10011875u, 2u, 0xdff7ull, 0x0ull);
    {   /* 10011875 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x10011877u, 2u, 0xff1bull, 0x0ull);
    {   /* 10011877 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011879u, 2u, 0xf823ull, 0x0ull);
    {   /* 10011879 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001187bu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 1001187b MOV EAX,EDX */
    s3_instruction(c, 0x1001187du, 3u, 0xf0c283ull, 0x0ull);
    {   /* 1001187d ADD EDX,-0x10 */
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
    s3_instruction(c, 0x10011880u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10011880 NEG EAX */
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
    s3_instruction(c, 0x10011882u, 2u, 0xc01bull, 0x0ull);
    {   /* 10011882 SBB EAX,EAX */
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
    s3_instruction(c, 0x10011884u, 2u, 0xc223ull, 0x0ull);
    {   /* 10011884 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011886u, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 10011886 MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x10011889u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 10011889 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x1001188cu, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 1001188c MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x1001188fu, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 1001188f LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x10011892u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10011892 NEG EAX */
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
    s3_instruction(c, 0x10011894u, 2u, 0xc01bull, 0x0ull);
    {   /* 10011894 SBB EAX,EAX */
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
    s3_instruction(c, 0x10011896u, 2u, 0xc723ull, 0x0ull);
    {   /* 10011896 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011898u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 10011898 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x1001189bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 1001189b NEG EDX */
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
    s3_instruction(c, 0x1001189du, 2u, 0xd21bull, 0x0ull);
    {   /* 1001189d SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001189fu, 2u, 0xd723ull, 0x0ull);
    {   /* 1001189f AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100118a1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 100118a1 MOV EDI,EAX */
    s3_instruction(c, 0x100118a3u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 100118a3 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x100118a6u, 2u, 0xdff7ull, 0x0ull);
    {   /* 100118a6 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x100118a8u, 2u, 0xff1bull, 0x0ull);
    {   /* 100118a8 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100118aau, 2u, 0xf823ull, 0x0ull);
    {   /* 100118aa AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100118acu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 100118ac MOV EAX,EDX */
    s3_instruction(c, 0x100118aeu, 3u, 0xf0c283ull, 0x0ull);
    {   /* 100118ae ADD EDX,-0x10 */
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
    s3_instruction(c, 0x100118b1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 100118b1 NEG EAX */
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
    s3_instruction(c, 0x100118b3u, 2u, 0xc01bull, 0x0ull);
    {   /* 100118b3 SBB EAX,EAX */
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
    s3_instruction(c, 0x100118b5u, 2u, 0xc223ull, 0x0ull);
    {   /* 100118b5 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100118b7u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 100118b7 MOV dword ptr [EAX + 0x8],EDI */
L_100118ba: ;
    s3_instruction(c, 0x100118bau, 3u, 0x849ffull, 0x0ull);
    {   /* 100118ba DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x100118bdu, 1u, 0x56ull, 0x0ull);
    {   /* 100118bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100118beu, 5u, 0xffff2605e8ull, 0x0ull);
    {   /* 100118be CALL 0x10003ec8 */
        c->r[4] -= 4; wr32(c->r[4], 0x100118c3u);
        CALL_FN(10003ec8);
    }
    s3_verify_return(c, 0x100118c3u);
    s3_instruction(c, 0x100118c3u, 1u, 0x59ull, 0x0ull);
    {   /* 100118c3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100118c4u, 1u, 0x5full, 0x0ull);
    {   /* 100118c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x100118c5u, 1u, 0x5eull, 0x0ull);
    {   /* 100118c5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x100118c6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 100118c6 RET 0x4 */
}
void fn_100118c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100118c9u, 1u, 0x56ull, 0x0ull);
    {   /* 100118c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100118cau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 100118ca MOV ESI,ECX */
    s3_instruction(c, 0x100118ccu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 100118cc MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x100118cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 100118cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100118d1u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_100118f5; }  /* 100118d1 JE 0x100118f5 */
    s3_instruction(c, 0x100118d3u, 1u, 0x57ull, 0x0ull);
    {   /* 100118d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_100118d4: ;
    s3_instruction(c, 0x100118d4u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 100118d4 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x100118d7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 100118d7 NEG EAX */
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
    s3_instruction(c, 0x100118d9u, 2u, 0xc01bull, 0x0ull);
    {   /* 100118d9 SBB EAX,EAX */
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
    s3_instruction(c, 0x100118dbu, 2u, 0xc123ull, 0x0ull);
    {   /* 100118db AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100118ddu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 100118dd MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x100118e0u, 1u, 0x50ull, 0x0ull);
    {   /* 100118e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100118e1u, 5u, 0xffff25e2e8ull, 0x0ull);
    {   /* 100118e1 CALL 0x10003ec8 */
        c->r[4] -= 4; wr32(c->r[4], 0x100118e6u);
        CALL_FN(10003ec8);
    }
    s3_verify_return(c, 0x100118e6u);
    s3_instruction(c, 0x100118e6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 100118e6 MOV EAX,EDI */
    s3_instruction(c, 0x100118e8u, 3u, 0x10c783ull, 0x0ull);
    {   /* 100118e8 ADD EDI,0x10 */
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
    s3_instruction(c, 0x100118ebu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 100118eb NEG EAX */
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
    s3_instruction(c, 0x100118edu, 2u, 0xc01bull, 0x0ull);
    {   /* 100118ed SBB EAX,EAX */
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
    s3_instruction(c, 0x100118efu, 2u, 0xc723ull, 0x0ull);
    {   /* 100118ef AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100118f1u, 1u, 0x59ull, 0x0ull);
    {   /* 100118f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100118f2u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_100118d4; }  /* 100118f2 JNE 0x100118d4 */
    s3_instruction(c, 0x100118f4u, 1u, 0x5full, 0x0ull);
    {   /* 100118f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_100118f5: ;
    s3_instruction(c, 0x100118f5u, 4u, 0x106683ull, 0x0ull);
    {   /* 100118f5 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100118f9u, 4u, 0xc6683ull, 0x0ull);
    {   /* 100118f9 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100118fdu, 4u, 0x86683ull, 0x0ull);
    {   /* 100118fd AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011901u, 1u, 0x5eull, 0x0ull);
    {   /* 10011901 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011902u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011902 RET */
}
void fn_10011903(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011903u, 1u, 0x55ull, 0x0ull);
    {   /* 10011903 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011904u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10011904 MOV EBP,ESP */
    s3_instruction(c, 0x10011906u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 10011906 SUB ESP,0x14 */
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
    s3_instruction(c, 0x10011909u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 10011909 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001190du, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 1001190d LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10011910u, 1u, 0x50ull, 0x0ull);
    {   /* 10011910 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011911u, 5u, 0x2afe8ull, 0x0ull);
    {   /* 10011911 CALL 0x10011bc5 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011916u);
        CALL_FN(10011bc5);
    }
    s3_verify_return(c, 0x10011916u);
    s3_instruction(c, 0x10011916u, 2u, 0xc085ull, 0x0ull);
    {   /* 10011916 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011918u, 2u, 0x1b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_10011935; }  /* 10011918 JGE 0x10011935 */
    s3_instruction(c, 0x1001191au, 2u, 0x6aull, 0x0ull);
    {   /* 1001191a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001191cu, 2u, 0x6aull, 0x0ull);
    {   /* 1001191c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001191eu, 1u, 0x50ull, 0x0ull);
    {   /* 1001191e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001191fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1001191f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10011922u, 5u, 0xffff488de8ull, 0x0ull);
    {   /* 10011922 CALL 0x100061b4 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011927u);
        CALL_FN(100061b4);
    }
    s3_verify_return(c, 0x10011927u);
    s3_instruction(c, 0x10011927u, 5u, 0x10014eb068ull, 0x0ull);
    {   /* 10011927 PUSH 0x10014eb0 */
        uint32_t v_ = 0x10014eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001192cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 1001192c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1001192fu, 1u, 0x50ull, 0x0ull);
    {   /* 1001192f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011930u, 5u, 0xffffe9cbe8ull, 0x0ull);
    {   /* 10011930 CALL 0x10010300 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011935u);
        CALL_FN(10010300);
    }
    s3_verify_return(c, 0x10011935u);
L_10011935: ;
    s3_instruction(c, 0x10011935u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10011935 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10011938u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10011938 LEAVE */
    s3_instruction(c, 0x10011939u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011939 RET */
}
void fn_1001193a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001193au, 5u, 0xffff0edae8ull, 0x0ull);
    {   /* 1001193a CALL 0x10002819 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001193fu);
        CALL_FN(10002819);
    }
    s3_verify_return(c, 0x1001193fu);
    s3_instruction(c, 0x1001193fu, 5u, 0x32e8ull, 0x0ull);
    {   /* 1001193f CALL 0x10011976 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011944u);
        CALL_FN(10011976);
    }
    s3_verify_return(c, 0x10011944u);
    s3_instruction(c, 0x10011944u, 5u, 0xffff291ee8ull, 0x0ull);
    {   /* 10011944 CALL 0x10004267 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011949u);
        CALL_FN(10004267);
    }
    s3_verify_return(c, 0x10011949u);
    s3_instruction(c, 0x10011949u, 5u, 0x34e8ull, 0x0ull);
    {   /* 10011949 CALL 0x10011982 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001194eu);
        CALL_FN(10011982);
    }
    s3_verify_return(c, 0x1001194eu);
    s3_instruction(c, 0x1001194eu, 5u, 0x3be8ull, 0x0ull);
    {   /* 1001194e CALL 0x1001198e */
        c->r[4] -= 4; wr32(c->r[4], 0x10011953u);
        CALL_FN(1001198e);
    }
    s3_verify_return(c, 0x10011953u);
    s3_instruction(c, 0x10011953u, 5u, 0x75e8ull, 0x0ull);
    {   /* 10011953 CALL 0x100119cd */
        c->r[4] -= 4; wr32(c->r[4], 0x10011958u);
        CALL_FN(100119cd);
    }
    s3_verify_return(c, 0x10011958u);
    s3_instruction(c, 0x10011958u, 5u, 0xafe8ull, 0x0ull);
    {   /* 10011958 CALL 0x10011a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x1001195du);
        CALL_FN(10011a0c);
    }
    s3_verify_return(c, 0x1001195du);
    s3_instruction(c, 0x1001195du, 5u, 0xe9e8ull, 0x0ull);
    {   /* 1001195d CALL 0x10011a4b */
        c->r[4] -= 4; wr32(c->r[4], 0x10011962u);
        CALL_FN(10011a4b);
    }
    s3_verify_return(c, 0x10011962u);
    s3_instruction(c, 0x10011962u, 5u, 0x123e8ull, 0x0ull);
    {   /* 10011962 CALL 0x10011a8a */
        c->r[4] -= 4; wr32(c->r[4], 0x10011967u);
        CALL_FN(10011a8a);
    }
    s3_verify_return(c, 0x10011967u);
    s3_instruction(c, 0x10011967u, 5u, 0x15de8ull, 0x0ull);
    {   /* 10011967 CALL 0x10011ac9 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001196cu);
        CALL_FN(10011ac9);
    }
    s3_verify_return(c, 0x1001196cu);
    s3_instruction(c, 0x1001196cu, 5u, 0x197e8ull, 0x0ull);
    {   /* 1001196c CALL 0x10011b08 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011971u);
        CALL_FN(10011b08);
    }
    s3_verify_return(c, 0x10011971u);
    s3_instruction(c, 0x10011971u, 5u, 0x1d1e9ull, 0x0ull);
    TAIL_FN(10011b47); return;  /* 10011971 JMP 0x10011b47 */
}
void fn_10011976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011976u, 5u, 0x100028eb68ull, 0x0ull);
    {   /* 10011976 PUSH 0x100028eb */
        uint32_t v_ = 0x100028ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001197bu, 5u, 0xffffe967e8ull, 0x0ull);
    {   /* 1001197b CALL 0x100102e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011980u);
        CALL_FN(100102e7);
    }
    s3_verify_return(c, 0x10011980u);
    s3_instruction(c, 0x10011980u, 1u, 0x59ull, 0x0ull);
    {   /* 10011980 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011981u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011981 RET */
}
void fn_10011982(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011982u, 5u, 0x100045ac68ull, 0x0ull);
    {   /* 10011982 PUSH 0x100045ac */
        uint32_t v_ = 0x100045acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011987u, 5u, 0xffffe95be8ull, 0x0ull);
    {   /* 10011987 CALL 0x100102e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001198cu);
        CALL_FN(100102e7);
    }
    s3_verify_return(c, 0x1001198cu);
    s3_instruction(c, 0x1001198cu, 1u, 0x59ull, 0x0ull);
    {   /* 1001198c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1001198du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1001198d RET */
}
void fn_1001198e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001198eu, 2u, 0x186aull, 0x0ull);
    {   /* 1001198e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011990u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011990 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011995u, 5u, 0xffff0c61e8ull, 0x0ull);
    {   /* 10011995 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x1001199au);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x1001199au);
    s3_instruction(c, 0x1001199au, 2u, 0xc933ull, 0x0ull);
    {   /* 1001199a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001199cu, 2u, 0xc13bull, 0x0ull);
    {   /* 1001199c CMP EAX,ECX */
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
    s3_instruction(c, 0x1001199eu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_100119c5; }  /* 1001199e JE 0x100119c5 */
    s3_instruction(c, 0x100119a0u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 100119a0 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x100119a6u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 100119a6 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x100119acu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 100119ac MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x100119afu, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 100119af MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x100119b4u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 100119b4 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x100119b7u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 100119b7 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x100119bau, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 100119ba MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x100119bdu, 6u, 0x100130c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c0u));  /* 100119bd MOV dword ptr [EAX],0x100130c0 */
    s3_instruction(c, 0x100119c3u, 2u, 0x2ebull, 0x0ull);
    goto L_100119c7;  /* 100119c3 JMP 0x100119c7 */
L_100119c5: ;
    s3_instruction(c, 0x100119c5u, 2u, 0xc033ull, 0x0ull);
    {   /* 100119c5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_100119c7: ;
    s3_instruction(c, 0x100119c7u, 5u, 0x100214e8a3ull, 0x0ull);
    wr32(0x100214e8u, (uint32_t)(c->r[0]));  /* 100119c7 MOV dword ptr [0x100214e8],EAX */
    s3_instruction(c, 0x100119ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100119cc RET */
}
void fn_100119cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100119cdu, 2u, 0x186aull, 0x0ull);
    {   /* 100119cd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100119cfu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 100119cf MOV ECX,0x100213d8 */
    s3_instruction(c, 0x100119d4u, 5u, 0xffff0c22e8ull, 0x0ull);
    {   /* 100119d4 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x100119d9u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x100119d9u);
    s3_instruction(c, 0x100119d9u, 2u, 0xc933ull, 0x0ull);
    {   /* 100119d9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100119dbu, 2u, 0xc13bull, 0x0ull);
    {   /* 100119db CMP EAX,ECX */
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
    s3_instruction(c, 0x100119ddu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011a04; }  /* 100119dd JE 0x10011a04 */
    s3_instruction(c, 0x100119dfu, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 100119df MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x100119e5u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 100119e5 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x100119ebu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 100119eb MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x100119eeu, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 100119ee MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x100119f3u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 100119f3 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x100119f6u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 100119f6 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x100119f9u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 100119f9 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x100119fcu, 6u, 0x1001349400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10013494u));  /* 100119fc MOV dword ptr [EAX],0x10013494 */
    s3_instruction(c, 0x10011a02u, 2u, 0x2ebull, 0x0ull);
    goto L_10011a06;  /* 10011a02 JMP 0x10011a06 */
L_10011a04: ;
    s3_instruction(c, 0x10011a04u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011a04 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011a06: ;
    s3_instruction(c, 0x10011a06u, 5u, 0x100214b8a3ull, 0x0ull);
    wr32(0x100214b8u, (uint32_t)(c->r[0]));  /* 10011a06 MOV dword ptr [0x100214b8],EAX */
    s3_instruction(c, 0x10011a0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011a0b RET */
}
void fn_10011a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011a0cu, 2u, 0x186aull, 0x0ull);
    {   /* 10011a0c PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011a0eu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011a0e MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011a13u, 5u, 0xffff0be3e8ull, 0x0ull);
    {   /* 10011a13 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011a18u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011a18u);
    s3_instruction(c, 0x10011a18u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011a18 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011a1au, 2u, 0xc13bull, 0x0ull);
    {   /* 10011a1a CMP EAX,ECX */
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
    s3_instruction(c, 0x10011a1cu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011a43; }  /* 10011a1c JE 0x10011a43 */
    s3_instruction(c, 0x10011a1eu, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011a1e MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10011a24u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10011a24 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011a2au, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011a2a MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011a2du, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011a2d MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10011a32u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10011a32 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10011a35u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10011a35 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011a38u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011a38 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011a3bu, 6u, 0x1001349800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10013498u));  /* 10011a3b MOV dword ptr [EAX],0x10013498 */
    s3_instruction(c, 0x10011a41u, 2u, 0x2ebull, 0x0ull);
    goto L_10011a45;  /* 10011a41 JMP 0x10011a45 */
L_10011a43: ;
    s3_instruction(c, 0x10011a43u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011a43 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011a45: ;
    s3_instruction(c, 0x10011a45u, 5u, 0x100214dca3ull, 0x0ull);
    wr32(0x100214dcu, (uint32_t)(c->r[0]));  /* 10011a45 MOV dword ptr [0x100214dc],EAX */
    s3_instruction(c, 0x10011a4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011a4a RET */
}
void fn_10011a4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011a4bu, 2u, 0x186aull, 0x0ull);
    {   /* 10011a4b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011a4du, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011a4d MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011a52u, 5u, 0xffff0ba4e8ull, 0x0ull);
    {   /* 10011a52 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011a57u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011a57u);
    s3_instruction(c, 0x10011a57u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011a57 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011a59u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011a59 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011a5bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011a82; }  /* 10011a5b JE 0x10011a82 */
    s3_instruction(c, 0x10011a5du, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011a5d MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10011a63u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10011a63 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011a69u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011a69 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011a6cu, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011a6c MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10011a71u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10011a71 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10011a74u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10011a74 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011a77u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011a77 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011a7au, 6u, 0x100130c800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c8u));  /* 10011a7a MOV dword ptr [EAX],0x100130c8 */
    s3_instruction(c, 0x10011a80u, 2u, 0x2ebull, 0x0ull);
    goto L_10011a84;  /* 10011a80 JMP 0x10011a84 */
L_10011a82: ;
    s3_instruction(c, 0x10011a82u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011a82 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011a84: ;
    s3_instruction(c, 0x10011a84u, 5u, 0x100214e4a3ull, 0x0ull);
    wr32(0x100214e4u, (uint32_t)(c->r[0]));  /* 10011a84 MOV dword ptr [0x100214e4],EAX */
    s3_instruction(c, 0x10011a89u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011a89 RET */
}
void fn_10011a8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011a8au, 2u, 0x186aull, 0x0ull);
    {   /* 10011a8a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011a8cu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011a8c MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011a91u, 5u, 0xffff0b65e8ull, 0x0ull);
    {   /* 10011a91 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011a96u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011a96u);
    s3_instruction(c, 0x10011a96u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011a96 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011a98u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011a98 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011a9au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011ac1; }  /* 10011a9a JE 0x10011ac1 */
    s3_instruction(c, 0x10011a9cu, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011a9c MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10011aa2u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10011aa2 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011aa8u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011aa8 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011aabu, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011aab MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10011ab0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10011ab0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10011ab3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10011ab3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011ab6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011ab6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011ab9u, 6u, 0x100134a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134a4u));  /* 10011ab9 MOV dword ptr [EAX],0x100134a4 */
    s3_instruction(c, 0x10011abfu, 2u, 0x2ebull, 0x0ull);
    goto L_10011ac3;  /* 10011abf JMP 0x10011ac3 */
L_10011ac1: ;
    s3_instruction(c, 0x10011ac1u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011ac1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011ac3: ;
    s3_instruction(c, 0x10011ac3u, 5u, 0x100214b4a3ull, 0x0ull);
    wr32(0x100214b4u, (uint32_t)(c->r[0]));  /* 10011ac3 MOV dword ptr [0x100214b4],EAX */
    s3_instruction(c, 0x10011ac8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011ac8 RET */
}
void fn_10011ac9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011ac9u, 2u, 0x186aull, 0x0ull);
    {   /* 10011ac9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011acbu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011acb MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011ad0u, 5u, 0xffff0b26e8ull, 0x0ull);
    {   /* 10011ad0 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011ad5u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011ad5u);
    s3_instruction(c, 0x10011ad5u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011ad5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011ad7u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011ad7 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011ad9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011b00; }  /* 10011ad9 JE 0x10011b00 */
    s3_instruction(c, 0x10011adbu, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011adb MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10011ae1u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10011ae1 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011ae7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011ae7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011aeau, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011aea MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10011aefu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10011aef MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10011af2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10011af2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011af5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011af5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011af8u, 6u, 0x100134a800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134a8u));  /* 10011af8 MOV dword ptr [EAX],0x100134a8 */
    s3_instruction(c, 0x10011afeu, 2u, 0x2ebull, 0x0ull);
    goto L_10011b02;  /* 10011afe JMP 0x10011b02 */
L_10011b00: ;
    s3_instruction(c, 0x10011b00u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011b00 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011b02: ;
    s3_instruction(c, 0x10011b02u, 5u, 0x100214b0a3ull, 0x0ull);
    wr32(0x100214b0u, (uint32_t)(c->r[0]));  /* 10011b02 MOV dword ptr [0x100214b0],EAX */
    s3_instruction(c, 0x10011b07u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011b07 RET */
}
void fn_10011b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011b08u, 2u, 0x186aull, 0x0ull);
    {   /* 10011b08 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011b0au, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011b0a MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011b0fu, 5u, 0xffff0ae7e8ull, 0x0ull);
    {   /* 10011b0f CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011b14u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011b14u);
    s3_instruction(c, 0x10011b14u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011b14 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011b16u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011b16 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011b18u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011b3f; }  /* 10011b18 JE 0x10011b3f */
    s3_instruction(c, 0x10011b1au, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011b1a MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10011b20u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10011b20 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011b26u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011b26 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011b29u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011b29 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10011b2eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10011b2e MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10011b31u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10011b31 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011b34u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011b34 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011b37u, 6u, 0x100134ac00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134acu));  /* 10011b37 MOV dword ptr [EAX],0x100134ac */
    s3_instruction(c, 0x10011b3du, 2u, 0x2ebull, 0x0ull);
    goto L_10011b41;  /* 10011b3d JMP 0x10011b41 */
L_10011b3f: ;
    s3_instruction(c, 0x10011b3fu, 2u, 0xc033ull, 0x0ull);
    {   /* 10011b3f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011b41: ;
    s3_instruction(c, 0x10011b41u, 5u, 0x100214aca3ull, 0x0ull);
    wr32(0x100214acu, (uint32_t)(c->r[0]));  /* 10011b41 MOV dword ptr [0x100214ac],EAX */
    s3_instruction(c, 0x10011b46u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011b46 RET */
}
void fn_10011b47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011b47u, 2u, 0x186aull, 0x0ull);
    {   /* 10011b47 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011b49u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011b49 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011b4eu, 5u, 0xffff0aa8e8ull, 0x0ull);
    {   /* 10011b4e CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011b53u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011b53u);
    s3_instruction(c, 0x10011b53u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011b53 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011b55u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011b55 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011b57u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011b7e; }  /* 10011b57 JE 0x10011b7e */
    s3_instruction(c, 0x10011b59u, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011b59 MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10011b5fu, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10011b5f MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011b65u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011b65 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011b68u, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011b68 MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10011b6du, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10011b6d MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10011b70u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10011b70 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011b73u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011b73 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011b76u, 6u, 0x100134b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134b0u));  /* 10011b76 MOV dword ptr [EAX],0x100134b0 */
    s3_instruction(c, 0x10011b7cu, 2u, 0x2ebull, 0x0ull);
    goto L_10011b80;  /* 10011b7c JMP 0x10011b80 */
L_10011b7e: ;
    s3_instruction(c, 0x10011b7eu, 2u, 0xc033ull, 0x0ull);
    {   /* 10011b7e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011b80: ;
    s3_instruction(c, 0x10011b80u, 5u, 0x100214a8a3ull, 0x0ull);
    wr32(0x100214a8u, (uint32_t)(c->r[0]));  /* 10011b80 MOV dword ptr [0x100214a8],EAX */
    s3_instruction(c, 0x10011b85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011b85 RET */
}
void fn_10011b86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011b86u, 1u, 0x56ull, 0x0ull);
    {   /* 10011b86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011b87u, 2u, 0x6aull, 0x0ull);
    {   /* 10011b87 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011b89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10011b89 MOV ESI,ECX */
    s3_instruction(c, 0x10011b8bu, 5u, 0x18fe8ull, 0x0ull);
    {   /* 10011b8b CALL 0x10011d1f */
        c->r[4] -= 4; wr32(c->r[4], 0x10011b90u);
        CALL_FN(10011d1f);
    }
    s3_verify_return(c, 0x10011b90u);
    s3_instruction(c, 0x10011b90u, 1u, 0x59ull, 0x0ull);
    {   /* 10011b90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011b91u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 10011b91 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x10011b95u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 10011b95 MOV EDX,ECX */
    s3_instruction(c, 0x10011b97u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 10011b97 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x10011b9au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 10011b9a NEG EDX */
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
    s3_instruction(c, 0x10011b9cu, 2u, 0xd21bull, 0x0ull);
    {   /* 10011b9c SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011b9eu, 2u, 0xd123ull, 0x0ull);
    {   /* 10011b9e AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011ba0u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 10011ba0 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x10011ba4u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 10011ba4 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x10011ba7u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 10011ba7 MOV EDX,ECX */
    s3_instruction(c, 0x10011ba9u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 10011ba9 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x10011bacu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 10011bac NEG EDX */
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
    s3_instruction(c, 0x10011baeu, 2u, 0xd21bull, 0x0ull);
    {   /* 10011bae SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011bb0u, 2u, 0xd123ull, 0x0ull);
    {   /* 10011bb0 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011bb2u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011bb2 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011bb5u, 3u, 0x846ffull, 0x0ull);
    {   /* 10011bb5 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x10011bb8u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 10011bb8 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x10011bbbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10011bbb NEG EAX */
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
    s3_instruction(c, 0x10011bbdu, 2u, 0xc01bull, 0x0ull);
    {   /* 10011bbd SBB EAX,EAX */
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
    s3_instruction(c, 0x10011bbfu, 2u, 0xc123ull, 0x0ull);
    {   /* 10011bbf AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011bc1u, 1u, 0x5eull, 0x0ull);
    {   /* 10011bc1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011bc2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10011bc2 RET 0x8 */
}
void fn_10011bc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011bc5u, 5u, 0x10012d16b8ull, 0x0ull);
    c->r[0] = 0x10012d16u;  /* 10011bc5 MOV EAX,0x10012d16 */
    s3_instruction(c, 0x10011bcau, 5u, 0xffffe6b1e8ull, 0x0ull);
    {   /* 10011bca CALL 0x10010280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011bcfu);
        CALL_FN(10010280);
    }
    s3_verify_return(c, 0x10011bcfu);
    s3_instruction(c, 0x10011bcfu, 1u, 0x51ull, 0x0ull);
    {   /* 10011bcf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011bd0u, 6u, 0x100214dc0d8bull, 0x0ull);
    c->r[1] = rd32(0x100214dcu);  /* 10011bd0 MOV ECX,dword ptr [0x100214dc] */
    s3_instruction(c, 0x10011bd6u, 1u, 0x53ull, 0x0ull);
    {   /* 10011bd6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011bd7u, 1u, 0x56ull, 0x0ull);
    {   /* 10011bd7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011bd8u, 5u, 0x8007000ebbull, 0x0ull);
    c->r[3] = 0x8007000eu;  /* 10011bd8 MOV EBX,0x8007000e */
    s3_instruction(c, 0x10011bddu, 5u, 0xffff252ce8ull, 0x0ull);
    {   /* 10011bdd CALL 0x1000410e */
        c->r[4] -= 4; wr32(c->r[4], 0x10011be2u);
        CALL_FN(1000410e);
    }
    s3_verify_return(c, 0x10011be2u);
    s3_instruction(c, 0x10011be2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 10011be2 MOV ECX,EAX */
    s3_instruction(c, 0x10011be4u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10011be4 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10011be7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 10011be7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011bebu, 2u, 0xc985ull, 0x0ull);
    {   /* 10011beb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011bedu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011bfa; }  /* 10011bed JE 0x10011bfa */
    s3_instruction(c, 0x10011befu, 2u, 0x6aull, 0x0ull);
    {   /* 10011bef PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011bf1u, 5u, 0xffff168ce8ull, 0x0ull);
    {   /* 10011bf1 CALL 0x10003282 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011bf6u);
        CALL_FN(10003282);
    }
    s3_verify_return(c, 0x10011bf6u);
    s3_instruction(c, 0x10011bf6u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 10011bf6 MOV ESI,EAX */
    s3_instruction(c, 0x10011bf8u, 2u, 0x2ebull, 0x0ull);
    goto L_10011bfc;  /* 10011bf8 JMP 0x10011bfc */
L_10011bfa: ;
    s3_instruction(c, 0x10011bfau, 2u, 0xf633ull, 0x0ull);
    {   /* 10011bfa XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011bfc: ;
    s3_instruction(c, 0x10011bfcu, 2u, 0xf685ull, 0x0ull);
    {   /* 10011bfc TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011bfeu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011c15; }  /* 10011bfe JE 0x10011c15 */
    s3_instruction(c, 0x10011c00u, 1u, 0x57ull, 0x0ull);
    {   /* 10011c00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011c01u, 3u, 0x107e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x10u);  /* 10011c01 LEA EDI,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x10011c04u, 1u, 0x57ull, 0x0ull);
    {   /* 10011c04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011c05u, 6u, 0x1001300415ffull, 0x0ull);
    {   /* 10011c05 CALL dword ptr [0x10013004] */
        uint32_t t_ = rd32(0x10013004u);
        c->r[4] -= 4; wr32(c->r[4], 0x10011c0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10011c0bu);
    s3_instruction(c, 0x10011c0bu, 1u, 0x57ull, 0x0ull);
    {   /* 10011c0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011c0cu, 2u, 0xdb33ull, 0x0ull);
    {   /* 10011c0c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011c0eu, 6u, 0x1001300015ffull, 0x0ull);
    {   /* 10011c0e CALL dword ptr [0x10013000] */
        uint32_t t_ = rd32(0x10013000u);
        c->r[4] -= 4; wr32(c->r[4], 0x10011c14u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x10011c14u);
    s3_instruction(c, 0x10011c14u, 1u, 0x5full, 0x0ull);
    {   /* 10011c14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_10011c15: ;
    s3_instruction(c, 0x10011c15u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10011c15 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10011c18u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10011c18 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10011c1bu, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 10011c1b MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x10011c1du, 1u, 0x5eull, 0x0ull);
    {   /* 10011c1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011c1eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 10011c1e MOV EAX,EBX */
    s3_instruction(c, 0x10011c20u, 1u, 0x5bull, 0x0ull);
    {   /* 10011c20 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x10011c21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10011c21 MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10011c28u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10011c28 LEAVE */
    s3_instruction(c, 0x10011c29u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10011c29 RET 0x4 */
}
void fn_10011c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011c2cu, 5u, 0xae8ull, 0x0ull);
    {   /* 10011c2c CALL 0x10011c3b */
        c->r[4] -= 4; wr32(c->r[4], 0x10011c31u);
        CALL_FN(10011c3b);
    }
    s3_verify_return(c, 0x10011c31u);
    s3_instruction(c, 0x10011c31u, 5u, 0x44e8ull, 0x0ull);
    {   /* 10011c31 CALL 0x10011c7a */
        c->r[4] -= 4; wr32(c->r[4], 0x10011c36u);
        CALL_FN(10011c7a);
    }
    s3_verify_return(c, 0x10011c36u);
    s3_instruction(c, 0x10011c36u, 5u, 0x7ee9ull, 0x0ull);
    TAIL_FN(10011cb9); return;  /* 10011c36 JMP 0x10011cb9 */
}
void fn_10011c3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011c3bu, 2u, 0x186aull, 0x0ull);
    {   /* 10011c3b PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011c3du, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011c3d MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011c42u, 5u, 0xffff09b4e8ull, 0x0ull);
    {   /* 10011c42 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011c47u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011c47u);
    s3_instruction(c, 0x10011c47u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011c47 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011c49u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011c49 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011c4bu, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011c72; }  /* 10011c4b JE 0x10011c72 */
    s3_instruction(c, 0x10011c4du, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011c4d MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10011c53u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10011c53 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011c59u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011c59 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011c5cu, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011c5c MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10011c61u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10011c61 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10011c64u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10011c64 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011c67u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011c67 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011c6au, 6u, 0x100130cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130ccu));  /* 10011c6a MOV dword ptr [EAX],0x100130cc */
    s3_instruction(c, 0x10011c70u, 2u, 0x2ebull, 0x0ull);
    goto L_10011c74;  /* 10011c70 JMP 0x10011c74 */
L_10011c72: ;
    s3_instruction(c, 0x10011c72u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011c72 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011c74: ;
    s3_instruction(c, 0x10011c74u, 5u, 0x100214e0a3ull, 0x0ull);
    wr32(0x100214e0u, (uint32_t)(c->r[0]));  /* 10011c74 MOV dword ptr [0x100214e0],EAX */
    s3_instruction(c, 0x10011c79u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011c79 RET */
}
void fn_10011c7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011c7au, 2u, 0x186aull, 0x0ull);
    {   /* 10011c7a PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011c7cu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011c7c MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011c81u, 5u, 0xffff0975e8ull, 0x0ull);
    {   /* 10011c81 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011c86u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011c86u);
    s3_instruction(c, 0x10011c86u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011c86 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011c88u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011c88 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011c8au, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011cb1; }  /* 10011c8a JE 0x10011cb1 */
    s3_instruction(c, 0x10011c8cu, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011c8c MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10011c92u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10011c92 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011c98u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011c98 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011c9bu, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011c9b MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10011ca0u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10011ca0 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10011ca3u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10011ca3 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011ca6u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011ca6 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011ca9u, 6u, 0x100134b400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100134b4u));  /* 10011ca9 MOV dword ptr [EAX],0x100134b4 */
    s3_instruction(c, 0x10011cafu, 2u, 0x2ebull, 0x0ull);
    goto L_10011cb3;  /* 10011caf JMP 0x10011cb3 */
L_10011cb1: ;
    s3_instruction(c, 0x10011cb1u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011cb1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011cb3: ;
    s3_instruction(c, 0x10011cb3u, 5u, 0x100214a4a3ull, 0x0ull);
    wr32(0x100214a4u, (uint32_t)(c->r[0]));  /* 10011cb3 MOV dword ptr [0x100214a4],EAX */
    s3_instruction(c, 0x10011cb8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011cb8 RET */
}
void fn_10011cb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011cb9u, 2u, 0x186aull, 0x0ull);
    {   /* 10011cb9 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011cbbu, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011cbb MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011cc0u, 5u, 0xffff0936e8ull, 0x0ull);
    {   /* 10011cc0 CALL 0x100025fb */
        c->r[4] -= 4; wr32(c->r[4], 0x10011cc5u);
        CALL_FN(100025fb);
    }
    s3_verify_return(c, 0x10011cc5u);
    s3_instruction(c, 0x10011cc5u, 2u, 0xc933ull, 0x0ull);
    {   /* 10011cc5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011cc7u, 2u, 0xc13bull, 0x0ull);
    {   /* 10011cc7 CMP EAX,ECX */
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
    s3_instruction(c, 0x10011cc9u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011cf0; }  /* 10011cc9 JE 0x10011cf0 */
    s3_instruction(c, 0x10011ccbu, 6u, 0x100130c400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x100130c4u));  /* 10011ccb MOV dword ptr [EAX],0x100130c4 */
    s3_instruction(c, 0x10011cd1u, 6u, 0x100213d4158bull, 0x0ull);
    c->r[2] = rd32(0x100213d4u);  /* 10011cd1 MOV EDX,dword ptr [0x100213d4] */
    s3_instruction(c, 0x10011cd7u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 10011cd7 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x10011cdau, 5u, 0x100213d4a3ull, 0x0ull);
    wr32(0x100213d4u, (uint32_t)(c->r[0]));  /* 10011cda MOV dword ptr [0x100213d4],EAX */
    s3_instruction(c, 0x10011cdfu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10011cdf MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x10011ce2u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 10011ce2 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x10011ce5u, 3u, 0x144889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 10011ce5 MOV dword ptr [EAX + 0x14],ECX */
    s3_instruction(c, 0x10011ce8u, 6u, 0x1001484000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x10014840u));  /* 10011ce8 MOV dword ptr [EAX],0x10014840 */
    s3_instruction(c, 0x10011ceeu, 2u, 0x2ebull, 0x0ull);
    goto L_10011cf2;  /* 10011cee JMP 0x10011cf2 */
L_10011cf0: ;
    s3_instruction(c, 0x10011cf0u, 2u, 0xc033ull, 0x0ull);
    {   /* 10011cf0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011cf2: ;
    s3_instruction(c, 0x10011cf2u, 5u, 0x1002143ca3ull, 0x0ull);
    wr32(0x1002143cu, (uint32_t)(c->r[0]));  /* 10011cf2 MOV dword ptr [0x1002143c],EAX */
    s3_instruction(c, 0x10011cf7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011cf7 RET */
}
void fn_10011cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011cf8u, 1u, 0x56ull, 0x0ull);
    {   /* 10011cf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011cf9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10011cf9 MOV ESI,ECX */
    s3_instruction(c, 0x10011cfbu, 5u, 0x18e8ull, 0x0ull);
    {   /* 10011cfb CALL 0x10011d18 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011d00u);
        CALL_FN(10011d18);
    }
    s3_verify_return(c, 0x10011d00u);
    s3_instruction(c, 0x10011d00u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 10011d00 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011d05u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011d12; }  /* 10011d05 JE 0x10011d12 */
    s3_instruction(c, 0x10011d07u, 1u, 0x56ull, 0x0ull);
    {   /* 10011d07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011d08u, 5u, 0x100213d8b9ull, 0x0ull);
    c->r[1] = 0x100213d8u;  /* 10011d08 MOV ECX,0x100213d8 */
    s3_instruction(c, 0x10011d0du, 5u, 0xffff0a71e8ull, 0x0ull);
    {   /* 10011d0d CALL 0x10002783 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011d12u);
        CALL_FN(10002783);
    }
    s3_verify_return(c, 0x10011d12u);
L_10011d12: ;
    s3_instruction(c, 0x10011d12u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10011d12 MOV EAX,ESI */
    s3_instruction(c, 0x10011d14u, 1u, 0x5eull, 0x0ull);
    {   /* 10011d14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011d15u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10011d15 RET 0x4 */
}
void fn_10011d18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011d18u, 6u, 0x100130c401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x100130c4u));  /* 10011d18 MOV dword ptr [ECX],0x100130c4 */
    s3_instruction(c, 0x10011d1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011d1e RET */
}
void fn_10011d1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011d1fu, 5u, 0x10012d2ab8ull, 0x0ull);
    c->r[0] = 0x10012d2au;  /* 10011d1f MOV EAX,0x10012d2a */
    s3_instruction(c, 0x10011d24u, 5u, 0xffffe557e8ull, 0x0ull);
    {   /* 10011d24 CALL 0x10010280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011d29u);
        CALL_FN(10010280);
    }
    s3_verify_return(c, 0x10011d29u);
    s3_instruction(c, 0x10011d29u, 1u, 0x51ull, 0x0ull);
    {   /* 10011d29 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011d2au, 6u, 0x1002143c0d8bull, 0x0ull);
    c->r[1] = rd32(0x1002143cu);  /* 10011d2a MOV ECX,dword ptr [0x1002143c] */
    s3_instruction(c, 0x10011d30u, 5u, 0xdfe8ull, 0x0ull);
    {   /* 10011d30 CALL 0x10011e14 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011d35u);
        CALL_FN(10011e14);
    }
    s3_verify_return(c, 0x10011d35u);
    s3_instruction(c, 0x10011d35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 10011d35 MOV ECX,EAX */
    s3_instruction(c, 0x10011d37u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 10011d37 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x10011d3au, 2u, 0xc033ull, 0x0ull);
    {   /* 10011d3a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011d3cu, 2u, 0xc83bull, 0x0ull);
    {   /* 10011d3c CMP ECX,EAX */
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
    s3_instruction(c, 0x10011d3eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 10011d3e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x10011d41u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011d48; }  /* 10011d41 JE 0x10011d48 */
    s3_instruction(c, 0x10011d43u, 5u, 0x43e8ull, 0x0ull);
    {   /* 10011d43 CALL 0x10011d8b */
        c->r[4] -= 4; wr32(c->r[4], 0x10011d48u);
        CALL_FN(10011d8b);
    }
    s3_verify_return(c, 0x10011d48u);
L_10011d48: ;
    s3_instruction(c, 0x10011d48u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10011d48 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10011d4bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10011d4b MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10011d52u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10011d52 LEAVE */
    s3_instruction(c, 0x10011d53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011d53 RET */
}
void fn_10011d54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011d54u, 4u, 0x42474ffull, 0x0ull);
    {   /* 10011d54 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011d58u, 6u, 0x1002143c0d8bull, 0x0ull);
    c->r[1] = rd32(0x1002143cu);  /* 10011d58 MOV ECX,dword ptr [0x1002143c] */
    s3_instruction(c, 0x10011d5eu, 5u, 0x1e8ull, 0x0ull);
    {   /* 10011d5e CALL 0x10011d64 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011d63u);
        CALL_FN(10011d64);
    }
    s3_verify_return(c, 0x10011d63u);
    s3_instruction(c, 0x10011d63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011d63 RET */
}
void fn_10011d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011d64u, 1u, 0x56ull, 0x0ull);
    {   /* 10011d64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011d65u, 1u, 0x57ull, 0x0ull);
    {   /* 10011d65 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011d66u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 10011d66 MOV EDI,ECX */
    s3_instruction(c, 0x10011d68u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 10011d68 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x10011d6bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 10011d6b MOV ECX,ESI */
    s3_instruction(c, 0x10011d6du, 5u, 0xffff098ae8ull, 0x0ull);
    {   /* 10011d6d CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x10011d72u);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x10011d72u);
    s3_instruction(c, 0x10011d72u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 10011d72 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x10011d75u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 10011d75 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x10011d79u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10011d79 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10011d7bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 10011d7b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x10011d7eu, 3u, 0x44effull, 0x0ull);
    {   /* 10011d7e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x10011d81u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10011d86; }  /* 10011d81 JNE 0x10011d86 */
    s3_instruction(c, 0x10011d83u, 3u, 0x2683ull, 0x0ull);
    {   /* 10011d83 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011d86: ;
    s3_instruction(c, 0x10011d86u, 1u, 0x5full, 0x0ull);
    {   /* 10011d86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10011d87u, 1u, 0x5eull, 0x0ull);
    {   /* 10011d87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011d88u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10011d88 RET 0x4 */
}
void fn_10011d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011d8bu, 1u, 0x56ull, 0x0ull);
    {   /* 10011d8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011d8cu, 2u, 0xc6aull, 0x0ull);
    {   /* 10011d8c PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011d8eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10011d8e MOV ESI,ECX */
    s3_instruction(c, 0x10011d90u, 2u, 0x6aull, 0x0ull);
    {   /* 10011d90 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011d92u, 1u, 0x56ull, 0x0ull);
    {   /* 10011d92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011d93u, 6u, 0x100134d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x100134d8u));  /* 10011d93 MOV dword ptr [ESI],0x100134d8 */
    s3_instruction(c, 0x10011d99u, 5u, 0xffffe56ee8ull, 0x0ull);
    {   /* 10011d99 CALL 0x1001030c */
        c->r[4] -= 4; wr32(c->r[4], 0x10011d9eu);
        CALL_FN(1001030c);
    }
    s3_verify_return(c, 0x10011d9eu);
    s3_instruction(c, 0x10011d9eu, 7u, 0x1001484c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1001484cu));  /* 10011d9e MOV dword ptr [ESI + 0xc],0x1001484c */
    s3_instruction(c, 0x10011da5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 10011da5 ADD ESP,0xc */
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
    s3_instruction(c, 0x10011da8u, 6u, 0x1001484806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x10014848u));  /* 10011da8 MOV dword ptr [ESI],0x10014848 */
    s3_instruction(c, 0x10011daeu, 7u, 0x100148440c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0x10014844u));  /* 10011dae MOV dword ptr [ESI + 0xc],0x10014844 */
    s3_instruction(c, 0x10011db5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10011db5 MOV EAX,ESI */
    s3_instruction(c, 0x10011db7u, 1u, 0x5eull, 0x0ull);
    {   /* 10011db7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011db8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011db8 RET */
}
void fn_10011db9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011db9u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 10011db9 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011dbeu, 1u, 0x56ull, 0x0ull);
    {   /* 10011dbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011dbfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10011dbf MOV ESI,ECX */
    s3_instruction(c, 0x10011dc1u, 6u, 0x1001484c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0x1001484cu));  /* 10011dc1 MOV dword ptr [ESI],0x1001484c */
    s3_instruction(c, 0x10011dc7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011dd5; }  /* 10011dc7 JE 0x10011dd5 */
    s3_instruction(c, 0x10011dc9u, 6u, 0x1002143c0d8bull, 0x0ull);
    c->r[1] = rd32(0x1002143cu);  /* 10011dc9 MOV ECX,dword ptr [0x1002143c] */
    s3_instruction(c, 0x10011dcfu, 1u, 0x56ull, 0x0ull);
    {   /* 10011dcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011dd0u, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 10011dd0 CALL 0x10011d64 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011dd5u);
        CALL_FN(10011d64);
    }
    s3_verify_return(c, 0x10011dd5u);
L_10011dd5: ;
    s3_instruction(c, 0x10011dd5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10011dd5 MOV EAX,ESI */
    s3_instruction(c, 0x10011dd7u, 1u, 0x5eull, 0x0ull);
    {   /* 10011dd7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011dd8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10011dd8 RET 0x4 */
}
void fn_10011ddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011ddbu, 1u, 0x56ull, 0x0ull);
    {   /* 10011ddb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011ddcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 10011ddc MOV ESI,ECX */
    s3_instruction(c, 0x10011ddeu, 5u, 0x19e8ull, 0x0ull);
    {   /* 10011dde CALL 0x10011dfc */
        c->r[4] -= 4; wr32(c->r[4], 0x10011de3u);
        CALL_FN(10011dfc);
    }
    s3_verify_return(c, 0x10011de3u);
    s3_instruction(c, 0x10011de3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 10011de3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011de8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10011df6; }  /* 10011de8 JE 0x10011df6 */
    s3_instruction(c, 0x10011deau, 6u, 0x1002143c0d8bull, 0x0ull);
    c->r[1] = rd32(0x1002143cu);  /* 10011dea MOV ECX,dword ptr [0x1002143c] */
    s3_instruction(c, 0x10011df0u, 1u, 0x56ull, 0x0ull);
    {   /* 10011df0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011df1u, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 10011df1 CALL 0x10011d64 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011df6u);
        CALL_FN(10011d64);
    }
    s3_verify_return(c, 0x10011df6u);
L_10011df6: ;
    s3_instruction(c, 0x10011df6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 10011df6 MOV EAX,ESI */
    s3_instruction(c, 0x10011df8u, 1u, 0x5eull, 0x0ull);
    {   /* 10011df8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011df9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10011df9 RET 0x4 */
}
void fn_10011dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011dfcu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 10011dfc MOV EAX,ECX */
    s3_instruction(c, 0x10011dfeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 10011dfe NEG EAX */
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
    s3_instruction(c, 0x10011e00u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 10011e00 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x10011e03u, 2u, 0xc01bull, 0x0ull);
    {   /* 10011e03 SBB EAX,EAX */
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
    s3_instruction(c, 0x10011e05u, 2u, 0xc223ull, 0x0ull);
    {   /* 10011e05 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011e07u, 6u, 0x1001484c00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1001484cu));  /* 10011e07 MOV dword ptr [EAX],0x1001484c */
    s3_instruction(c, 0x10011e0du, 6u, 0x100134d801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0x100134d8u));  /* 10011e0d MOV dword ptr [ECX],0x100134d8 */
    s3_instruction(c, 0x10011e13u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011e13 RET */
}
void fn_10011e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011e14u, 5u, 0x10012d3cb8ull, 0x0ull);
    c->r[0] = 0x10012d3cu;  /* 10011e14 MOV EAX,0x10012d3c */
    s3_instruction(c, 0x10011e19u, 5u, 0xffffe462e8ull, 0x0ull);
    {   /* 10011e19 CALL 0x10010280 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011e1eu);
        CALL_FN(10010280);
    }
    s3_verify_return(c, 0x10011e1eu);
    s3_instruction(c, 0x10011e1eu, 1u, 0x51ull, 0x0ull);
    {   /* 10011e1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011e1fu, 1u, 0x56ull, 0x0ull);
    {   /* 10011e1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011e20u, 1u, 0x57ull, 0x0ull);
    {   /* 10011e20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011e21u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 10011e21 MOV EDI,ECX */
    s3_instruction(c, 0x10011e23u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 10011e23 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x10011e26u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 10011e26 MOV ECX,ESI */
    s3_instruction(c, 0x10011e28u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 10011e28 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x10011e2bu, 5u, 0xffff08cce8ull, 0x0ull);
    {   /* 10011e2b CALL 0x100026fc */
        c->r[4] -= 4; wr32(c->r[4], 0x10011e30u);
        CALL_FN(100026fc);
    }
    s3_verify_return(c, 0x10011e30u);
    s3_instruction(c, 0x10011e30u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 10011e30 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011e34u, 3u, 0x14c783ull, 0x0ull);
    {   /* 10011e34 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x10011e37u, 3u, 0x3f83ull, 0x0ull);
    {   /* 10011e37 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x10011e3au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10011e49; }  /* 10011e3a JNE 0x10011e49 */
    s3_instruction(c, 0x10011e3cu, 2u, 0x106aull, 0x0ull);
    {   /* 10011e3c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011e3eu, 2u, 0x146aull, 0x0ull);
    {   /* 10011e3e PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011e40u, 5u, 0xffff08e7e8ull, 0x0ull);
    {   /* 10011e40 CALL 0x1000272c */
        c->r[4] -= 4; wr32(c->r[4], 0x10011e45u);
        CALL_FN(1000272c);
    }
    s3_verify_return(c, 0x10011e45u);
    s3_instruction(c, 0x10011e45u, 1u, 0x59ull, 0x0ull);
    {   /* 10011e45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011e46u, 1u, 0x59ull, 0x0ull);
    {   /* 10011e46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011e47u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 10011e47 MOV dword ptr [EDI],EAX */
L_10011e49: ;
    s3_instruction(c, 0x10011e49u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 10011e49 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x10011e4bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10011e4b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10011e4du, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 10011e4d MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x10011e4fu, 3u, 0x44effull, 0x0ull);
    {   /* 10011e4f DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x10011e52u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_10011e57; }  /* 10011e52 JNE 0x10011e57 */
    s3_instruction(c, 0x10011e54u, 3u, 0x2683ull, 0x0ull);
    {   /* 10011e54 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_10011e57: ;
    s3_instruction(c, 0x10011e57u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10011e57 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10011e5au, 1u, 0x5full, 0x0ull);
    {   /* 10011e5a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10011e5bu, 1u, 0x5eull, 0x0ull);
    {   /* 10011e5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10011e5cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 10011e5c MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x10011e63u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 10011e63 LEAVE */
    s3_instruction(c, 0x10011e64u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011e64 RET */
}
void fn_10011e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011e68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10011e68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10011e6bu, 5u, 0xffff08b1e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10011e6b JMP 0x10002721 */
}
void fn_10011e70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011e70u, 5u, 0x10014920b8ull, 0x0ull);
    c->r[0] = 0x10014920u;  /* 10011e70 MOV EAX,0x10014920 */
    s3_instruction(c, 0x10011e75u, 5u, 0xffffe3f4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011e75 JMP 0x1001026e */
}
void fn_10011e7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011e7cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 10011e7c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011e7fu, 5u, 0xffff0443e8ull, 0x0ull);
    {   /* 10011e7f CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011e84u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10011e84u);
    s3_instruction(c, 0x10011e84u, 1u, 0x59ull, 0x0ull);
    {   /* 10011e84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011e85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011e85 RET */
}
void fn_10011e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011e86u, 5u, 0x10014948b8ull, 0x0ull);
    c->r[0] = 0x10014948u;  /* 10011e86 MOV EAX,0x10014948 */
    s3_instruction(c, 0x10011e8bu, 5u, 0xffffe3dee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011e8b JMP 0x1001026e */
}
void fn_10011e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011e90u, 3u, 0xec75ffull, 0x0ull);
    {   /* 10011e90 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011e93u, 5u, 0xffff042fe8ull, 0x0ull);
    {   /* 10011e93 CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011e98u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10011e98u);
    s3_instruction(c, 0x10011e98u, 1u, 0x59ull, 0x0ull);
    {   /* 10011e98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011e99u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011e99 RET */
}
void fn_10011e9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011e9au, 5u, 0x10014970b8ull, 0x0ull);
    c->r[0] = 0x10014970u;  /* 10011e9a MOV EAX,0x10014970 */
    s3_instruction(c, 0x10011e9fu, 5u, 0xffffe3cae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011e9f JMP 0x1001026e */
}
void fn_10011ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011ea4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10011ea4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10011ea7u, 5u, 0xffff172fe9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10011ea7 JMP 0x100035db */
}
void fn_10011eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011eacu, 5u, 0x10014998b8ull, 0x0ull);
    c->r[0] = 0x10014998u;  /* 10011eac MOV EAX,0x10014998 */
    s3_instruction(c, 0x10011eb1u, 5u, 0xffffe3b8e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011eb1 JMP 0x1001026e */
}
void fn_10011eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011eb8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10011eb8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011ebbu, 5u, 0xffff0f68e8ull, 0x0ull);
    {   /* 10011ebb CALL 0x10002e28 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011ec0u);
        CALL_FN(10002e28);
    }
    s3_verify_return(c, 0x10011ec0u);
    s3_instruction(c, 0x10011ec0u, 1u, 0x59ull, 0x0ull);
    {   /* 10011ec0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011ec1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011ec1 RET */
}
void fn_10011ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011ec2u, 5u, 0x100149c0b8ull, 0x0ull);
    c->r[0] = 0x100149c0u;  /* 10011ec2 MOV EAX,0x100149c0 */
    s3_instruction(c, 0x10011ec7u, 5u, 0xffffe3a2e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011ec7 JMP 0x1001026e */
}
void fn_10011ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011eccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 10011ecc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011ecfu, 5u, 0xffff03f3e8ull, 0x0ull);
    {   /* 10011ecf CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011ed4u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10011ed4u);
    s3_instruction(c, 0x10011ed4u, 1u, 0x59ull, 0x0ull);
    {   /* 10011ed4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011ed5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011ed5 RET */
}
void fn_10011ed6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011ed6u, 5u, 0x100149e8b8ull, 0x0ull);
    c->r[0] = 0x100149e8u;  /* 10011ed6 MOV EAX,0x100149e8 */
    s3_instruction(c, 0x10011edbu, 5u, 0xffffe38ee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011edb JMP 0x1001026e */
}
void fn_10011ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011ee0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10011ee0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011ee3u, 5u, 0xffff1042e8ull, 0x0ull);
    {   /* 10011ee3 CALL 0x10002f2a */
        c->r[4] -= 4; wr32(c->r[4], 0x10011ee8u);
        CALL_FN(10002f2a);
    }
    s3_verify_return(c, 0x10011ee8u);
    s3_instruction(c, 0x10011ee8u, 1u, 0x59ull, 0x0ull);
    {   /* 10011ee8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011ee9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011ee9 RET */
}
void fn_10011eea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011eeau, 5u, 0x10014a10b8ull, 0x0ull);
    c->r[0] = 0x10014a10u;  /* 10011eea MOV EAX,0x10014a10 */
    s3_instruction(c, 0x10011eefu, 5u, 0xffffe37ae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011eef JMP 0x1001026e */
}
void fn_10011ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011ef4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10011ef4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011ef7u, 5u, 0xffff03cbe8ull, 0x0ull);
    {   /* 10011ef7 CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011efcu);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10011efcu);
    s3_instruction(c, 0x10011efcu, 1u, 0x59ull, 0x0ull);
    {   /* 10011efc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011efdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011efd RET */
}
void fn_10011efe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011efeu, 5u, 0x10014a38b8ull, 0x0ull);
    c->r[0] = 0x10014a38u;  /* 10011efe MOV EAX,0x10014a38 */
    s3_instruction(c, 0x10011f03u, 5u, 0xffffe366e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011f03 JMP 0x1001026e */
}
void fn_10011f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f08u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10011f08 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011f0bu, 5u, 0xffff1251e8ull, 0x0ull);
    {   /* 10011f0b CALL 0x10003161 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011f10u);
        CALL_FN(10003161);
    }
    s3_verify_return(c, 0x10011f10u);
    s3_instruction(c, 0x10011f10u, 1u, 0x59ull, 0x0ull);
    {   /* 10011f10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011f11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011f11 RET */
}
void fn_10011f12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f12u, 5u, 0x10014a60b8ull, 0x0ull);
    c->r[0] = 0x10014a60u;  /* 10011f12 MOV EAX,0x10014a60 */
    s3_instruction(c, 0x10011f17u, 5u, 0xffffe352e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011f17 JMP 0x1001026e */
}
void fn_10011f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f1cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011f1c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011f1fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 10011f1f ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x10011f22u, 5u, 0xffff16b4e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10011f22 JMP 0x100035db */
}
void fn_10011f27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f27u, 5u, 0x10014a88b8ull, 0x0ull);
    c->r[0] = 0x10014a88u;  /* 10011f27 MOV EAX,0x10014a88 */
    s3_instruction(c, 0x10011f2cu, 5u, 0xffffe33de9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011f2c JMP 0x1001026e */
}
void fn_10011f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011f34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011f37u, 5u, 0xffff121ee9ull, 0x0ull);
    TAIL_FN(1000315a); return;  /* 10011f37 JMP 0x1000315a */
}
void fn_10011f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f3cu, 5u, 0x10014ab0b8ull, 0x0ull);
    c->r[0] = 0x10014ab0u;  /* 10011f3c MOV EAX,0x10014ab0 */
    s3_instruction(c, 0x10011f41u, 5u, 0xffffe328e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011f41 JMP 0x1001026e */
}
void fn_10011f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011f48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011f4bu, 5u, 0xffff120ae9ull, 0x0ull);
    TAIL_FN(1000315a); return;  /* 10011f4b JMP 0x1000315a */
}
void fn_10011f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f50u, 5u, 0x10014ad8b8ull, 0x0ull);
    c->r[0] = 0x10014ad8u;  /* 10011f50 MOV EAX,0x10014ad8 */
    s3_instruction(c, 0x10011f55u, 5u, 0xffffe314e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011f55 JMP 0x1001026e */
}
void fn_10011f5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f5cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 10011f5c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10011f5fu, 5u, 0xffff0363e8ull, 0x0ull);
    {   /* 10011f5f CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10011f64u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10011f64u);
    s3_instruction(c, 0x10011f64u, 1u, 0x59ull, 0x0ull);
    {   /* 10011f64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10011f65u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10011f65 RET */
}
void fn_10011f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f66u, 5u, 0x10014b00b8ull, 0x0ull);
    c->r[0] = 0x10014b00u;  /* 10011f66 MOV EAX,0x10014b00 */
    s3_instruction(c, 0x10011f6bu, 5u, 0xffffe2fee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011f6b JMP 0x1001026e */
}
void fn_10011f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011f70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011f73u, 3u, 0x10c183ull, 0x0ull);
    {   /* 10011f73 ADD ECX,0x10 */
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
    s3_instruction(c, 0x10011f76u, 5u, 0xffff1660e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10011f76 JMP 0x100035db */
}
void fn_10011f7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f7bu, 5u, 0x10014b28b8ull, 0x0ull);
    c->r[0] = 0x10014b28u;  /* 10011f7b MOV EAX,0x10014b28 */
    s3_instruction(c, 0x10011f80u, 5u, 0xffffe2e9e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011f80 JMP 0x1001026e */
}
void fn_10011f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10011f88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10011f8bu, 5u, 0xffff1465e9ull, 0x0ull);
    TAIL_FN(100033f5); return;  /* 10011f8b JMP 0x100033f5 */
}
void fn_10011f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f90u, 5u, 0x10014b50b8ull, 0x0ull);
    c->r[0] = 0x10014b50u;  /* 10011f90 MOV EAX,0x10014b50 */
    s3_instruction(c, 0x10011f95u, 5u, 0xffffe2d4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011f95 JMP 0x1001026e */
}
void fn_10011f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011f9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011f9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011f9fu, 5u, 0xffff144ae9ull, 0x0ull);
    TAIL_FN(100033ee); return;  /* 10011f9f JMP 0x100033ee */
}
void fn_10011fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011fa4u, 5u, 0x10014b78b8ull, 0x0ull);
    c->r[0] = 0x10014b78u;  /* 10011fa4 MOV EAX,0x10014b78 */
    s3_instruction(c, 0x10011fa9u, 5u, 0xffffe2c0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011fa9 JMP 0x1001026e */
}
void fn_10011fb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011fb0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011fb0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011fb3u, 5u, 0xffff1436e9ull, 0x0ull);
    TAIL_FN(100033ee); return;  /* 10011fb3 JMP 0x100033ee */
}
void fn_10011fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011fb8u, 5u, 0x10014ba0b8ull, 0x0ull);
    c->r[0] = 0x10014ba0u;  /* 10011fb8 MOV EAX,0x10014ba0 */
    s3_instruction(c, 0x10011fbdu, 5u, 0xffffe2ace9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10011fbd JMP 0x1001026e */
}
void fn_10011fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011fc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011fc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011fc7u, 3u, 0x8e983ull, 0x0ull);
    {   /* 10011fc7 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10011fcau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10011fca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011fcdu, 3u, 0x8c083ull, 0x0ull);
    {   /* 10011fcd ADD EAX,0x8 */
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
    s3_instruction(c, 0x10011fd0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10011fd0 NEG ECX */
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
    s3_instruction(c, 0x10011fd2u, 2u, 0xc91bull, 0x0ull);
    {   /* 10011fd2 SBB ECX,ECX */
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
    s3_instruction(c, 0x10011fd4u, 2u, 0xc823ull, 0x0ull);
    {   /* 10011fd4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011fd6u, 5u, 0xffff1600e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10011fd6 JMP 0x100035db */
}
void fn_10011fdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011fdbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011fdb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011fdeu, 3u, 0x8e983ull, 0x0ull);
    {   /* 10011fde SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10011fe1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10011fe1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011fe4u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10011fe4 NEG ECX */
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
    s3_instruction(c, 0x10011fe6u, 2u, 0xc91bull, 0x0ull);
    {   /* 10011fe6 SBB ECX,ECX */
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
    s3_instruction(c, 0x10011fe8u, 2u, 0xc823ull, 0x0ull);
    {   /* 10011fe8 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10011feau, 5u, 0xffff1432e9ull, 0x0ull);
    TAIL_FN(10003421); return;  /* 10011fea JMP 0x10003421 */
}
void fn_10011fef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011fefu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011fef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011ff2u, 3u, 0x14c183ull, 0x0ull);
    {   /* 10011ff2 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x10011ff5u, 5u, 0xffff15e1e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10011ff5 JMP 0x100035db */
}
void fn_10011ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10011ffau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10011ffa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10011ffdu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 10011ffd ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x10012000u, 5u, 0xffff15d7e9ull, 0x0ull);
    TAIL_FN(100035dc); return;  /* 10012000 JMP 0x100035dc */
}
void fn_10012005(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012005u, 5u, 0x10014bc8b8ull, 0x0ull);
    c->r[0] = 0x10014bc8u;  /* 10012005 MOV EAX,0x10014bc8 */
    s3_instruction(c, 0x1001200au, 5u, 0xffffe25fe9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001200a JMP 0x1001026e */
}
void fn_10012010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012010u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012010 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012013u, 3u, 0x10c183ull, 0x0ull);
    {   /* 10012013 ADD ECX,0x10 */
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
    s3_instruction(c, 0x10012016u, 5u, 0xffff15c0e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10012016 JMP 0x100035db */
}
void fn_1001201b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001201bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1001201b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001201eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1001201e ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10012021u, 5u, 0xffff181de9ull, 0x0ull);
    TAIL_FN(10003843); return;  /* 10012021 JMP 0x10003843 */
}
void fn_10012026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012026u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012026 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012029u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 10012029 ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x1001202cu, 5u, 0xffff15aae9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 1001202c JMP 0x100035db */
}
void fn_10012031(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012031u, 5u, 0x10014c08b8ull, 0x0ull);
    c->r[0] = 0x10014c08u;  /* 10012031 MOV EAX,0x10014c08 */
    s3_instruction(c, 0x10012036u, 5u, 0xffffe233e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012036 JMP 0x1001026e */
}
void fn_1001203c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001203cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1001203c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001203fu, 5u, 0xffff186be9ull, 0x0ull);
    TAIL_FN(100038af); return;  /* 1001203f JMP 0x100038af */
}
void fn_10012044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012044u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10012044 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10012047u, 5u, 0xffff1858e9ull, 0x0ull);
    TAIL_FN(100038a4); return;  /* 10012047 JMP 0x100038a4 */
}
void fn_1001204c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001204cu, 5u, 0x10014c40b8ull, 0x0ull);
    c->r[0] = 0x10014c40u;  /* 1001204c MOV EAX,0x10014c40 */
    s3_instruction(c, 0x10012051u, 5u, 0xffffe218e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012051 JMP 0x1001026e */
}
void fn_10012058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012058u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012058 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001205bu, 5u, 0xffff183de9ull, 0x0ull);
    TAIL_FN(1000389d); return;  /* 1001205b JMP 0x1000389d */
}
void fn_10012060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012060u, 5u, 0x10014c70b8ull, 0x0ull);
    c->r[0] = 0x10014c70u;  /* 10012060 MOV EAX,0x10014c70 */
    s3_instruction(c, 0x10012065u, 5u, 0xffffe204e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012065 JMP 0x1001026e */
}
void fn_1001206c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001206cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1001206c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001206fu, 5u, 0xffff1829e9ull, 0x0ull);
    TAIL_FN(1000389d); return;  /* 1001206f JMP 0x1000389d */
}
void fn_10012074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012074u, 5u, 0x10014c98b8ull, 0x0ull);
    c->r[0] = 0x10014c98u;  /* 10012074 MOV EAX,0x10014c98 */
    s3_instruction(c, 0x10012079u, 5u, 0xffffe1f0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012079 JMP 0x1001026e */
}
void fn_10012080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012080u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012080 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012083u, 3u, 0x8e983ull, 0x0ull);
    {   /* 10012083 SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10012086u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10012086 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012089u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10012089 ADD EAX,0x8 */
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
    s3_instruction(c, 0x1001208cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 1001208c NEG ECX */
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
    s3_instruction(c, 0x1001208eu, 2u, 0xc91bull, 0x0ull);
    {   /* 1001208e SBB ECX,ECX */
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
    s3_instruction(c, 0x10012090u, 2u, 0xc823ull, 0x0ull);
    {   /* 10012090 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012092u, 5u, 0xffff1544e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10012092 JMP 0x100035db */
}
void fn_10012097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012097u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012097 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001209au, 3u, 0x8e983ull, 0x0ull);
    {   /* 1001209a SUB ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1001209du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1001209d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100120a0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 100120a0 NEG ECX */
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
    s3_instruction(c, 0x100120a2u, 2u, 0xc91bull, 0x0ull);
    {   /* 100120a2 SBB ECX,ECX */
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
    s3_instruction(c, 0x100120a4u, 2u, 0xc823ull, 0x0ull);
    {   /* 100120a4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100120a6u, 5u, 0xffff1798e9ull, 0x0ull);
    TAIL_FN(10003843); return;  /* 100120a6 JMP 0x10003843 */
}
void fn_100120ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100120abu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100120ab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100120aeu, 3u, 0x14c183ull, 0x0ull);
    {   /* 100120ae ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x100120b1u, 5u, 0xffff1525e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 100120b1 JMP 0x100035db */
}
void fn_100120b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100120b6u, 5u, 0x10014cc0b8ull, 0x0ull);
    c->r[0] = 0x10014cc0u;  /* 100120b6 MOV EAX,0x10014cc0 */
    s3_instruction(c, 0x100120bbu, 5u, 0xffffe1aee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100120bb JMP 0x1001026e */
}
void fn_100120c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100120c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100120c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100120c3u, 3u, 0x4e983ull, 0x0ull);
    {   /* 100120c3 SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x100120c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 100120c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100120c9u, 3u, 0x8c083ull, 0x0ull);
    {   /* 100120c9 ADD EAX,0x8 */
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
    s3_instruction(c, 0x100120ccu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 100120cc NEG ECX */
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
    s3_instruction(c, 0x100120ceu, 2u, 0xc91bull, 0x0ull);
    {   /* 100120ce SBB ECX,ECX */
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
    s3_instruction(c, 0x100120d0u, 2u, 0xc823ull, 0x0ull);
    {   /* 100120d0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100120d2u, 5u, 0xffff1504e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 100120d2 JMP 0x100035db */
}
void fn_100120d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100120d7u, 5u, 0x10014cf8b8ull, 0x0ull);
    c->r[0] = 0x10014cf8u;  /* 100120d7 MOV EAX,0x10014cf8 */
    s3_instruction(c, 0x100120dcu, 5u, 0xffffe18de9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100120dc JMP 0x1001026e */
}
void fn_100120e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100120e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 100120e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100120e7u, 5u, 0xffff0635e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 100120e7 JMP 0x10002721 */
}
void fn_100120ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100120ecu, 5u, 0x10014d20b8ull, 0x0ull);
    c->r[0] = 0x10014d20u;  /* 100120ec MOV EAX,0x10014d20 */
    s3_instruction(c, 0x100120f1u, 5u, 0xffffe178e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100120f1 JMP 0x1001026e */
}
void fn_100120f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100120f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 100120f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100120fbu, 5u, 0xffff0621e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 100120fb JMP 0x10002721 */
}
void fn_10012100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012100u, 5u, 0x10014d48b8ull, 0x0ull);
    c->r[0] = 0x10014d48u;  /* 10012100 MOV EAX,0x10014d48 */
    s3_instruction(c, 0x10012105u, 5u, 0xffffe164e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012105 JMP 0x1001026e */
}
void fn_1001210c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001210cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1001210c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001210fu, 5u, 0xffff060de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001210f JMP 0x10002721 */
}
void fn_10012114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012114u, 5u, 0x10014d70b8ull, 0x0ull);
    c->r[0] = 0x10014d70u;  /* 10012114 MOV EAX,0x10014d70 */
    s3_instruction(c, 0x10012119u, 5u, 0xffffe150e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012119 JMP 0x1001026e */
}
void fn_10012120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012120u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012120 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012123u, 5u, 0xffff094ae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012123 JMP 0x10002a72 */
}
void fn_10012128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012128u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012128 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001212bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1001212b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1001212eu, 5u, 0xffff14a8e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 1001212e JMP 0x100035db */
}
void fn_10012133(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012133u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012133 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012136u, 3u, 0x10c183ull, 0x0ull);
    {   /* 10012136 ADD ECX,0x10 */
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
    s3_instruction(c, 0x10012139u, 5u, 0xffffe6bae9ull, 0x0ull);
    TAIL_FN(100107f8); return;  /* 10012139 JMP 0x100107f8 */
}
void fn_1001213e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001213eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1001213e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012141u, 3u, 0x14c183ull, 0x0ull);
    {   /* 10012141 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x10012144u, 5u, 0xffffe6bce9ull, 0x0ull);
    TAIL_FN(10010805); return;  /* 10012144 JMP 0x10010805 */
}
void fn_10012149(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012149u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012149 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001214cu, 3u, 0x2cc183ull, 0x0ull);
    {   /* 1001214c ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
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
    s3_instruction(c, 0x1001214fu, 5u, 0xffff1487e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 1001214f JMP 0x100035db */
}
void fn_10012154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012154u, 5u, 0x10014d98b8ull, 0x0ull);
    c->r[0] = 0x10014d98u;  /* 10012154 MOV EAX,0x10014d98 */
    s3_instruction(c, 0x10012159u, 5u, 0xffffe110e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012159 JMP 0x1001026e */
}
void fn_10012160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012160u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10012160 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10012163u, 5u, 0xffff090ae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012163 JMP 0x10002a72 */
}
void fn_10012168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012168u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012168 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1001216bu, 5u, 0xffffbb04e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 1001216b JMP 0x1000dc74 */
}
void fn_10012170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012170u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012170 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10012173u, 5u, 0xffff05a9e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012173 JMP 0x10002721 */
}
void fn_10012178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012178u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10012178 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1001217bu, 5u, 0xffffbaf4e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 1001217b JMP 0x1000dc74 */
}
void fn_10012180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012180u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 10012180 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10012183u, 5u, 0xffff08eae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012183 JMP 0x10002a72 */
}
void fn_10012188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012188u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10012188 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x1001218bu, 5u, 0xffff3240e9ull, 0x0ull);
    TAIL_FN(100053d0); return;  /* 1001218b JMP 0x100053d0 */
}
void fn_10012190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012190u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012190 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10012193u, 5u, 0xffff0589e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012193 JMP 0x10002721 */
}
void fn_10012198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012198u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10012198 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1001219bu, 5u, 0xffff08d2e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 1001219b JMP 0x10002a72 */
}
void fn_100121a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100121a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100121a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100121a3u, 5u, 0xffff08cae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100121a3 JMP 0x10002a72 */
}
void fn_100121a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100121a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 100121a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x100121abu, 5u, 0xffff0571e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 100121ab JMP 0x10002721 */
}
void fn_100121b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100121b0u, 5u, 0x10014de0b8ull, 0x0ull);
    c->r[0] = 0x10014de0u;  /* 100121b0 MOV EAX,0x10014de0 */
    s3_instruction(c, 0x100121b5u, 5u, 0xffffe0b4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100121b5 JMP 0x1001026e */
}
void fn_100121bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100121bcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 100121bc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x100121bfu, 5u, 0xffff08aee9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100121bf JMP 0x10002a72 */
}
void fn_100121c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100121c4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 100121c4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x100121c7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 100121c7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100121cau, 2u, 0xc085ull, 0x0ull);
    {   /* 100121ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100121ccu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_100121da; }  /* 100121cc JE 0x100121da */
    s3_instruction(c, 0x100121d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100121d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100121d5u, 5u, 0xffff0898e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100121d5 JMP 0x10002a72 */
L_100121da: ;
    s3_instruction(c, 0x100121dau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100121da RET */
}
void fn_100121db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100121dbu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 100121db MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x100121deu, 3u, 0x2e083ull, 0x0ull);
    {   /* 100121de AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100121e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 100121e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100121e3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_100121f1; }  /* 100121e3 JE 0x100121f1 */
    s3_instruction(c, 0x100121e9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 100121e9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100121ecu, 5u, 0xffff0881e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100121ec JMP 0x10002a72 */
L_100121f1: ;
    s3_instruction(c, 0x100121f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100121f1 RET */
}
void fn_100121f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100121f2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 100121f2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x100121f5u, 3u, 0x4e083ull, 0x0ull);
    {   /* 100121f5 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100121f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 100121f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100121fau, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_10012208; }  /* 100121fa JE 0x10012208 */
    s3_instruction(c, 0x10012200u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10012200 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10012203u, 5u, 0xffff086ae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012203 JMP 0x10002a72 */
L_10012208: ;
    s3_instruction(c, 0x10012208u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012208 RET */
}
void fn_10012209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012209u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10012209 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1001220cu, 5u, 0xffff0861e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 1001220c JMP 0x10002a72 */
}
void fn_10012211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012211u, 5u, 0x10014ec0b8ull, 0x0ull);
    c->r[0] = 0x10014ec0u;  /* 10012211 MOV EAX,0x10014ec0 */
    s3_instruction(c, 0x10012216u, 5u, 0xffffe053e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012216 JMP 0x1001026e */
}
void fn_1001221c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001221cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 1001221c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001221fu, 5u, 0xffff32e1e8ull, 0x0ull);
    {   /* 1001221f CALL 0x10005505 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012224u);
        CALL_FN(10005505);
    }
    s3_verify_return(c, 0x10012224u);
    s3_instruction(c, 0x10012224u, 1u, 0x59ull, 0x0ull);
    {   /* 10012224 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012225u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012225 RET */
}
void fn_10012226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012226u, 5u, 0x10014f20b8ull, 0x0ull);
    c->r[0] = 0x10014f20u;  /* 10012226 MOV EAX,0x10014f20 */
    s3_instruction(c, 0x1001222bu, 5u, 0xffffe03ee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001222b JMP 0x1001026e */
}
void fn_10012230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012230u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10012230 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012233u, 5u, 0xffff3401e8ull, 0x0ull);
    {   /* 10012233 CALL 0x10005639 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012238u);
        CALL_FN(10005639);
    }
    s3_verify_return(c, 0x10012238u);
    s3_instruction(c, 0x10012238u, 1u, 0x59ull, 0x0ull);
    {   /* 10012238 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012239u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012239 RET */
}
void fn_1001223a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001223au, 5u, 0x10014f48b8ull, 0x0ull);
    c->r[0] = 0x10014f48u;  /* 1001223a MOV EAX,0x10014f48 */
    s3_instruction(c, 0x1001223fu, 5u, 0xffffe02ae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001223f JMP 0x1001026e */
}
void fn_10012244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012244u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10012244 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012247u, 5u, 0xffff3486e8ull, 0x0ull);
    {   /* 10012247 CALL 0x100056d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001224cu);
        CALL_FN(100056d2);
    }
    s3_verify_return(c, 0x1001224cu);
    s3_instruction(c, 0x1001224cu, 1u, 0x59ull, 0x0ull);
    {   /* 1001224c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1001224du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1001224d RET */
}
void fn_1001224e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001224eu, 5u, 0x10014f70b8ull, 0x0ull);
    c->r[0] = 0x10014f70u;  /* 1001224e MOV EAX,0x10014f70 */
    s3_instruction(c, 0x10012253u, 5u, 0xffffe016e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012253 JMP 0x1001026e */
}
void fn_10012258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012258u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012258 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001225bu, 5u, 0xffff369de9ull, 0x0ull);
    TAIL_FN(100058fd); return;  /* 1001225b JMP 0x100058fd */
}
void fn_10012260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012260u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012260 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012263u, 3u, 0xcc183ull, 0x0ull);
    {   /* 10012263 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x10012266u, 5u, 0xffff36bae9ull, 0x0ull);
    TAIL_FN(10005925); return;  /* 10012266 JMP 0x10005925 */
}
void fn_1001226b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001226bu, 5u, 0x10014f98b8ull, 0x0ull);
    c->r[0] = 0x10014f98u;  /* 1001226b MOV EAX,0x10014f98 */
    s3_instruction(c, 0x10012270u, 5u, 0xffffdff9e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012270 JMP 0x1001026e */
}
void fn_10012278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012278u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012278 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001227bu, 5u, 0xffff367de9ull, 0x0ull);
    TAIL_FN(100058fd); return;  /* 1001227b JMP 0x100058fd */
}
void fn_10012280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012280u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012280 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012283u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10012283 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012286u, 3u, 0xcc083ull, 0x0ull);
    {   /* 10012286 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x10012289u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10012289 NEG ECX */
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
    s3_instruction(c, 0x1001228bu, 2u, 0xc91bull, 0x0ull);
    {   /* 1001228b SBB ECX,ECX */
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
    s3_instruction(c, 0x1001228du, 2u, 0xc823ull, 0x0ull);
    {   /* 1001228d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001228fu, 5u, 0xffff3691e9ull, 0x0ull);
    TAIL_FN(10005925); return;  /* 1001228f JMP 0x10005925 */
}
void fn_10012294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012294u, 5u, 0x10014fc8b8ull, 0x0ull);
    c->r[0] = 0x10014fc8u;  /* 10012294 MOV EAX,0x10014fc8 */
    s3_instruction(c, 0x10012299u, 5u, 0xffffdfd0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012299 JMP 0x1001026e */
}
void fn_100122a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100122a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100122a3u, 5u, 0xffff3874e9ull, 0x0ull);
    TAIL_FN(10005b1c); return;  /* 100122a3 JMP 0x10005b1c */
}
void fn_100122a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100122a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100122abu, 3u, 0x8c183ull, 0x0ull);
    {   /* 100122ab ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x100122aeu, 5u, 0xffff07bfe9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100122ae JMP 0x10002a72 */
}
void fn_100122b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122b3u, 5u, 0x10014ff8b8ull, 0x0ull);
    c->r[0] = 0x10014ff8u;  /* 100122b3 MOV EAX,0x10014ff8 */
    s3_instruction(c, 0x100122b8u, 5u, 0xffffdfb1e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100122b8 JMP 0x1001026e */
}
void fn_100122c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100122c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100122c3u, 5u, 0xffff38aee9ull, 0x0ull);
    TAIL_FN(10005b76); return;  /* 100122c3 JMP 0x10005b76 */
}
void fn_100122c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100122c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100122cbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 100122cb ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x100122ceu, 5u, 0xffff079fe9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100122ce JMP 0x10002a72 */
}
void fn_100122d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122d3u, 5u, 0x10015028b8ull, 0x0ull);
    c->r[0] = 0x10015028u;  /* 100122d3 MOV EAX,0x10015028 */
    s3_instruction(c, 0x100122d8u, 5u, 0xffffdf91e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100122d8 JMP 0x1001026e */
}
void fn_100122e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122e0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 100122e0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100122e3u, 5u, 0xffff0e79e8ull, 0x0ull);
    {   /* 100122e3 CALL 0x10003161 */
        c->r[4] -= 4; wr32(c->r[4], 0x100122e8u);
        CALL_FN(10003161);
    }
    s3_verify_return(c, 0x100122e8u);
    s3_instruction(c, 0x100122e8u, 1u, 0x59ull, 0x0ull);
    {   /* 100122e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100122e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100122e9 RET */
}
void fn_100122ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122eau, 5u, 0x10015058b8ull, 0x0ull);
    c->r[0] = 0x10015058u;  /* 100122ea MOV EAX,0x10015058 */
    s3_instruction(c, 0x100122efu, 5u, 0xffffdf7ae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100122ef JMP 0x1001026e */
}
void fn_100122f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 100122f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100122f7u, 5u, 0xffff0425e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 100122f7 JMP 0x10002721 */
}
void fn_100122fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100122fcu, 5u, 0x10015080b8ull, 0x0ull);
    c->r[0] = 0x10015080u;  /* 100122fc MOV EAX,0x10015080 */
    s3_instruction(c, 0x10012301u, 5u, 0xffffdf68e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012301 JMP 0x1001026e */
}
void fn_10012308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012308u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012308 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001230bu, 5u, 0xffff0411e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001230b JMP 0x10002721 */
}
void fn_10012310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012310u, 5u, 0x100150a8b8ull, 0x0ull);
    c->r[0] = 0x100150a8u;  /* 10012310 MOV EAX,0x100150a8 */
    s3_instruction(c, 0x10012315u, 5u, 0xffffdf54e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012315 JMP 0x1001026e */
}
void fn_1001231c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001231cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1001231c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001231fu, 5u, 0xffff03fde9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001231f JMP 0x10002721 */
}
void fn_10012324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012324u, 5u, 0x100150d0b8ull, 0x0ull);
    c->r[0] = 0x100150d0u;  /* 10012324 MOV EAX,0x100150d0 */
    s3_instruction(c, 0x10012329u, 5u, 0xffffdf40e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012329 JMP 0x1001026e */
}
void fn_10012330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012330u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10012330 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012333u, 5u, 0xfffeff8fe8ull, 0x0ull);
    {   /* 10012333 CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012338u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10012338u);
    s3_instruction(c, 0x10012338u, 1u, 0x59ull, 0x0ull);
    {   /* 10012338 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012339u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012339 RET */
}
void fn_1001233a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001233au, 5u, 0x100150f8b8ull, 0x0ull);
    c->r[0] = 0x100150f8u;  /* 1001233a MOV EAX,0x100150f8 */
    s3_instruction(c, 0x1001233fu, 5u, 0xffffdf2ae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001233f JMP 0x1001026e */
}
void fn_10012344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012344u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10012344 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012347u, 5u, 0xfffeff7be8ull, 0x0ull);
    {   /* 10012347 CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x1001234cu);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x1001234cu);
    s3_instruction(c, 0x1001234cu, 1u, 0x59ull, 0x0ull);
    {   /* 1001234c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x1001234du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1001234d RET */
}
void fn_1001234e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001234eu, 5u, 0x10015120b8ull, 0x0ull);
    c->r[0] = 0x10015120u;  /* 1001234e MOV EAX,0x10015120 */
    s3_instruction(c, 0x10012353u, 5u, 0xffffdf16e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012353 JMP 0x1001026e */
}
void fn_10012358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012358u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012358 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001235bu, 5u, 0xffff0712e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 1001235b JMP 0x10002a72 */
}
void fn_10012360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012360u, 5u, 0x10015148b8ull, 0x0ull);
    c->r[0] = 0x10015148u;  /* 10012360 MOV EAX,0x10015148 */
    s3_instruction(c, 0x10012365u, 5u, 0xffffdf04e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012365 JMP 0x1001026e */
}
void fn_1001236c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001236cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 1001236c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001236fu, 5u, 0xfffeff53e8ull, 0x0ull);
    {   /* 1001236f CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012374u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10012374u);
    s3_instruction(c, 0x10012374u, 1u, 0x59ull, 0x0ull);
    {   /* 10012374 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012375u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012375 RET */
}
void fn_10012376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012376u, 5u, 0x10015170b8ull, 0x0ull);
    c->r[0] = 0x10015170u;  /* 10012376 MOV EAX,0x10015170 */
    s3_instruction(c, 0x1001237bu, 5u, 0xffffdeeee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001237b JMP 0x1001026e */
}
void fn_10012380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012380u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012380 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012383u, 5u, 0xffff06eae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012383 JMP 0x10002a72 */
}
void fn_10012388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012388u, 5u, 0x10015198b8ull, 0x0ull);
    c->r[0] = 0x10015198u;  /* 10012388 MOV EAX,0x10015198 */
    s3_instruction(c, 0x1001238du, 5u, 0xffffdedce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001238d JMP 0x1001026e */
}
void fn_10012394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012394u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012394 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012397u, 5u, 0xffff06d6e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012397 JMP 0x10002a72 */
}
void fn_1001239c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001239cu, 5u, 0x100151c0b8ull, 0x0ull);
    c->r[0] = 0x100151c0u;  /* 1001239c MOV EAX,0x100151c0 */
    s3_instruction(c, 0x100123a1u, 5u, 0xffffdec8e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100123a1 JMP 0x1001026e */
}
void fn_100123a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100123a8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 100123a8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x100123abu, 5u, 0xffff06c2e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100123ab JMP 0x10002a72 */
}
void fn_100123b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100123b0u, 5u, 0x100151e8b8ull, 0x0ull);
    c->r[0] = 0x100151e8u;  /* 100123b0 MOV EAX,0x100151e8 */
    s3_instruction(c, 0x100123b5u, 5u, 0xffffdeb4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100123b5 JMP 0x1001026e */
}
void fn_100123bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100123bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 100123bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x100123bfu, 5u, 0xffffb8b0e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 100123bf JMP 0x1000dc74 */
}
void fn_100123c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100123c4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 100123c4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x100123c7u, 5u, 0xffff0355e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 100123c7 JMP 0x10002721 */
}
void fn_100123cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100123ccu, 5u, 0x10015258b8ull, 0x0ull);
    c->r[0] = 0x10015258u;  /* 100123cc MOV EAX,0x10015258 */
    s3_instruction(c, 0x100123d1u, 5u, 0xffffde98e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100123d1 JMP 0x1001026e */
}
void fn_100123d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100123d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100123d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100123dbu, 5u, 0xffff61bde9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 100123db JMP 0x1000859d */
}
void fn_100123e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100123e0u, 5u, 0x10015288b8ull, 0x0ull);
    c->r[0] = 0x10015288u;  /* 100123e0 MOV EAX,0x10015288 */
    s3_instruction(c, 0x100123e5u, 5u, 0xffffde84e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100123e5 JMP 0x1001026e */
}
void fn_100123ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100123ecu, 3u, 0x875ffull, 0x0ull);
    {   /* 100123ec PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100123efu, 5u, 0xfffefed3e8ull, 0x0ull);
    {   /* 100123ef CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x100123f4u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x100123f4u);
    s3_instruction(c, 0x100123f4u, 1u, 0x59ull, 0x0ull);
    {   /* 100123f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100123f5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100123f5 RET */
}
void fn_100123f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100123f6u, 3u, 0x875ffull, 0x0ull);
    {   /* 100123f6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100123f9u, 5u, 0xfffefec9e8ull, 0x0ull);
    {   /* 100123f9 CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x100123feu);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x100123feu);
    s3_instruction(c, 0x100123feu, 1u, 0x59ull, 0x0ull);
    {   /* 100123fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100123ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100123ff RET */
}
void fn_10012400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012400u, 5u, 0x100152b0b8ull, 0x0ull);
    c->r[0] = 0x100152b0u;  /* 10012400 MOV EAX,0x100152b0 */
    s3_instruction(c, 0x10012405u, 5u, 0xffffde64e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012405 JMP 0x1001026e */
}
void fn_1001240c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001240cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1001240c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001240fu, 5u, 0xffff030de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001240f JMP 0x10002721 */
}
void fn_10012414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012414u, 5u, 0x100152e0b8ull, 0x0ull);
    c->r[0] = 0x100152e0u;  /* 10012414 MOV EAX,0x100152e0 */
    s3_instruction(c, 0x10012419u, 5u, 0xffffde50e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012419 JMP 0x1001026e */
}
void fn_10012420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012420u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012420 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10012423u, 5u, 0xffff064ae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012423 JMP 0x10002a72 */
}
void fn_10012428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012428u, 5u, 0x10015308b8ull, 0x0ull);
    c->r[0] = 0x10015308u;  /* 10012428 MOV EAX,0x10015308 */
    s3_instruction(c, 0x1001242du, 5u, 0xffffde3ce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001242d JMP 0x1001026e */
}
void fn_10012434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012434u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 10012434 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10012437u, 5u, 0xffff5048e9ull, 0x0ull);
    TAIL_FN(10007484); return;  /* 10012437 JMP 0x10007484 */
}
void fn_1001243c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001243cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 1001243c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1001243fu, 5u, 0xffff062ee9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 1001243f JMP 0x10002a72 */
}
void fn_10012444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012444u, 5u, 0x10015330b8ull, 0x0ull);
    c->r[0] = 0x10015330u;  /* 10012444 MOV EAX,0x10015330 */
    s3_instruction(c, 0x10012449u, 5u, 0xffffde20e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012449 JMP 0x1001026e */
}
void fn_10012450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012450u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10012450 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10012453u, 5u, 0xffffb81ce9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 10012453 JMP 0x1000dc74 */
}
void fn_10012458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012458u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012458 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001245bu, 5u, 0xffff0612e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 1001245b JMP 0x10002a72 */
}
void fn_10012460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012460u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012460 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10012463u, 5u, 0xffff02b9e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012463 JMP 0x10002721 */
}
void fn_10012468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012468u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012468 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1001246bu, 5u, 0xffff02b1e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001246b JMP 0x10002721 */
}
void fn_10012470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012470u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 10012470 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x10012473u, 5u, 0xffffb7fce9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 10012473 JMP 0x1000dc74 */
}
void fn_10012478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012478u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012478 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x1001247bu, 5u, 0xffff02a1e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001247b JMP 0x10002721 */
}
void fn_10012480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012480u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 10012480 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10012483u, 3u, 0x1e083ull, 0x0ull);
    {   /* 10012483 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012486u, 2u, 0xc085ull, 0x0ull);
    {   /* 10012486 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012488u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_10012496; }  /* 10012488 JE 0x10012496 */
    s3_instruction(c, 0x1001248eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1001248e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012491u, 5u, 0xffff05dce9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012491 JMP 0x10002a72 */
L_10012496: ;
    s3_instruction(c, 0x10012496u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012496 RET */
}
void fn_10012497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012497u, 5u, 0x10015360b8ull, 0x0ull);
    c->r[0] = 0x10015360u;  /* 10012497 MOV EAX,0x10015360 */
    s3_instruction(c, 0x1001249cu, 5u, 0xffffddcde9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001249c JMP 0x1001026e */
}
void fn_100124a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100124a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100124a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100124a7u, 5u, 0xffff05c6e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100124a7 JMP 0x10002a72 */
}
void fn_100124ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100124acu, 5u, 0x100153b8b8ull, 0x0ull);
    c->r[0] = 0x100153b8u;  /* 100124ac MOV EAX,0x100153b8 */
    s3_instruction(c, 0x100124b1u, 5u, 0xffffddb8e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100124b1 JMP 0x1001026e */
}
void fn_100124b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100124b8u, 3u, 0xe875ffull, 0x0ull);
    {   /* 100124b8 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100124bbu, 5u, 0xffff5202e8ull, 0x0ull);
    {   /* 100124bb CALL 0x100076c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x100124c0u);
        CALL_FN(100076c2);
    }
    s3_verify_return(c, 0x100124c0u);
    s3_instruction(c, 0x100124c0u, 1u, 0x59ull, 0x0ull);
    {   /* 100124c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100124c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100124c1 RET */
}
void fn_100124c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100124c2u, 5u, 0x100153e0b8ull, 0x0ull);
    c->r[0] = 0x100153e0u;  /* 100124c2 MOV EAX,0x100153e0 */
    s3_instruction(c, 0x100124c7u, 5u, 0xffffdda2e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100124c7 JMP 0x1001026e */
}
void fn_100124cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100124ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 100124cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100124cfu, 5u, 0xffff5a72e8ull, 0x0ull);
    {   /* 100124cf CALL 0x10007f46 */
        c->r[4] -= 4; wr32(c->r[4], 0x100124d4u);
        CALL_FN(10007f46);
    }
    s3_verify_return(c, 0x100124d4u);
    s3_instruction(c, 0x100124d4u, 1u, 0x59ull, 0x0ull);
    {   /* 100124d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100124d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100124d5 RET */
}
void fn_100124d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100124d6u, 5u, 0x10015408b8ull, 0x0ull);
    c->r[0] = 0x10015408u;  /* 100124d6 MOV EAX,0x10015408 */
    s3_instruction(c, 0x100124dbu, 5u, 0xffffdd8ee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100124db JMP 0x1001026e */
}
void fn_100124e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100124e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100124e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100124e3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 100124e3 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x100124e6u, 5u, 0xffff10f0e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 100124e6 JMP 0x100035db */
}
void fn_100124eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100124ebu, 5u, 0x10015430b8ull, 0x0ull);
    c->r[0] = 0x10015430u;  /* 100124eb MOV EAX,0x10015430 */
    s3_instruction(c, 0x100124f0u, 5u, 0xffffdd79e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100124f0 JMP 0x1001026e */
}
void fn_100124f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100124f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100124f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100124fbu, 5u, 0xffff5a3fe9ull, 0x0ull);
    TAIL_FN(10007f3f); return;  /* 100124fb JMP 0x10007f3f */
}
void fn_10012500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012500u, 5u, 0x10015458b8ull, 0x0ull);
    c->r[0] = 0x10015458u;  /* 10012500 MOV EAX,0x10015458 */
    s3_instruction(c, 0x10012505u, 5u, 0xffffdd64e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012505 JMP 0x1001026e */
}
void fn_1001250c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001250cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1001250c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001250fu, 5u, 0xffff5a2be9ull, 0x0ull);
    TAIL_FN(10007f3f); return;  /* 1001250f JMP 0x10007f3f */
}
void fn_10012514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012514u, 5u, 0x10015480b8ull, 0x0ull);
    c->r[0] = 0x10015480u;  /* 10012514 MOV EAX,0x10015480 */
    s3_instruction(c, 0x10012519u, 5u, 0xffffdd50e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012519 JMP 0x1001026e */
}
void fn_10012520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012520u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012520 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012523u, 3u, 0x4e983ull, 0x0ull);
    {   /* 10012523 SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x10012526u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10012526 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012529u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10012529 ADD EAX,0x8 */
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
    s3_instruction(c, 0x1001252cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 1001252c NEG ECX */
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
    s3_instruction(c, 0x1001252eu, 2u, 0xc91bull, 0x0ull);
    {   /* 1001252e SBB ECX,ECX */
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
    s3_instruction(c, 0x10012530u, 2u, 0xc823ull, 0x0ull);
    {   /* 10012530 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012532u, 5u, 0xffff10a4e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10012532 JMP 0x100035db */
}
void fn_10012537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012537u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012537 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001253au, 3u, 0x4e983ull, 0x0ull);
    {   /* 1001253a SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x1001253du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1001253d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012540u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10012540 NEG ECX */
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
    s3_instruction(c, 0x10012542u, 2u, 0xc91bull, 0x0ull);
    {   /* 10012542 SBB ECX,ECX */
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
    s3_instruction(c, 0x10012544u, 2u, 0xc823ull, 0x0ull);
    {   /* 10012544 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012546u, 5u, 0xffff5a2ce9ull, 0x0ull);
    TAIL_FN(10007f77); return;  /* 10012546 JMP 0x10007f77 */
}
void fn_1001254b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001254bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1001254b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001254eu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1001254e ADD ECX,0x20 */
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
    s3_instruction(c, 0x10012551u, 5u, 0xffff1085e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10012551 JMP 0x100035db */
}
void fn_10012556(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012556u, 5u, 0x100154a8b8ull, 0x0ull);
    c->r[0] = 0x100154a8u;  /* 10012556 MOV EAX,0x100154a8 */
    s3_instruction(c, 0x1001255bu, 5u, 0xffffdd0ee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001255b JMP 0x1001026e */
}
void fn_10012560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012560u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012560 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012563u, 5u, 0xffff01b9e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012563 JMP 0x10002721 */
}
void fn_10012568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012568u, 5u, 0x100154e0b8ull, 0x0ull);
    c->r[0] = 0x100154e0u;  /* 10012568 MOV EAX,0x100154e0 */
    s3_instruction(c, 0x1001256du, 5u, 0xffffdcfce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001256d JMP 0x1001026e */
}
void fn_10012574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012574u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012574 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012577u, 5u, 0xffff01a5e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012577 JMP 0x10002721 */
}
void fn_1001257c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001257cu, 5u, 0x10015508b8ull, 0x0ull);
    c->r[0] = 0x10015508u;  /* 1001257c MOV EAX,0x10015508 */
    s3_instruction(c, 0x10012581u, 5u, 0xffffdce8e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012581 JMP 0x1001026e */
}
void fn_10012588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012588u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012588 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001258bu, 5u, 0xffff0191e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001258b JMP 0x10002721 */
}
void fn_10012590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012590u, 5u, 0x10015530b8ull, 0x0ull);
    c->r[0] = 0x10015530u;  /* 10012590 MOV EAX,0x10015530 */
    s3_instruction(c, 0x10012595u, 5u, 0xffffdcd4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012595 JMP 0x1001026e */
}
void fn_1001259c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001259cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1001259c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001259fu, 5u, 0xffff017de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001259f JMP 0x10002721 */
}
void fn_100125a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125a4u, 5u, 0x10015558b8ull, 0x0ull);
    c->r[0] = 0x10015558u;  /* 100125a4 MOV EAX,0x10015558 */
    s3_instruction(c, 0x100125a9u, 5u, 0xffffdcc0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100125a9 JMP 0x1001026e */
}
void fn_100125b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100125b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100125b3u, 5u, 0xffff5fe5e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 100125b3 JMP 0x1000859d */
}
void fn_100125b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125b8u, 5u, 0x10015580b8ull, 0x0ull);
    c->r[0] = 0x10015580u;  /* 100125b8 MOV EAX,0x10015580 */
    s3_instruction(c, 0x100125bdu, 5u, 0xffffdcace9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100125bd JMP 0x1001026e */
}
void fn_100125c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125c4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 100125c4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x100125c7u, 5u, 0xffff73a0e9ull, 0x0ull);
    TAIL_FN(1000996c); return;  /* 100125c7 JMP 0x1000996c */
}
void fn_100125cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125ccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 100125cc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x100125cfu, 5u, 0xffff049ee9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100125cf JMP 0x10002a72 */
}
void fn_100125d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 100125d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x100125d7u, 5u, 0xffff0496e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100125d7 JMP 0x10002a72 */
}
void fn_100125dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 100125dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x100125dfu, 5u, 0xffffb690e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 100125df JMP 0x1000dc74 */
}
void fn_100125e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125e4u, 5u, 0x100155a8b8ull, 0x0ull);
    c->r[0] = 0x100155a8u;  /* 100125e4 MOV EAX,0x100155a8 */
    s3_instruction(c, 0x100125e9u, 5u, 0xffffdc80e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100125e9 JMP 0x1001026e */
}
void fn_100125f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100125f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100125f3u, 5u, 0xffff6c01e9ull, 0x0ull);
    TAIL_FN(100091f9); return;  /* 100125f3 JMP 0x100091f9 */
}
void fn_100125f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100125f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100125f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100125fbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 100125fb ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x100125feu, 5u, 0xffff6ab1e9ull, 0x0ull);
    TAIL_FN(100090b4); return;  /* 100125fe JMP 0x100090b4 */
}
void fn_10012603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012603u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012603 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012606u, 3u, 0x14c183ull, 0x0ull);
    {   /* 10012606 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    s3_instruction(c, 0x10012609u, 5u, 0xffff67cbe9ull, 0x0ull);
    TAIL_FN(10008dd9); return;  /* 10012609 JMP 0x10008dd9 */
}
void fn_1001260e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001260eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1001260e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012611u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 10012611 ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x10012614u, 5u, 0xffffb65be9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 10012614 JMP 0x1000dc74 */
}
void fn_10012619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012619u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012619 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001261cu, 3u, 0x20c183ull, 0x0ull);
    {   /* 1001261c ADD ECX,0x20 */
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
    s3_instruction(c, 0x1001261fu, 5u, 0xffffb650e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 1001261f JMP 0x1000dc74 */
}
void fn_10012624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012624u, 5u, 0x10015668b8ull, 0x0ull);
    c->r[0] = 0x10015668u;  /* 10012624 MOV EAX,0x10015668 */
    s3_instruction(c, 0x10012629u, 5u, 0xffffdc40e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012629 JMP 0x1001026e */
}
void fn_10012630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012630u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012630 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012633u, 5u, 0xffff67fbe9ull, 0x0ull);
    TAIL_FN(10008e33); return;  /* 10012633 JMP 0x10008e33 */
}
void fn_10012638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012638u, 5u, 0x100156b0b8ull, 0x0ull);
    c->r[0] = 0x100156b0u;  /* 10012638 MOV EAX,0x100156b0 */
    s3_instruction(c, 0x1001263du, 5u, 0xffffdc2ce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001263d JMP 0x1001026e */
}
void fn_10012644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012644u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012644 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012647u, 5u, 0xffff67e7e9ull, 0x0ull);
    TAIL_FN(10008e33); return;  /* 10012647 JMP 0x10008e33 */
}
void fn_1001264c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001264cu, 5u, 0x100156d8b8ull, 0x0ull);
    c->r[0] = 0x100156d8u;  /* 1001264c MOV EAX,0x100156d8 */
    s3_instruction(c, 0x10012651u, 5u, 0xffffdc18e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012651 JMP 0x1001026e */
}
void fn_10012658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012658u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012658 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001265bu, 5u, 0xffff68eae9ull, 0x0ull);
    TAIL_FN(10008f4a); return;  /* 1001265b JMP 0x10008f4a */
}
void fn_10012660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012660u, 5u, 0x10015700b8ull, 0x0ull);
    c->r[0] = 0x10015700u;  /* 10012660 MOV EAX,0x10015700 */
    s3_instruction(c, 0x10012665u, 5u, 0xffffdc04e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012665 JMP 0x1001026e */
}
void fn_1001266c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001266cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1001266c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001266fu, 5u, 0xffff00ade9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001266f JMP 0x10002721 */
}
void fn_10012674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012674u, 5u, 0x10015728b8ull, 0x0ull);
    c->r[0] = 0x10015728u;  /* 10012674 MOV EAX,0x10015728 */
    s3_instruction(c, 0x10012679u, 5u, 0xffffdbf0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012679 JMP 0x1001026e */
}
void fn_10012680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012680u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012680 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012683u, 5u, 0xffff6aeee9ull, 0x0ull);
    TAIL_FN(10009176); return;  /* 10012683 JMP 0x10009176 */
}
void fn_10012688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012688u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012688 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001268bu, 5u, 0xffff6b69e9ull, 0x0ull);
    TAIL_FN(100091f9); return;  /* 1001268b JMP 0x100091f9 */
}
void fn_10012690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012690u, 5u, 0x10015750b8ull, 0x0ull);
    c->r[0] = 0x10015750u;  /* 10012690 MOV EAX,0x10015750 */
    s3_instruction(c, 0x10012695u, 5u, 0xffffdbd4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012695 JMP 0x1001026e */
}
void fn_1001269c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001269cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1001269c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001269fu, 5u, 0xffff6b55e9ull, 0x0ull);
    TAIL_FN(100091f9); return;  /* 1001269f JMP 0x100091f9 */
}
void fn_100126a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100126a4u, 5u, 0x10015780b8ull, 0x0ull);
    c->r[0] = 0x10015780u;  /* 100126a4 MOV EAX,0x10015780 */
    s3_instruction(c, 0x100126a9u, 5u, 0xffffdbc0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100126a9 JMP 0x1001026e */
}
void fn_100126b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100126b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100126b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100126b3u, 5u, 0xffff6b41e9ull, 0x0ull);
    TAIL_FN(100091f9); return;  /* 100126b3 JMP 0x100091f9 */
}
void fn_100126b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100126b8u, 5u, 0x100157a8b8ull, 0x0ull);
    c->r[0] = 0x100157a8u;  /* 100126b8 MOV EAX,0x100157a8 */
    s3_instruction(c, 0x100126bdu, 5u, 0xffffdbace9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100126bd JMP 0x1001026e */
}
void fn_100126c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100126c4u, 5u, 0x100157d0b8ull, 0x0ull);
    c->r[0] = 0x100157d0u;  /* 100126c4 MOV EAX,0x100157d0 */
    s3_instruction(c, 0x100126c9u, 5u, 0xffffdba0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100126c9 JMP 0x1001026e */
}
void fn_100126d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100126d0u, 5u, 0x10015828b8ull, 0x0ull);
    c->r[0] = 0x10015828u;  /* 100126d0 MOV EAX,0x10015828 */
    s3_instruction(c, 0x100126d5u, 5u, 0xffffdb94e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100126d5 JMP 0x1001026e */
}
void fn_100126dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100126dcu, 5u, 0x10015880b8ull, 0x0ull);
    c->r[0] = 0x10015880u;  /* 100126dc MOV EAX,0x10015880 */
    s3_instruction(c, 0x100126e1u, 5u, 0xffffdb88e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100126e1 JMP 0x1001026e */
}
void fn_100126e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100126e8u, 5u, 0x100158d8b8ull, 0x0ull);
    c->r[0] = 0x100158d8u;  /* 100126e8 MOV EAX,0x100158d8 */
    s3_instruction(c, 0x100126edu, 5u, 0xffffdb7ce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100126ed JMP 0x1001026e */
}
void fn_100126f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100126f4u, 5u, 0x10015930b8ull, 0x0ull);
    c->r[0] = 0x10015930u;  /* 100126f4 MOV EAX,0x10015930 */
    s3_instruction(c, 0x100126f9u, 5u, 0xffffdb70e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100126f9 JMP 0x1001026e */
}
void fn_10012700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012700u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012700 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012703u, 5u, 0xffffb56ce9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 10012703 JMP 0x1000dc74 */
}
void fn_10012708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012708u, 5u, 0x10015988b8ull, 0x0ull);
    c->r[0] = 0x10015988u;  /* 10012708 MOV EAX,0x10015988 */
    s3_instruction(c, 0x1001270du, 5u, 0xffffdb5ce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001270d JMP 0x1001026e */
}
void fn_10012714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012714u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10012714 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10012717u, 5u, 0xffff5e81e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 10012717 JMP 0x1000859d */
}
void fn_1001271c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001271cu, 5u, 0x100159b0b8ull, 0x0ull);
    c->r[0] = 0x100159b0u;  /* 1001271c MOV EAX,0x100159b0 */
    s3_instruction(c, 0x10012721u, 5u, 0xffffdb48e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012721 JMP 0x1001026e */
}
void fn_10012728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012728u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012728 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001272bu, 5u, 0xffff6ac9e9ull, 0x0ull);
    TAIL_FN(100091f9); return;  /* 1001272b JMP 0x100091f9 */
}
void fn_10012730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012730u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012730 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012733u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10012733 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012736u, 3u, 0x4c083ull, 0x0ull);
    {   /* 10012736 ADD EAX,0x4 */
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
    s3_instruction(c, 0x10012739u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10012739 NEG ECX */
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
    s3_instruction(c, 0x1001273bu, 2u, 0xc91bull, 0x0ull);
    {   /* 1001273b SBB ECX,ECX */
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
    s3_instruction(c, 0x1001273du, 2u, 0xc823ull, 0x0ull);
    {   /* 1001273d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1001273fu, 5u, 0xffff6970e9ull, 0x0ull);
    TAIL_FN(100090b4); return;  /* 1001273f JMP 0x100090b4 */
}
void fn_10012744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012744u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012744 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012747u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10012747 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001274au, 3u, 0x14c083ull, 0x0ull);
    {   /* 1001274a ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x1001274du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 1001274d NEG ECX */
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
    s3_instruction(c, 0x1001274fu, 2u, 0xc91bull, 0x0ull);
    {   /* 1001274f SBB ECX,ECX */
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
    s3_instruction(c, 0x10012751u, 2u, 0xc823ull, 0x0ull);
    {   /* 10012751 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012753u, 5u, 0xffff6681e9ull, 0x0ull);
    TAIL_FN(10008dd9); return;  /* 10012753 JMP 0x10008dd9 */
}
void fn_10012758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012758u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012758 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001275bu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 1001275b ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    s3_instruction(c, 0x1001275eu, 5u, 0xffffb511e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 1001275e JMP 0x1000dc74 */
}
void fn_10012763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012763u, 5u, 0x100159d8b8ull, 0x0ull);
    c->r[0] = 0x100159d8u;  /* 10012763 MOV EAX,0x100159d8 */
    s3_instruction(c, 0x10012768u, 5u, 0xffffdb01e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012768 JMP 0x1001026e */
}
void fn_10012770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012770u, 5u, 0x10015a18b8ull, 0x0ull);
    c->r[0] = 0x10015a18u;  /* 10012770 MOV EAX,0x10015a18 */
    s3_instruction(c, 0x10012775u, 5u, 0xffffdaf4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012775 JMP 0x1001026e */
}
void fn_1001277c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001277cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 1001277c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1001277fu, 5u, 0xffff5e19e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 1001277f JMP 0x1000859d */
}
void fn_10012784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012784u, 5u, 0x10015a70b8ull, 0x0ull);
    c->r[0] = 0x10015a70u;  /* 10012784 MOV EAX,0x10015a70 */
    s3_instruction(c, 0x10012789u, 5u, 0xffffdae0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012789 JMP 0x1001026e */
}
void fn_10012790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012790u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012790 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012793u, 3u, 0x4c183ull, 0x0ull);
    {   /* 10012793 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x10012796u, 5u, 0xffff0e40e9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10012796 JMP 0x100035db */
}
void fn_1001279b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001279bu, 5u, 0x10015a98b8ull, 0x0ull);
    c->r[0] = 0x10015a98u;  /* 1001279b MOV EAX,0x10015a98 */
    s3_instruction(c, 0x100127a0u, 5u, 0xffffdac9e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100127a0 JMP 0x1001026e */
}
void fn_100127a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100127a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100127a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100127abu, 5u, 0xffff5dede9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 100127ab JMP 0x1000859d */
}
void fn_100127b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100127b0u, 5u, 0x10015ac0b8ull, 0x0ull);
    c->r[0] = 0x10015ac0u;  /* 100127b0 MOV EAX,0x10015ac0 */
    s3_instruction(c, 0x100127b5u, 5u, 0xffffdab4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100127b5 JMP 0x1001026e */
}
void fn_100127bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100127bcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100127bc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100127bfu, 5u, 0xffff5dd9e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 100127bf JMP 0x1000859d */
}
void fn_100127c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100127c4u, 5u, 0x10015ae8b8ull, 0x0ull);
    c->r[0] = 0x10015ae8u;  /* 100127c4 MOV EAX,0x10015ae8 */
    s3_instruction(c, 0x100127c9u, 5u, 0xffffdaa0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100127c9 JMP 0x1001026e */
}
void fn_100127d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100127d0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100127d0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100127d3u, 5u, 0xffff029ae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 100127d3 JMP 0x10002a72 */
}
void fn_100127d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100127d8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 100127d8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x100127dbu, 5u, 0xffffb494e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 100127db JMP 0x1000dc74 */
}
void fn_100127e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100127e0u, 5u, 0x10015b10b8ull, 0x0ull);
    c->r[0] = 0x10015b10u;  /* 100127e0 MOV EAX,0x10015b10 */
    s3_instruction(c, 0x100127e5u, 5u, 0xffffda84e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100127e5 JMP 0x1001026e */
}
void fn_100127ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100127ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 100127ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100127efu, 5u, 0xffffb480e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 100127ef JMP 0x1000dc74 */
}
void fn_100127f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100127f4u, 5u, 0x10015b40b8ull, 0x0ull);
    c->r[0] = 0x10015b40u;  /* 100127f4 MOV EAX,0x10015b40 */
    s3_instruction(c, 0x100127f9u, 5u, 0xffffda70e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100127f9 JMP 0x1001026e */
}
void fn_10012800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012800u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10012800 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10012803u, 5u, 0xfffeff19e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012803 JMP 0x10002721 */
}
void fn_10012808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012808u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 10012808 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x1001280bu, 5u, 0xffff715ce9ull, 0x0ull);
    TAIL_FN(1000996c); return;  /* 1001280b JMP 0x1000996c */
}
void fn_10012810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012810u, 5u, 0x10015b68b8ull, 0x0ull);
    c->r[0] = 0x10015b68u;  /* 10012810 MOV EAX,0x10015b68 */
    s3_instruction(c, 0x10012815u, 5u, 0xffffda54e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012815 JMP 0x1001026e */
}
void fn_1001281c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001281cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 1001281c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x1001281fu, 5u, 0xfffefefde9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001281f JMP 0x10002721 */
}
void fn_10012824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012824u, 5u, 0x10015bd0b8ull, 0x0ull);
    c->r[0] = 0x10015bd0u;  /* 10012824 MOV EAX,0x10015bd0 */
    s3_instruction(c, 0x10012829u, 5u, 0xffffda40e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012829 JMP 0x1001026e */
}
void fn_10012830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012830u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10012830 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10012833u, 5u, 0xfffefee9e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012833 JMP 0x10002721 */
}
void fn_10012838(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012838u, 5u, 0x10015c30b8ull, 0x0ull);
    c->r[0] = 0x10015c30u;  /* 10012838 MOV EAX,0x10015c30 */
    s3_instruction(c, 0x1001283du, 5u, 0xffffda2ce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001283d JMP 0x1001026e */
}
void fn_10012844(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012844u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10012844 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10012847u, 5u, 0xfffefed5e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012847 JMP 0x10002721 */
}
void fn_1001284c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001284cu, 5u, 0x10015c90b8ull, 0x0ull);
    c->r[0] = 0x10015c90u;  /* 1001284c MOV EAX,0x10015c90 */
    s3_instruction(c, 0x10012851u, 5u, 0xffffda18e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012851 JMP 0x1001026e */
}
void fn_10012858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012858u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 10012858 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x1001285bu, 5u, 0xffff5d3de9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 1001285b JMP 0x1000859d */
}
void fn_10012860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012860u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012860 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10012863u, 5u, 0xfffefeb9e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012863 JMP 0x10002721 */
}
void fn_10012868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012868u, 5u, 0x10015cb8b8ull, 0x0ull);
    c->r[0] = 0x10015cb8u;  /* 10012868 MOV EAX,0x10015cb8 */
    s3_instruction(c, 0x1001286du, 5u, 0xffffd9fce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001286d JMP 0x1001026e */
}
void fn_10012874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012874u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10012874 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10012877u, 5u, 0xfffefea5e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012877 JMP 0x10002721 */
}
void fn_1001287c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001287cu, 5u, 0x10015d20b8ull, 0x0ull);
    c->r[0] = 0x10015d20u;  /* 1001287c MOV EAX,0x10015d20 */
    s3_instruction(c, 0x10012881u, 5u, 0xffffd9e8e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012881 JMP 0x1001026e */
}
void fn_10012888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012888u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10012888 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x1001288bu, 5u, 0xfffefe91e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001288b JMP 0x10002721 */
}
void fn_10012890(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012890u, 3u, 0xe075ffull, 0x0ull);
    {   /* 10012890 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012893u, 5u, 0xfffefa2fe8ull, 0x0ull);
    {   /* 10012893 CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012898u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10012898u);
    s3_instruction(c, 0x10012898u, 1u, 0x59ull, 0x0ull);
    {   /* 10012898 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012899u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012899 RET */
}
void fn_1001289a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001289au, 5u, 0x10015d80b8ull, 0x0ull);
    c->r[0] = 0x10015d80u;  /* 1001289a MOV EAX,0x10015d80 */
    s3_instruction(c, 0x1001289fu, 5u, 0xffffd9cae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001289f JMP 0x1001026e */
}
void fn_100128a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100128a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 100128a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x100128a7u, 5u, 0xfffefe75e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 100128a7 JMP 0x10002721 */
}
void fn_100128ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100128acu, 5u, 0x10015de8b8ull, 0x0ull);
    c->r[0] = 0x10015de8u;  /* 100128ac MOV EAX,0x10015de8 */
    s3_instruction(c, 0x100128b1u, 5u, 0xffffd9b8e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100128b1 JMP 0x1001026e */
}
void fn_100128b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100128b8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 100128b8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100128bbu, 5u, 0xffff9707e8ull, 0x0ull);
    {   /* 100128bb CALL 0x1000bfc7 */
        c->r[4] -= 4; wr32(c->r[4], 0x100128c0u);
        CALL_FN(1000bfc7);
    }
    s3_verify_return(c, 0x100128c0u);
    s3_instruction(c, 0x100128c0u, 1u, 0x59ull, 0x0ull);
    {   /* 100128c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100128c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100128c1 RET */
}
void fn_100128c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100128c2u, 5u, 0x10015e48b8ull, 0x0ull);
    c->r[0] = 0x10015e48u;  /* 100128c2 MOV EAX,0x10015e48 */
    s3_instruction(c, 0x100128c7u, 5u, 0xffffd9a2e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100128c7 JMP 0x1001026e */
}
void fn_100128cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100128ccu, 5u, 0x10015e70b8ull, 0x0ull);
    c->r[0] = 0x10015e70u;  /* 100128cc MOV EAX,0x10015e70 */
    s3_instruction(c, 0x100128d1u, 5u, 0xffffd998e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100128d1 JMP 0x1001026e */
}
void fn_100128d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100128d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100128d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100128dbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 100128db MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100128deu, 3u, 0x4c083ull, 0x0ull);
    {   /* 100128de ADD EAX,0x4 */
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
    s3_instruction(c, 0x100128e1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 100128e1 NEG ECX */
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
    s3_instruction(c, 0x100128e3u, 2u, 0xc91bull, 0x0ull);
    {   /* 100128e3 SBB ECX,ECX */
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
    s3_instruction(c, 0x100128e5u, 2u, 0xc823ull, 0x0ull);
    {   /* 100128e5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100128e7u, 5u, 0xffff0cefe9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 100128e7 JMP 0x100035db */
}
void fn_100128ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100128ecu, 5u, 0x10015ec8b8ull, 0x0ull);
    c->r[0] = 0x10015ec8u;  /* 100128ec MOV EAX,0x10015ec8 */
    s3_instruction(c, 0x100128f1u, 5u, 0xffffd978e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100128f1 JMP 0x1001026e */
}
void fn_100128f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100128f8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 100128f8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100128fbu, 5u, 0xfffef9c7e8ull, 0x0ull);
    {   /* 100128fb CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012900u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10012900u);
    s3_instruction(c, 0x10012900u, 1u, 0x59ull, 0x0ull);
    {   /* 10012900 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012901u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012901 RET */
}
void fn_10012902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012902u, 5u, 0x10015ef0b8ull, 0x0ull);
    c->r[0] = 0x10015ef0u;  /* 10012902 MOV EAX,0x10015ef0 */
    s3_instruction(c, 0x10012907u, 5u, 0xffffd962e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012907 JMP 0x1001026e */
}
void fn_1001290c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001290cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 1001290c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1001290fu, 5u, 0xffff99e0e8ull, 0x0ull);
    {   /* 1001290f CALL 0x1000c2f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012914u);
        CALL_FN(1000c2f4);
    }
    s3_verify_return(c, 0x10012914u);
    s3_instruction(c, 0x10012914u, 1u, 0x59ull, 0x0ull);
    {   /* 10012914 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012915u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012915 RET */
}
void fn_10012916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012916u, 5u, 0x10015f18b8ull, 0x0ull);
    c->r[0] = 0x10015f18u;  /* 10012916 MOV EAX,0x10015f18 */
    s3_instruction(c, 0x1001291bu, 5u, 0xffffd94ee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 1001291b JMP 0x1001026e */
}
void fn_10012920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012920u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012920 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012923u, 5u, 0xffff2fd5e9ull, 0x0ull);
    TAIL_FN(100058fd); return;  /* 10012923 JMP 0x100058fd */
}
void fn_10012928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012928u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012928 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001292bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 1001292b ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x1001292eu, 5u, 0xffff9d56e9ull, 0x0ull);
    TAIL_FN(1000c689); return;  /* 1001292e JMP 0x1000c689 */
}
void fn_10012933(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012933u, 5u, 0x10015f40b8ull, 0x0ull);
    c->r[0] = 0x10015f40u;  /* 10012933 MOV EAX,0x10015f40 */
    s3_instruction(c, 0x10012938u, 5u, 0xffffd931e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012938 JMP 0x1001026e */
}
void fn_10012940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012940u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012940 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012943u, 5u, 0xffff9cf7e9ull, 0x0ull);
    TAIL_FN(1000c63f); return;  /* 10012943 JMP 0x1000c63f */
}
void fn_10012948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012948u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012948 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001294bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 1001294b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x1001294eu, 5u, 0xffff5c4ae9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 1001294e JMP 0x1000859d */
}
void fn_10012953(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012953u, 5u, 0x10015f70b8ull, 0x0ull);
    c->r[0] = 0x10015f70u;  /* 10012953 MOV EAX,0x10015f70 */
    s3_instruction(c, 0x10012958u, 5u, 0xffffd911e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012958 JMP 0x1001026e */
}
void fn_10012960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012960u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012960 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012963u, 5u, 0xffff2f95e9ull, 0x0ull);
    TAIL_FN(100058fd); return;  /* 10012963 JMP 0x100058fd */
}
void fn_10012968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012968u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012968 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001296bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 1001296b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001296eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 1001296e ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x10012971u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10012971 NEG ECX */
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
    s3_instruction(c, 0x10012973u, 2u, 0xc91bull, 0x0ull);
    {   /* 10012973 SBB ECX,ECX */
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
    s3_instruction(c, 0x10012975u, 2u, 0xc823ull, 0x0ull);
    {   /* 10012975 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012977u, 5u, 0xffff9d0de9ull, 0x0ull);
    TAIL_FN(1000c689); return;  /* 10012977 JMP 0x1000c689 */
}
void fn_1001297c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001297cu, 5u, 0x10015fa0b8ull, 0x0ull);
    c->r[0] = 0x10015fa0u;  /* 1001297c MOV EAX,0x10015fa0 */
    s3_instruction(c, 0x10012981u, 5u, 0xffffd8e8e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012981 JMP 0x1001026e */
}
void fn_10012988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012988u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012988 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001298bu, 5u, 0xfffefd91e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001298b JMP 0x10002721 */
}
void fn_10012990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012990u, 5u, 0x10015fd0b8ull, 0x0ull);
    c->r[0] = 0x10015fd0u;  /* 10012990 MOV EAX,0x10015fd0 */
    s3_instruction(c, 0x10012995u, 5u, 0xffffd8d4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012995 JMP 0x1001026e */
}
void fn_1001299c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1001299cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 1001299c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1001299fu, 5u, 0xfffefd7de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 1001299f JMP 0x10002721 */
}
void fn_100129a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100129a4u, 5u, 0x10015ff8b8ull, 0x0ull);
    c->r[0] = 0x10015ff8u;  /* 100129a4 MOV EAX,0x10015ff8 */
    s3_instruction(c, 0x100129a9u, 5u, 0xffffd8c0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100129a9 JMP 0x1001026e */
}
void fn_100129b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100129b0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 100129b0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x100129b3u, 5u, 0xffffa02de8ull, 0x0ull);
    {   /* 100129b3 CALL 0x1000c9e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x100129b8u);
        CALL_FN(1000c9e5);
    }
    s3_verify_return(c, 0x100129b8u);
    s3_instruction(c, 0x100129b8u, 1u, 0x59ull, 0x0ull);
    {   /* 100129b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x100129b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 100129b9 RET */
}
void fn_100129ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100129bau, 5u, 0x10016020b8ull, 0x0ull);
    c->r[0] = 0x10016020u;  /* 100129ba MOV EAX,0x10016020 */
    s3_instruction(c, 0x100129bfu, 5u, 0xffffd8aae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100129bf JMP 0x1001026e */
}
void fn_100129c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100129c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100129c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100129c7u, 5u, 0xffff2f31e9ull, 0x0ull);
    TAIL_FN(100058fd); return;  /* 100129c7 JMP 0x100058fd */
}
void fn_100129cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100129ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 100129cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100129cfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 100129cf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100129d2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 100129d2 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x100129d5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 100129d5 NEG ECX */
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
    s3_instruction(c, 0x100129d7u, 2u, 0xc91bull, 0x0ull);
    {   /* 100129d7 SBB ECX,ECX */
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
    s3_instruction(c, 0x100129d9u, 2u, 0xc823ull, 0x0ull);
    {   /* 100129d9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x100129dbu, 5u, 0xffffa105e9ull, 0x0ull);
    TAIL_FN(1000cae5); return;  /* 100129db JMP 0x1000cae5 */
}
void fn_100129e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100129e0u, 5u, 0x10016048b8ull, 0x0ull);
    c->r[0] = 0x10016048u;  /* 100129e0 MOV EAX,0x10016048 */
    s3_instruction(c, 0x100129e5u, 5u, 0xffffd884e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100129e5 JMP 0x1001026e */
}
void fn_100129ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100129ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 100129ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x100129efu, 5u, 0xfffefd2de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 100129ef JMP 0x10002721 */
}
void fn_100129f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x100129f4u, 5u, 0x10016078b8ull, 0x0ull);
    c->r[0] = 0x10016078u;  /* 100129f4 MOV EAX,0x10016078 */
    s3_instruction(c, 0x100129f9u, 5u, 0xffffd870e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 100129f9 JMP 0x1001026e */
}
void fn_10012a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a00u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10012a00 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10012a03u, 5u, 0xffff5b95e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 10012a03 JMP 0x1000859d */
}
void fn_10012a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a08u, 5u, 0x100160a0b8ull, 0x0ull);
    c->r[0] = 0x100160a0u;  /* 10012a08 MOV EAX,0x100160a0 */
    s3_instruction(c, 0x10012a0du, 5u, 0xffffd85ce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012a0d JMP 0x1001026e */
}
void fn_10012a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a14u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10012a14 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10012a17u, 5u, 0xffff5b81e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 10012a17 JMP 0x1000859d */
}
void fn_10012a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a1cu, 5u, 0x100160c8b8ull, 0x0ull);
    c->r[0] = 0x100160c8u;  /* 10012a1c MOV EAX,0x100160c8 */
    s3_instruction(c, 0x10012a21u, 5u, 0xffffd848e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012a21 JMP 0x1001026e */
}
void fn_10012a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a28u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012a28 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012a2bu, 5u, 0xfffefcf1e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012a2b JMP 0x10002721 */
}
void fn_10012a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a30u, 5u, 0x100160f0b8ull, 0x0ull);
    c->r[0] = 0x100160f0u;  /* 10012a30 MOV EAX,0x100160f0 */
    s3_instruction(c, 0x10012a35u, 5u, 0xffffd834e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012a35 JMP 0x1001026e */
}
void fn_10012a3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10012a3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10012a3fu, 5u, 0xfffefcdde9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012a3f JMP 0x10002721 */
}
void fn_10012a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a44u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 10012a44 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x10012a47u, 5u, 0xffff5b51e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 10012a47 JMP 0x1000859d */
}
void fn_10012a4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a4cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012a4c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10012a4fu, 5u, 0xffff924be9ull, 0x0ull);
    TAIL_FN(1000bc9f); return;  /* 10012a4f JMP 0x1000bc9f */
}
void fn_10012a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a54u, 5u, 0x10016118b8ull, 0x0ull);
    c->r[0] = 0x10016118u;  /* 10012a54 MOV EAX,0x10016118 */
    s3_instruction(c, 0x10012a59u, 5u, 0xffffd810e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012a59 JMP 0x1001026e */
}
void fn_10012a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a60u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012a60 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012a63u, 5u, 0xfffefcb9e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012a63 JMP 0x10002721 */
}
void fn_10012a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a68u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10012a68 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10012a6bu, 5u, 0xffff0002e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012a6b JMP 0x10002a72 */
}
void fn_10012a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a70u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 10012a70 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10012a73u, 5u, 0xffff5b25e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 10012a73 JMP 0x1000859d */
}
void fn_10012a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a78u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012a78 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10012a7bu, 5u, 0xfffefca1e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012a7b JMP 0x10002721 */
}
void fn_10012a80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10012a80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10012a83u, 5u, 0xffffb1ece9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 10012a83 JMP 0x1000dc74 */
}
void fn_10012a88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a88u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10012a88 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10012a8bu, 5u, 0xffffb1e4e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 10012a8b JMP 0x1000dc74 */
}
void fn_10012a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a90u, 5u, 0x10016188b8ull, 0x0ull);
    c->r[0] = 0x10016188u;  /* 10012a90 MOV EAX,0x10016188 */
    s3_instruction(c, 0x10012a95u, 5u, 0xffffd7d4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012a95 JMP 0x1001026e */
}
void fn_10012a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012a9cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012a9c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012a9fu, 5u, 0xfffefc7de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012a9f JMP 0x10002721 */
}
void fn_10012aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012aa4u, 5u, 0x10016210b8ull, 0x0ull);
    c->r[0] = 0x10016210u;  /* 10012aa4 MOV EAX,0x10016210 */
    s3_instruction(c, 0x10012aa9u, 5u, 0xffffd7c0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012aa9 JMP 0x1001026e */
}
void fn_10012ab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ab0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 10012ab0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10012ab3u, 5u, 0xfffeffbae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012ab3 JMP 0x10002a72 */
}
void fn_10012ab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ab8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012ab8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012abbu, 5u, 0xfffeffb2e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012abb JMP 0x10002a72 */
}
void fn_10012ac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ac0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 10012ac0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10012ac3u, 5u, 0xfffeffaae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012ac3 JMP 0x10002a72 */
}
void fn_10012ac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ac8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10012ac8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10012acbu, 5u, 0xfffeffa2e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012acb JMP 0x10002a72 */
}
void fn_10012ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ad0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10012ad0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10012ad3u, 5u, 0xfffeff9ae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012ad3 JMP 0x10002a72 */
}
void fn_10012ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ad8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 10012ad8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x10012adbu, 5u, 0xffffb194e9ull, 0x0ull);
    TAIL_FN(1000dc74); return;  /* 10012adb JMP 0x1000dc74 */
}
void fn_10012ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ae0u, 5u, 0x10016238b8ull, 0x0ull);
    c->r[0] = 0x10016238u;  /* 10012ae0 MOV EAX,0x10016238 */
    s3_instruction(c, 0x10012ae5u, 5u, 0xffffd784e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012ae5 JMP 0x1001026e */
}
void fn_10012aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012aecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 10012aec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x10012aefu, 5u, 0xfffefc2de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012aef JMP 0x10002721 */
}
void fn_10012af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012af4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 10012af4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x10012af7u, 5u, 0xffffb0a6e9ull, 0x0ull);
    TAIL_FN(1000dba2); return;  /* 10012af7 JMP 0x1000dba2 */
}
void fn_10012afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012afcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 10012afc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10012affu, 5u, 0xffff919be9ull, 0x0ull);
    TAIL_FN(1000bc9f); return;  /* 10012aff JMP 0x1000bc9f */
}
void fn_10012b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b04u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 10012b04 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x10012b07u, 5u, 0xffff08e9e9ull, 0x0ull);
    TAIL_FN(100033f5); return;  /* 10012b07 JMP 0x100033f5 */
}
void fn_10012b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b0cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 10012b0c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x10012b0fu, 5u, 0xffff918be9ull, 0x0ull);
    TAIL_FN(1000bc9f); return;  /* 10012b0f JMP 0x1000bc9f */
}
void fn_10012b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b14u, 5u, 0x10016288b8ull, 0x0ull);
    c->r[0] = 0x10016288u;  /* 10012b14 MOV EAX,0x10016288 */
    s3_instruction(c, 0x10012b19u, 5u, 0xffffd750e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012b19 JMP 0x1001026e */
}
void fn_10012b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b20u, 3u, 0xe875ffull, 0x0ull);
    {   /* 10012b20 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012b23u, 5u, 0xffffb348e8ull, 0x0ull);
    {   /* 10012b23 CALL 0x1000de70 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012b28u);
        CALL_FN(1000de70);
    }
    s3_verify_return(c, 0x10012b28u);
    s3_instruction(c, 0x10012b28u, 1u, 0x59ull, 0x0ull);
    {   /* 10012b28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012b29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012b29 RET */
}
void fn_10012b2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b2au, 5u, 0x10016318b8ull, 0x0ull);
    c->r[0] = 0x10016318u;  /* 10012b2a MOV EAX,0x10016318 */
    s3_instruction(c, 0x10012b2fu, 5u, 0xffffd73ae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012b2f JMP 0x1001026e */
}
void fn_10012b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b34u, 3u, 0xec75ffull, 0x0ull);
    {   /* 10012b34 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012b37u, 5u, 0xffffb7b3e8ull, 0x0ull);
    {   /* 10012b37 CALL 0x1000e2ef */
        c->r[4] -= 4; wr32(c->r[4], 0x10012b3cu);
        CALL_FN(1000e2ef);
    }
    s3_verify_return(c, 0x10012b3cu);
    s3_instruction(c, 0x10012b3cu, 1u, 0x59ull, 0x0ull);
    {   /* 10012b3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012b3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012b3d RET */
}
void fn_10012b3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b3eu, 5u, 0x10016340b8ull, 0x0ull);
    c->r[0] = 0x10016340u;  /* 10012b3e MOV EAX,0x10016340 */
    s3_instruction(c, 0x10012b43u, 5u, 0xffffd726e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012b43 JMP 0x1001026e */
}
void fn_10012b48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012b48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012b4bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10012b4b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012b4eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 10012b4e ADD EAX,0x4 */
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
    s3_instruction(c, 0x10012b51u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10012b51 NEG ECX */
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
    s3_instruction(c, 0x10012b53u, 2u, 0xc91bull, 0x0ull);
    {   /* 10012b53 SBB ECX,ECX */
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
    s3_instruction(c, 0x10012b55u, 2u, 0xc823ull, 0x0ull);
    {   /* 10012b55 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012b57u, 5u, 0xffff0a7fe9ull, 0x0ull);
    TAIL_FN(100035db); return;  /* 10012b57 JMP 0x100035db */
}
void fn_10012b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b5cu, 5u, 0x10016368b8ull, 0x0ull);
    c->r[0] = 0x10016368u;  /* 10012b5c MOV EAX,0x10016368 */
    s3_instruction(c, 0x10012b61u, 5u, 0xffffd708e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012b61 JMP 0x1001026e */
}
void fn_10012b68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b68u, 3u, 0xec75ffull, 0x0ull);
    {   /* 10012b68 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012b6bu, 5u, 0xfffef757e8ull, 0x0ull);
    {   /* 10012b6b CALL 0x100022c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012b70u);
        CALL_FN(100022c7);
    }
    s3_verify_return(c, 0x10012b70u);
    s3_instruction(c, 0x10012b70u, 1u, 0x59ull, 0x0ull);
    {   /* 10012b70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012b71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012b71 RET */
}
void fn_10012b72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b72u, 5u, 0x10016390b8ull, 0x0ull);
    c->r[0] = 0x10016390u;  /* 10012b72 MOV EAX,0x10016390 */
    s3_instruction(c, 0x10012b77u, 5u, 0xffffd6f2e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012b77 JMP 0x1001026e */
}
void fn_10012b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b7cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 10012b7c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012b7fu, 5u, 0xffffb86fe8ull, 0x0ull);
    {   /* 10012b7f CALL 0x1000e3f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012b84u);
        CALL_FN(1000e3f3);
    }
    s3_verify_return(c, 0x10012b84u);
    s3_instruction(c, 0x10012b84u, 1u, 0x59ull, 0x0ull);
    {   /* 10012b84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012b85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012b85 RET */
}
void fn_10012b86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b86u, 5u, 0x100163b8b8ull, 0x0ull);
    c->r[0] = 0x100163b8u;  /* 10012b86 MOV EAX,0x100163b8 */
    s3_instruction(c, 0x10012b8bu, 5u, 0xffffd6dee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012b8b JMP 0x1001026e */
}
void fn_10012b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012b90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012b93u, 5u, 0xffff2d65e9ull, 0x0ull);
    TAIL_FN(100058fd); return;  /* 10012b93 JMP 0x100058fd */
}
void fn_10012b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012b98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012b98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012b9bu, 3u, 0xcc183ull, 0x0ull);
    {   /* 10012b9b ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x10012b9eu, 5u, 0xffffbb52e9ull, 0x0ull);
    TAIL_FN(1000e6f5); return;  /* 10012b9e JMP 0x1000e6f5 */
}
void fn_10012ba3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ba3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 10012ba3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10012ba6u, 5u, 0xfffefec7e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012ba6 JMP 0x10002a72 */
}
void fn_10012bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012babu, 5u, 0x100163e0b8ull, 0x0ull);
    c->r[0] = 0x100163e0u;  /* 10012bab MOV EAX,0x100163e0 */
    s3_instruction(c, 0x10012bb0u, 5u, 0xffffd6b9e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012bb0 JMP 0x1001026e */
}
void fn_10012bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012bb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012bb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012bbbu, 5u, 0xffff2d3de9ull, 0x0ull);
    TAIL_FN(100058fd); return;  /* 10012bbb JMP 0x100058fd */
}
void fn_10012bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012bc0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012bc0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012bc3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10012bc3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012bc6u, 3u, 0xcc083ull, 0x0ull);
    {   /* 10012bc6 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x10012bc9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10012bc9 NEG ECX */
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
    s3_instruction(c, 0x10012bcbu, 2u, 0xc91bull, 0x0ull);
    {   /* 10012bcb SBB ECX,ECX */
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
    s3_instruction(c, 0x10012bcdu, 2u, 0xc823ull, 0x0ull);
    {   /* 10012bcd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012bcfu, 5u, 0xffffbb21e9ull, 0x0ull);
    TAIL_FN(1000e6f5); return;  /* 10012bcf JMP 0x1000e6f5 */
}
void fn_10012bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012bd4u, 5u, 0x10016418b8ull, 0x0ull);
    c->r[0] = 0x10016418u;  /* 10012bd4 MOV EAX,0x10016418 */
    s3_instruction(c, 0x10012bd9u, 5u, 0xffffd690e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012bd9 JMP 0x1001026e */
}
void fn_10012be0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012be0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012be0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012be3u, 5u, 0xfffefe8ae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012be3 JMP 0x10002a72 */
}
void fn_10012be8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012be8u, 5u, 0x10016448b8ull, 0x0ull);
    c->r[0] = 0x10016448u;  /* 10012be8 MOV EAX,0x10016448 */
    s3_instruction(c, 0x10012bedu, 5u, 0xffffd67ce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012bed JMP 0x1001026e */
}
void fn_10012bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012bf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012bf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012bf7u, 5u, 0xffffbc53e9ull, 0x0ull);
    TAIL_FN(1000e84f); return;  /* 10012bf7 JMP 0x1000e84f */
}
void fn_10012bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012bfcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012bfc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012bffu, 3u, 0x8c183ull, 0x0ull);
    {   /* 10012bff ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10012c02u, 5u, 0xfffefe6be9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012c02 JMP 0x10002a72 */
}
void fn_10012c07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c07u, 5u, 0x10016470b8ull, 0x0ull);
    c->r[0] = 0x10016470u;  /* 10012c07 MOV EAX,0x10016470 */
    s3_instruction(c, 0x10012c0cu, 5u, 0xffffd65de9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012c0c JMP 0x1001026e */
}
void fn_10012c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012c14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012c17u, 5u, 0xfffefb05e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012c17 JMP 0x10002721 */
}
void fn_10012c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c1cu, 5u, 0x100164a0b8ull, 0x0ull);
    c->r[0] = 0x100164a0u;  /* 10012c1c MOV EAX,0x100164a0 */
    s3_instruction(c, 0x10012c21u, 5u, 0xffffd648e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012c21 JMP 0x1001026e */
}
void fn_10012c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012c28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012c2bu, 5u, 0xfffefaf1e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012c2b JMP 0x10002721 */
}
void fn_10012c30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c30u, 5u, 0x100164c8b8ull, 0x0ull);
    c->r[0] = 0x100164c8u;  /* 10012c30 MOV EAX,0x100164c8 */
    s3_instruction(c, 0x10012c35u, 5u, 0xffffd634e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012c35 JMP 0x1001026e */
}
void fn_10012c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c3cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012c3c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012c3fu, 5u, 0xfffefadde9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012c3f JMP 0x10002721 */
}
void fn_10012c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c44u, 5u, 0x100164f0b8ull, 0x0ull);
    c->r[0] = 0x100164f0u;  /* 10012c44 MOV EAX,0x100164f0 */
    s3_instruction(c, 0x10012c49u, 5u, 0xffffd620e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012c49 JMP 0x1001026e */
}
void fn_10012c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c50u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10012c50 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012c53u, 5u, 0xffffc009e8ull, 0x0ull);
    {   /* 10012c53 CALL 0x1000ec61 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012c58u);
        CALL_FN(1000ec61);
    }
    s3_verify_return(c, 0x10012c58u);
    s3_instruction(c, 0x10012c58u, 1u, 0x59ull, 0x0ull);
    {   /* 10012c58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012c59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012c59 RET */
}
void fn_10012c5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c5au, 5u, 0x10016518b8ull, 0x0ull);
    c->r[0] = 0x10016518u;  /* 10012c5a MOV EAX,0x10016518 */
    s3_instruction(c, 0x10012c5fu, 5u, 0xffffd60ae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012c5f JMP 0x1001026e */
}
void fn_10012c64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012c64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012c67u, 5u, 0xffff2c91e9ull, 0x0ull);
    TAIL_FN(100058fd); return;  /* 10012c67 JMP 0x100058fd */
}
void fn_10012c6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 10012c6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012c6fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 10012c6f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012c72u, 3u, 0xcc083ull, 0x0ull);
    {   /* 10012c72 ADD EAX,0xc */
        uint32_t a_ = c->r[0], b_ = 0xcu;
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
    s3_instruction(c, 0x10012c75u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 10012c75 NEG ECX */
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
    s3_instruction(c, 0x10012c77u, 2u, 0xc91bull, 0x0ull);
    {   /* 10012c77 SBB ECX,ECX */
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
    s3_instruction(c, 0x10012c79u, 2u, 0xc823ull, 0x0ull);
    {   /* 10012c79 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10012c7bu, 5u, 0xffffc0bae9ull, 0x0ull);
    TAIL_FN(1000ed3a); return;  /* 10012c7b JMP 0x1000ed3a */
}
void fn_10012c80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c80u, 5u, 0x10016540b8ull, 0x0ull);
    c->r[0] = 0x10016540u;  /* 10012c80 MOV EAX,0x10016540 */
    s3_instruction(c, 0x10012c85u, 5u, 0xffffd5e4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012c85 JMP 0x1001026e */
}
void fn_10012c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c8cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012c8c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012c8fu, 5u, 0xfffefa8de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012c8f JMP 0x10002721 */
}
void fn_10012c94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012c94u, 5u, 0x10016570b8ull, 0x0ull);
    c->r[0] = 0x10016570u;  /* 10012c94 MOV EAX,0x10016570 */
    s3_instruction(c, 0x10012c99u, 5u, 0xffffd5d0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012c99 JMP 0x1001026e */
}
void fn_10012ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ca0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 10012ca0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x10012ca3u, 5u, 0xffffea8ee9ull, 0x0ull);
    TAIL_FN(10011736); return;  /* 10012ca3 JMP 0x10011736 */
}
void fn_10012ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ca8u, 5u, 0x10016598b8ull, 0x0ull);
    c->r[0] = 0x10016598u;  /* 10012ca8 MOV EAX,0x10016598 */
    s3_instruction(c, 0x10012cadu, 5u, 0xffffd5bce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012cad JMP 0x1001026e */
}
void fn_10012cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012cb4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10012cb4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10012cb7u, 5u, 0xffff58e1e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 10012cb7 JMP 0x1000859d */
}
void fn_10012cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012cbcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012cbc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012cbfu, 5u, 0xfffefdaee9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012cbf JMP 0x10002a72 */
}
void fn_10012cc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012cc4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012cc4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012cc7u, 5u, 0xfffefda6e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012cc7 JMP 0x10002a72 */
}
void fn_10012ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012cccu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 10012ccc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10012ccfu, 5u, 0xffffdb24e9ull, 0x0ull);
    TAIL_FN(100107f8); return;  /* 10012ccf JMP 0x100107f8 */
}
void fn_10012cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012cd4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 10012cd4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x10012cd7u, 5u, 0xffff58c1e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 10012cd7 JMP 0x1000859d */
}
void fn_10012cdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012cdcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10012cdc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10012cdfu, 5u, 0xffff8fbbe9ull, 0x0ull);
    TAIL_FN(1000bc9f); return;  /* 10012cdf JMP 0x1000bc9f */
}
void fn_10012ce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ce4u, 5u, 0x100165c0b8ull, 0x0ull);
    c->r[0] = 0x100165c0u;  /* 10012ce4 MOV EAX,0x100165c0 */
    s3_instruction(c, 0x10012ce9u, 5u, 0xffffd580e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012ce9 JMP 0x1001026e */
}
void fn_10012cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012cf0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10012cf0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10012cf3u, 5u, 0xfffefa29e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012cf3 JMP 0x10002721 */
}
void fn_10012cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012cf8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10012cf8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10012cfbu, 5u, 0xffffea36e9ull, 0x0ull);
    TAIL_FN(10011736); return;  /* 10012cfb JMP 0x10011736 */
}
void fn_10012d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d00u, 5u, 0x10016610b8ull, 0x0ull);
    c->r[0] = 0x10016610u;  /* 10012d00 MOV EAX,0x10016610 */
    s3_instruction(c, 0x10012d05u, 5u, 0xffffd564e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012d05 JMP 0x1001026e */
}
void fn_10012d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d0cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 10012d0c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012d0fu, 5u, 0xffff0114e8ull, 0x0ull);
    {   /* 10012d0f CALL 0x10002e28 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012d14u);
        CALL_FN(10002e28);
    }
    s3_verify_return(c, 0x10012d14u);
    s3_instruction(c, 0x10012d14u, 1u, 0x59ull, 0x0ull);
    {   /* 10012d14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012d15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012d15 RET */
}
void fn_10012d16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d16u, 5u, 0x10016640b8ull, 0x0ull);
    c->r[0] = 0x10016640u;  /* 10012d16 MOV EAX,0x10016640 */
    s3_instruction(c, 0x10012d1bu, 5u, 0xffffd54ee9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012d1b JMP 0x1001026e */
}
void fn_10012d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d20u, 3u, 0xf075ffull, 0x0ull);
    {   /* 10012d20 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10012d23u, 5u, 0xfffff02ce8ull, 0x0ull);
    {   /* 10012d23 CALL 0x10011d54 */
        c->r[4] -= 4; wr32(c->r[4], 0x10012d28u);
        CALL_FN(10011d54);
    }
    s3_verify_return(c, 0x10012d28u);
    s3_instruction(c, 0x10012d28u, 1u, 0x59ull, 0x0ull);
    {   /* 10012d28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x10012d29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10012d29 RET */
}
void fn_10012d2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d2au, 5u, 0x10016668b8ull, 0x0ull);
    c->r[0] = 0x10016668u;  /* 10012d2a MOV EAX,0x10016668 */
    s3_instruction(c, 0x10012d2fu, 5u, 0xffffd53ae9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012d2f JMP 0x1001026e */
}
void fn_10012d34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012d34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012d37u, 5u, 0xfffef9e5e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012d37 JMP 0x10002721 */
}
void fn_10012d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d3cu, 5u, 0x10016690b8ull, 0x0ull);
    c->r[0] = 0x10016690u;  /* 10012d3c MOV EAX,0x10016690 */
    s3_instruction(c, 0x10012d41u, 5u, 0xffffd528e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012d41 JMP 0x1001026e */
}
void fn_10012d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d48u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 10012d48 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x10012d4bu, 5u, 0xffff6c1ce9ull, 0x0ull);
    TAIL_FN(1000996c); return;  /* 10012d4b JMP 0x1000996c */
}
void fn_10012d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 10012d50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10012d53u, 5u, 0xfffefd1ae9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012d53 JMP 0x10002a72 */
}
void fn_10012d58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 10012d58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x10012d5bu, 5u, 0xfffefd12e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012d5b JMP 0x10002a72 */
}
void fn_10012d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d60u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 10012d60 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10012d63u, 5u, 0xfffef9b9e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012d63 JMP 0x10002721 */
}
void fn_10012d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d68u, 5u, 0x100166b8b8ull, 0x0ull);
    c->r[0] = 0x100166b8u;  /* 10012d68 MOV EAX,0x100166b8 */
    s3_instruction(c, 0x10012d6du, 5u, 0xffffd4fce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012d6d JMP 0x1001026e */
}
void fn_10012d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d74u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10012d74 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10012d77u, 5u, 0xfffefcf6e9ull, 0x0ull);
    TAIL_FN(10002a72); return;  /* 10012d77 JMP 0x10002a72 */
}
void fn_10012d7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d7cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 10012d7c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x10012d7fu, 5u, 0xffff5819e9ull, 0x0ull);
    TAIL_FN(1000859d); return;  /* 10012d7f JMP 0x1000859d */
}
void fn_10012d84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d84u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012d84 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012d87u, 5u, 0xfffef995e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012d87 JMP 0x10002721 */
}
void fn_10012d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d8cu, 5u, 0x10016740b8ull, 0x0ull);
    c->r[0] = 0x10016740u;  /* 10012d8c MOV EAX,0x10016740 */
    s3_instruction(c, 0x10012d91u, 5u, 0xffffd4d8e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012d91 JMP 0x1001026e */
}
void fn_10012d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012d98u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012d98 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012d9bu, 5u, 0xfffef981e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012d9b JMP 0x10002721 */
}
void fn_10012da0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012da0u, 5u, 0x100167b0b8ull, 0x0ull);
    c->r[0] = 0x100167b0u;  /* 10012da0 MOV EAX,0x100167b0 */
    s3_instruction(c, 0x10012da5u, 5u, 0xffffd4c4e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012da5 JMP 0x1001026e */
}
void fn_10012dac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012dacu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012dac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012dafu, 5u, 0xfffef96de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012daf JMP 0x10002721 */
}
void fn_10012db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012db4u, 5u, 0x10016810b8ull, 0x0ull);
    c->r[0] = 0x10016810u;  /* 10012db4 MOV EAX,0x10016810 */
    s3_instruction(c, 0x10012db9u, 5u, 0xffffd4b0e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012db9 JMP 0x1001026e */
}
void fn_10012dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012dc0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012dc0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012dc3u, 5u, 0xfffef959e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012dc3 JMP 0x10002721 */
}
void fn_10012dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012dc8u, 5u, 0x10016838b8ull, 0x0ull);
    c->r[0] = 0x10016838u;  /* 10012dc8 MOV EAX,0x10016838 */
    s3_instruction(c, 0x10012dcdu, 5u, 0xffffd49ce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012dcd JMP 0x1001026e */
}
void fn_10012dd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012dd4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012dd4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012dd7u, 5u, 0xfffef945e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012dd7 JMP 0x10002721 */
}
void fn_10012ddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012ddcu, 5u, 0x10016860b8ull, 0x0ull);
    c->r[0] = 0x10016860u;  /* 10012ddc MOV EAX,0x10016860 */
    s3_instruction(c, 0x10012de1u, 5u, 0xffffd488e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012de1 JMP 0x1001026e */
}
void fn_10012de8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012de8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10012de8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10012debu, 5u, 0xfffef931e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012deb JMP 0x10002721 */
}
void fn_10012df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012df0u, 5u, 0x10016888b8ull, 0x0ull);
    c->r[0] = 0x10016888u;  /* 10012df0 MOV EAX,0x10016888 */
    s3_instruction(c, 0x10012df5u, 5u, 0xffffd474e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012df5 JMP 0x1001026e */
}
void fn_10012dfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012dfcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 10012dfc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10012dffu, 5u, 0xfffef91de9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012dff JMP 0x10002721 */
}
void fn_10012e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012e04u, 5u, 0x100168b0b8ull, 0x0ull);
    c->r[0] = 0x100168b0u;  /* 10012e04 MOV EAX,0x100168b0 */
    s3_instruction(c, 0x10012e09u, 5u, 0xffffd460e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012e09 JMP 0x1001026e */
}
void fn_10012e10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012e10u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012e10 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012e13u, 5u, 0xfffef909e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012e13 JMP 0x10002721 */
}
void fn_10012e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012e18u, 5u, 0x100168d8b8ull, 0x0ull);
    c->r[0] = 0x100168d8u;  /* 10012e18 MOV EAX,0x100168d8 */
    s3_instruction(c, 0x10012e1du, 5u, 0xffffd44ce9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012e1d JMP 0x1001026e */
}
void fn_10012e24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012e24u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 10012e24 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10012e27u, 5u, 0xfffef8f5e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012e27 JMP 0x10002721 */
}
void fn_10012e2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012e2cu, 5u, 0x10016900b8ull, 0x0ull);
    c->r[0] = 0x10016900u;  /* 10012e2c MOV EAX,0x10016900 */
    s3_instruction(c, 0x10012e31u, 5u, 0xffffd438e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012e31 JMP 0x1001026e */
}
void fn_10012e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012e38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 10012e38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x10012e3bu, 5u, 0xfffef8e1e9ull, 0x0ull);
    TAIL_FN(10002721); return;  /* 10012e3b JMP 0x10002721 */
}
void fn_10012e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10012e40u, 5u, 0x10016928b8ull, 0x0ull);
    c->r[0] = 0x10016928u;  /* 10012e40 MOV EAX,0x10016928 */
    s3_instruction(c, 0x10012e45u, 5u, 0xffffd424e9ull, 0x0ull);
    TAIL_FN(1001026e); return;  /* 10012e45 JMP 0x1001026e */
}
