#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009d4dff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d4dffu, 5u, 0xae5c44b8ull, 0x0ull);
    c->r[0] = 0xae5c44u;  /* 009d4dff MOV EAX,0xae5c44 */
    s3_instruction(c, 0x009d4e04u, 5u, 0x8bd8fe8ull, 0x0ull);
    {   /* 009d4e04 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e09u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d4e09u);
    s3_instruction(c, 0x009d4e09u, 1u, 0x51ull, 0x0ull);
    {   /* 009d4e09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e0au, 1u, 0x53ull, 0x0ull);
    {   /* 009d4e0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e0bu, 1u, 0x56ull, 0x0ull);
    {   /* 009d4e0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e0cu, 1u, 0x57ull, 0x0ull);
    {   /* 009d4e0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e0du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d4e0d MOV ESI,ECX */
    s3_instruction(c, 0x009d4e0fu, 1u, 0x51ull, 0x0ull);
    {   /* 009d4e0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e10u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 009d4e10 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x009d4e13u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009d4e13 MOV ECX,ESP */
    s3_instruction(c, 0x009d4e15u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 009d4e15 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d4e18u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d4e18 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4e1au, 1u, 0x50ull, 0x0ull);
    {   /* 009d4e1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e1bu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009d4e1b MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009d4e1eu, 2u, 0x3989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[7]));  /* 009d4e1e MOV dword ptr [ECX],EDI */
    s3_instruction(c, 0x009d4e20u, 5u, 0xffa4816ee8ull, 0x0ull);
    {   /* 009d4e20 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e25u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009d4e25u);
    s3_instruction(c, 0x009d4e25u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d4e25 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e28u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d4e28 MOV ECX,ESI */
    s3_instruction(c, 0x009d4e2au, 5u, 0xfff574b9e8ull, 0x0ull);
    {   /* 009d4e2a CALL 0x92c2e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e2fu);
        recomp_call(c, 0x92c2e8u);
    }
    s3_verify_return(c, 0x009d4e2fu);
    s3_instruction(c, 0x009d4e2fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009d4e2f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d4e32u, 1u, 0x50ull, 0x0ull);
    {   /* 009d4e32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e33u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d4e33 MOV ECX,ESI */
    s3_instruction(c, 0x009d4e35u, 5u, 0xffa517cae8ull, 0x0ull);
    {   /* 009d4e35 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e3au);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009d4e3au);
    s3_instruction(c, 0x009d4e3au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009d4e3a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009d4e3du, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 009d4e3d LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009d4e40u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d4e40 MOV ECX,EBX */
    s3_instruction(c, 0x009d4e42u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009d4e42 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009d4e46u, 3u, 0x2c50ffull, 0x0ull);
    {   /* 009d4e46 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e49u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4e49u);
    s3_instruction(c, 0x009d4e49u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009d4e49 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009d4e4bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d4e4b MOV ECX,EBX */
    s3_instruction(c, 0x009d4e4du, 3u, 0x3050ffull, 0x0ull);
    {   /* 009d4e4d CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e50u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4e50u);
    s3_instruction(c, 0x009d4e50u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 009d4e50 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x009d4e53u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d4e5f; }  /* 009d4e53 JNE 0x9d4e5f */
    s3_instruction(c, 0x009d4e55u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d4e55 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e5au, 5u, 0x8af85e8ull, 0x0ull);
    {   /* 009d4e5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d4e5fu);
L_009d4e5f: ;
    s3_instruction(c, 0x009d4e5fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009d4e5f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d4e62u, 5u, 0xffa6bd99e8ull, 0x0ull);
    {   /* 009d4e62 CALL 0x440c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e67u);
        recomp_call(c, 0x440c00u);
    }
    s3_verify_return(c, 0x009d4e67u);
    s3_instruction(c, 0x009d4e67u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 009d4e67 CMP dword ptr [EBP + -0x10],EDI */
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
    s3_instruction(c, 0x009d4e6au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009d4e6a MOV EBX,EAX */
    s3_instruction(c, 0x009d4e6cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d4e78; }  /* 009d4e6c JNE 0x9d4e78 */
    s3_instruction(c, 0x009d4e6eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d4e6e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e73u, 5u, 0x8af6ce8ull, 0x0ull);
    {   /* 009d4e73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d4e78u);
L_009d4e78: ;
    s3_instruction(c, 0x009d4e78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009d4e78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d4e7bu, 5u, 0xffa6bdaae8ull, 0x0ull);
    {   /* 009d4e7b CALL 0x440c2a */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e80u);
        recomp_call(c, 0x440c2au);
    }
    s3_verify_return(c, 0x009d4e80u);
    s3_instruction(c, 0x009d4e80u, 1u, 0x57ull, 0x0ull);
    {   /* 009d4e80 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e81u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009d4e81 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009d4e84u, 6u, 0xaf003015ffull, 0x0ull);
    {   /* 009d4e84 CALL dword ptr [0xaf0030] */
        uint32_t t_ = rd32(0xaf0030u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d4e8au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4e8au);
    s3_instruction(c, 0x009d4e8au, 2u, 0xc73bull, 0x0ull);
    {   /* 009d4e8a CMP EAX,EDI */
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
    s3_instruction(c, 0x009d4e8cu, 6u, 0x5e88689ull, 0x0ull);
    wr32((c->r[6] + 0x5e8u), (uint32_t)(c->r[0]));  /* 009d4e8c MOV dword ptr [ESI + 0x5e8],EAX */
    s3_instruction(c, 0x009d4e92u, 6u, 0xa1840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d4f39; }  /* 009d4e92 JE 0x9d4f39 */
    s3_instruction(c, 0x009d4e98u, 2u, 0x386aull, 0x0ull);
    {   /* 009d4e98 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4e9au, 1u, 0x58ull, 0x0ull);
    {   /* 009d4e9a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d4e9bu, 5u, 0x8c2f0e8ull, 0x0ull);
    {   /* 009d4e9b CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4ea0u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x009d4ea0u);
    s3_instruction(c, 0x009d4ea0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009d4ea0 MOV EDI,ESP */
    s3_instruction(c, 0x009d4ea2u, 2u, 0x346aull, 0x0ull);
    {   /* 009d4ea2 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4ea4u, 2u, 0x6aull, 0x0ull);
    {   /* 009d4ea4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4ea6u, 1u, 0x57ull, 0x0ull);
    {   /* 009d4ea6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4ea7u, 5u, 0x8c194e8ull, 0x0ull);
    {   /* 009d4ea7 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4eacu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009d4eacu);
    s3_instruction(c, 0x009d4eacu, 6u, 0x2807c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0x28u));  /* 009d4eac MOV dword ptr [EDI],0x28 */
    s3_instruction(c, 0x009d4eb2u, 6u, 0x5f89e2bull, 0x0ull);
    {   /* 009d4eb2 SUB EBX,dword ptr [ESI + 0x5f8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x5f8u));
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
    s3_instruction(c, 0x009d4eb8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009d4eb8 ADD ESP,0xc */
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
    s3_instruction(c, 0x009d4ebbu, 6u, 0x5f49e2bull, 0x0ull);
    {   /* 009d4ebb SUB EBX,dword ptr [ESI + 0x5f4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[6] + 0x5f4u));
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
    s3_instruction(c, 0x009d4ec1u, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 009d4ec1 LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x009d4ec7u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 009d4ec7 MOV dword ptr [EDI + 0x4],EBX */
    s3_instruction(c, 0x009d4ecau, 6u, 0x5f0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5f0u));  /* 009d4eca MOV EAX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x009d4ed0u, 6u, 0x5ec8603ull, 0x0ull);
    {   /* 009d4ed0 ADD EAX,dword ptr [ESI + 0x5ec] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x5ecu));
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
    s3_instruction(c, 0x009d4ed6u, 6u, 0x10c47c766ull, 0x0ull);
    wr16((c->r[7] + 0xcu), (uint16_t)(0x1u));  /* 009d4ed6 MOV word ptr [EDI + 0xc],0x1 */
    s3_instruction(c, 0x009d4edcu, 3u, 0x8452bull, 0x0ull);
    {   /* 009d4edc SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x009d4edfu, 6u, 0x100e47c766ull, 0x0ull);
    wr16((c->r[7] + 0xeu), (uint16_t)(0x10u));  /* 009d4edf MOV word ptr [EDI + 0xe],0x10 */
    s3_instruction(c, 0x009d4ee5u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 009d4ee5 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x009d4ee8u, 7u, 0x31047c7ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(0x3u));  /* 009d4ee8 MOV dword ptr [EDI + 0x10],0x3 */
    s3_instruction(c, 0x009d4eefu, 7u, 0xf002847c7ull, 0x0ull);
    wr32((c->r[7] + 0x28u), (uint32_t)(0xf00u));  /* 009d4eef MOV dword ptr [EDI + 0x28],0xf00 */
    s3_instruction(c, 0x009d4ef6u, 3u, 0x28478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x28u);  /* 009d4ef6 LEA EAX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x009d4ef9u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009d4ef9 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009d4efcu, 6u, 0xf000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xf0u));  /* 009d4efc MOV dword ptr [EAX],0xf0 */
    s3_instruction(c, 0x009d4f02u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009d4f02 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009d4f05u, 6u, 0xf00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xfu));  /* 009d4f05 MOV dword ptr [EAX],0xf */
    s3_instruction(c, 0x009d4f0bu, 2u, 0xc033ull, 0x0ull);
    {   /* 009d4f0b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4f0du, 1u, 0x50ull, 0x0ull);
    {   /* 009d4f0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f0eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d4f0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f0fu, 1u, 0x51ull, 0x0ull);
    {   /* 009d4f0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f10u, 1u, 0x50ull, 0x0ull);
    {   /* 009d4f10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f11u, 1u, 0x57ull, 0x0ull);
    {   /* 009d4f11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f12u, 6u, 0x5e8b6ffull, 0x0ull);
    {   /* 009d4f12 PUSH dword ptr [ESI + 0x5e8] */
        uint32_t v_ = rd32((c->r[6] + 0x5e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f18u, 6u, 0xaf004415ffull, 0x0ull);
    {   /* 009d4f18 CALL dword ptr [0xaf0044] */
        uint32_t t_ = rd32(0xaf0044u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d4f1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4f1eu);
    s3_instruction(c, 0x009d4f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d4f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f1fu, 6u, 0x5e8b6ffull, 0x0ull);
    {   /* 009d4f1f PUSH dword ptr [ESI + 0x5e8] */
        uint32_t v_ = rd32((c->r[6] + 0x5e8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f25u, 6u, 0x5e08689ull, 0x0ull);
    wr32((c->r[6] + 0x5e0u), (uint32_t)(c->r[0]));  /* 009d4f25 MOV dword ptr [ESI + 0x5e0],EAX */
    s3_instruction(c, 0x009d4f2bu, 6u, 0xaf003415ffull, 0x0ull);
    {   /* 009d4f2b CALL dword ptr [0xaf0034] */
        uint32_t t_ = rd32(0xaf0034u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d4f31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4f31u);
    s3_instruction(c, 0x009d4f31u, 6u, 0x5e48689ull, 0x0ull);
    wr32((c->r[6] + 0x5e4u), (uint32_t)(c->r[0]));  /* 009d4f31 MOV dword ptr [ESI + 0x5e4],EAX */
    s3_instruction(c, 0x009d4f37u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d4f37 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d4f39: ;
    s3_instruction(c, 0x009d4f39u, 6u, 0x5fc9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5fcu);  /* 009d4f39 LEA EBX,dword ptr [ESI + 0x5fc] */
    s3_instruction(c, 0x009d4f3fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d4f3f MOV ECX,EBX */
    s3_instruction(c, 0x009d4f41u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009d4f41 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009d4f44u, 5u, 0xffa2e21de8ull, 0x0ull);
    {   /* 009d4f44 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4f49u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009d4f49u);
    s3_instruction(c, 0x009d4f49u, 6u, 0x6048e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x604u);  /* 009d4f49 LEA ECX,dword ptr [ESI + 0x604] */
    s3_instruction(c, 0x009d4f4fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d4f4f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d4f53u, 5u, 0x1389e8ull, 0x0ull);
    {   /* 009d4f53 CALL 0x9d62e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4f58u);
        CALL_FN(009d62e1);
    }
    s3_verify_return(c, 0x009d4f58u);
    s3_instruction(c, 0x009d4f58u, 2u, 0x3889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 009d4f58 MOV dword ptr [EAX],EDI */
    s3_instruction(c, 0x009d4f5au, 3u, 0x44bffull, 0x0ull);
    {   /* 009d4f5a DEC dword ptr [EBX + 0x4] */
        uint32_t ad_ = (c->r[3] + 0x4u);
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
    s3_instruction(c, 0x009d4f5du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d4f61; }  /* 009d4f5d JNE 0x9d4f61 */
    s3_instruction(c, 0x009d4f5fu, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 009d4f5f MOV dword ptr [EBX],EDI */
L_009d4f61: ;
    s3_instruction(c, 0x009d4f61u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009d4f61 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d4f64u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009d4f64 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4f68u, 2u, 0xc73bull, 0x0ull);
    {   /* 009d4f68 CMP EAX,EDI */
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
    s3_instruction(c, 0x009d4f6au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d4f72; }  /* 009d4f6a JE 0x9d4f72 */
    s3_instruction(c, 0x009d4f6cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009d4f6c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009d4f6eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d4f6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f6fu, 3u, 0x851ffull, 0x0ull);
    {   /* 009d4f6f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d4f72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d4f72u);
L_009d4f72: ;
    s3_instruction(c, 0x009d4f72u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d4f72 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4f76u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 009d4f76 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009d4f79u, 5u, 0xffa2d6e0e8ull, 0x0ull);
    {   /* 009d4f79 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4f7eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009d4f7eu);
    s3_instruction(c, 0x009d4f7eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d4f7e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d4f81u, 3u, 0xe4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffe4u);  /* 009d4f81 LEA ESP,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d4f84u, 1u, 0x5full, 0x0ull);
    {   /* 009d4f84 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d4f85u, 1u, 0x5eull, 0x0ull);
    {   /* 009d4f85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d4f86u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d4f86 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d4f8du, 1u, 0x5bull, 0x0ull);
    {   /* 009d4f8d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d4f8eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d4f8e LEAVE */
    s3_instruction(c, 0x009d4f8fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d4f8f RET 0x8 */
}
void fn_009d4f92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d4f92u, 1u, 0x56ull, 0x0ull);
    {   /* 009d4f92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f93u, 1u, 0x57ull, 0x0ull);
    {   /* 009d4f93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4f94u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d4f94 MOV ESI,ECX */
    s3_instruction(c, 0x009d4f96u, 2u, 0xff33ull, 0x0ull);
    {   /* 009d4f96 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4f98u, 6u, 0x618be39ull, 0x0ull);
    {   /* 009d4f98 CMP dword ptr [ESI + 0x618],EDI */
        uint32_t ad_ = (c->r[6] + 0x618u);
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
    s3_instruction(c, 0x009d4f9eu, 6u, 0x82850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5026; }  /* 009d4f9e JNE 0x9d5026 */
    s3_instruction(c, 0x009d4fa4u, 5u, 0xb6d5e8ull, 0x0ull);
    {   /* 009d4fa4 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4fa9u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x009d4fa9u);
    s3_instruction(c, 0x009d4fa9u, 6u, 0x63086ffull, 0x0ull);
    {   /* 009d4fa9 INC dword ptr [ESI + 0x630] */
        uint32_t ad_ = (c->r[6] + 0x630u);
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
    s3_instruction(c, 0x009d4fafu, 6u, 0x630868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x630u));  /* 009d4faf MOV EAX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x009d4fb5u, 6u, 0x62c863bull, 0x0ull);
    {   /* 009d4fb5 CMP EAX,dword ptr [ESI + 0x62c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x62cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4fbbu, 2u, 0x697eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009d5026; }  /* 009d4fbb JLE 0x9d5026 */
    s3_instruction(c, 0x009d4fbdu, 6u, 0x5d4be39ull, 0x0ull);
    {   /* 009d4fbd CMP dword ptr [ESI + 0x5d4],EDI */
        uint32_t ad_ = (c->r[6] + 0x5d4u);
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
    s3_instruction(c, 0x009d4fc3u, 2u, 0x6174ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5026; }  /* 009d4fc3 JE 0x9d5026 */
    s3_instruction(c, 0x009d4fc5u, 1u, 0x57ull, 0x0ull);
    {   /* 009d4fc5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4fc6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d4fc6 MOV ECX,ESI */
    s3_instruction(c, 0x009d4fc8u, 5u, 0xb4fce8ull, 0x0ull);
    {   /* 009d4fc8 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4fcdu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x009d4fcdu);
    s3_instruction(c, 0x009d4fcdu, 6u, 0x630be89ull, 0x0ull);
    wr32((c->r[6] + 0x630u), (uint32_t)(c->r[7]));  /* 009d4fcd MOV dword ptr [ESI + 0x630],EDI */
    s3_instruction(c, 0x009d4fd3u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 009d4fd3 CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x009d4fd9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d4fe5; }  /* 009d4fd9 JNE 0x9d4fe5 */
    s3_instruction(c, 0x009d4fdbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d4fdb PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d4fe0u, 5u, 0x8adffe8ull, 0x0ull);
    {   /* 009d4fe0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4fe5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d4fe5u);
L_009d4fe5: ;
    s3_instruction(c, 0x009d4fe5u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 009d4fe5 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x009d4febu, 5u, 0x12cae8ull, 0x0ull);
    {   /* 009d4feb CALL 0x9d62ba */
        c->r[4] -= 4; wr32(c->r[4], 0x9d4ff0u);
        CALL_FN(009d62ba);
    }
    s3_verify_return(c, 0x009d4ff0u);
    s3_instruction(c, 0x009d4ff0u, 5u, 0xdac3dull, 0x0ull);
    {   /* 009d4ff0 CMP EAX,0xdac */
        uint32_t a_ = c->r[0], b_ = 0xdacu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d4ff5u, 2u, 0x1577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009d500c; }  /* 009d4ff5 JA 0x9d500c */
    s3_instruction(c, 0x009d4ff7u, 6u, 0x62c86ffull, 0x0ull);
    {   /* 009d4ff7 INC dword ptr [ESI + 0x62c] */
        uint32_t ad_ = (c->r[6] + 0x62cu);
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
    s3_instruction(c, 0x009d4ffdu, 6u, 0x62c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x62cu));  /* 009d4ffd MOV EAX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x009d5003u, 3u, 0x10f883ull, 0x0ull);
    {   /* 009d5003 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5006u, 2u, 0x187cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009d5020; }  /* 009d5006 JL 0x9d5020 */
    s3_instruction(c, 0x009d5008u, 2u, 0x106aull, 0x0ull);
    {   /* 009d5008 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d500au, 2u, 0x13ebull, 0x0ull);
    goto L_009d501f;  /* 009d500a JMP 0x9d501f */
L_009d500c: ;
    s3_instruction(c, 0x009d500cu, 6u, 0x62c8effull, 0x0ull);
    {   /* 009d500c DEC dword ptr [ESI + 0x62c] */
        uint32_t ad_ = (c->r[6] + 0x62cu);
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
    s3_instruction(c, 0x009d5012u, 6u, 0x62c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x62cu));  /* 009d5012 MOV EAX,dword ptr [ESI + 0x62c] */
    s3_instruction(c, 0x009d5018u, 3u, 0x1f883ull, 0x0ull);
    {   /* 009d5018 CMP EAX,0x1 */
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
    s3_instruction(c, 0x009d501bu, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009d5020; }  /* 009d501b JG 0x9d5020 */
    s3_instruction(c, 0x009d501du, 2u, 0x16aull, 0x0ull);
    {   /* 009d501d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009d501f: ;
    s3_instruction(c, 0x009d501fu, 1u, 0x58ull, 0x0ull);
    {   /* 009d501f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_009d5020: ;
    s3_instruction(c, 0x009d5020u, 6u, 0x62c8689ull, 0x0ull);
    wr32((c->r[6] + 0x62cu), (uint32_t)(c->r[0]));  /* 009d5020 MOV dword ptr [ESI + 0x62c],EAX */
L_009d5026: ;
    s3_instruction(c, 0x009d5026u, 1u, 0x5full, 0x0ull);
    {   /* 009d5026 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5027u, 1u, 0x5eull, 0x0ull);
    {   /* 009d5027 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d5028u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d5028 RET */
}
void fn_009d5029(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5029u, 5u, 0xae5c70b8ull, 0x0ull);
    c->r[0] = 0xae5c70u;  /* 009d5029 MOV EAX,0xae5c70 */
    s3_instruction(c, 0x009d502eu, 5u, 0x8bb65e8ull, 0x0ull);
    {   /* 009d502e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5033u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d5033u);
    s3_instruction(c, 0x009d5033u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 009d5033 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x009d5036u, 1u, 0x53ull, 0x0ull);
    {   /* 009d5036 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5037u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5037 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5038u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5038 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5039u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009d5039 MOV EDI,ECX */
    s3_instruction(c, 0x009d503bu, 7u, 0x618bf83ull, 0x0ull);
    {   /* 009d503b CMP dword ptr [EDI + 0x618],0x0 */
        uint32_t ad_ = (c->r[7] + 0x618u);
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
    s3_instruction(c, 0x009d5042u, 6u, 0x42a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5472; }  /* 009d5042 JNE 0x9d5472 */
    s3_instruction(c, 0x009d5048u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d5048 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d504bu, 5u, 0xb4b2e8ull, 0x0ull);
    {   /* 009d504b CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5050u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x009d5050u);
    s3_instruction(c, 0x009d5050u, 6u, 0x5fcb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x5fcu);  /* 009d5050 LEA ESI,dword ptr [EDI + 0x5fc] */
    s3_instruction(c, 0x009d5056u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d5056 MOV ECX,ESI */
    s3_instruction(c, 0x009d5058u, 3u, 0xc47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[6]));  /* 009d5058 MOV dword ptr [EBP + -0x3c],ESI */
    s3_instruction(c, 0x009d505bu, 5u, 0xffa2e106e8ull, 0x0ull);
    {   /* 009d505b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5060u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009d5060u);
    s3_instruction(c, 0x009d5060u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d5060 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5064u, 6u, 0x6048f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x604u);  /* 009d5064 LEA ECX,dword ptr [EDI + 0x604] */
    s3_instruction(c, 0x009d506au, 5u, 0x1272e8ull, 0x0ull);
    {   /* 009d506a CALL 0x9d62e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d506fu);
        CALL_FN(009d62e1);
    }
    s3_verify_return(c, 0x009d506fu);
    s3_instruction(c, 0x009d506fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d506f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5073u, 2u, 0x16aull, 0x0ull);
    {   /* 009d5073 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5075u, 1u, 0x5bull, 0x0ull);
    {   /* 009d5075 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d5076u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 009d5076 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x009d5078u, 3u, 0x44effull, 0x0ull);
    {   /* 009d5078 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009d507bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5080; }  /* 009d507b JNE 0x9d5080 */
    s3_instruction(c, 0x009d507du, 3u, 0x2683ull, 0x0ull);
    {   /* 009d507d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d5080: ;
    s3_instruction(c, 0x009d5080u, 2u, 0xc033ull, 0x0ull);
    {   /* 009d5080 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5082u, 6u, 0x61c8739ull, 0x0ull);
    {   /* 009d5082 CMP dword ptr [EDI + 0x61c],EAX */
        uint32_t ad_ = (c->r[7] + 0x61cu);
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
    s3_instruction(c, 0x009d5088u, 6u, 0x3e4840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d5472; }  /* 009d5088 JE 0x9d5472 */
    s3_instruction(c, 0x009d508eu, 6u, 0x6188739ull, 0x0ull);
    {   /* 009d508e CMP dword ptr [EDI + 0x618],EAX */
        uint32_t ad_ = (c->r[7] + 0x618u);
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
    s3_instruction(c, 0x009d5094u, 6u, 0x3d8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5472; }  /* 009d5094 JNE 0x9d5472 */
    s3_instruction(c, 0x009d509au, 6u, 0x6208739ull, 0x0ull);
    {   /* 009d509a CMP dword ptr [EDI + 0x620],EAX */
        uint32_t ad_ = (c->r[7] + 0x620u);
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
    s3_instruction(c, 0x009d50a0u, 6u, 0x3cc850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5472; }  /* 009d50a0 JNE 0x9d5472 */
    s3_instruction(c, 0x009d50a6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d50a6 MOV ECX,ESI */
    s3_instruction(c, 0x009d50a8u, 3u, 0xc47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[6]));  /* 009d50a8 MOV dword ptr [EBP + -0x3c],ESI */
    s3_instruction(c, 0x009d50abu, 5u, 0xffa2e0b6e8ull, 0x0ull);
    {   /* 009d50ab CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d50b0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009d50b0u);
    s3_instruction(c, 0x009d50b0u, 6u, 0x6048f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x604u);  /* 009d50b0 LEA ECX,dword ptr [EDI + 0x604] */
    s3_instruction(c, 0x009d50b6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009d50b6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009d50b9u, 5u, 0x1223e8ull, 0x0ull);
    {   /* 009d50b9 CALL 0x9d62e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d50beu);
        CALL_FN(009d62e1);
    }
    s3_verify_return(c, 0x009d50beu);
    s3_instruction(c, 0x009d50beu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d50be OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d50c2u, 2u, 0x26aull, 0x0ull);
    {   /* 009d50c2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d50c4u, 1u, 0x5bull, 0x0ull);
    {   /* 009d50c4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d50c5u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 009d50c5 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x009d50c7u, 3u, 0x44effull, 0x0ull);
    {   /* 009d50c7 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009d50cau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d50cf; }  /* 009d50ca JNE 0x9d50cf */
    s3_instruction(c, 0x009d50ccu, 3u, 0x2683ull, 0x0ull);
    {   /* 009d50cc AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d50cf: ;
    s3_instruction(c, 0x009d50cfu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009d50cf LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d50d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009d50d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d50d3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d50d3 MOV ECX,EDI */
    s3_instruction(c, 0x009d50d5u, 5u, 0xffa50b72e8ull, 0x0ull);
    {   /* 009d50d5 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d50dau);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009d50dau);
    s3_instruction(c, 0x009d50dau, 4u, 0x87d83ull, 0x0ull);
    {   /* 009d50da CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x009d50deu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009d50de MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009d50e1u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 009d50e1 MOV ESI,0x80004003 */
    s3_instruction(c, 0x009d50e6u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d50fa; }  /* 009d50e6 JNE 0x9d50fa */
    s3_instruction(c, 0x009d50e8u, 1u, 0x56ull, 0x0ull);
    {   /* 009d50e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d50e9u, 5u, 0x8acf6e8ull, 0x0ull);
    {   /* 009d50e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d50eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d50eeu);
    s3_instruction(c, 0x009d50eeu, 4u, 0x87d83ull, 0x0ull);
    {   /* 009d50ee CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x009d50f2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d50fa; }  /* 009d50f2 JNE 0x9d50fa */
    s3_instruction(c, 0x009d50f4u, 1u, 0x56ull, 0x0ull);
    {   /* 009d50f4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d50f5u, 5u, 0x8aceae8ull, 0x0ull);
    {   /* 009d50f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d50fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d50fau);
L_009d50fa: ;
    s3_instruction(c, 0x009d50fau, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 009d50fa MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d50fdu, 2u, 0xdb85ull, 0x0ull);
    {   /* 009d50fd TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d50ffu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5107; }  /* 009d50ff JNE 0x9d5107 */
    s3_instruction(c, 0x009d5101u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5101 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5102u, 5u, 0x8acdde8ull, 0x0ull);
    {   /* 009d5102 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5107u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d5107u);
L_009d5107: ;
    s3_instruction(c, 0x009d5107u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d5107 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d510au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d510a MOV ECX,EBX */
    s3_instruction(c, 0x009d510cu, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009d510c MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009d510fu, 5u, 0x117fe8ull, 0x0ull);
    {   /* 009d510f CALL 0x9d6293 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5114u);
        CALL_FN(009d6293);
    }
    s3_verify_return(c, 0x009d5114u);
    s3_instruction(c, 0x009d5114u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d5114 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5117u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009d5117 MOV EBX,EAX */
    s3_instruction(c, 0x009d5119u, 5u, 0xffa36829e8ull, 0x0ull);
    {   /* 009d5119 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d511eu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009d511eu);
    s3_instruction(c, 0x009d511eu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 009d511e MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009d5121u, 4u, 0xff035c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[0] + 0xffffffffu);  /* 009d5121 LEA EBX,dword ptr [EBX + EAX*0x1 + -0x1] */
    s3_instruction(c, 0x009d5125u, 5u, 0x1169e8ull, 0x0ull);
    {   /* 009d5125 CALL 0x9d6293 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d512au);
        CALL_FN(009d6293);
    }
    s3_verify_return(c, 0x009d512au);
    s3_instruction(c, 0x009d512au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d512a MOV ECX,EAX */
    s3_instruction(c, 0x009d512cu, 2u, 0xd233ull, 0x0ull);
    {   /* 009d512c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d512eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009d512e MOV EAX,EBX */
    s3_instruction(c, 0x009d5130u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9d5130u);  /* 009d5130 DIV ECX */
    s3_instruction(c, 0x009d5132u, 4u, 0x87d83ull, 0x0ull);
    {   /* 009d5132 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x009d5136u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 009d5136 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x009d5139u, 2u, 0x1275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d514d; }  /* 009d5139 JNE 0x9d514d */
    s3_instruction(c, 0x009d513bu, 1u, 0x56ull, 0x0ull);
    {   /* 009d513b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d513cu, 5u, 0x8aca3e8ull, 0x0ull);
    {   /* 009d513c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5141u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d5141u);
    s3_instruction(c, 0x009d5141u, 4u, 0x87d83ull, 0x0ull);
    {   /* 009d5141 CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x009d5145u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d514d; }  /* 009d5145 JNE 0x9d514d */
    s3_instruction(c, 0x009d5147u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5147 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5148u, 5u, 0x8ac97e8ull, 0x0ull);
    {   /* 009d5148 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d514du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d514du);
L_009d514d: ;
    s3_instruction(c, 0x009d514du, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 009d514d MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5150u, 2u, 0xdb85ull, 0x0ull);
    {   /* 009d5150 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5152u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d515a; }  /* 009d5152 JNE 0x9d515a */
    s3_instruction(c, 0x009d5154u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5154 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5155u, 5u, 0x8ac8ae8ull, 0x0ull);
    {   /* 009d5155 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d515au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d515au);
L_009d515a: ;
    s3_instruction(c, 0x009d515au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d515a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d515du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d515d MOV ECX,EBX */
    s3_instruction(c, 0x009d515fu, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009d515f MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009d5162u, 5u, 0x1105e8ull, 0x0ull);
    {   /* 009d5162 CALL 0x9d626c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5167u);
        CALL_FN(009d626c);
    }
    s3_verify_return(c, 0x009d5167u);
    s3_instruction(c, 0x009d5167u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d5167 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d516au, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009d516a MOV EBX,EAX */
    s3_instruction(c, 0x009d516cu, 5u, 0xffa367afe8ull, 0x0ull);
    {   /* 009d516c CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5171u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009d5171u);
    s3_instruction(c, 0x009d5171u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 009d5171 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009d5174u, 4u, 0xff035c8dull, 0x0ull);
    c->r[3] = (c->r[3] + c->r[0] + 0xffffffffu);  /* 009d5174 LEA EBX,dword ptr [EBX + EAX*0x1 + -0x1] */
    s3_instruction(c, 0x009d5178u, 5u, 0x10efe8ull, 0x0ull);
    {   /* 009d5178 CALL 0x9d626c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d517du);
        CALL_FN(009d626c);
    }
    s3_verify_return(c, 0x009d517du);
    s3_instruction(c, 0x009d517du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d517d MOV ECX,EAX */
    s3_instruction(c, 0x009d517fu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009d517f MOV EAX,EBX */
    s3_instruction(c, 0x009d5181u, 2u, 0xd233ull, 0x0ull);
    {   /* 009d5181 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5183u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x9d5183u);  /* 009d5183 DIV ECX */
    s3_instruction(c, 0x009d5185u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009d5185 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5187u, 3u, 0x85d39ull, 0x0ull);
    {   /* 009d5187 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009d518au, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 009d518a MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x009d518du, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5195; }  /* 009d518d JNE 0x9d5195 */
    s3_instruction(c, 0x009d518fu, 1u, 0x56ull, 0x0ull);
    {   /* 009d518f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5190u, 5u, 0x8ac4fe8ull, 0x0ull);
    {   /* 009d5190 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5195u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d5195u);
L_009d5195: ;
    s3_instruction(c, 0x009d5195u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d5195 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5198u, 5u, 0xffa36783e8ull, 0x0ull);
    {   /* 009d5198 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d519du);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009d519du);
    s3_instruction(c, 0x009d519du, 3u, 0x85d39ull, 0x0ull);
    {   /* 009d519d CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009d51a0u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 009d51a0 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x009d51a3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d51ab; }  /* 009d51a3 JNE 0x9d51ab */
    s3_instruction(c, 0x009d51a5u, 1u, 0x56ull, 0x0ull);
    {   /* 009d51a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d51a6u, 5u, 0x8ac39e8ull, 0x0ull);
    {   /* 009d51a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d51abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d51abu);
L_009d51ab: ;
    s3_instruction(c, 0x009d51abu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d51ab MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d51aeu, 5u, 0xffa36794e8ull, 0x0ull);
    {   /* 009d51ae CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d51b3u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x009d51b3u);
    s3_instruction(c, 0x009d51b3u, 3u, 0xcc5d39ull, 0x0ull);
    {   /* 009d51b3 CMP dword ptr [EBP + -0x34],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    s3_instruction(c, 0x009d51b6u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 009d51b6 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x009d51b9u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 009d51b9 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x009d51bcu, 6u, 0x2a88e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009d546a; }  /* 009d51bc JLE 0x9d546a */
L_009d51c2: ;
    s3_instruction(c, 0x009d51c2u, 3u, 0xd05d39ull, 0x0ull);
    {   /* 009d51c2 CMP dword ptr [EBP + -0x30],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd0u);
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
    s3_instruction(c, 0x009d51c5u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009d51c5 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x009d51c8u, 6u, 0x28d8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009d545b; }  /* 009d51c8 JLE 0x9d545b */
    s3_instruction(c, 0x009d51ceu, 2u, 0x2ebull, 0x0ull);
    goto L_009d51d2;  /* 009d51ce JMP 0x9d51d2 */
L_009d51d0: ;
    s3_instruction(c, 0x009d51d0u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009d51d0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d51d2: ;
    s3_instruction(c, 0x009d51d2u, 3u, 0x85d39ull, 0x0ull);
    {   /* 009d51d2 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009d51d5u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d51e8; }  /* 009d51d5 JNE 0x9d51e8 */
    s3_instruction(c, 0x009d51d7u, 1u, 0x56ull, 0x0ull);
    {   /* 009d51d7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d51d8u, 5u, 0x8ac07e8ull, 0x0ull);
    {   /* 009d51d8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d51ddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d51ddu);
    s3_instruction(c, 0x009d51ddu, 3u, 0x85d39ull, 0x0ull);
    {   /* 009d51dd CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009d51e0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d51e8; }  /* 009d51e0 JNE 0x9d51e8 */
    s3_instruction(c, 0x009d51e2u, 1u, 0x56ull, 0x0ull);
    {   /* 009d51e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d51e3u, 5u, 0x8abfce8ull, 0x0ull);
    {   /* 009d51e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d51e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d51e8u);
L_009d51e8: ;
    s3_instruction(c, 0x009d51e8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009d51e8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d51ebu, 2u, 0xc33bull, 0x0ull);
    {   /* 009d51eb CMP EAX,EBX */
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
    s3_instruction(c, 0x009d51edu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009d51ed MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009d51f0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d51f8; }  /* 009d51f0 JNE 0x9d51f8 */
    s3_instruction(c, 0x009d51f2u, 1u, 0x56ull, 0x0ull);
    {   /* 009d51f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d51f3u, 5u, 0x8abece8ull, 0x0ull);
    {   /* 009d51f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d51f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d51f8u);
L_009d51f8: ;
    s3_instruction(c, 0x009d51f8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d51f8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d51fbu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 009d51fb MOV EBX,ECX */
    s3_instruction(c, 0x009d51fdu, 5u, 0x1091e8ull, 0x0ull);
    {   /* 009d51fd CALL 0x9d6293 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5202u);
        CALL_FN(009d6293);
    }
    s3_verify_return(c, 0x009d5202u);
    s3_instruction(c, 0x009d5202u, 4u, 0xe445af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffe4u)));  /* 009d5202 IMUL EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d5206u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 009d5206 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009d5209u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d520au, 5u, 0x105de8ull, 0x0ull);
    {   /* 009d520a CALL 0x9d626c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d520fu);
        CALL_FN(009d626c);
    }
    s3_verify_return(c, 0x009d520fu);
    s3_instruction(c, 0x009d520fu, 4u, 0xe845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffe8u)));  /* 009d520f IMUL EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d5213u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5213 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5214u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009d5214 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d5217u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5217 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5218u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009d5218 MOV ECX,EBX */
    s3_instruction(c, 0x009d521au, 5u, 0xffc0597fe8ull, 0x0ull);
    {   /* 009d521a CALL 0x5dab9e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d521fu);
        recomp_call(c, 0x5dab9eu);
    }
    s3_verify_return(c, 0x009d521fu);
    s3_instruction(c, 0x009d521fu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 009d521f CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x009d5223u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009d5223 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009d5227u, 6u, 0x211840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d543e; }  /* 009d5227 JE 0x9d543e */
    s3_instruction(c, 0x009d522du, 4u, 0x87d83ull, 0x0ull);
    {   /* 009d522d CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x009d5231u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5239; }  /* 009d5231 JNE 0x9d5239 */
    s3_instruction(c, 0x009d5233u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5233 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5234u, 5u, 0x8ababe8ull, 0x0ull);
    {   /* 009d5234 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5239u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d5239u);
L_009d5239: ;
    s3_instruction(c, 0x009d5239u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d5239 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d523cu, 5u, 0xffa366dfe8ull, 0x0ull);
    {   /* 009d523c CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5241u);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x009d5241u);
    s3_instruction(c, 0x009d5241u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009d5241 MOV EBX,EAX */
    s3_instruction(c, 0x009d5243u, 6u, 0x5f89f2bull, 0x0ull);
    {   /* 009d5243 SUB EBX,dword ptr [EDI + 0x5f8] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x5f8u));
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
    s3_instruction(c, 0x009d5249u, 2u, 0x46aull, 0x0ull);
    {   /* 009d5249 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d524bu, 6u, 0x5f49f2bull, 0x0ull);
    {   /* 009d524b SUB EBX,dword ptr [EDI + 0x5f4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x5f4u));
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
    s3_instruction(c, 0x009d5251u, 1u, 0x59ull, 0x0ull);
    {   /* 009d5251 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d5252u, 2u, 0xe3d1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x1u);  /* 009d5252 SHL EBX,0x1 */
    s3_instruction(c, 0x009d5254u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009d5254 MOV EAX,EBX */
    s3_instruction(c, 0x009d5256u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009d5256 CDQ */
    s3_instruction(c, 0x009d5257u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9d5257u);  /* 009d5257 IDIV ECX */
    s3_instruction(c, 0x009d5259u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 009d5259 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x009d525cu, 2u, 0xd285ull, 0x0ull);
    {   /* 009d525c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d525eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5269; }  /* 009d525e JE 0x9d5269 */
    s3_instruction(c, 0x009d5260u, 1u, 0x51ull, 0x0ull);
    {   /* 009d5260 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5261u, 1u, 0x58ull, 0x0ull);
    {   /* 009d5261 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d5262u, 2u, 0xc22bull, 0x0ull);
    {   /* 009d5262 SUB EAX,EDX */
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
    s3_instruction(c, 0x009d5264u, 2u, 0xd803ull, 0x0ull);
    {   /* 009d5264 ADD EBX,EAX */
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
    s3_instruction(c, 0x009d5266u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 009d5266 MOV dword ptr [EBP + -0x24],EBX */
L_009d5269: ;
    s3_instruction(c, 0x009d5269u, 4u, 0xd86583ull, 0x0ull);
    {   /* 009d5269 AND dword ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d526du, 4u, 0xf07d83ull, 0x0ull);
    {   /* 009d526d CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x009d5271u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5279; }  /* 009d5271 JNE 0x9d5279 */
    s3_instruction(c, 0x009d5273u, 1u, 0x56ull, 0x0ull);
    {   /* 009d5273 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5274u, 5u, 0x8ab6be8ull, 0x0ull);
    {   /* 009d5274 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5279u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d5279u);
L_009d5279: ;
    s3_instruction(c, 0x009d5279u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009d5279 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d527cu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009d527c LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d527fu, 1u, 0x50ull, 0x0ull);
    {   /* 009d527f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5280u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d5280 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d5283u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5283 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5284u, 5u, 0xffc058cbe8ull, 0x0ull);
    {   /* 009d5284 CALL 0x5dab54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5289u);
        recomp_call(c, 0x5dab54u);
    }
    s3_verify_return(c, 0x009d5289u);
    s3_instruction(c, 0x009d5289u, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 009d5289 MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x009d528cu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 009d528c MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x009d528fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009d528f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009d5292u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5293u, 5u, 0xffa2d685e8ull, 0x0ull);
    {   /* 009d5293 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5298u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009d5298u);
    s3_instruction(c, 0x009d5298u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5298 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d529au, 1u, 0x59ull, 0x0ull);
    {   /* 009d529a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009d529bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d52a3; }  /* 009d529b JGE 0x9d52a3 */
    s3_instruction(c, 0x009d529du, 1u, 0x50ull, 0x0ull);
    {   /* 009d529d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d529eu, 5u, 0x8ab41e8ull, 0x0ull);
    {   /* 009d529e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d52a3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d52a3u);
L_009d52a3: ;
    s3_instruction(c, 0x009d52a3u, 4u, 0xd47d83ull, 0x0ull);
    {   /* 009d52a3 CMP dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x009d52a7u, 6u, 0x191840full, 0x0ull);
    if (c->eflags_zf) { goto L_009d543e; }  /* 009d52a7 JE 0x9d543e */
    s3_instruction(c, 0x009d52adu, 4u, 0xec6583ull, 0x0ull);
    {   /* 009d52ad AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d52b1: ;
    s3_instruction(c, 0x009d52b1u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 009d52b1 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x009d52b5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d52bd; }  /* 009d52b5 JNE 0x9d52bd */
    s3_instruction(c, 0x009d52b7u, 1u, 0x56ull, 0x0ull);
    {   /* 009d52b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d52b8u, 5u, 0x8ab27e8ull, 0x0ull);
    {   /* 009d52b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d52bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d52bdu);
L_009d52bd: ;
    s3_instruction(c, 0x009d52bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009d52bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d52c0u, 5u, 0xffc05868e8ull, 0x0ull);
    {   /* 009d52c0 CALL 0x5dab2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d52c5u);
        recomp_call(c, 0x5dab2du);
    }
    s3_verify_return(c, 0x009d52c5u);
    s3_instruction(c, 0x009d52c5u, 3u, 0xec4539ull, 0x0ull);
    {   /* 009d52c5 CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x009d52c8u, 6u, 0x12f830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009d53fd; }  /* 009d52c8 JAE 0x9d53fd */
    s3_instruction(c, 0x009d52ceu, 4u, 0x87d83ull, 0x0ull);
    {   /* 009d52ce CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x009d52d2u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d52da; }  /* 009d52d2 JNE 0x9d52da */
    s3_instruction(c, 0x009d52d4u, 1u, 0x56ull, 0x0ull);
    {   /* 009d52d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d52d5u, 5u, 0x8ab0ae8ull, 0x0ull);
    {   /* 009d52d5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d52dau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d52dau);
L_009d52da: ;
    s3_instruction(c, 0x009d52dau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009d52da MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d52ddu, 5u, 0xfb1e8ull, 0x0ull);
    {   /* 009d52dd CALL 0x9d6293 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d52e2u);
        CALL_FN(009d6293);
    }
    s3_verify_return(c, 0x009d52e2u);
    s3_instruction(c, 0x009d52e2u, 4u, 0xe445af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffe4u)));  /* 009d52e2 IMUL EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d52e6u, 3u, 0xec4503ull, 0x0ull);
    {   /* 009d52e6 ADD EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x009d52e9u, 6u, 0x5ec873bull, 0x0ull);
    {   /* 009d52e9 CMP EAX,dword ptr [EDI + 0x5ec] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x5ecu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d52efu, 6u, 0x100820full, 0x0ull);
    if (c->eflags_cf) { goto L_009d53f5; }  /* 009d52ef JB 0x9d53f5 */
    s3_instruction(c, 0x009d52f5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d52f5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d52f8u, 5u, 0xffa3f279e8ull, 0x0ull);
    {   /* 009d52f8 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d52fdu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009d52fdu);
    s3_instruction(c, 0x009d52fdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d52fd MOV ECX,EAX */
    s3_instruction(c, 0x009d52ffu, 5u, 0xf8fe8ull, 0x0ull);
    {   /* 009d52ff CALL 0x9d6293 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5304u);
        CALL_FN(009d6293);
    }
    s3_verify_return(c, 0x009d5304u);
    s3_instruction(c, 0x009d5304u, 4u, 0xe445af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffe4u)));  /* 009d5304 IMUL EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d5308u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 009d5308 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009d530bu, 3u, 0xec4503ull, 0x0ull);
    {   /* 009d530b ADD EAX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x009d530eu, 6u, 0x5f08f2bull, 0x0ull);
    {   /* 009d530e SUB ECX,dword ptr [EDI + 0x5f0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[7] + 0x5f0u));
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
    s3_instruction(c, 0x009d5314u, 2u, 0xc13bull, 0x0ull);
    {   /* 009d5314 CMP EAX,ECX */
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
    s3_instruction(c, 0x009d5316u, 6u, 0xd9830full, 0x0ull);
    if (!c->eflags_cf) { goto L_009d53f5; }  /* 009d5316 JAE 0x9d53f5 */
    s3_instruction(c, 0x009d531cu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 009d531c MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009d531fu, 4u, 0xd875af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], rd32((c->r[5] + 0xffffffd8u)));  /* 009d531f IMUL ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009d5323u, 3u, 0xd47503ull, 0x0ull);
    {   /* 009d5323 ADD ESI,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    s3_instruction(c, 0x009d5326u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d5326 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5329u, 5u, 0xffa3f248e8ull, 0x0ull);
    {   /* 009d5329 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d532eu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009d532eu);
    s3_instruction(c, 0x009d532eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d532e MOV ECX,EAX */
    s3_instruction(c, 0x009d5330u, 5u, 0xf5ee8ull, 0x0ull);
    {   /* 009d5330 CALL 0x9d6293 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5335u);
        CALL_FN(009d6293);
    }
    s3_verify_return(c, 0x009d5335u);
    s3_instruction(c, 0x009d5335u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009d5335 MOV EDX,EAX */
    s3_instruction(c, 0x009d5337u, 4u, 0xe455af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], rd32((c->r[5] + 0xffffffe4u)));  /* 009d5337 IMUL EDX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d533bu, 6u, 0x5ec972bull, 0x0ull);
    {   /* 009d533b SUB EDX,dword ptr [EDI + 0x5ec] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[7] + 0x5ecu));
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
    s3_instruction(c, 0x009d5341u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d5341 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d5344u, 3u, 0xec5503ull, 0x0ull);
    {   /* 009d5344 ADD EDX,dword ptr [EBP + -0x14] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xffffffecu));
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
    s3_instruction(c, 0x009d5347u, 3u, 0xd3af0full, 0x0ull);
    c->r[2] = imul2_32_f(c, c->r[2], c->r[3]);  /* 009d5347 IMUL EDX,EBX */
    s3_instruction(c, 0x009d534au, 3u, 0xe05589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 009d534a MOV dword ptr [EBP + -0x20],EDX */
    s3_instruction(c, 0x009d534du, 5u, 0xffa3f224e8ull, 0x0ull);
    {   /* 009d534d CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5352u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009d5352u);
    s3_instruction(c, 0x009d5352u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d5352 MOV ECX,EAX */
    s3_instruction(c, 0x009d5354u, 5u, 0xf13e8ull, 0x0ull);
    {   /* 009d5354 CALL 0x9d626c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5359u);
        CALL_FN(009d626c);
    }
    s3_verify_return(c, 0x009d5359u);
    s3_instruction(c, 0x009d5359u, 4u, 0xe845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffe8u)));  /* 009d5359 IMUL EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d535du, 6u, 0x5f4872bull, 0x0ull);
    {   /* 009d535d SUB EAX,dword ptr [EDI + 0x5f4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x5f4u));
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
    s3_instruction(c, 0x009d5363u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 009d5363 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009d5366u, 4u, 0xe06583ull, 0x0ull);
    {   /* 009d5366 AND dword ptr [EBP + -0x20],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d536au, 3u, 0x411c8dull, 0x0ull);
    c->r[3] = (c->r[1] + c->r[0] * 2u);  /* 009d536a LEA EBX,dword ptr [ECX + EAX*0x2] */
    s3_instruction(c, 0x009d536du, 6u, 0x5dc9f03ull, 0x0ull);
    {   /* 009d536d ADD EBX,dword ptr [EDI + 0x5dc] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[7] + 0x5dcu));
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
    s3_instruction(c, 0x009d5373u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d5373 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d5376u, 5u, 0xe76e8ull, 0x0ull);
    {   /* 009d5376 CALL 0x9d61f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d537bu);
        CALL_FN(009d61f1);
    }
    s3_verify_return(c, 0x009d537bu);
    s3_instruction(c, 0x009d537bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d537b MOV ECX,EAX */
    s3_instruction(c, 0x009d537du, 5u, 0xfffb8e6de8ull, 0x0ull);
    {   /* 009d537d CALL 0x98e1ef */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5382u);
        recomp_call(c, 0x98e1efu);
    }
    s3_verify_return(c, 0x009d5382u);
    s3_instruction(c, 0x009d5382u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5382 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5384u, 2u, 0x6776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009d53ed; }  /* 009d5384 JBE 0x9d53ed */
    s3_instruction(c, 0x009d5386u, 2u, 0xde2bull, 0x0ull);
    {   /* 009d5386 SUB EBX,ESI */
        uint32_t a_ = c->r[3], b_ = c->r[6];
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
L_009d5388: ;
    s3_instruction(c, 0x009d5388u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d5388 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d538bu, 5u, 0xffa3f1e6e8ull, 0x0ull);
    {   /* 009d538b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5390u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009d5390u);
    s3_instruction(c, 0x009d5390u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d5390 MOV ECX,EAX */
    s3_instruction(c, 0x009d5392u, 5u, 0xed5e8ull, 0x0ull);
    {   /* 009d5392 CALL 0x9d626c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5397u);
        CALL_FN(009d626c);
    }
    s3_verify_return(c, 0x009d5397u);
    s3_instruction(c, 0x009d5397u, 4u, 0xe845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffe8u)));  /* 009d5397 IMUL EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d539bu, 3u, 0xe04503ull, 0x0ull);
    {   /* 009d539b ADD EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x009d539eu, 6u, 0x5f4873bull, 0x0ull);
    {   /* 009d539e CMP EAX,dword ptr [EDI + 0x5f4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x5f4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d53a4u, 2u, 0x2e72ull, 0x0ull);
    if (c->eflags_cf) { goto L_009d53d4; }  /* 009d53a4 JB 0x9d53d4 */
    s3_instruction(c, 0x009d53a6u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d53a6 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d53a9u, 5u, 0xffa3f1c8e8ull, 0x0ull);
    {   /* 009d53a9 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d53aeu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009d53aeu);
    s3_instruction(c, 0x009d53aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d53ae MOV ECX,EAX */
    s3_instruction(c, 0x009d53b0u, 5u, 0xeb7e8ull, 0x0ull);
    {   /* 009d53b0 CALL 0x9d626c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d53b5u);
        CALL_FN(009d626c);
    }
    s3_verify_return(c, 0x009d53b5u);
    s3_instruction(c, 0x009d53b5u, 4u, 0xe845af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[5] + 0xffffffe8u)));  /* 009d53b5 IMUL EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d53b9u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 009d53b9 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009d53bcu, 3u, 0xe04503ull, 0x0ull);
    {   /* 009d53bc ADD EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    s3_instruction(c, 0x009d53bfu, 6u, 0x5f88f2bull, 0x0ull);
    {   /* 009d53bf SUB ECX,dword ptr [EDI + 0x5f8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[7] + 0x5f8u));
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
    s3_instruction(c, 0x009d53c5u, 2u, 0xc13bull, 0x0ull);
    {   /* 009d53c5 CMP EAX,ECX */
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
    s3_instruction(c, 0x009d53c7u, 2u, 0xb73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_009d53d4; }  /* 009d53c7 JAE 0x9d53d4 */
    s3_instruction(c, 0x009d53c9u, 4u, 0x33048b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[3] + c->r[6]))) & 0xffffu);  /* 009d53c9 MOV AX,word ptr [EBX + ESI*0x1] */
    s3_instruction(c, 0x009d53cdu, 4u, 0xf0000d66ull, 0x0ull);
    {   /* 009d53cd OR AX,0xf000 */
        uint32_t r_ = ((uint16_t)c->r[0] | 0xf000u) & 0xffffu;
        c->r[0] = (c->r[0] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d53d1u, 3u, 0x68966ull, 0x0ull);
    wr16(c->r[6], (uint16_t)((uint16_t)c->r[0]));  /* 009d53d1 MOV word ptr [ESI],AX */
L_009d53d4: ;
    s3_instruction(c, 0x009d53d4u, 3u, 0xe045ffull, 0x0ull);
    {   /* 009d53d4 INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x009d53d7u, 1u, 0x46ull, 0x0ull);
    {   /* 009d53d7 INC ESI */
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
    s3_instruction(c, 0x009d53d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d53d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d53dbu, 1u, 0x46ull, 0x0ull);
    {   /* 009d53db INC ESI */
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
    s3_instruction(c, 0x009d53dcu, 5u, 0xe10e8ull, 0x0ull);
    {   /* 009d53dc CALL 0x9d61f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d53e1u);
        CALL_FN(009d61f1);
    }
    s3_verify_return(c, 0x009d53e1u);
    s3_instruction(c, 0x009d53e1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d53e1 MOV ECX,EAX */
    s3_instruction(c, 0x009d53e3u, 5u, 0xfffb8e07e8ull, 0x0ull);
    {   /* 009d53e3 CALL 0x98e1ef */
        c->r[4] -= 4; wr32(c->r[4], 0x9d53e8u);
        recomp_call(c, 0x98e1efu);
    }
    s3_verify_return(c, 0x009d53e8u);
    s3_instruction(c, 0x009d53e8u, 3u, 0xe04539ull, 0x0ull);
    {   /* 009d53e8 CMP dword ptr [EBP + -0x20],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x009d53ebu, 2u, 0x9b72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_009d5388; }  /* 009d53eb JB 0x9d5388 */
L_009d53ed: ;
    s3_instruction(c, 0x009d53edu, 3u, 0xdc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffdcu));  /* 009d53ed MOV EBX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009d53f0u, 5u, 0x80004003beull, 0x0ull);
    c->r[6] = 0x80004003u;  /* 009d53f0 MOV ESI,0x80004003 */
L_009d53f5: ;
    s3_instruction(c, 0x009d53f5u, 3u, 0xec45ffull, 0x0ull);
    {   /* 009d53f5 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x009d53f8u, 5u, 0xfffffeb4e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009d52b1;  /* 009d53f8 JMP 0x9d52b1 */
L_009d53fd: ;
    s3_instruction(c, 0x009d53fdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d53fd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d5400u, 5u, 0xdece8ull, 0x0ull);
    {   /* 009d5400 CALL 0x9d61f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5405u);
        CALL_FN(009d61f1);
    }
    s3_verify_return(c, 0x009d5405u);
    s3_instruction(c, 0x009d5405u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d5405 MOV ECX,EAX */
    s3_instruction(c, 0x009d5407u, 5u, 0xffc05721e8ull, 0x0ull);
    {   /* 009d5407 CALL 0x5dab2d */
        c->r[4] -= 4; wr32(c->r[4], 0x9d540cu);
        recomp_call(c, 0x5dab2du);
    }
    s3_verify_return(c, 0x009d540cu);
    s3_instruction(c, 0x009d540cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d540c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d540du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d540d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d5410u, 5u, 0xddce8ull, 0x0ull);
    {   /* 009d5410 CALL 0x9d61f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5415u);
        CALL_FN(009d61f1);
    }
    s3_verify_return(c, 0x009d5415u);
    s3_instruction(c, 0x009d5415u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d5415 MOV ECX,EAX */
    s3_instruction(c, 0x009d5417u, 5u, 0xfffb8dd3e8ull, 0x0ull);
    {   /* 009d5417 CALL 0x98e1ef */
        c->r[4] -= 4; wr32(c->r[4], 0x9d541cu);
        recomp_call(c, 0x98e1efu);
    }
    s3_verify_return(c, 0x009d541cu);
    s3_instruction(c, 0x009d541cu, 1u, 0x50ull, 0x0ull);
    {   /* 009d541c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d541du, 2u, 0x6aull, 0x0ull);
    {   /* 009d541d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d541fu, 2u, 0x6aull, 0x0ull);
    {   /* 009d541f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5421u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009d5421 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009d5424u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5424 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5425u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 009d5425 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x9d542bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d542bu);
    s3_instruction(c, 0x009d542bu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 009d542b LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x009d542eu, 1u, 0x50ull, 0x0ull);
    {   /* 009d542e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d542fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d542f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d5432u, 5u, 0xdbae8ull, 0x0ull);
    {   /* 009d5432 CALL 0x9d61f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5437u);
        CALL_FN(009d61f1);
    }
    s3_verify_return(c, 0x009d5437u);
    s3_instruction(c, 0x009d5437u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009d5437 MOV ECX,EAX */
    s3_instruction(c, 0x009d5439u, 5u, 0xe07e8ull, 0x0ull);
    {   /* 009d5439 CALL 0x9d6245 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d543eu);
        CALL_FN(009d6245);
    }
    s3_verify_return(c, 0x009d543eu);
L_009d543e: ;
    s3_instruction(c, 0x009d543eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009d543e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009d5441u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009d5441 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009d5445u, 5u, 0xffc06d6ee8ull, 0x0ull);
    {   /* 009d5445 CALL 0x5dc1b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d544au);
        recomp_call(c, 0x5dc1b8u);
    }
    s3_verify_return(c, 0x009d544au);
    s3_instruction(c, 0x009d544au, 3u, 0xe845ffull, 0x0ull);
    {   /* 009d544a INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x009d544du, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009d544d MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009d5450u, 3u, 0xd0453bull, 0x0ull);
    {   /* 009d5450 CMP EAX,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffd0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5453u, 6u, 0xfffffd778c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009d51d0; }  /* 009d5453 JL 0x9d51d0 */
    s3_instruction(c, 0x009d5459u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009d5459 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d545b: ;
    s3_instruction(c, 0x009d545bu, 3u, 0xe445ffull, 0x0ull);
    {   /* 009d545b INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x009d545eu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009d545e MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009d5461u, 3u, 0xcc453bull, 0x0ull);
    {   /* 009d5461 CMP EAX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5464u, 6u, 0xfffffd588c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009d51c2; }  /* 009d5464 JL 0x9d51c2 */
L_009d546a: ;
    s3_instruction(c, 0x009d546au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009d546a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009d546du, 5u, 0xffa40239e8ull, 0x0ull);
    {   /* 009d546d CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5472u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009d5472u);
L_009d5472: ;
    s3_instruction(c, 0x009d5472u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d5472 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d5475u, 1u, 0x5full, 0x0ull);
    {   /* 009d5475 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5476u, 1u, 0x5eull, 0x0ull);
    {   /* 009d5476 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d5477u, 1u, 0x5bull, 0x0ull);
    {   /* 009d5477 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009d5478u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d5478 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d547fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d547f LEAVE */
    s3_instruction(c, 0x009d5480u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5480 RET 0x4 */
}
void fn_009d5483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5483u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5483 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5484u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009d5484 MOV EDI,ECX */
    s3_instruction(c, 0x009d5486u, 7u, 0x614bf83ull, 0x0ull);
    {   /* 009d5486 CMP dword ptr [EDI + 0x614],0x0 */
        uint32_t ad_ = (c->r[7] + 0x614u);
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
    s3_instruction(c, 0x009d548du, 2u, 0x5b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d54ea; }  /* 009d548d JNE 0x9d54ea */
    s3_instruction(c, 0x009d548fu, 3u, 0xfc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xfffffffcu);  /* 009d548f LEA ECX,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x009d5492u, 5u, 0xb22ee8ull, 0x0ull);
    {   /* 009d5492 CALL 0x9e06c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5497u);
        CALL_FN(009e06c5);
    }
    s3_verify_return(c, 0x009d5497u);
    s3_instruction(c, 0x009d5497u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d5497 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d5499u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d54ea; }  /* 009d5499 JE 0x9d54ea */
    s3_instruction(c, 0x009d549bu, 1u, 0x56ull, 0x0ull);
    {   /* 009d549b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d549cu, 6u, 0xaf02c0358bull, 0x0ull);
    c->r[6] = rd32(0xaf02c0u);  /* 009d549c MOV ESI,dword ptr [0xaf02c0] */
    s3_instruction(c, 0x009d54a2u, 2u, 0x56aull, 0x0ull);
    {   /* 009d54a2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54a4u, 6u, 0x5ccb7ffull, 0x0ull);
    {   /* 009d54a4 PUSH dword ptr [EDI + 0x5cc] */
        uint32_t v_ = rd32((c->r[7] + 0x5ccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54aau, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d54aa CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d54acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d54acu);
    s3_instruction(c, 0x009d54acu, 2u, 0x56aull, 0x0ull);
    {   /* 009d54ac PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009d54ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54afu, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d54af CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d54b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d54b1u);
    s3_instruction(c, 0x009d54b1u, 2u, 0x56aull, 0x0ull);
    {   /* 009d54b1 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d54b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54b4u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d54b4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d54b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d54b6u);
    s3_instruction(c, 0x009d54b6u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d54b6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d54b8u, 1u, 0x5eull, 0x0ull);
    {   /* 009d54b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d54b9u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d54ea; }  /* 009d54b9 JE 0x9d54ea */
    s3_instruction(c, 0x009d54bbu, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 009d54bb MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x009d54bfu, 6u, 0x5f08f2bull, 0x0ull);
    {   /* 009d54bf SUB ECX,dword ptr [EDI + 0x5f0] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[7] + 0x5f0u));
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
    s3_instruction(c, 0x009d54c5u, 4u, 0x1424548bull, 0x0ull);
    c->r[2] = rd32((c->r[4] + 0x14u));  /* 009d54c5 MOV EDX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x009d54c9u, 6u, 0x5e8972bull, 0x0ull);
    {   /* 009d54c9 SUB EDX,dword ptr [EDI + 0x5e8] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[7] + 0x5e8u));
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
    s3_instruction(c, 0x009d54cfu, 6u, 0xffffe181ull, 0x0ull);
    {   /* 009d54cf AND ECX,0xffff */
        uint32_t r_ = (c->r[1] & 0xffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d54d5u, 3u, 0x10e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x10u);  /* 009d54d5 SHL EDX,0x10 */
    s3_instruction(c, 0x009d54d8u, 2u, 0xca33ull, 0x0ull);
    {   /* 009d54d8 XOR ECX,EDX */
        uint32_t r_ = (c->r[1] ^ c->r[2]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d54dau, 1u, 0x51ull, 0x0ull);
    {   /* 009d54da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54dbu, 4u, 0x102474ffull, 0x0ull);
    {   /* 009d54db PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54dfu, 4u, 0x102474ffull, 0x0ull);
    {   /* 009d54df PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54e3u, 1u, 0x50ull, 0x0ull);
    {   /* 009d54e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d54e4u, 6u, 0xaf02c415ffull, 0x0ull);
    {   /* 009d54e4 CALL dword ptr [0xaf02c4] */
        uint32_t t_ = rd32(0xaf02c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d54eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d54eau);
L_009d54ea: ;
    s3_instruction(c, 0x009d54eau, 1u, 0x5full, 0x0ull);
    {   /* 009d54ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d54ebu, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009d54eb RET 0x10 */
}
void fn_009d5578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5578u, 5u, 0xae5c84b8ull, 0x0ull);
    c->r[0] = 0xae5c84u;  /* 009d5578 MOV EAX,0xae5c84 */
    s3_instruction(c, 0x009d557du, 5u, 0x8b616e8ull, 0x0ull);
    {   /* 009d557d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d5582u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d5582u);
    s3_instruction(c, 0x009d5582u, 1u, 0x51ull, 0x0ull);
    {   /* 009d5582 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5583u, 1u, 0x57ull, 0x0ull);
    {   /* 009d5583 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5584u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009d5584 MOV EDI,ECX */
    s3_instruction(c, 0x009d5586u, 7u, 0x618bf83ull, 0x0ull);
    {   /* 009d5586 CMP dword ptr [EDI + 0x618],0x0 */
        uint32_t ad_ = (c->r[7] + 0x618u);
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
    s3_instruction(c, 0x009d558du, 2u, 0x4e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d55dd; }  /* 009d558d JNE 0x9d55dd */
    s3_instruction(c, 0x009d558fu, 1u, 0x56ull, 0x0ull);
    {   /* 009d558f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5590u, 2u, 0x6aull, 0x0ull);
    {   /* 009d5590 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5592u, 6u, 0x5d0b7ffull, 0x0ull);
    {   /* 009d5592 PUSH dword ptr [EDI + 0x5d0] */
        uint32_t v_ = rd32((c->r[7] + 0x5d0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5598u, 6u, 0xaf02f415ffull, 0x0ull);
    {   /* 009d5598 CALL dword ptr [0xaf02f4] */
        uint32_t t_ = rd32(0xaf02f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9d559eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d559eu);
    s3_instruction(c, 0x009d559eu, 6u, 0x5fcb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x5fcu);  /* 009d559e LEA ESI,dword ptr [EDI + 0x5fc] */
    s3_instruction(c, 0x009d55a4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d55a4 MOV ECX,ESI */
    s3_instruction(c, 0x009d55a6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009d55a6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009d55a9u, 5u, 0xffa2dbb8e8ull, 0x0ull);
    {   /* 009d55a9 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d55aeu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009d55aeu);
    s3_instruction(c, 0x009d55aeu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d55ae AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d55b2u, 6u, 0x6048f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x604u);  /* 009d55b2 LEA ECX,dword ptr [EDI + 0x604] */
    s3_instruction(c, 0x009d55b8u, 5u, 0xd24e8ull, 0x0ull);
    {   /* 009d55b8 CALL 0x9d62e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d55bdu);
        CALL_FN(009d62e1);
    }
    s3_verify_return(c, 0x009d55bdu);
    s3_instruction(c, 0x009d55bdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009d55bd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d55c1u, 6u, 0x100c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x1u));  /* 009d55c1 MOV dword ptr [EAX],0x1 */
    s3_instruction(c, 0x009d55c7u, 3u, 0x44effull, 0x0ull);
    {   /* 009d55c7 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009d55cau, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d55cf; }  /* 009d55ca JNE 0x9d55cf */
    s3_instruction(c, 0x009d55ccu, 3u, 0x2683ull, 0x0ull);
    {   /* 009d55cc AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d55cf: ;
    s3_instruction(c, 0x009d55cfu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009d55cf PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d55d2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009d55d2 MOV ECX,EDI */
    s3_instruction(c, 0x009d55d4u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d55d4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d55d7u, 5u, 0x957be8ull, 0x0ull);
    {   /* 009d55d7 CALL 0x9deb57 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d55dcu);
        recomp_call(c, 0x9deb57u);
    }
    s3_verify_return(c, 0x009d55dcu);
    s3_instruction(c, 0x009d55dcu, 1u, 0x5eull, 0x0ull);
    {   /* 009d55dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_009d55dd: ;
    s3_instruction(c, 0x009d55ddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d55dd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d55e0u, 1u, 0x5full, 0x0ull);
    {   /* 009d55e0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d55e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d55e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d55e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d55e8 LEAVE */
    s3_instruction(c, 0x009d55e9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009d55e9 RET 0x8 */
}
void fn_009d55ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d55ecu, 1u, 0x56ull, 0x0ull);
    {   /* 009d55ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d55edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d55ed MOV ESI,ECX */
    s3_instruction(c, 0x009d55efu, 1u, 0x57ull, 0x0ull);
    {   /* 009d55ef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d55f0u, 7u, 0x618be83ull, 0x0ull);
    {   /* 009d55f0 CMP dword ptr [ESI + 0x618],0x0 */
        uint32_t ad_ = (c->r[6] + 0x618u);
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
    s3_instruction(c, 0x009d55f7u, 2u, 0x3a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d5633; }  /* 009d55f7 JNE 0x9d5633 */
    s3_instruction(c, 0x009d55f9u, 5u, 0xaaa8e8ull, 0x0ull);
    {   /* 009d55f9 CALL 0x9e00a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d55feu);
        recomp_call(c, 0x9e00a6u);
    }
    s3_verify_return(c, 0x009d55feu);
    s3_instruction(c, 0x009d55feu, 6u, 0xaf02f43d8bull, 0x0ull);
    c->r[7] = rd32(0xaf02f4u);  /* 009d55fe MOV EDI,dword ptr [0xaf02f4] */
    s3_instruction(c, 0x009d5604u, 2u, 0x16aull, 0x0ull);
    {   /* 009d5604 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5606u, 6u, 0x5d0b6ffull, 0x0ull);
    {   /* 009d5606 PUSH dword ptr [ESI + 0x5d0] */
        uint32_t v_ = rd32((c->r[6] + 0x5d0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d560cu, 6u, 0x5d0c681ull, 0x0ull);
    {   /* 009d560c ADD ESI,0x5d0 */
        uint32_t a_ = c->r[6], b_ = 0x5d0u;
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
    s3_instruction(c, 0x009d5612u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d5612 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5614u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5614u);
    s3_instruction(c, 0x009d5614u, 2u, 0x56aull, 0x0ull);
    {   /* 009d5614 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5616u, 2u, 0x36ffull, 0x0ull);
    {   /* 009d5616 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5618u, 6u, 0xaf02c0358bull, 0x0ull);
    c->r[6] = rd32(0xaf02c0u);  /* 009d5618 MOV ESI,dword ptr [0xaf02c0] */
    s3_instruction(c, 0x009d561eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d561e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5620u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5620u);
    s3_instruction(c, 0x009d5620u, 2u, 0x56aull, 0x0ull);
    {   /* 009d5620 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5622u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5622 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5623u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d5623 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5625u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5625u);
    s3_instruction(c, 0x009d5625u, 2u, 0x56aull, 0x0ull);
    {   /* 009d5625 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5627u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5628u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009d5628 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9d562au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d562au);
    s3_instruction(c, 0x009d562au, 2u, 0xc085ull, 0x0ull);
    {   /* 009d562a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d562cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009d5633; }  /* 009d562c JE 0x9d5633 */
    s3_instruction(c, 0x009d562eu, 2u, 0x16aull, 0x0ull);
    {   /* 009d562e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5630u, 1u, 0x50ull, 0x0ull);
    {   /* 009d5630 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5631u, 2u, 0xd7ffull, 0x0ull);
    {   /* 009d5631 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x9d5633u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d5633u);
L_009d5633: ;
    s3_instruction(c, 0x009d5633u, 1u, 0x5full, 0x0ull);
    {   /* 009d5633 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d5634u, 1u, 0x5eull, 0x0ull);
    {   /* 009d5634 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d5635u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d5635 RET */
}
void fn_009d5b77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5b77u, 2u, 0x26aull, 0x0ull);
    {   /* 009d5b77 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5b79u, 1u, 0x58ull, 0x0ull);
    {   /* 009d5b79 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d5b7au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5b7a RET 0x4 */
}
void fn_009d5b7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d5b7du, 2u, 0x16aull, 0x0ull);
    {   /* 009d5b7d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d5b7fu, 1u, 0x58ull, 0x0ull);
    {   /* 009d5b7f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x009d5b80u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d5b80 RET 0x4 */
}
void fn_009d6198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d6198u, 5u, 0xae5d1cb8ull, 0x0ull);
    c->r[0] = 0xae5d1cu;  /* 009d6198 MOV EAX,0xae5d1c */
    s3_instruction(c, 0x009d619du, 5u, 0x8a9f6e8ull, 0x0ull);
    {   /* 009d619d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d61a2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009d61a2u);
    s3_instruction(c, 0x009d61a2u, 1u, 0x51ull, 0x0ull);
    {   /* 009d61a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d61a3u, 1u, 0x56ull, 0x0ull);
    {   /* 009d61a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d61a4u, 1u, 0x57ull, 0x0ull);
    {   /* 009d61a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d61a5u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 009d61a5 MOV EDI,ECX */
    s3_instruction(c, 0x009d61a7u, 6u, 0x5fcb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x5fcu);  /* 009d61a7 LEA ESI,dword ptr [EDI + 0x5fc] */
    s3_instruction(c, 0x009d61adu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009d61ad MOV ECX,ESI */
    s3_instruction(c, 0x009d61afu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009d61af MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009d61b2u, 5u, 0xffa2cfafe8ull, 0x0ull);
    {   /* 009d61b2 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d61b7u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x009d61b7u);
    s3_instruction(c, 0x009d61b7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009d61b7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d61bbu, 6u, 0x6048f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x604u);  /* 009d61bb LEA ECX,dword ptr [EDI + 0x604] */
    s3_instruction(c, 0x009d61c1u, 5u, 0x11be8ull, 0x0ull);
    {   /* 009d61c1 CALL 0x9d62e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d61c6u);
        CALL_FN(009d62e1);
    }
    s3_verify_return(c, 0x009d61c6u);
    s3_instruction(c, 0x009d61c6u, 2u, 0xff6aull, 0x0ull);
    {   /* 009d61c6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d61c8u, 3u, 0x875ffull, 0x0ull);
    {   /* 009d61c8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d61cbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 009d61cb LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009d61ceu, 6u, 0x300c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x3u));  /* 009d61ce MOV dword ptr [EAX],0x3 */
    s3_instruction(c, 0x009d61d4u, 5u, 0xffa45e93e8ull, 0x0ull);
    {   /* 009d61d4 CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x9d61d9u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x009d61d9u);
    s3_instruction(c, 0x009d61d9u, 3u, 0x44effull, 0x0ull);
    {   /* 009d61d9 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x009d61dcu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d61e1; }  /* 009d61dc JNE 0x9d61e1 */
    s3_instruction(c, 0x009d61deu, 3u, 0x2683ull, 0x0ull);
    {   /* 009d61de AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d61e1: ;
    s3_instruction(c, 0x009d61e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009d61e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009d61e4u, 1u, 0x5full, 0x0ull);
    {   /* 009d61e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d61e5u, 1u, 0x5eull, 0x0ull);
    {   /* 009d61e5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d61e6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009d61e6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009d61edu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d61ed LEAVE */
    s3_instruction(c, 0x009d61eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d61ee RET 0x4 */
}
void fn_009d61f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d61f1u, 1u, 0x56ull, 0x0ull);
    {   /* 009d61f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d61f2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d61f2 MOV ESI,ECX */
    s3_instruction(c, 0x009d61f4u, 3u, 0x3e83ull, 0x0ull);
    {   /* 009d61f4 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009d61f7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d6203; }  /* 009d61f7 JNE 0x9d6203 */
    s3_instruction(c, 0x009d61f9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009d61f9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d61feu, 5u, 0x89be1e8ull, 0x0ull);
    {   /* 009d61fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d6203u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009d6203u);
L_009d6203: ;
    s3_instruction(c, 0x009d6203u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d6203 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d6205u, 1u, 0x5eull, 0x0ull);
    {   /* 009d6205 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d6206u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d6206 RET */
}
void fn_009d6245(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d6245u, 1u, 0x56ull, 0x0ull);
    {   /* 009d6245 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6246u, 1u, 0x57ull, 0x0ull);
    {   /* 009d6246 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6247u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 009d6247 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d624bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d624b MOV ESI,ECX */
    s3_instruction(c, 0x009d624du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d624d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d624fu, 1u, 0x56ull, 0x0ull);
    {   /* 009d624f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6250u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009d6250 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d6253u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d6253u);
    s3_instruction(c, 0x009d6253u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009d6253 MOV EDI,EAX */
    s3_instruction(c, 0x009d6255u, 2u, 0xff85ull, 0x0ull);
    {   /* 009d6255 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6257u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d6265; }  /* 009d6257 JGE 0x9d6265 */
    s3_instruction(c, 0x009d6259u, 5u, 0xbd8f3868ull, 0x0ull);
    {   /* 009d6259 PUSH 0xbd8f38 */
        uint32_t v_ = 0xbd8f38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d625eu, 1u, 0x56ull, 0x0ull);
    {   /* 009d625e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d625fu, 1u, 0x57ull, 0x0ull);
    {   /* 009d625f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6260u, 5u, 0x89b8de8ull, 0x0ull);
    {   /* 009d6260 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d6265u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009d6265u);
L_009d6265: ;
    s3_instruction(c, 0x009d6265u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009d6265 MOV EAX,EDI */
    s3_instruction(c, 0x009d6267u, 1u, 0x5full, 0x0ull);
    {   /* 009d6267 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009d6268u, 1u, 0x5eull, 0x0ull);
    {   /* 009d6268 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d6269u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009d6269 RET 0x4 */
}
void fn_009d626c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d626cu, 1u, 0x55ull, 0x0ull);
    {   /* 009d626c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d626du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d626d MOV EBP,ESP */
    s3_instruction(c, 0x009d626fu, 1u, 0x51ull, 0x0ull);
    {   /* 009d626f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6270u, 1u, 0x56ull, 0x0ull);
    {   /* 009d6270 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6271u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d6271 MOV ESI,ECX */
    s3_instruction(c, 0x009d6273u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d6273 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d6275u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 009d6275 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009d6278u, 1u, 0x51ull, 0x0ull);
    {   /* 009d6278 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6279u, 1u, 0x56ull, 0x0ull);
    {   /* 009d6279 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d627au, 3u, 0x3850ffull, 0x0ull);
    {   /* 009d627a CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x9d627du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d627du);
    s3_instruction(c, 0x009d627du, 2u, 0xc085ull, 0x0ull);
    {   /* 009d627d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d627fu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d628d; }  /* 009d627f JGE 0x9d628d */
    s3_instruction(c, 0x009d6281u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009d6281 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6286u, 1u, 0x56ull, 0x0ull);
    {   /* 009d6286 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6287u, 1u, 0x50ull, 0x0ull);
    {   /* 009d6287 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6288u, 5u, 0x89b65e8ull, 0x0ull);
    {   /* 009d6288 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d628du);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009d628du);
L_009d628d: ;
    s3_instruction(c, 0x009d628du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009d628d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009d6290u, 1u, 0x5eull, 0x0ull);
    {   /* 009d6290 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d6291u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d6291 LEAVE */
    s3_instruction(c, 0x009d6292u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d6292 RET */
}
void fn_009d6293(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d6293u, 1u, 0x55ull, 0x0ull);
    {   /* 009d6293 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6294u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d6294 MOV EBP,ESP */
    s3_instruction(c, 0x009d6296u, 1u, 0x51ull, 0x0ull);
    {   /* 009d6296 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6297u, 1u, 0x56ull, 0x0ull);
    {   /* 009d6297 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d6298u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d6298 MOV ESI,ECX */
    s3_instruction(c, 0x009d629au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d629a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d629cu, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 009d629c LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009d629fu, 1u, 0x51ull, 0x0ull);
    {   /* 009d629f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62a0u, 1u, 0x56ull, 0x0ull);
    {   /* 009d62a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62a1u, 3u, 0x3c50ffull, 0x0ull);
    {   /* 009d62a1 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d62a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d62a4u);
    s3_instruction(c, 0x009d62a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009d62a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d62a6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d62b4; }  /* 009d62a6 JGE 0x9d62b4 */
    s3_instruction(c, 0x009d62a8u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009d62a8 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62adu, 1u, 0x56ull, 0x0ull);
    {   /* 009d62ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009d62ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62afu, 5u, 0x89b3ee8ull, 0x0ull);
    {   /* 009d62af CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d62b4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009d62b4u);
L_009d62b4: ;
    s3_instruction(c, 0x009d62b4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009d62b4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009d62b7u, 1u, 0x5eull, 0x0ull);
    {   /* 009d62b7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d62b8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d62b8 LEAVE */
    s3_instruction(c, 0x009d62b9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d62b9 RET */
}
void fn_009d62ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d62bau, 1u, 0x55ull, 0x0ull);
    {   /* 009d62ba PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62bbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009d62bb MOV EBP,ESP */
    s3_instruction(c, 0x009d62bdu, 1u, 0x51ull, 0x0ull);
    {   /* 009d62bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62beu, 1u, 0x56ull, 0x0ull);
    {   /* 009d62be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d62bf MOV ESI,ECX */
    s3_instruction(c, 0x009d62c1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009d62c1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009d62c3u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 009d62c3 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009d62c6u, 1u, 0x51ull, 0x0ull);
    {   /* 009d62c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62c7u, 1u, 0x56ull, 0x0ull);
    {   /* 009d62c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62c8u, 3u, 0x3c50ffull, 0x0ull);
    {   /* 009d62c8 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9d62cbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009d62cbu);
    s3_instruction(c, 0x009d62cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009d62cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d62cdu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009d62db; }  /* 009d62cd JGE 0x9d62db */
    s3_instruction(c, 0x009d62cfu, 5u, 0xbd83b068ull, 0x0ull);
    {   /* 009d62cf PUSH 0xbd83b0 */
        uint32_t v_ = 0xbd83b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62d4u, 1u, 0x56ull, 0x0ull);
    {   /* 009d62d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62d5u, 1u, 0x50ull, 0x0ull);
    {   /* 009d62d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62d6u, 5u, 0x89b17e8ull, 0x0ull);
    {   /* 009d62d6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9d62dbu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009d62dbu);
L_009d62db: ;
    s3_instruction(c, 0x009d62dbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 009d62db MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009d62deu, 1u, 0x5eull, 0x0ull);
    {   /* 009d62de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d62dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009d62df LEAVE */
    s3_instruction(c, 0x009d62e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d62e0 RET */
}
void fn_009d62e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009d62e1u, 1u, 0x56ull, 0x0ull);
    {   /* 009d62e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62e2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009d62e2 MOV ESI,ECX */
    s3_instruction(c, 0x009d62e4u, 2u, 0x6aull, 0x0ull);
    {   /* 009d62e4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62e6u, 3u, 0x1076ffull, 0x0ull);
    {   /* 009d62e6 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009d62e9u, 5u, 0xd70e8ull, 0x0ull);
    {   /* 009d62e9 CALL 0x9d705e */
        c->r[4] -= 4; wr32(c->r[4], 0x9d62eeu);
        recomp_call(c, 0x9d705eu);
    }
    s3_verify_return(c, 0x009d62eeu);
    s3_instruction(c, 0x009d62eeu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 009d62ee MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009d62f1u, 2u, 0xc985ull, 0x0ull);
    {   /* 009d62f1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d62f3u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009d62fa; }  /* 009d62f3 JNE 0x9d62fa */
    s3_instruction(c, 0x009d62f5u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 009d62f5 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x009d62f8u, 2u, 0x20ebull, 0x0ull);
    goto L_009d631a;  /* 009d62f8 JMP 0x9d631a */
L_009d62fa: ;
    s3_instruction(c, 0x009d62fau, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 009d62fa LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x009d62fdu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d62fd NEG EAX */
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
    s3_instruction(c, 0x009d62ffu, 2u, 0xc01bull, 0x0ull);
    {   /* 009d62ff SBB EAX,EAX */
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
    s3_instruction(c, 0x009d6301u, 2u, 0xc223ull, 0x0ull);
    {   /* 009d6301 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d6303u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 009d6303 MOV EDX,ECX */
    s3_instruction(c, 0x009d6305u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 009d6305 ADD ECX,-0x10 */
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
    s3_instruction(c, 0x009d6308u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009d6308 NEG EDX */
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
    s3_instruction(c, 0x009d630au, 2u, 0xd21bull, 0x0ull);
    {   /* 009d630a SBB EDX,EDX */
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
    s3_instruction(c, 0x009d630cu, 2u, 0xd123ull, 0x0ull);
    {   /* 009d630c AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009d630eu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 009d630e MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x009d6311u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 009d6311 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009d6314u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009d6314 NEG EAX */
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
    s3_instruction(c, 0x009d6316u, 2u, 0xc01bull, 0x0ull);
    {   /* 009d6316 SBB EAX,EAX */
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
    s3_instruction(c, 0x009d6318u, 2u, 0xc123ull, 0x0ull);
    {   /* 009d6318 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009d631a: ;
    s3_instruction(c, 0x009d631au, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 009d631a MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x009d631du, 1u, 0x5eull, 0x0ull);
    {   /* 009d631d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009d631eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009d631e RET */
}
