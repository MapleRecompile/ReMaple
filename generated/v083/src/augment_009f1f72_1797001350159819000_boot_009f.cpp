#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009f191b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f191bu, 1u, 0x55ull, 0x0ull);
    {   /* 009f191b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f191cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009f191c MOV EBP,ESP */
    s3_instruction(c, 0x009f191eu, 6u, 0x310ec81ull, 0x0ull);
    {   /* 009f191e SUB ESP,0x310 */
        uint32_t a_ = c->r[4], b_ = 0x310u;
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
    s3_instruction(c, 0x009f1924u, 1u, 0x53ull, 0x0ull);
    {   /* 009f1924 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1925u, 1u, 0x57ull, 0x0ull);
    {   /* 009f1925 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1926u, 2u, 0x406aull, 0x0ull);
    {   /* 009f1926 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1928u, 2u, 0xc033ull, 0x0ull);
    {   /* 009f1928 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f192au, 1u, 0x59ull, 0x0ull);
    {   /* 009f192a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f192bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009f192b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f192du, 6u, 0xfffffef89d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffef8u), (uint8_t)((uint8_t)c->r[3]));  /* 009f192d MOV byte ptr [EBP + -0x108],BL */
    s3_instruction(c, 0x009f1933u, 6u, 0xfffffef9bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffef9u);  /* 009f1933 LEA EDI,dword ptr [EBP + -0x107] */
    s3_instruction(c, 0x009f1939u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 009f1939 STOSD.REP */
    s3_instruction(c, 0x009f193bu, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 009f193b STOSW */
    s3_instruction(c, 0x009f193du, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 009f193d STOSB */
    s3_instruction(c, 0x009f193eu, 2u, 0x406aull, 0x0ull);
    {   /* 009f193e PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1940u, 1u, 0x59ull, 0x0ull);
    {   /* 009f1940 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f1941u, 2u, 0xc033ull, 0x0ull);
    {   /* 009f1941 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1943u, 6u, 0xfffffdf49d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffdf4u), (uint8_t)((uint8_t)c->r[3]));  /* 009f1943 MOV byte ptr [EBP + -0x20c],BL */
    s3_instruction(c, 0x009f1949u, 6u, 0xfffffdf5bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffdf5u);  /* 009f1949 LEA EDI,dword ptr [EBP + -0x20b] */
    s3_instruction(c, 0x009f194fu, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 009f194f STOSD.REP */
    s3_instruction(c, 0x009f1951u, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 009f1951 STOSW */
    s3_instruction(c, 0x009f1953u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 009f1953 STOSB */
    s3_instruction(c, 0x009f1954u, 2u, 0x406aull, 0x0ull);
    {   /* 009f1954 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1956u, 1u, 0x59ull, 0x0ull);
    {   /* 009f1956 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f1957u, 2u, 0xc033ull, 0x0ull);
    {   /* 009f1957 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1959u, 6u, 0xfffffcf09d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffcf0u), (uint8_t)((uint8_t)c->r[3]));  /* 009f1959 MOV byte ptr [EBP + -0x310],BL */
    s3_instruction(c, 0x009f195fu, 6u, 0xfffffcf1bd8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xfffffcf1u);  /* 009f195f LEA EDI,dword ptr [EBP + -0x30f] */
    s3_instruction(c, 0x009f1965u, 2u, 0xabf3ull, 0x0ull);
    rep_stosd(c);  /* 009f1965 STOSD.REP */
    s3_instruction(c, 0x009f1967u, 2u, 0xab66ull, 0x0ull);
    stosw(c);  /* 009f1967 STOSW */
    s3_instruction(c, 0x009f1969u, 1u, 0xaaull, 0x0ull);
    stosb(c);  /* 009f1969 STOSB */
    s3_instruction(c, 0x009f196au, 5u, 0x10468ull, 0x0ull);
    {   /* 009f196a PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f196fu, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 009f196f LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x009f1975u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1976u, 1u, 0x53ull, 0x0ull);
    {   /* 009f1976 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1977u, 6u, 0xaf00e415ffull, 0x0ull);
    {   /* 009f1977 CALL dword ptr [0xaf00e4] */
        uint32_t t_ = rd32(0xaf00e4u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f197du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f197du);
    s3_instruction(c, 0x009f197du, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 009f197d LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x009f1983u, 2u, 0x5c6aull, 0x0ull);
    {   /* 009f1983 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1985u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1985 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1986u, 5u, 0x71d04e8ull, 0x0ull);
    {   /* 009f1986 CALL 0xa6368f */
        c->r[4] -= 4; wr32(c->r[4], 0x9f198bu);
        recomp_call(c, 0xa6368fu);
    }
    s3_verify_return(c, 0x009f198bu);
    s3_instruction(c, 0x009f198bu, 1u, 0x59ull, 0x0ull);
    {   /* 009f198b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f198cu, 1u, 0x59ull, 0x0ull);
    {   /* 009f198c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f198du, 3u, 0x15888ull, 0x0ull);
    wr8((c->r[0] + 0x1u), (uint8_t)((uint8_t)c->r[3]));  /* 009f198d MOV byte ptr [EAX + 0x1],BL */
    s3_instruction(c, 0x009f1990u, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 009f1990 LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x009f1996u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1997u, 6u, 0xfffffdf4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf4u);  /* 009f1997 LEA EAX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x009f199du, 5u, 0xb3f30c68ull, 0x0ull);
    {   /* 009f199d PUSH 0xb3f30c */
        uint32_t v_ = 0xb3f30cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f19a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009f19a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f19a3u, 5u, 0x6f58de8ull, 0x0ull);
    {   /* 009f19a3 CALL 0xa60f35 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f19a8u);
        recomp_call(c, 0xa60f35u);
    }
    s3_verify_return(c, 0x009f19a8u);
    s3_instruction(c, 0x009f19a8u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 009f19a8 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x009f19aeu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009f19ae ADD ESP,0xc */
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
    s3_instruction(c, 0x009f19b1u, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 009f19b1 LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009f19b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009f19b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f19b5u, 5u, 0xfff95dffe8ull, 0x0ull);
    {   /* 009f19b5 CALL 0x9877b9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f19bau);
        recomp_call(c, 0x9877b9u);
    }
    s3_verify_return(c, 0x009f19bau);
    s3_instruction(c, 0x009f19bau, 2u, 0x30ffull, 0x0ull);
    {   /* 009f19ba PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f19bcu, 6u, 0xfffffcf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcf0u);  /* 009f19bc LEA EAX,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x009f19c2u, 5u, 0xb3f2f468ull, 0x0ull);
    {   /* 009f19c2 PUSH 0xb3f2f4 */
        uint32_t v_ = 0xb3f2f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f19c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009f19c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f19c8u, 5u, 0x6f568e8ull, 0x0ull);
    {   /* 009f19c8 CALL 0xa60f35 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f19cdu);
        recomp_call(c, 0xa60f35u);
    }
    s3_verify_return(c, 0x009f19cdu);
    s3_instruction(c, 0x009f19cdu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009f19cd ADD ESP,0xc */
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
    s3_instruction(c, 0x009f19d0u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 009f19d0 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x009f19d3u, 5u, 0xffa14907e8ull, 0x0ull);
    {   /* 009f19d3 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f19d8u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f19d8u);
    s3_instruction(c, 0x009f19d8u, 6u, 0xfffffdf4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf4u);  /* 009f19d8 LEA EAX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x009f19deu, 1u, 0x50ull, 0x0ull);
    {   /* 009f19de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f19dfu, 6u, 0xfffffcf0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffcf0u);  /* 009f19df LEA EAX,dword ptr [EBP + -0x310] */
    s3_instruction(c, 0x009f19e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009f19e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f19e6u, 3u, 0x875ffull, 0x0ull);
    {   /* 009f19e6 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f19e9u, 5u, 0x6dcc8e8ull, 0x0ull);
    {   /* 009f19e9 CALL 0xa5f6b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f19eeu);
        CALL_FN(00a5f6b6);
    }
    s3_verify_return(c, 0x009f19eeu);
    s3_instruction(c, 0x009f19eeu, 1u, 0x5full, 0x0ull);
    {   /* 009f19ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009f19efu, 1u, 0x5bull, 0x0ull);
    {   /* 009f19ef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009f19f0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f19f0 LEAVE */
    s3_instruction(c, 0x009f19f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f19f1 RET */
}
void fn_009f1c0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f1c0bu, 5u, 0x9f1c11b8ull, 0x0ull);
    c->r[0] = 0x9f1c11u;  /* 009f1c0b MOV EAX,0x9f1c11 */
    s3_instruction(c, 0x009f1c10u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f1c10 RET */
}
void fn_009f1d02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f1d02u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 009f1d02 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009f1d05u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009f1d05 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009f1d07u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009f1d07 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009f1d0au, 5u, 0x9f1d10b8ull, 0x0ull);
    c->r[0] = 0x9f1d10u;  /* 009f1d0a MOV EAX,0x9f1d10 */
    s3_instruction(c, 0x009f1d0fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f1d0f RET */
}
void fn_009f1d21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f1d21u, 6u, 0xfffffba0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffba0u);  /* 009f1d21 LEA EAX,dword ptr [EBP + -0x460] */
    s3_instruction(c, 0x009f1d27u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1d27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d28u, 5u, 0x10468ull, 0x0ull);
    {   /* 009f1d28 PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d2du, 6u, 0xbf039415ffull, 0x0ull);
    {   /* 009f1d2d CALL dword ptr [0xbf0394] */
        uint32_t t_ = rd32(0xbf0394u);
        c->r[4] -= 4; wr32(c->r[4], 0x9f1d33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f1d33u);
    s3_instruction(c, 0x009f1d33u, 3u, 0xffce83ull, 0x0ull);
    {   /* 009f1d33 OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1d36u, 1u, 0x56ull, 0x0ull);
    {   /* 009f1d36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d37u, 6u, 0xfffffba0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffba0u);  /* 009f1d37 LEA EAX,dword ptr [EBP + -0x460] */
    s3_instruction(c, 0x009f1d3du, 2u, 0xdb33ull, 0x0ull);
    {   /* 009f1d3d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1d3fu, 1u, 0x50ull, 0x0ull);
    {   /* 009f1d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d40u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009f1d40 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009f1d43u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 009f1d43 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x009f1d46u, 5u, 0xffa228cce8ull, 0x0ull);
    {   /* 009f1d46 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1d4bu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f1d4bu);
    s3_instruction(c, 0x009f1d4bu, 1u, 0x56ull, 0x0ull);
    {   /* 009f1d4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d4cu, 6u, 0xfffffba0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffba0u);  /* 009f1d4c LEA EAX,dword ptr [EBP + -0x460] */
    s3_instruction(c, 0x009f1d52u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1d52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d53u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009f1d53 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f1d56u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009f1d56 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009f1d5au, 3u, 0x105d89ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 009f1d5a MOV dword ptr [EBP + 0x10],EBX */
    s3_instruction(c, 0x009f1d5du, 5u, 0xffa228b5e8ull, 0x0ull);
    {   /* 009f1d5d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1d62u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f1d62u);
    s3_instruction(c, 0x009f1d62u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009f1d62 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f1d65u, 5u, 0x48668ull, 0x0ull);
    {   /* 009f1d65 PUSH 0x486 */
        uint32_t v_ = 0x486u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d6au, 1u, 0x50ull, 0x0ull);
    {   /* 009f1d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d6bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009f1d6b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009f1d6fu, 5u, 0xffdaca91e8ull, 0x0ull);
    {   /* 009f1d6f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1d74u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009f1d74u);
    s3_instruction(c, 0x009f1d74u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f1d74 MOV ECX,EAX */
    s3_instruction(c, 0x009f1d76u, 5u, 0xffa146dae8ull, 0x0ull);
    {   /* 009f1d76 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1d7bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009f1d7bu);
    s3_instruction(c, 0x009f1d7bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009f1d7b MOV EDI,EAX */
    s3_instruction(c, 0x009f1d7du, 2u, 0x16aull, 0x0ull);
    {   /* 009f1d7d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d7fu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 009f1d7f LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x009f1d82u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1d83u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009f1d83 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009f1d86u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009f1d86 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009f1d8au, 4u, 0x5c0b45c6ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)(0x5cu));  /* 009f1d8a MOV byte ptr [EBP + 0xb],0x5c */
    s3_instruction(c, 0x009f1d8eu, 5u, 0xffa36f9de8ull, 0x0ull);
    {   /* 009f1d8e CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1d93u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x009f1d93u);
    s3_instruction(c, 0x009f1d93u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 009f1d93 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x009f1d95u, 2u, 0xd33bull, 0x0ull);
    {   /* 009f1d95 CMP EDX,EBX */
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
    s3_instruction(c, 0x009f1d97u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f1d9e; }  /* 009f1d97 JE 0x9f1d9e */
    s3_instruction(c, 0x009f1d99u, 3u, 0xfc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xfffffffcu));  /* 009f1d99 MOV EDI,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x009f1d9cu, 2u, 0x2ebull, 0x0ull);
    goto L_009f1da0;  /* 009f1d9c JMP 0x9f1da0 */
L_009f1d9e: ;
    s3_instruction(c, 0x009f1d9eu, 2u, 0xff33ull, 0x0ull);
    {   /* 009f1d9e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009f1da0: ;
    s3_instruction(c, 0x009f1da0u, 1u, 0x57ull, 0x0ull);
    {   /* 009f1da0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1da1u, 1u, 0x52ull, 0x0ull);
    {   /* 009f1da1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1da2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f1da2 MOV ECX,EAX */
    s3_instruction(c, 0x009f1da4u, 5u, 0xffa36f87e8ull, 0x0ull);
    {   /* 009f1da4 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1da9u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x009f1da9u);
    s3_instruction(c, 0x009f1da9u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009f1da9 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f1dacu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009f1dac MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009f1db0u, 5u, 0xffa1452ae8ull, 0x0ull);
    {   /* 009f1db0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1db5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f1db5u);
    s3_instruction(c, 0x009f1db5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009f1db5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f1db8u, 5u, 0x48968ull, 0x0ull);
    {   /* 009f1db8 PUSH 0x489 */
        uint32_t v_ = 0x489u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1dbdu, 1u, 0x50ull, 0x0ull);
    {   /* 009f1dbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1dbeu, 5u, 0xffdaca42e8ull, 0x0ull);
    {   /* 009f1dbe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1dc3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009f1dc3u);
    s3_instruction(c, 0x009f1dc3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f1dc3 MOV ECX,EAX */
    s3_instruction(c, 0x009f1dc5u, 5u, 0xffa1468be8ull, 0x0ull);
    {   /* 009f1dc5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1dcau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009f1dcau);
    s3_instruction(c, 0x009f1dcau, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009f1dca MOV EDI,EAX */
    s3_instruction(c, 0x009f1dccu, 2u, 0x16aull, 0x0ull);
    {   /* 009f1dcc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1dceu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 009f1dce LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x009f1dd1u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1dd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1dd2u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009f1dd2 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f1dd5u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009f1dd5 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009f1dd9u, 4u, 0x5c0b45c6ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)(0x5cu));  /* 009f1dd9 MOV byte ptr [EBP + 0xb],0x5c */
    s3_instruction(c, 0x009f1dddu, 5u, 0xffa36f4ee8ull, 0x0ull);
    {   /* 009f1ddd CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1de2u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x009f1de2u);
    s3_instruction(c, 0x009f1de2u, 2u, 0x178bull, 0x0ull);
    c->r[2] = rd32(c->r[7]);  /* 009f1de2 MOV EDX,dword ptr [EDI] */
    s3_instruction(c, 0x009f1de4u, 2u, 0xd33bull, 0x0ull);
    {   /* 009f1de4 CMP EDX,EBX */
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
    s3_instruction(c, 0x009f1de6u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f1ded; }  /* 009f1de6 JE 0x9f1ded */
    s3_instruction(c, 0x009f1de8u, 3u, 0xfc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xfffffffcu));  /* 009f1de8 MOV EDI,dword ptr [EDX + -0x4] */
    s3_instruction(c, 0x009f1debu, 2u, 0x2ebull, 0x0ull);
    goto L_009f1def;  /* 009f1deb JMP 0x9f1def */
L_009f1ded: ;
    s3_instruction(c, 0x009f1dedu, 2u, 0xff33ull, 0x0ull);
    {   /* 009f1ded XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009f1def: ;
    s3_instruction(c, 0x009f1defu, 1u, 0x57ull, 0x0ull);
    {   /* 009f1def PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1df0u, 1u, 0x52ull, 0x0ull);
    {   /* 009f1df0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1df1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f1df1 MOV ECX,EAX */
    s3_instruction(c, 0x009f1df3u, 5u, 0xffa36f38e8ull, 0x0ull);
    {   /* 009f1df3 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1df8u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x009f1df8u);
    s3_instruction(c, 0x009f1df8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009f1df8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f1dfbu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009f1dfb MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009f1dffu, 5u, 0xffa144dbe8ull, 0x0ull);
    {   /* 009f1dff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1e04u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f1e04u);
    s3_instruction(c, 0x009f1e04u, 5u, 0xaf2664bfull, 0x0ull);
    c->r[7] = 0xaf2664u;  /* 009f1e04 MOV EDI,0xaf2664 */
    s3_instruction(c, 0x009f1e09u, 3u, 0x987589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[6]));  /* 009f1e09 MOV dword ptr [EBP + -0x68],ESI */
    s3_instruction(c, 0x009f1e0cu, 3u, 0x9c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[3]));  /* 009f1e0c MOV dword ptr [EBP + -0x64],EBX */
    s3_instruction(c, 0x009f1e0fu, 3u, 0xa05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[3]));  /* 009f1e0f MOV dword ptr [EBP + -0x60],EBX */
    s3_instruction(c, 0x009f1e12u, 3u, 0xb85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[3]));  /* 009f1e12 MOV dword ptr [EBP + -0x48],EBX */
    s3_instruction(c, 0x009f1e15u, 3u, 0xbc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[3]));  /* 009f1e15 MOV dword ptr [EBP + -0x44],EBX */
    s3_instruction(c, 0x009f1e18u, 3u, 0x887d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[7]));  /* 009f1e18 MOV dword ptr [EBP + -0x78],EDI */
    s3_instruction(c, 0x009f1e1bu, 1u, 0x53ull, 0x0ull);
    {   /* 009f1e1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e1cu, 1u, 0x53ull, 0x0ull);
    {   /* 009f1e1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e1du, 5u, 0x4000000068ull, 0x0ull);
    {   /* 009f1e1d PUSH 0x40000000 */
        uint32_t v_ = 0x40000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e22u, 1u, 0x53ull, 0x0ull);
    {   /* 009f1e22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e23u, 5u, 0x8068ull, 0x0ull);
    {   /* 009f1e23 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e28u, 2u, 0x26aull, 0x0ull);
    {   /* 009f1e28 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e2au, 3u, 0x1075ffull, 0x0ull);
    {   /* 009f1e2a PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e2du, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 009f1e2d LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009f1e30u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009f1e30 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009f1e34u, 5u, 0xffaa38cbe8ull, 0x0ull);
    {   /* 009f1e34 CALL 0x495704 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1e39u);
        recomp_call(c, 0x495704u);
    }
    s3_verify_return(c, 0x009f1e39u);
    s3_instruction(c, 0x009f1e39u, 3u, 0x985d39ull, 0x0ull);
    {   /* 009f1e39 CMP dword ptr [EBP + -0x68],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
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
    s3_instruction(c, 0x009f1e3cu, 6u, 0x9b850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009f1edd; }  /* 009f1e3c JNE 0x9f1edd */
    s3_instruction(c, 0x009f1e42u, 5u, 0xfff9cd30e8ull, 0x0ull);
    {   /* 009f1e42 CALL 0x98eb77 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1e47u);
        recomp_call(c, 0x98eb77u);
    }
    s3_verify_return(c, 0x009f1e47u);
    s3_instruction(c, 0x009f1e47u, 1u, 0x51ull, 0x0ull);
    {   /* 009f1e47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e48u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f1e48 MOV ECX,ESP */
    s3_instruction(c, 0x009f1e4au, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 009f1e4a MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x009f1e4du, 1u, 0x56ull, 0x0ull);
    {   /* 009f1e4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e4eu, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 009f1e4e MOV ESI,0xaf1734 */
    s3_instruction(c, 0x009f1e53u, 1u, 0x56ull, 0x0ull);
    {   /* 009f1e53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e54u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 009f1e54 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x009f1e57u, 2u, 0x1989ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 009f1e57 MOV dword ptr [ECX],EBX */
    s3_instruction(c, 0x009f1e59u, 5u, 0xffa227b9e8ull, 0x0ull);
    {   /* 009f1e59 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1e5eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f1e5eu);
    s3_instruction(c, 0x009f1e5eu, 1u, 0x51ull, 0x0ull);
    {   /* 009f1e5e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e5fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f1e5f MOV ECX,ESP */
    s3_instruction(c, 0x009f1e61u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 009f1e61 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x009f1e64u, 2u, 0xff6aull, 0x0ull);
    {   /* 009f1e64 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e66u, 1u, 0x56ull, 0x0ull);
    {   /* 009f1e66 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e67u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009f1e67 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009f1e6bu, 5u, 0xffa36f43e8ull, 0x0ull);
    {   /* 009f1e6b CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1e70u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009f1e70u);
    s3_instruction(c, 0x009f1e70u, 1u, 0x51ull, 0x0ull);
    {   /* 009f1e70 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e71u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009f1e71 MOV EAX,ESP */
    s3_instruction(c, 0x009f1e73u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009f1e73 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009f1e76u, 5u, 0x39768ull, 0x0ull);
    {   /* 009f1e76 PUSH 0x397 */
        uint32_t v_ = 0x397u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e7bu, 1u, 0x50ull, 0x0ull);
    {   /* 009f1e7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1e7cu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009f1e7c MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009f1e80u, 5u, 0xffdac980e8ull, 0x0ull);
    {   /* 009f1e80 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1e85u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009f1e85u);
    s3_instruction(c, 0x009f1e85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f1e85 MOV ECX,EAX */
    s3_instruction(c, 0x009f1e87u, 5u, 0xffa145c9e8ull, 0x0ull);
    {   /* 009f1e87 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1e8cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009f1e8cu);
    s3_instruction(c, 0x009f1e8cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 009f1e8c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f1e8fu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009f1e8f MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009f1e93u, 5u, 0xffc9be2ae8ull, 0x0ull);
    {   /* 009f1e93 CALL 0x68dcc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1e98u);
        recomp_call(c, 0x68dcc2u);
    }
    s3_verify_return(c, 0x009f1e98u);
    s3_instruction(c, 0x009f1e98u, 3u, 0x887d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[7]));  /* 009f1e98 MOV dword ptr [EBP + -0x78],EDI */
    s3_instruction(c, 0x009f1e9bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 009f1e9b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009f1e9eu, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009f1e9e MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009f1ea2u, 5u, 0xffaa37ffe8ull, 0x0ull);
    {   /* 009f1ea2 CALL 0x4956a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1ea7u);
        recomp_call(c, 0x4956a6u);
    }
    s3_verify_return(c, 0x009f1ea7u);
    s3_instruction(c, 0x009f1ea7u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 009f1ea7 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009f1eaau, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009f1eaa MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009f1eaeu, 5u, 0xffaa4b5ce8ull, 0x0ull);
    {   /* 009f1eae CALL 0x496a0f */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1eb3u);
        recomp_call(c, 0x496a0fu);
    }
    s3_verify_return(c, 0x009f1eb3u);
    s3_instruction(c, 0x009f1eb3u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009f1eb3 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f1eb6u, 7u, 0xaf26a88845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(0xaf26a8u));  /* 009f1eb6 MOV dword ptr [EBP + -0x78],0xaf26a8 */
    s3_instruction(c, 0x009f1ebdu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009f1ebd MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009f1ec1u, 5u, 0xffa14419e8ull, 0x0ull);
    {   /* 009f1ec1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1ec6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f1ec6u);
    s3_instruction(c, 0x009f1ec6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009f1ec6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009f1ec9u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f1ec9 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f1ecdu, 5u, 0xffa1440de8ull, 0x0ull);
    {   /* 009f1ecd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1ed2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f1ed2u);
    s3_instruction(c, 0x009f1ed2u, 5u, 0x9f24c1b8ull, 0x0ull);
    c->r[0] = 0x9f24c1u;  /* 009f1ed2 MOV EAX,0x9f24c1 */
    s3_instruction(c, 0x009f1ed7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f1ed7 RET */
L_009f1edd: ;
    s3_instruction(c, 0x009f1eddu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 009f1edd MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009f1ee0u, 5u, 0x50468ull, 0x0ull);
    {   /* 009f1ee0 PUSH 0x504 */
        uint32_t v_ = 0x504u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1ee5u, 3u, 0x4c083ull, 0x0ull);
    {   /* 009f1ee5 ADD EAX,0x4 */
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
    s3_instruction(c, 0x009f1ee8u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1ee8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1ee9u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 009f1ee9 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009f1eecu, 5u, 0xffaa3ca8e8ull, 0x0ull);
    {   /* 009f1eec CALL 0x495b99 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1ef1u);
        recomp_call(c, 0x495b99u);
    }
    s3_verify_return(c, 0x009f1ef1u);
    s3_instruction(c, 0x009f1ef1u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 009f1ef1 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009f1ef4u, 5u, 0xffaa37ade8ull, 0x0ull);
    {   /* 009f1ef4 CALL 0x4956a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1ef9u);
        recomp_call(c, 0x4956a6u);
    }
    s3_verify_return(c, 0x009f1ef9u);
    s3_instruction(c, 0x009f1ef9u, 2u, 0x446aull, 0x0ull);
    {   /* 009f1ef9 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1efbu, 1u, 0x5eull, 0x0ull);
    {   /* 009f1efb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009f1efcu, 1u, 0x56ull, 0x0ull);
    {   /* 009f1efc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1efdu, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 009f1efd LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x009f1f03u, 1u, 0x53ull, 0x0ull);
    {   /* 009f1f03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f04u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1f04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f05u, 5u, 0x6f136e8ull, 0x0ull);
    {   /* 009f1f05 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1f0au);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x009f1f0au);
    s3_instruction(c, 0x009f1f0au, 3u, 0xcc483ull, 0x0ull);
    {   /* 009f1f0a ADD ESP,0xc */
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
    s3_instruction(c, 0x009f1f0du, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 009f1f0d LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x009f1f13u, 1u, 0x50ull, 0x0ull);
    {   /* 009f1f13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f14u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 009f1f14 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x009f1f1au, 1u, 0x50ull, 0x0ull);
    {   /* 009f1f1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f1bu, 1u, 0x53ull, 0x0ull);
    {   /* 009f1f1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f1cu, 1u, 0x53ull, 0x0ull);
    {   /* 009f1f1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f1du, 2u, 0x206aull, 0x0ull);
    {   /* 009f1f1d PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f1fu, 1u, 0x53ull, 0x0ull);
    {   /* 009f1f1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f20u, 1u, 0x53ull, 0x0ull);
    {   /* 009f1f20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f21u, 1u, 0x53ull, 0x0ull);
    {   /* 009f1f21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f22u, 1u, 0x53ull, 0x0ull);
    {   /* 009f1f22 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f23u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009f1f23 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f26u, 6u, 0xffffff24b589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff24u), (uint32_t)(c->r[6]));  /* 009f1f26 MOV dword ptr [EBP + -0xdc],ESI */
    s3_instruction(c, 0x009f1f2cu, 6u, 0xbf02ac15ffull, 0x0ull);
    {   /* 009f1f2c CALL dword ptr [0xbf02ac] */
        uint32_t t_ = rd32(0xbf02acu);
        c->r[4] -= 4; wr32(c->r[4], 0x9f1f32u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f1f32u);
    s3_instruction(c, 0x009f1f32u, 3u, 0x887d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[7]));  /* 009f1f32 MOV dword ptr [EBP + -0x78],EDI */
    s3_instruction(c, 0x009f1f35u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 009f1f35 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x009f1f38u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009f1f38 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009f1f3cu, 5u, 0xffaa3765e8ull, 0x0ull);
    {   /* 009f1f3c CALL 0x4956a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1f41u);
        recomp_call(c, 0x4956a6u);
    }
    s3_verify_return(c, 0x009f1f41u);
    s3_instruction(c, 0x009f1f41u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 009f1f41 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009f1f44u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009f1f44 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009f1f48u, 5u, 0xffaa4ac2e8ull, 0x0ull);
    {   /* 009f1f48 CALL 0x496a0f */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1f4du);
        recomp_call(c, 0x496a0fu);
    }
    s3_verify_return(c, 0x009f1f4du);
    s3_instruction(c, 0x009f1f4du, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009f1f4d LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f1f50u, 7u, 0xaf26a88845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(0xaf26a8u));  /* 009f1f50 MOV dword ptr [EBP + -0x78],0xaf26a8 */
    s3_instruction(c, 0x009f1f57u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009f1f57 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009f1f5bu, 5u, 0xffa1437fe8ull, 0x0ull);
    {   /* 009f1f5b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1f60u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f1f60u);
    s3_instruction(c, 0x009f1f60u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009f1f60 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009f1f63u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f1f63 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f1f67u, 5u, 0xffa14373e8ull, 0x0ull);
    {   /* 009f1f67 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1f6cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f1f6cu);
    s3_instruction(c, 0x009f1f6cu, 5u, 0x9f23b7b8ull, 0x0ull);
    c->r[0] = 0x9f23b7u;  /* 009f1f6c MOV EAX,0x9f23b7 */
    s3_instruction(c, 0x009f1f71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f1f71 RET */
}
void fn_009f1f72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f1f72u, 3u, 0xd87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffd8u));  /* 009f1f72 MOV EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009f1f75u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009f1f75 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009f1f77u, 5u, 0x220000093dull, 0x0ull);
    {   /* 009f1f77 CMP EAX,0x22000009 */
        uint32_t a_ = c->r[0], b_ = 0x22000009u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1f7cu, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_009f2013; }  /* 009f1f7c JE 0x9f2013 */
    s3_instruction(c, 0x009f1f82u, 5u, 0x220000013dull, 0x0ull);
    {   /* 009f1f82 CMP EAX,0x22000001 */
        uint32_t a_ = c->r[0], b_ = 0x22000001u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1f87u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009f1fc7; }  /* 009f1f87 JNE 0x9f1fc7 */
    s3_instruction(c, 0x009f1f89u, 5u, 0x631e8ull, 0x0ull);
    {   /* 009f1f89 CALL 0x9f25bf */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1f8eu);
        CALL_FN(009f25bf);
    }
    s3_verify_return(c, 0x009f1f8eu);
    s3_instruction(c, 0x009f1f8eu, 1u, 0x51ull, 0x0ull);
    {   /* 009f1f8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f8fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009f1f8f MOV ESI,EAX */
    s3_instruction(c, 0x009f1f91u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009f1f91 MOV EAX,ESP */
    s3_instruction(c, 0x009f1f93u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009f1f93 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x009f1f96u, 5u, 0x160168ull, 0x0ull);
    {   /* 009f1f96 PUSH 0x1601 */
        uint32_t v_ = 0x1601u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 009f1f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1f9cu, 5u, 0xffdac864e8ull, 0x0ull);
    {   /* 009f1f9c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1fa1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009f1fa1u);
    s3_instruction(c, 0x009f1fa1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f1fa1 MOV ECX,EAX */
    s3_instruction(c, 0x009f1fa3u, 5u, 0xffa144ade8ull, 0x0ull);
    {   /* 009f1fa3 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1fa8u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009f1fa8u);
    s3_instruction(c, 0x009f1fa8u, 1u, 0x51ull, 0x0ull);
    {   /* 009f1fa8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1fa9u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009f1fa9 MOV EAX,ESP */
    s3_instruction(c, 0x009f1fabu, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 009f1fab MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x009f1faeu, 1u, 0x50ull, 0x0ull);
    {   /* 009f1fae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1fafu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009f1faf MOV ECX,EDI */
    s3_instruction(c, 0x009f1fb1u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009f1fb1 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009f1fb5u, 5u, 0xffb2c7d7e8ull, 0x0ull);
    {   /* 009f1fb5 CALL 0x51e791 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1fbau);
        CALL_FN(0051e791);
    }
    s3_verify_return(c, 0x009f1fbau);
    s3_instruction(c, 0x009f1fbau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009f1fba MOV ECX,ESI */
    s3_instruction(c, 0x009f1fbcu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f1fbc MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f1fc0u, 5u, 0xffc9c439e8ull, 0x0ull);
    {   /* 009f1fc0 CALL 0x68e3fe */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1fc5u);
        CALL_FN(0068e3fe);
    }
    s3_verify_return(c, 0x009f1fc5u);
    s3_instruction(c, 0x009f1fc5u, 2u, 0x4cebull, 0x0ull);
    goto L_009f2013;  /* 009f1fc5 JMP 0x9f2013 */
L_009f1fc7: ;
    s3_instruction(c, 0x009f1fc7u, 5u, 0xfff9cbabe8ull, 0x0ull);
    {   /* 009f1fc7 CALL 0x98eb77 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1fccu);
        recomp_call(c, 0x98eb77u);
    }
    s3_verify_return(c, 0x009f1fccu);
    s3_instruction(c, 0x009f1fccu, 1u, 0x51ull, 0x0ull);
    {   /* 009f1fcc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1fcdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f1fcd MOV ECX,ESP */
    s3_instruction(c, 0x009f1fcfu, 3u, 0x2183ull, 0x0ull);
    {   /* 009f1fcf AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f1fd2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009f1fd2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x009f1fd5u, 2u, 0xff6aull, 0x0ull);
    {   /* 009f1fd5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1fd7u, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 009f1fd7 MOV ESI,0xaf1734 */
    s3_instruction(c, 0x009f1fdcu, 1u, 0x56ull, 0x0ull);
    {   /* 009f1fdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1fddu, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009f1fdd MOV EBX,EAX */
    s3_instruction(c, 0x009f1fdfu, 5u, 0xffa22633e8ull, 0x0ull);
    {   /* 009f1fdf CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1fe4u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f1fe4u);
    s3_instruction(c, 0x009f1fe4u, 1u, 0x51ull, 0x0ull);
    {   /* 009f1fe4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1fe5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f1fe5 MOV ECX,ESP */
    s3_instruction(c, 0x009f1fe7u, 3u, 0x106589ull, 0x0ull);
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[4]));  /* 009f1fe7 MOV dword ptr [EBP + 0x10],ESP */
    s3_instruction(c, 0x009f1feau, 2u, 0xff6aull, 0x0ull);
    {   /* 009f1fea PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1fecu, 1u, 0x56ull, 0x0ull);
    {   /* 009f1fec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1fedu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009f1fed MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009f1ff1u, 5u, 0xffa36dbde8ull, 0x0ull);
    {   /* 009f1ff1 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f1ff6u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009f1ff6u);
    s3_instruction(c, 0x009f1ff6u, 1u, 0x51ull, 0x0ull);
    {   /* 009f1ff6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1ff7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009f1ff7 MOV EAX,ESP */
    s3_instruction(c, 0x009f1ff9u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009f1ff9 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009f1ffcu, 1u, 0x50ull, 0x0ull);
    {   /* 009f1ffc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f1ffdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009f1ffd MOV ECX,EDI */
    s3_instruction(c, 0x009f1fffu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 009f1fff MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x009f2003u, 5u, 0xffb2c789e8ull, 0x0ull);
    {   /* 009f2003 CALL 0x51e791 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2008u);
        CALL_FN(0051e791);
    }
    s3_verify_return(c, 0x009f2008u);
    s3_instruction(c, 0x009f2008u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009f2008 MOV ECX,EBX */
    s3_instruction(c, 0x009f200au, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f200a MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f200eu, 5u, 0xffc9bcafe8ull, 0x0ull);
    {   /* 009f200e CALL 0x68dcc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2013u);
        recomp_call(c, 0x68dcc2u);
    }
    s3_verify_return(c, 0x009f2013u);
L_009f2013: ;
    s3_instruction(c, 0x009f2013u, 5u, 0x9f23b7b8ull, 0x0ull);
    c->r[0] = 0x9f23b7u;  /* 009f2013 MOV EAX,0x9f23b7 */
    s3_instruction(c, 0x009f2018u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f2018 RET */
}
void fn_009f2019(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f2019u, 5u, 0xfff9cb59e8ull, 0x0ull);
    {   /* 009f2019 CALL 0x98eb77 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f201eu);
        recomp_call(c, 0x98eb77u);
    }
    s3_verify_return(c, 0x009f201eu);
    s3_instruction(c, 0x009f201eu, 1u, 0x51ull, 0x0ull);
    {   /* 009f201e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f201fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f201f MOV ECX,ESP */
    s3_instruction(c, 0x009f2021u, 3u, 0x2183ull, 0x0ull);
    {   /* 009f2021 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f2024u, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009f2024 MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009f2027u, 2u, 0xff6aull, 0x0ull);
    {   /* 009f2027 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2029u, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 009f2029 MOV ESI,0xaf1734 */
    s3_instruction(c, 0x009f202eu, 1u, 0x56ull, 0x0ull);
    {   /* 009f202e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f202fu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009f202f MOV EDI,EAX */
    s3_instruction(c, 0x009f2031u, 5u, 0xffa225e1e8ull, 0x0ull);
    {   /* 009f2031 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2036u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f2036u);
    s3_instruction(c, 0x009f2036u, 1u, 0x51ull, 0x0ull);
    {   /* 009f2036 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2037u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f2037 MOV ECX,ESP */
    s3_instruction(c, 0x009f2039u, 3u, 0xc06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[4]));  /* 009f2039 MOV dword ptr [EBP + -0x40],ESP */
    s3_instruction(c, 0x009f203cu, 2u, 0xff6aull, 0x0ull);
    {   /* 009f203c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f203eu, 1u, 0x56ull, 0x0ull);
    {   /* 009f203e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f203fu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009f203f MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009f2043u, 5u, 0xffa36d6be8ull, 0x0ull);
    {   /* 009f2043 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2048u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009f2048u);
    s3_instruction(c, 0x009f2048u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 009f2048 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f204bu, 5u, 0x133368ull, 0x0ull);
    {   /* 009f204b PUSH 0x1333 */
        uint32_t v_ = 0x1333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2050u, 1u, 0x50ull, 0x0ull);
    {   /* 009f2050 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2051u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009f2051 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009f2055u, 5u, 0xffdac7abe8ull, 0x0ull);
    {   /* 009f2055 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f205au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009f205au);
    s3_instruction(c, 0x009f205au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f205a MOV ECX,EAX */
    s3_instruction(c, 0x009f205cu, 5u, 0xffa143f4e8ull, 0x0ull);
    {   /* 009f205c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2061u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009f2061u);
    s3_instruction(c, 0x009f2061u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009f2061 MOV EBX,EAX */
    s3_instruction(c, 0x009f2063u, 3u, 0xd4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd4u));  /* 009f2063 MOV ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009f2066u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009f2066 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009f2068u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f2068 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f206bu, 1u, 0x51ull, 0x0ull);
    {   /* 009f206b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f206cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009f206c MOV ECX,ESI */
    s3_instruction(c, 0x009f206eu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009f206e MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009f2072u, 2u, 0x10ffull, 0x0ull);
    {   /* 009f2072 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9f2074u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f2074u);
    s3_instruction(c, 0x009f2074u, 1u, 0x51ull, 0x0ull);
    {   /* 009f2074 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2075u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f2075 MOV ECX,ESP */
    s3_instruction(c, 0x009f2077u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009f2077 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009f207au, 1u, 0x53ull, 0x0ull);
    {   /* 009f207a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f207bu, 1u, 0x51ull, 0x0ull);
    {   /* 009f207b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f207cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f207c MOV ECX,EAX */
    s3_instruction(c, 0x009f207eu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 009f207e MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009f2082u, 5u, 0xffa816d5e8ull, 0x0ull);
    {   /* 009f2082 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2087u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x009f2087u);
    s3_instruction(c, 0x009f2087u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009f2087 MOV ECX,EDI */
    s3_instruction(c, 0x009f2089u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 009f2089 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x009f208du, 5u, 0xffc9bc30e8ull, 0x0ull);
    {   /* 009f208d CALL 0x68dcc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2092u);
        recomp_call(c, 0x68dcc2u);
    }
    s3_verify_return(c, 0x009f2092u);
    s3_instruction(c, 0x009f2092u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f2092 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2095u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 009f2095 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x009f2099u, 5u, 0xffa14241e8ull, 0x0ull);
    {   /* 009f2099 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f209eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f209eu);
    s3_instruction(c, 0x009f209eu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009f209e LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f20a1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f20a1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f20a5u, 5u, 0xffa14235e8ull, 0x0ull);
    {   /* 009f20a5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f20aau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f20aau);
    s3_instruction(c, 0x009f20aau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009f20aa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009f20acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f20ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f20afu, 1u, 0x51ull, 0x0ull);
    {   /* 009f20af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f20b0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009f20b0 MOV ECX,ESI */
    s3_instruction(c, 0x009f20b2u, 2u, 0x10ffull, 0x0ull);
    {   /* 009f20b2 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9f20b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f20b4u);
    s3_instruction(c, 0x009f20b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009f20b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f20b5u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009f20b5 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009f20b9u, 5u, 0xfff95639e8ull, 0x0ull);
    {   /* 009f20b9 CALL 0x9876f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f20beu);
        recomp_call(c, 0x9876f7u);
    }
    s3_verify_return(c, 0x009f20beu);
    s3_instruction(c, 0x009f20beu, 1u, 0x59ull, 0x0ull);
    {   /* 009f20be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f20bfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f20bf LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f20c2u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f20c2 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f20c6u, 5u, 0xffa14214e8ull, 0x0ull);
    {   /* 009f20c6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f20cbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f20cbu);
    s3_instruction(c, 0x009f20cbu, 3u, 0x476ffull, 0x0ull);
    {   /* 009f20cb PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f20ceu, 5u, 0xfffff848e8ull, 0x0ull);
    {   /* 009f20ce CALL 0x9f191b */
        c->r[4] -= 4; wr32(c->r[4], 0x9f20d3u);
        CALL_FN(009f191b);
    }
    s3_verify_return(c, 0x009f20d3u);
    s3_instruction(c, 0x009f20d3u, 1u, 0x59ull, 0x0ull);
    {   /* 009f20d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f20d4u, 5u, 0x9f23b7b8ull, 0x0ull);
    c->r[0] = 0x9f23b7u;  /* 009f20d4 MOV EAX,0x9f23b7 */
    s3_instruction(c, 0x009f20d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f20d9 RET */
}
void fn_009f20da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f20dau, 5u, 0xfff9ca98e8ull, 0x0ull);
    {   /* 009f20da CALL 0x98eb77 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f20dfu);
        recomp_call(c, 0x98eb77u);
    }
    s3_verify_return(c, 0x009f20dfu);
    s3_instruction(c, 0x009f20dfu, 1u, 0x51ull, 0x0ull);
    {   /* 009f20df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f20e0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f20e0 MOV ECX,ESP */
    s3_instruction(c, 0x009f20e2u, 3u, 0x2183ull, 0x0ull);
    {   /* 009f20e2 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f20e5u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009f20e5 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009f20e8u, 2u, 0xff6aull, 0x0ull);
    {   /* 009f20e8 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f20eau, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 009f20ea MOV ESI,0xaf1734 */
    s3_instruction(c, 0x009f20efu, 1u, 0x56ull, 0x0ull);
    {   /* 009f20ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f20f0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009f20f0 MOV EDI,EAX */
    s3_instruction(c, 0x009f20f2u, 5u, 0xffa22520e8ull, 0x0ull);
    {   /* 009f20f2 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f20f7u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f20f7u);
    s3_instruction(c, 0x009f20f7u, 1u, 0x51ull, 0x0ull);
    {   /* 009f20f7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f20f8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f20f8 MOV ECX,ESP */
    s3_instruction(c, 0x009f20fau, 3u, 0xd86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[4]));  /* 009f20fa MOV dword ptr [EBP + -0x28],ESP */
    s3_instruction(c, 0x009f20fdu, 2u, 0xff6aull, 0x0ull);
    {   /* 009f20fd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f20ffu, 1u, 0x56ull, 0x0ull);
    {   /* 009f20ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2100u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 009f2100 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x009f2104u, 5u, 0xffa36caae8ull, 0x0ull);
    {   /* 009f2104 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2109u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009f2109u);
    s3_instruction(c, 0x009f2109u, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 009f2109 LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f210cu, 5u, 0x133368ull, 0x0ull);
    {   /* 009f210c PUSH 0x1333 */
        uint32_t v_ = 0x1333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2111u, 1u, 0x50ull, 0x0ull);
    {   /* 009f2111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2112u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 009f2112 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x009f2116u, 5u, 0xffdac6eae8ull, 0x0ull);
    {   /* 009f2116 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f211bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009f211bu);
    s3_instruction(c, 0x009f211bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f211b MOV ECX,EAX */
    s3_instruction(c, 0x009f211du, 5u, 0xffa14333e8ull, 0x0ull);
    {   /* 009f211d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2122u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009f2122u);
    s3_instruction(c, 0x009f2122u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009f2122 MOV EBX,EAX */
    s3_instruction(c, 0x009f2124u, 3u, 0xd0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffd0u));  /* 009f2124 MOV ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009f2127u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009f2127 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009f2129u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f2129 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f212cu, 1u, 0x51ull, 0x0ull);
    {   /* 009f212c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f212du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009f212d MOV ECX,ESI */
    s3_instruction(c, 0x009f212fu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 009f212f MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x009f2133u, 2u, 0x10ffull, 0x0ull);
    {   /* 009f2133 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9f2135u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f2135u);
    s3_instruction(c, 0x009f2135u, 1u, 0x51ull, 0x0ull);
    {   /* 009f2135 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2136u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f2136 MOV ECX,ESP */
    s3_instruction(c, 0x009f2138u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 009f2138 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x009f213bu, 1u, 0x53ull, 0x0ull);
    {   /* 009f213b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f213cu, 1u, 0x51ull, 0x0ull);
    {   /* 009f213c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f213du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f213d MOV ECX,EAX */
    s3_instruction(c, 0x009f213fu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 009f213f MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x009f2143u, 5u, 0xffa81614e8ull, 0x0ull);
    {   /* 009f2143 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2148u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x009f2148u);
    s3_instruction(c, 0x009f2148u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009f2148 MOV ECX,EDI */
    s3_instruction(c, 0x009f214au, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 009f214a MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x009f214eu, 5u, 0xffc9bb6fe8ull, 0x0ull);
    {   /* 009f214e CALL 0x68dcc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2153u);
        recomp_call(c, 0x68dcc2u);
    }
    s3_verify_return(c, 0x009f2153u);
    s3_instruction(c, 0x009f2153u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f2153 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2156u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 009f2156 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x009f215au, 5u, 0xffa14180e8ull, 0x0ull);
    {   /* 009f215a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f215fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f215fu);
    s3_instruction(c, 0x009f215fu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009f215f LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f2162u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f2162 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f2166u, 5u, 0xffa14174e8ull, 0x0ull);
    {   /* 009f2166 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f216bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f216bu);
    s3_instruction(c, 0x009f216bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009f216b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009f216du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f216d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2170u, 1u, 0x51ull, 0x0ull);
    {   /* 009f2170 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2171u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009f2171 MOV ECX,ESI */
    s3_instruction(c, 0x009f2173u, 2u, 0x10ffull, 0x0ull);
    {   /* 009f2173 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9f2175u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f2175u);
    s3_instruction(c, 0x009f2175u, 1u, 0x50ull, 0x0ull);
    {   /* 009f2175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2176u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 009f2176 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x009f217au, 5u, 0xfff95578e8ull, 0x0ull);
    {   /* 009f217a CALL 0x9876f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f217fu);
        recomp_call(c, 0x9876f7u);
    }
    s3_verify_return(c, 0x009f217fu);
    s3_instruction(c, 0x009f217fu, 1u, 0x59ull, 0x0ull);
    {   /* 009f217f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f2180u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f2180 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2183u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f2183 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f2187u, 5u, 0xffa14153e8ull, 0x0ull);
    {   /* 009f2187 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f218cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f218cu);
    s3_instruction(c, 0x009f218cu, 3u, 0x476ffull, 0x0ull);
    {   /* 009f218c PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f218fu, 5u, 0xfffff787e8ull, 0x0ull);
    {   /* 009f218f CALL 0x9f191b */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2194u);
        CALL_FN(009f191b);
    }
    s3_verify_return(c, 0x009f2194u);
    s3_instruction(c, 0x009f2194u, 1u, 0x59ull, 0x0ull);
    {   /* 009f2194 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f2195u, 5u, 0x9f23b7b8ull, 0x0ull);
    c->r[0] = 0x9f23b7u;  /* 009f2195 MOV EAX,0x9f23b7 */
    s3_instruction(c, 0x009f219au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f219a RET */
}
void fn_009f219b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f219bu, 5u, 0xfff9c9d7e8ull, 0x0ull);
    {   /* 009f219b CALL 0x98eb77 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f21a0u);
        recomp_call(c, 0x98eb77u);
    }
    s3_verify_return(c, 0x009f21a0u);
    s3_instruction(c, 0x009f21a0u, 1u, 0x51ull, 0x0ull);
    {   /* 009f21a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21a1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f21a1 MOV ECX,ESP */
    s3_instruction(c, 0x009f21a3u, 3u, 0x2183ull, 0x0ull);
    {   /* 009f21a3 AND dword ptr [ECX],0x0 */
        uint32_t ad_ = c->r[1];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f21a6u, 3u, 0xd06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[4]));  /* 009f21a6 MOV dword ptr [EBP + -0x30],ESP */
    s3_instruction(c, 0x009f21a9u, 2u, 0xff6aull, 0x0ull);
    {   /* 009f21a9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21abu, 5u, 0xaf1734beull, 0x0ull);
    c->r[6] = 0xaf1734u;  /* 009f21ab MOV ESI,0xaf1734 */
    s3_instruction(c, 0x009f21b0u, 1u, 0x56ull, 0x0ull);
    {   /* 009f21b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21b1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009f21b1 MOV EDI,EAX */
    s3_instruction(c, 0x009f21b3u, 5u, 0xffa2245fe8ull, 0x0ull);
    {   /* 009f21b3 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f21b8u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f21b8u);
    s3_instruction(c, 0x009f21b8u, 1u, 0x51ull, 0x0ull);
    {   /* 009f21b8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21b9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f21b9 MOV ECX,ESP */
    s3_instruction(c, 0x009f21bbu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 009f21bb MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x009f21beu, 2u, 0xff6aull, 0x0ull);
    {   /* 009f21be PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21c0u, 1u, 0x56ull, 0x0ull);
    {   /* 009f21c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21c1u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 009f21c1 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x009f21c5u, 5u, 0xffa36be9e8ull, 0x0ull);
    {   /* 009f21c5 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f21cau);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009f21cau);
    s3_instruction(c, 0x009f21cau, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 009f21ca LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f21cdu, 5u, 0x133368ull, 0x0ull);
    {   /* 009f21cd PUSH 0x1333 */
        uint32_t v_ = 0x1333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009f21d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21d3u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 009f21d3 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x009f21d7u, 5u, 0xffdac629e8ull, 0x0ull);
    {   /* 009f21d7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f21dcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009f21dcu);
    s3_instruction(c, 0x009f21dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f21dc MOV ECX,EAX */
    s3_instruction(c, 0x009f21deu, 5u, 0xffa14272e8ull, 0x0ull);
    {   /* 009f21de CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f21e3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009f21e3u);
    s3_instruction(c, 0x009f21e3u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 009f21e3 MOV EBX,EAX */
    s3_instruction(c, 0x009f21e5u, 3u, 0xcc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffccu));  /* 009f21e5 MOV ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009f21e8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009f21e8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009f21eau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f21ea LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f21edu, 1u, 0x51ull, 0x0ull);
    {   /* 009f21ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21eeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009f21ee MOV ECX,ESI */
    s3_instruction(c, 0x009f21f0u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 009f21f0 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x009f21f4u, 2u, 0x10ffull, 0x0ull);
    {   /* 009f21f4 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9f21f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f21f6u);
    s3_instruction(c, 0x009f21f6u, 1u, 0x51ull, 0x0ull);
    {   /* 009f21f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21f7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009f21f7 MOV ECX,ESP */
    s3_instruction(c, 0x009f21f9u, 3u, 0xcc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[4]));  /* 009f21f9 MOV dword ptr [EBP + -0x34],ESP */
    s3_instruction(c, 0x009f21fcu, 1u, 0x53ull, 0x0ull);
    {   /* 009f21fc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21fdu, 1u, 0x51ull, 0x0ull);
    {   /* 009f21fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f21feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f21fe MOV ECX,EAX */
    s3_instruction(c, 0x009f2200u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 009f2200 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x009f2204u, 5u, 0xffa81553e8ull, 0x0ull);
    {   /* 009f2204 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2209u);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x009f2209u);
    s3_instruction(c, 0x009f2209u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009f2209 MOV ECX,EDI */
    s3_instruction(c, 0x009f220bu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 009f220b MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x009f220fu, 5u, 0xffc9baaee8ull, 0x0ull);
    {   /* 009f220f CALL 0x68dcc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2214u);
        recomp_call(c, 0x68dcc2u);
    }
    s3_verify_return(c, 0x009f2214u);
    s3_instruction(c, 0x009f2214u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f2214 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2217u, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 009f2217 MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x009f221bu, 5u, 0xffa140bfe8ull, 0x0ull);
    {   /* 009f221b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2220u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f2220u);
    s3_instruction(c, 0x009f2220u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009f2220 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f2223u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f2223 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f2227u, 5u, 0xffa140b3e8ull, 0x0ull);
    {   /* 009f2227 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f222cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f222cu);
    s3_instruction(c, 0x009f222cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009f222c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009f222eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f222e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2231u, 1u, 0x51ull, 0x0ull);
    {   /* 009f2231 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2232u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009f2232 MOV ECX,ESI */
    s3_instruction(c, 0x009f2234u, 2u, 0x10ffull, 0x0ull);
    {   /* 009f2234 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x9f2236u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009f2236u);
    s3_instruction(c, 0x009f2236u, 1u, 0x50ull, 0x0ull);
    {   /* 009f2236 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2237u, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 009f2237 MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x009f223bu, 5u, 0xfff954b7e8ull, 0x0ull);
    {   /* 009f223b CALL 0x9876f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2240u);
        recomp_call(c, 0x9876f7u);
    }
    s3_verify_return(c, 0x009f2240u);
    s3_instruction(c, 0x009f2240u, 1u, 0x59ull, 0x0ull);
    {   /* 009f2240 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f2241u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f2241 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2244u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f2244 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f2248u, 5u, 0xffa14092e8ull, 0x0ull);
    {   /* 009f2248 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f224du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f224du);
    s3_instruction(c, 0x009f224du, 3u, 0x476ffull, 0x0ull);
    {   /* 009f224d PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2250u, 5u, 0xfffff6c6e8ull, 0x0ull);
    {   /* 009f2250 CALL 0x9f191b */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2255u);
        CALL_FN(009f191b);
    }
    s3_verify_return(c, 0x009f2255u);
    s3_instruction(c, 0x009f2255u, 1u, 0x59ull, 0x0ull);
    {   /* 009f2255 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f2256u, 5u, 0x9f23b7b8ull, 0x0ull);
    c->r[0] = 0x9f23b7u;  /* 009f2256 MOV EAX,0x9f23b7 */
    s3_instruction(c, 0x009f225bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f225b RET */
}
void fn_009f225c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f225cu, 5u, 0x9f23b7b8ull, 0x0ull);
    c->r[0] = 0x9f23b7u;  /* 009f225c MOV EAX,0x9f23b7 */
    s3_instruction(c, 0x009f2261u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f2261 RET */
}
void fn_009f2262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f2262u, 4u, 0x86583ull, 0x0ull);
    {   /* 009f2262 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f2266u, 2u, 0xff6aull, 0x0ull);
    {   /* 009f2266 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2268u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009f2268 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f226du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f226d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2270u, 5u, 0xffa223a2e8ull, 0x0ull);
    {   /* 009f2270 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2275u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f2275u);
    s3_instruction(c, 0x009f2275u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009f2275 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2278u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009f2278 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f227bu, 1u, 0x50ull, 0x0ull);
    {   /* 009f227b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f227cu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 009f227c MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x009f2280u, 5u, 0xfff95346e8ull, 0x0ull);
    {   /* 009f2280 CALL 0x9875cb */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2285u);
        CALL_FN(009875cb);
    }
    s3_verify_return(c, 0x009f2285u);
    s3_instruction(c, 0x009f2285u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009f2285 MOV ESI,EAX */
    s3_instruction(c, 0x009f2287u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009f2287 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f228au, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 009f228a LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f228du, 1u, 0x50ull, 0x0ull);
    {   /* 009f228d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f228eu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 009f228e MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x009f2292u, 5u, 0xfff94fc9e8ull, 0x0ull);
    {   /* 009f2292 CALL 0x987260 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2297u);
        CALL_FN(00987260);
    }
    s3_verify_return(c, 0x009f2297u);
    s3_instruction(c, 0x009f2297u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009f2297 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009f229au, 2u, 0x36ffull, 0x0ull);
    {   /* 009f229a PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f229cu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 009f229c MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x009f22a0u, 2u, 0x30ffull, 0x0ull);
    {   /* 009f22a0 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f22a2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009f22a2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f22a5u, 5u, 0xb3f37468ull, 0x0ull);
    {   /* 009f22a5 PUSH 0xb3f374 */
        uint32_t v_ = 0xb3f374u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f22aau, 1u, 0x50ull, 0x0ull);
    {   /* 009f22aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f22abu, 5u, 0xffa5389be8ull, 0x0ull);
    {   /* 009f22ab CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9f22b0u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009f22b0u);
    s3_instruction(c, 0x009f22b0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009f22b0 ADD ESP,0x10 */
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
    s3_instruction(c, 0x009f22b3u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009f22b3 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f22b6u, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 009f22b6 MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x009f22bau, 5u, 0xffa14020e8ull, 0x0ull);
    {   /* 009f22ba CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f22bfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f22bfu);
    s3_instruction(c, 0x009f22bfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009f22bf LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f22c2u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 009f22c2 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x009f22c6u, 5u, 0xffa14014e8ull, 0x0ull);
    {   /* 009f22c6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f22cbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f22cbu);
    s3_instruction(c, 0x009f22cbu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009f22cb LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f22ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009f22ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f22cfu, 5u, 0xfff95423e8ull, 0x0ull);
    {   /* 009f22cf CALL 0x9876f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f22d4u);
        recomp_call(c, 0x9876f7u);
    }
    s3_verify_return(c, 0x009f22d4u);
    s3_instruction(c, 0x009f22d4u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009f22d4 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f22d7u, 5u, 0xfff95245e8ull, 0x0ull);
    {   /* 009f22d7 CALL 0x987521 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f22dcu);
        CALL_FN(00987521);
    }
    s3_verify_return(c, 0x009f22dcu);
    s3_instruction(c, 0x009f22dcu, 1u, 0x59ull, 0x0ull);
    {   /* 009f22dc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f22ddu, 1u, 0x59ull, 0x0ull);
    {   /* 009f22dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f22deu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f22de LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f22e1u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f22e1 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f22e5u, 5u, 0xffa13ff5e8ull, 0x0ull);
    {   /* 009f22e5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f22eau);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f22eau);
    s3_instruction(c, 0x009f22eau, 5u, 0x9f23b7b8ull, 0x0ull);
    c->r[0] = 0x9f23b7u;  /* 009f22ea MOV EAX,0x9f23b7 */
    s3_instruction(c, 0x009f22efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f22ef RET */
}
void fn_009f22f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f22f0u, 2u, 0xff6aull, 0x0ull);
    {   /* 009f22f0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f22f2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009f22f2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f22f4u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 009f22f4 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f22f9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f22f9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f22fcu, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009f22fc MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009f22ffu, 5u, 0xffa22313e8ull, 0x0ull);
    {   /* 009f22ff CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2304u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x009f2304u);
    s3_instruction(c, 0x009f2304u, 3u, 0xc8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc8u));  /* 009f2304 MOV ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009f2307u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009f2307 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009f2309u, 1u, 0x53ull, 0x0ull);
    {   /* 009f2309 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f230au, 1u, 0x53ull, 0x0ull);
    {   /* 009f230a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f230bu, 1u, 0x50ull, 0x0ull);
    {   /* 009f230b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f230cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 009f230c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x009f2312u, 5u, 0xffa11567e8ull, 0x0ull);
    {   /* 009f2312 CALL 0x40387e */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2317u);
        recomp_call(c, 0x40387eu);
    }
    s3_verify_return(c, 0x009f2317u);
    s3_instruction(c, 0x009f2317u, 1u, 0x50ull, 0x0ull);
    {   /* 009f2317 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2318u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009f2318 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f231bu, 1u, 0x50ull, 0x0ull);
    {   /* 009f231b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f231cu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 009f231c MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x009f2320u, 5u, 0xfff952a6e8ull, 0x0ull);
    {   /* 009f2320 CALL 0x9875cb */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2325u);
        CALL_FN(009875cb);
    }
    s3_verify_return(c, 0x009f2325u);
    s3_instruction(c, 0x009f2325u, 1u, 0x59ull, 0x0ull);
    {   /* 009f2325 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f2326u, 1u, 0x59ull, 0x0ull);
    {   /* 009f2326 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f2327u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009f2327 MOV EDI,EAX */
    s3_instruction(c, 0x009f2329u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009f2329 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009f232bu, 1u, 0x53ull, 0x0ull);
    {   /* 009f232b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f232cu, 1u, 0x53ull, 0x0ull);
    {   /* 009f232c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f232du, 1u, 0x50ull, 0x0ull);
    {   /* 009f232d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f232eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 009f232e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x009f2334u, 5u, 0xffa11545e8ull, 0x0ull);
    {   /* 009f2334 CALL 0x40387e */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2339u);
        recomp_call(c, 0x40387eu);
    }
    s3_verify_return(c, 0x009f2339u);
    s3_instruction(c, 0x009f2339u, 1u, 0x50ull, 0x0ull);
    {   /* 009f2339 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f233au, 3u, 0x10458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x10u);  /* 009f233a LEA EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f233du, 1u, 0x50ull, 0x0ull);
    {   /* 009f233d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f233eu, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 009f233e MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x009f2342u, 5u, 0xfff94f19e8ull, 0x0ull);
    {   /* 009f2342 CALL 0x987260 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2347u);
        CALL_FN(00987260);
    }
    s3_verify_return(c, 0x009f2347u);
    s3_instruction(c, 0x009f2347u, 1u, 0x59ull, 0x0ull);
    {   /* 009f2347 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f2348u, 1u, 0x59ull, 0x0ull);
    {   /* 009f2348 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f2349u, 2u, 0x37ffull, 0x0ull);
    {   /* 009f2349 PUSH dword ptr [EDI] */
        uint32_t v_ = rd32(c->r[7]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f234bu, 4u, 0x3afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3au));  /* 009f234b MOV byte ptr [EBP + -0x4],0x3a */
    s3_instruction(c, 0x009f234fu, 2u, 0x30ffull, 0x0ull);
    {   /* 009f234f PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2351u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009f2351 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2354u, 5u, 0xb3f35868ull, 0x0ull);
    {   /* 009f2354 PUSH 0xb3f358 */
        uint32_t v_ = 0xb3f358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2359u, 1u, 0x50ull, 0x0ull);
    {   /* 009f2359 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f235au, 5u, 0xffa537ece8ull, 0x0ull);
    {   /* 009f235a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9f235fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009f235fu);
    s3_instruction(c, 0x009f235fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 009f235f ADD ESP,0x10 */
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
    s3_instruction(c, 0x009f2362u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 009f2362 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009f2365u, 4u, 0x39fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x39u));  /* 009f2365 MOV byte ptr [EBP + -0x4],0x39 */
    s3_instruction(c, 0x009f2369u, 5u, 0xffa13f71e8ull, 0x0ull);
    {   /* 009f2369 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f236eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f236eu);
    s3_instruction(c, 0x009f236eu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 009f236e LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x009f2374u, 5u, 0xffa11584e8ull, 0x0ull);
    {   /* 009f2374 CALL 0x4038fd */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2379u);
        recomp_call(c, 0x4038fdu);
    }
    s3_verify_return(c, 0x009f2379u);
    s3_instruction(c, 0x009f2379u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009f2379 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009f237cu, 4u, 0x37fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x37u));  /* 009f237c MOV byte ptr [EBP + -0x4],0x37 */
    s3_instruction(c, 0x009f2380u, 5u, 0xffa13f5ae8ull, 0x0ull);
    {   /* 009f2380 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2385u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f2385u);
    s3_instruction(c, 0x009f2385u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 009f2385 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x009f238bu, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 009f238b MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x009f238fu, 5u, 0xffa11569e8ull, 0x0ull);
    {   /* 009f238f CALL 0x4038fd */
        c->r[4] -= 4; wr32(c->r[4], 0x9f2394u);
        recomp_call(c, 0x4038fdu);
    }
    s3_verify_return(c, 0x009f2394u);
    s3_instruction(c, 0x009f2394u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009f2394 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f2397u, 1u, 0x50ull, 0x0ull);
    {   /* 009f2397 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f2398u, 5u, 0xfff9535ae8ull, 0x0ull);
    {   /* 009f2398 CALL 0x9876f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f239du);
        recomp_call(c, 0x9876f7u);
    }
    s3_verify_return(c, 0x009f239du);
    s3_instruction(c, 0x009f239du, 1u, 0x56ull, 0x0ull);
    {   /* 009f239d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f239eu, 5u, 0xfff951eae8ull, 0x0ull);
    {   /* 009f239e CALL 0x98758d */
        c->r[4] -= 4; wr32(c->r[4], 0x9f23a3u);
        CALL_FN(0098758d);
    }
    s3_verify_return(c, 0x009f23a3u);
    s3_instruction(c, 0x009f23a3u, 1u, 0x59ull, 0x0ull);
    {   /* 009f23a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f23a4u, 1u, 0x59ull, 0x0ull);
    {   /* 009f23a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009f23a5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009f23a5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009f23a8u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009f23a8 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009f23acu, 5u, 0xffa13f2ee8ull, 0x0ull);
    {   /* 009f23ac CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9f23b1u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009f23b1u);
    s3_instruction(c, 0x009f23b1u, 5u, 0x9f23b7b8ull, 0x0ull);
    c->r[0] = 0x9f23b7u;  /* 009f23b1 MOV EAX,0x9f23b7 */
    s3_instruction(c, 0x009f23b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f23b6 RET */
}
static void body_009f25bf(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9f25f5u: goto L_009f25f5;
    default: break;
    }
    s3_instruction(c, 0x009f25bfu, 5u, 0xae7d56b8ull, 0x0ull);
    c->r[0] = 0xae7d56u;  /* 009f25bf MOV EAX,0xae7d56 */
    s3_instruction(c, 0x009f25c4u, 5u, 0x6e5cfe8ull, 0x0ull);
    {   /* 009f25c4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f25c9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009f25c9u);
    s3_instruction(c, 0x009f25c9u, 1u, 0x51ull, 0x0ull);
    {   /* 009f25c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f25cau, 5u, 0xbedbb4a1ull, 0x0ull);
    c->r[0] = rd32(0xbedbb4u);  /* 009f25ca MOV EAX,dword ptr [0xbedbb4] */
    s3_instruction(c, 0x009f25cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 009f25cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f25d1u, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009f25f5; }  /* 009f25d1 JNE 0x9f25f5 */
    s3_instruction(c, 0x009f25d3u, 2u, 0x1c6aull, 0x0ull);
    {   /* 009f25d3 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009f25d5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009f25d5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009f25dau, 5u, 0xffa10a86e8ull, 0x0ull);
    {   /* 009f25da CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f25dfu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009f25dfu);
    TAIL_FN2(009f25df); return;
L_009f25f5: ;
    s3_instruction(c, 0x009f25f5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009f25f5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009f25f8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009f25f8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009f25ffu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009f25ff LEAVE */
    s3_instruction(c, 0x009f2600u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009f2600 RET */
}
void fn_009f25bf(X86 *RECOMP_CTX c) { body_009f25bf(c, 0u); }
void fn_009f25f5(X86 *RECOMP_CTX c) { body_009f25bf(c, 0x9f25f5u); }
void fn_009f25df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009f25dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009f25df MOV ECX,EAX */
    s3_instruction(c, 0x009f25e1u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009f25e1 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009f25e4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 009f25e4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f25e8u, 2u, 0xc985ull, 0x0ull);
    {   /* 009f25e8 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009f25eau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009f25f3; }  /* 009f25ea JE 0x9f25f3 */
    s3_instruction(c, 0x009f25ecu, 5u, 0xffc9bd45e8ull, 0x0ull);
    {   /* 009f25ec CALL 0x68e336 */
        c->r[4] -= 4; wr32(c->r[4], 0x9f25f1u);
        CALL_FN(0068e336);
    }
    s3_verify_return(c, 0x009f25f1u);
    s3_instruction(c, 0x009f25f1u, 2u, 0x2ebull, 0x0ull);
    TAIL_FN(009f25f5); return;  /* 009f25f1 JMP 0x9f25f5 */
L_009f25f3: ;
    s3_instruction(c, 0x009f25f3u, 2u, 0xc033ull, 0x0ull);
    {   /* 009f25f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(009f25f5); return;
}
